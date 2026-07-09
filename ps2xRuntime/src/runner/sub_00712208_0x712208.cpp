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

// Function: sub_00712208
// Address: 0x712208 - 0x712350
void sub_00712208_0x712208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00712208_0x712208");
#endif

    switch (ctx->pc) {
        case 0x712248u: goto label_712248;
        case 0x712258u: goto label_712258;
        case 0x71229cu: goto label_71229c;
        case 0x7122c4u: goto label_7122c4;
        case 0x7122d0u: goto label_7122d0;
        default: break;
    }

    ctx->pc = 0x712208u;

    // 0x712208: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x712208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x71220c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x71220cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x712210: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x712210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x712214: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x712214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712218: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x712218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x71221c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x71221cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712220: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x712220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x712224: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x712224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712228: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x712228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x71222c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x71222cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712230: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x712230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x712234: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x712234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x712238: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x712238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x71223c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x71223cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712240: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x712240u;
    SET_GPR_U32(ctx, 31, 0x712248u);
    ctx->pc = 0x712244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712240u;
    // 0x712244: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x712240u, 0x712248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712248u;
label_712248:
    // 0x712248: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x712248u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x71224c: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x71224cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x712250: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x712250u;
    SET_GPR_U32(ctx, 31, 0x712258u);
    ctx->pc = 0x712254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712250u;
    // 0x712254: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x712250u, 0x712258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712258u;
label_712258:
    // 0x712258: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x712258u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x71225c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x71225cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x712260: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x712260u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x712264: 0x3c03ffc0  lui         $v1, 0xFFC0
    ctx->pc = 0x712264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
    // 0x712268: 0x462824  and         $a1, $v0, $a2
    ctx->pc = 0x712268u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x71226c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x71226cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712270: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x712270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x712274: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x712274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x712278: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x712278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71227c: 0x246200ff  addiu       $v0, $v1, 0xFF
    ctx->pc = 0x71227cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 255));
    // 0x712280: 0x283382a  slt         $a3, $s4, $v1
    ctx->pc = 0x712280u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x712284: 0x67100b  movn        $v0, $v1, $a3
    ctx->pc = 0x712284u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x712288: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x712288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71228c: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x71228cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x712290: 0x21023  negu        $v0, $v0
    ctx->pc = 0x712290u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x712294: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x712294u;
    SET_GPR_U32(ctx, 31, 0x71229Cu);
    ctx->pc = 0x712298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712294u;
    // 0x712298: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x712294u, 0x71229Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71229Cu;
label_71229c:
    // 0x71229c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x71229cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7122a0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x7122a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7122a4: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x7122a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7122a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7122a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7122ac: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x7122acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7122b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7122b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7122b4: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x7122b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7122b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7122b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7122bc: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7122BCu;
    SET_GPR_U32(ctx, 31, 0x7122C4u);
    ctx->pc = 0x7122C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7122BCu;
    // 0x7122c0: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7122BCu, 0x7122C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7122C4u;
label_7122c4:
    // 0x7122c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7122c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7122c8: 0xc1fcd4c  jal         func_7F3530
    ctx->pc = 0x7122C8u;
    SET_GPR_U32(ctx, 31, 0x7122D0u);
    ctx->pc = 0x7122CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7122C8u;
    // 0x7122cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3530u, 0x7122C8u, 0x7122D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7122D0u;
label_7122d0:
    // 0x7122d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7122d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7122d4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x7122d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x7122d8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x7122d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7122dc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7122DCu;
    {
        const bool branch_taken_0x7122dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7122E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7122DCu;
        // 0x7122e0: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7122dc) {
            ctx->pc = 0x7122E8u;
            goto label_7122e8;
        }
    }
    ctx->pc = 0x7122E4u;
    // 0x7122e4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x7122e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7122e8:
    // 0x7122e8: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x7122e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7122ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7122ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7122f0: 0x0  nop
    ctx->pc = 0x7122f0u;
    // NOP
    // 0x7122f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7122f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7122f8: 0x0  nop
    ctx->pc = 0x7122f8u;
    // NOP
    // 0x7122fc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x7122FCu;
    {
        const bool branch_taken_0x7122fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x712300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7122FCu;
        // 0x712300: 0x285182a  slt         $v1, $s4, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7122fc) {
            ctx->pc = 0x712318u;
            goto label_712318;
        }
    }
    ctx->pc = 0x712304u;
    // 0x712304: 0x24a200ff  addiu       $v0, $a1, 0xFF
    ctx->pc = 0x712304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 255));
    // 0x712308: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x712308u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x71230c: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x71230cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x712310: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x712310u;
    {
        const bool branch_taken_0x712310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712310u;
        // 0x712314: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712310) {
            ctx->pc = 0x712324u;
            goto label_712324;
        }
    }
    ctx->pc = 0x712318u;
label_712318:
    // 0x712318: 0x24a200ff  addiu       $v0, $a1, 0xFF
    ctx->pc = 0x712318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 255));
    // 0x71231c: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x71231cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x712320: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x712320u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
label_712324:
    // 0x712324: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x712324u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x712328: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x712328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x71232c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x71232cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x712330: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x712330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x712334: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x712334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x712338: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x712338u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x71233c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x71233cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x712340: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x712340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x712344: 0x3e00008  jr          $ra
    ctx->pc = 0x712344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712344u;
        // 0x712348: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71234Cu;
    // 0x71234c: 0x0  nop
    ctx->pc = 0x71234cu;
    // NOP
}
