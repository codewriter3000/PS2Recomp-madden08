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

// Function: sub_00497188
// Address: 0x497188 - 0x4972c8
void sub_00497188_0x497188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00497188_0x497188");
#endif

    switch (ctx->pc) {
        case 0x4971ecu: goto label_4971ec;
        case 0x4971f8u: goto label_4971f8;
        case 0x497280u: goto label_497280;
        case 0x49729cu: goto label_49729c;
        default: break;
    }

    ctx->pc = 0x497188u;

    // 0x497188: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x497188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x49718c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x49718cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x497190: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x497190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x497194: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x497194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497198: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x497198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x49719c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x49719cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4971a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4971a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4971a4: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x4971a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x4971a8: 0x1200003d  beqz        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4971A8u;
    {
        const bool branch_taken_0x4971a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4971ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4971A8u;
        // 0x4971ac: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4971a8) {
            ctx->pc = 0x4972A0u;
            goto label_4972a0;
        }
    }
    ctx->pc = 0x4971B0u;
    // 0x4971b0: 0x10a0003b  beqz        $a1, . + 4 + (0x3B << 2)
    ctx->pc = 0x4971B0u;
    {
        const bool branch_taken_0x4971b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4971B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4971B0u;
        // 0x4971b4: 0x260201b0  addiu       $v0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4971b0) {
            ctx->pc = 0x4972A0u;
            goto label_4972a0;
        }
    }
    ctx->pc = 0x4971B8u;
    // 0x4971b8: 0xc4a101b0  lwc1        $f1, 0x1B0($a1)
    ctx->pc = 0x4971b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4971bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4971bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4971c0: 0x24a601b0  addiu       $a2, $a1, 0x1B0
    ctx->pc = 0x4971c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x4971c4: 0xc4550004  lwc1        $f21, 0x4($v0)
    ctx->pc = 0x4971c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4971c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4971c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4971cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4971ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4971d0: 0x0  nop
    ctx->pc = 0x4971d0u;
    // NOP
    // 0x4971d4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4971D4u;
    {
        const bool branch_taken_0x4971d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4971D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4971D4u;
        // 0x4971d8: 0xc61401b0  lwc1        $f20, 0x1B0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4971d4) {
            ctx->pc = 0x4971E0u;
            goto label_4971e0;
        }
    }
    ctx->pc = 0x4971DCu;
    // 0x4971dc: 0x3c110080  lui         $s1, 0x80
    ctx->pc = 0x4971dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)128 << 16));
label_4971e0:
    // 0x4971e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4971e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4971e4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4971E4u;
    SET_GPR_U32(ctx, 31, 0x4971ECu);
    ctx->pc = 0x4971E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4971E4u;
    // 0x4971e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4971E4u, 0x4971ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4971ECu;
label_4971ec:
    // 0x4971ec: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4971ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4971f0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4971F0u;
    SET_GPR_U32(ctx, 31, 0x4971F8u);
    ctx->pc = 0x4971F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4971F0u;
    // 0x4971f4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4971F0u, 0x4971F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4971F8u;
label_4971f8:
    // 0x4971f8: 0x3c0141c6  lui         $at, 0x41C6
    ctx->pc = 0x4971f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16838 << 16));
    // 0x4971fc: 0x3421eef0  ori         $at, $at, 0xEEF0
    ctx->pc = 0x4971fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61168);
    // 0x497200: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x497200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x497204: 0x0  nop
    ctx->pc = 0x497204u;
    // NOP
    // 0x497208: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x497208u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49720c: 0x0  nop
    ctx->pc = 0x49720cu;
    // NOP
    // 0x497210: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x497210u;
    {
        const bool branch_taken_0x497210 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x497214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497210u;
        // 0x497214: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497210) {
            ctx->pc = 0x497238u;
            goto label_497238;
        }
    }
    ctx->pc = 0x497218u;
    // 0x497218: 0x3c01c1c6  lui         $at, 0xC1C6
    ctx->pc = 0x497218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49606 << 16));
    // 0x49721c: 0x3421eef0  ori         $at, $at, 0xEEF0
    ctx->pc = 0x49721cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61168);
    // 0x497220: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x497220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x497224: 0x0  nop
    ctx->pc = 0x497224u;
    // NOP
    // 0x497228: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x497228u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49722c: 0x0  nop
    ctx->pc = 0x49722cu;
    // NOP
    // 0x497230: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x497230u;
    {
        const bool branch_taken_0x497230 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x497234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497230u;
        // 0x497234: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497230) {
            ctx->pc = 0x4972A4u;
            goto label_4972a4;
        }
    }
    ctx->pc = 0x497238u;
label_497238:
    // 0x497238: 0x3c014238  lui         $at, 0x4238
    ctx->pc = 0x497238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16952 << 16));
    // 0x49723c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49723cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x497240: 0x0  nop
    ctx->pc = 0x497240u;
    // NOP
    // 0x497244: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x497244u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x497248: 0x0  nop
    ctx->pc = 0x497248u;
    // NOP
    // 0x49724c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x49724Cu;
    {
        const bool branch_taken_0x49724c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x497250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49724Cu;
        // 0x497250: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49724c) {
            ctx->pc = 0x4972A0u;
            goto label_4972a0;
        }
    }
    ctx->pc = 0x497254u;
    // 0x497254: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x497254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x497258: 0x3c03ffca  lui         $v1, 0xFFCA
    ctx->pc = 0x497258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65482 << 16));
    // 0x49725c: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x49725cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x497260: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x497260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x497264: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x497264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x497268: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x497268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x49726c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x49726Cu;
    {
        const bool branch_taken_0x49726c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x497270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49726Cu;
        // 0x497270: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49726c) {
            ctx->pc = 0x4972A4u;
            goto label_4972a4;
        }
    }
    ctx->pc = 0x497274u;
    // 0x497274: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x497274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497278: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x497278u;
    SET_GPR_U32(ctx, 31, 0x497280u);
    ctx->pc = 0x49727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497278u;
    // 0x49727c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x497278u, 0x497280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497280u;
label_497280:
    // 0x497280: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x497280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x497284: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x497284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x497288: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x497288u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49728c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x49728Cu;
    {
        const bool branch_taken_0x49728c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x497290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49728Cu;
        // 0x497290: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49728c) {
            ctx->pc = 0x4972A4u;
            goto label_4972a4;
        }
    }
    ctx->pc = 0x497294u;
    // 0x497294: 0xc125c3a  jal         func_4970E8
    ctx->pc = 0x497294u;
    SET_GPR_U32(ctx, 31, 0x49729Cu);
    ctx->pc = 0x4970E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4970E8u, 0x497294u, 0x49729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49729Cu;
label_49729c:
    // 0x49729c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x49729cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4972a0:
    // 0x4972a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4972a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4972a4:
    // 0x4972a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4972a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4972a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4972a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4972ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4972acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4972b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4972b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4972b4: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x4972b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4972b8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4972b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4972bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4972BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4972C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4972BCu;
        // 0x4972c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4972BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4972C4u;
    // 0x4972c4: 0x0  nop
    ctx->pc = 0x4972c4u;
    // NOP
}
