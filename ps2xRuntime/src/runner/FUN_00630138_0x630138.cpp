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

// Function: FUN_00630138
// Address: 0x630138 - 0x6302b0
void FUN_00630138_0x630138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00630138_0x630138");
#endif

    switch (ctx->pc) {
        case 0x630174u: goto label_630174;
        case 0x6301b0u: goto label_6301b0;
        case 0x6301c0u: goto label_6301c0;
        case 0x6301e0u: goto label_6301e0;
        case 0x6301f0u: goto label_6301f0;
        case 0x630200u: goto label_630200;
        case 0x630240u: goto label_630240;
        case 0x630250u: goto label_630250;
        default: break;
    }

    ctx->pc = 0x630138u;

    // 0x630138: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x630138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x63013c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x63013cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x630140: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x630140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x630144: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x630144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630148: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x630148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x63014c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x63014cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x630150: 0x3c160100  lui         $s6, 0x100
    ctx->pc = 0x630150u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)256 << 16));
    // 0x630154: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x630154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x630158: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x630158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x63015c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x63015cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x630160: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x630160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x630164: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x630164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x630168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x630168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63016c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x63016Cu;
    SET_GPR_U32(ctx, 31, 0x630174u);
    ctx->pc = 0x630170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63016Cu;
    // 0x630170: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x63016Cu, 0x630174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630174u;
label_630174:
    // 0x630174: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x630174u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630178: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x630178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x63017c: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x63017Cu;
    {
        const bool branch_taken_0x63017c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x630180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63017Cu;
        // 0x630180: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63017c) {
            ctx->pc = 0x630280u;
            goto label_630280;
        }
    }
    ctx->pc = 0x630184u;
    // 0x630184: 0x92230084  lbu         $v1, 0x84($s1)
    ctx->pc = 0x630184u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 132)));
    // 0x630188: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x630188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63018c: 0x5462003d  bnel        $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x63018Cu;
    {
        const bool branch_taken_0x63018c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x63018c) {
            ctx->pc = 0x630190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63018Cu;
            // 0x630190: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630284u;
            goto label_630284;
        }
    }
    ctx->pc = 0x630194u;
    // 0x630194: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x630194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x630198: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x630198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x63019c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x63019cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6301a0: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x6301a0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6301a4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x6301a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6301a8: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x6301a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x6301ac: 0x0  nop
    ctx->pc = 0x6301acu;
    // NOP
label_6301b0:
    // 0x6301b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6301b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6301b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6301b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6301b8: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x6301B8u;
    SET_GPR_U32(ctx, 31, 0x6301C0u);
    ctx->pc = 0x6301BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6301B8u;
    // 0x6301bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x6301B8u, 0x6301C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6301C0u;
label_6301c0:
    // 0x6301c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6301c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6301c4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6301c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6301c8: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x6301C8u;
    {
        const bool branch_taken_0x6301c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6301c8) {
            ctx->pc = 0x6301CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6301C8u;
            // 0x6301cc: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630270u;
            goto label_630270;
        }
    }
    ctx->pc = 0x6301D0u;
    // 0x6301d0: 0x50be0027  beql        $a1, $fp, . + 4 + (0x27 << 2)
    ctx->pc = 0x6301D0u;
    {
        const bool branch_taken_0x6301d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        if (branch_taken_0x6301d0) {
            ctx->pc = 0x6301D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6301D0u;
            // 0x6301d4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630270u;
            goto label_630270;
        }
    }
    ctx->pc = 0x6301D8u;
    // 0x6301d8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6301D8u;
    SET_GPR_U32(ctx, 31, 0x6301E0u);
    ctx->pc = 0x6301DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6301D8u;
    // 0x6301dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6301D8u, 0x6301E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6301E0u;
label_6301e0:
    // 0x6301e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6301e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6301e4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6301e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6301e8: 0xc14e186  jal         func_538618
    ctx->pc = 0x6301E8u;
    SET_GPR_U32(ctx, 31, 0x6301F0u);
    ctx->pc = 0x6301ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6301E8u;
    // 0x6301ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x6301E8u, 0x6301F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6301F0u;
label_6301f0:
    // 0x6301f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6301f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6301f4: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x6301f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x6301f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6301F8u;
    SET_GPR_U32(ctx, 31, 0x630200u);
    ctx->pc = 0x6301FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6301F8u;
    // 0x6301fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6301F8u, 0x630200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630200u;
label_630200:
    // 0x630200: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x630200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x630204: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x630204u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x630208: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x630208u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x63020c: 0x0  nop
    ctx->pc = 0x63020cu;
    // NOP
    // 0x630210: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x630210u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x630214: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x630214u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x630218: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x630218u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x63021c: 0x0  nop
    ctx->pc = 0x63021cu;
    // NOP
    // 0x630220: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x630220u;
    {
        const bool branch_taken_0x630220 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x630220) {
            ctx->pc = 0x630224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630220u;
            // 0x630224: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630270u;
            goto label_630270;
        }
    }
    ctx->pc = 0x630228u;
    // 0x630228: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x630228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x63022c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x63022Cu;
    {
        const bool branch_taken_0x63022c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63022c) {
            ctx->pc = 0x630230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63022Cu;
            // 0x630230: 0xae330004  sw          $s3, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630260u;
            goto label_630260;
        }
    }
    ctx->pc = 0x630234u;
    // 0x630234: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x630234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x630238: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x630238u;
    SET_GPR_U32(ctx, 31, 0x630240u);
    ctx->pc = 0x63023Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630238u;
    // 0x63023c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x630238u, 0x630240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630240u;
label_630240:
    // 0x630240: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x630240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x630244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x630244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630248: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x630248u;
    SET_GPR_U32(ctx, 31, 0x630250u);
    ctx->pc = 0x63024Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630248u;
    // 0x63024c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x630248u, 0x630250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630250u;
label_630250:
    // 0x630250: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x630250u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x630254: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x630254u;
    {
        const bool branch_taken_0x630254 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x630254) {
            ctx->pc = 0x630258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630254u;
            // 0x630258: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630270u;
            goto label_630270;
        }
    }
    ctx->pc = 0x63025Cu;
    // 0x63025c: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x63025cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
label_630260:
    // 0x630260: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x630260u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630264: 0xa220003a  sb          $zero, 0x3A($s1)
    ctx->pc = 0x630264u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x630268: 0xa2370038  sb          $s7, 0x38($s1)
    ctx->pc = 0x630268u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 23));
    // 0x63026c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x63026cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_630270:
    // 0x630270: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x630270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x630274: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x630274u;
    {
        const bool branch_taken_0x630274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x630278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630274u;
        // 0x630278: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x630274) {
            ctx->pc = 0x6301B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6301b0;
        }
    }
    ctx->pc = 0x63027Cu;
    // 0x63027c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x63027cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_630280:
    // 0x630280: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x630280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_630284:
    // 0x630284: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x630284u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x630288: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x630288u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63028c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x63028cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x630290: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x630290u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x630294: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x630294u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x630298: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x630298u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63029c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x63029cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6302a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6302a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6302a4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x6302a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6302a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6302A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6302ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6302A8u;
        // 0x6302ac: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6302A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6302B0u;
}
