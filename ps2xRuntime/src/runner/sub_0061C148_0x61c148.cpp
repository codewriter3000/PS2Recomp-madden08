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

// Function: sub_0061C148
// Address: 0x61c148 - 0x61c5d0
void sub_0061C148_0x61c148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061C148_0x61c148");
#endif

    switch (ctx->pc) {
        case 0x61c190u: goto label_61c190;
        case 0x61c19cu: goto label_61c19c;
        case 0x61c1a4u: goto label_61c1a4;
        case 0x61c1b4u: goto label_61c1b4;
        case 0x61c1c0u: goto label_61c1c0;
        case 0x61c1ccu: goto label_61c1cc;
        case 0x61c1f0u: goto label_61c1f0;
        case 0x61c1fcu: goto label_61c1fc;
        case 0x61c204u: goto label_61c204;
        case 0x61c238u: goto label_61c238;
        case 0x61c264u: goto label_61c264;
        case 0x61c280u: goto label_61c280;
        case 0x61c2f0u: goto label_61c2f0;
        case 0x61c308u: goto label_61c308;
        case 0x61c36cu: goto label_61c36c;
        case 0x61c398u: goto label_61c398;
        case 0x61c3d4u: goto label_61c3d4;
        case 0x61c400u: goto label_61c400;
        case 0x61c41cu: goto label_61c41c;
        case 0x61c474u: goto label_61c474;
        case 0x61c4a0u: goto label_61c4a0;
        case 0x61c4dcu: goto label_61c4dc;
        case 0x61c518u: goto label_61c518;
        case 0x61c534u: goto label_61c534;
        case 0x61c558u: goto label_61c558;
        default: break;
    }

    ctx->pc = 0x61c148u;

    // 0x61c148: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x61c148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x61c14c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x61c14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x61c150: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x61c150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x61c154: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61c154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c158: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x61c158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x61c15c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x61c15cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c160: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x61c160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x61c164: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x61c164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c168: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x61c168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x61c16c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x61c16cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c170: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x61c170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x61c174: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x61c174u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c178: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x61c178u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x61c17c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x61c17cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61c180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61c184: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x61c184u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x61c188: 0xc186ffc  jal         func_61BFF0
    ctx->pc = 0x61C188u;
    SET_GPR_U32(ctx, 31, 0x61C190u);
    ctx->pc = 0x61C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C188u;
    // 0x61c18c: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61BFF0u, 0x61C188u, 0x61C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C190u;
label_61c190:
    // 0x61c190: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x61c190u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x61c194: 0xc186ab0  jal         func_61AAC0
    ctx->pc = 0x61C194u;
    SET_GPR_U32(ctx, 31, 0x61C19Cu);
    ctx->pc = 0x61C198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C194u;
    // 0x61c198: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AAC0u, 0x61C194u, 0x61C19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C19Cu;
label_61c19c:
    // 0x61c19c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61C19Cu;
    SET_GPR_U32(ctx, 31, 0x61C1A4u);
    ctx->pc = 0x61C1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C19Cu;
    // 0x61c1a0: 0x4600ad42  mul.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61C19Cu, 0x61C1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C1A4u;
label_61c1a4:
    // 0x61c1a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x61c1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c1a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x61c1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c1ac: 0xc123984  jal         func_48E610
    ctx->pc = 0x61C1ACu;
    SET_GPR_U32(ctx, 31, 0x61C1B4u);
    ctx->pc = 0x61C1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C1ACu;
    // 0x61c1b0: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E610u, 0x61C1ACu, 0x61C1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C1B4u;
label_61c1b4:
    // 0x61c1b4: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x61c1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x61c1b8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x61C1B8u;
    SET_GPR_U32(ctx, 31, 0x61C1C0u);
    ctx->pc = 0x61C1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C1B8u;
    // 0x61c1bc: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x61C1B8u, 0x61C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C1C0u;
label_61c1c0:
    // 0x61c1c0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x61c1c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x61c1c4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x61C1C4u;
    SET_GPR_U32(ctx, 31, 0x61C1CCu);
    ctx->pc = 0x61C1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C1C4u;
    // 0x61c1c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x61C1C4u, 0x61C1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C1CCu;
label_61c1cc:
    // 0x61c1cc: 0x3405ff66  ori         $a1, $zero, 0xFF66
    ctx->pc = 0x61c1ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65382);
    // 0x61c1d0: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x61c1d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
    // 0x61c1d4: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x61c1d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x61c1d8: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x61c1d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x61c1dc: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x61c1dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x61c1e0: 0x52b78  dsll        $a1, $a1, 13
    ctx->pc = 0x61c1e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 13);
    // 0x61c1e4: 0x34a5199a  ori         $a1, $a1, 0x199A
    ctx->pc = 0x61c1e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6554);
    // 0x61c1e8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x61C1E8u;
    SET_GPR_U32(ctx, 31, 0x61C1F0u);
    ctx->pc = 0x61C1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C1E8u;
    // 0x61c1ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x61C1E8u, 0x61C1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C1F0u;
label_61c1f0:
    // 0x61c1f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61c1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c1f4: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x61C1F4u;
    SET_GPR_U32(ctx, 31, 0x61C1FCu);
    ctx->pc = 0x61C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C1F4u;
    // 0x61c1f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x61C1F4u, 0x61C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C1FCu;
label_61c1fc:
    // 0x61c1fc: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x61C1FCu;
    SET_GPR_U32(ctx, 31, 0x61C204u);
    ctx->pc = 0x61C200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C1FCu;
    // 0x61c200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x61C1FCu, 0x61C204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C204u;
label_61c204:
    // 0x61c204: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x61c204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x61c208: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x61c208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x61c20c: 0x104000e3  beqz        $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x61C20Cu;
    {
        const bool branch_taken_0x61c20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C20Cu;
        // 0x61c210: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c20c) {
            ctx->pc = 0x61C59Cu;
            goto label_61c59c;
        }
    }
    ctx->pc = 0x61C214u;
    // 0x61c214: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x61c214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x61c218: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x61c218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x61c21c: 0x244212b0  addiu       $v0, $v0, 0x12B0
    ctx->pc = 0x61c21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4784));
    // 0x61c220: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61c220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61c224: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61c224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61c228: 0x800008  jr          $a0
    ctx->pc = 0x61C228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61C230u: goto label_61c230;
            case 0x61C2D0u: goto label_61c2d0;
            case 0x61C2E8u: goto label_61c2e8;
            case 0x61C338u: goto label_61c338;
            case 0x61C440u: goto label_61c440;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61C228u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61C230u;
label_61c230:
    // 0x61c230: 0xc1a044c  jal         func_681130
    ctx->pc = 0x61C230u;
    SET_GPR_U32(ctx, 31, 0x61C238u);
    ctx->pc = 0x681130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681130u, 0x61C230u, 0x61C238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C238u;
label_61c238:
    // 0x61c238: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x61c238u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x61c23c: 0x3c013f6d  lui         $at, 0x3F6D
    ctx->pc = 0x61c23cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16237 << 16));
    // 0x61c240: 0x3421096c  ori         $at, $at, 0x96C
    ctx->pc = 0x61c240u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2412);
    // 0x61c244: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c248: 0x0  nop
    ctx->pc = 0x61c248u;
    // NOP
    // 0x61c24c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x61c24cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c250: 0x0  nop
    ctx->pc = 0x61c250u;
    // NOP
    // 0x61c254: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x61C254u;
    {
        const bool branch_taken_0x61c254 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61c254) {
            ctx->pc = 0x61C258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61C254u;
            // 0x61c258: 0xc6600000  lwc1        $f0, 0x0($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61C29Cu;
            goto label_61c29c;
        }
    }
    ctx->pc = 0x61C25Cu;
    // 0x61c25c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61C25Cu;
    SET_GPR_U32(ctx, 31, 0x61C264u);
    ctx->pc = 0x61C260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C25Cu;
    // 0x61c260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61C25Cu, 0x61C264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C264u;
label_61c264:
    // 0x61c264: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x61c264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x61c268: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x61c268u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x61c26c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c26cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c270: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61c270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c274: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x61c274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x61c278: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x61C278u;
    SET_GPR_U32(ctx, 31, 0x61C280u);
    ctx->pc = 0x61C27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C278u;
    // 0x61c27c: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x61C278u, 0x61C280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C280u;
label_61c280:
    // 0x61c280: 0x2c420051  sltiu       $v0, $v0, 0x51
    ctx->pc = 0x61c280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
    // 0x61c284: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x61C284u;
    {
        const bool branch_taken_0x61c284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61c284) {
            ctx->pc = 0x61C288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61C284u;
            // 0x61c288: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61C28Cu;
            goto label_61c28c;
        }
    }
    ctx->pc = 0x61C28Cu;
label_61c28c:
    // 0x61c28c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x61c28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61c290: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x61c290u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x61c294: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x61c294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x61c298: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x61c298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_61c29c:
    // 0x61c29c: 0x3c01bfa0  lui         $at, 0xBFA0
    ctx->pc = 0x61c29cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49056 << 16));
    // 0x61c2a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61c2a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61c2a4: 0x46150041  sub.s       $f1, $f0, $f21
    ctx->pc = 0x61c2a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x61c2a8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x61c2a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c2ac: 0x0  nop
    ctx->pc = 0x61c2acu;
    // NOP
    // 0x61c2b0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x61C2B0u;
    {
        const bool branch_taken_0x61c2b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C2B0u;
        // 0x61c2b4: 0xe6610000  swc1        $f1, 0x0($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c2b0) {
            ctx->pc = 0x61C2C8u;
            goto label_61c2c8;
        }
    }
    ctx->pc = 0x61C2B8u;
    // 0x61c2b8: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x61c2b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x61c2bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61c2bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61c2c0: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x61C2C0u;
    {
        const bool branch_taken_0x61c2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C2C0u;
        // 0x61c2c4: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c2c0) {
            ctx->pc = 0x61C598u;
            goto label_61c598;
        }
    }
    ctx->pc = 0x61C2C8u;
label_61c2c8:
    // 0x61c2c8: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x61C2C8u;
    {
        const bool branch_taken_0x61c2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C2C8u;
        // 0x61c2cc: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c2c8) {
            ctx->pc = 0x61C598u;
            goto label_61c598;
        }
    }
    ctx->pc = 0x61C2D0u;
label_61c2d0:
    // 0x61c2d0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61c2d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61c2d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c2d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c2d8: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x61c2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61c2dc: 0x4601ad42  mul.s       $f21, $f21, $f1
    ctx->pc = 0x61c2dcu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x61c2e0: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x61C2E0u;
    {
        const bool branch_taken_0x61c2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C2E0u;
        // 0x61c2e4: 0x46150001  sub.s       $f0, $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c2e0) {
            ctx->pc = 0x61C598u;
            goto label_61c598;
        }
    }
    ctx->pc = 0x61C2E8u;
label_61c2e8:
    // 0x61c2e8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61C2E8u;
    SET_GPR_U32(ctx, 31, 0x61C2F0u);
    ctx->pc = 0x61C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C2E8u;
    // 0x61c2ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61C2E8u, 0x61C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C2F0u;
label_61c2f0:
    // 0x61c2f0: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x61c2f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x61c2f4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x61c2f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x61c2f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c2f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c2fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61c2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c300: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61C300u;
    SET_GPR_U32(ctx, 31, 0x61C308u);
    ctx->pc = 0x61C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C300u;
    // 0x61c304: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61C300u, 0x61C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C308u;
label_61c308:
    // 0x61c308: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61c308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61c30c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c30cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c310: 0x0  nop
    ctx->pc = 0x61c310u;
    // NOP
    // 0x61c314: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61c314u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c318: 0x0  nop
    ctx->pc = 0x61c318u;
    // NOP
    // 0x61c31c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x61C31Cu;
    {
        const bool branch_taken_0x61c31c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61c31c) {
            ctx->pc = 0x61C320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61C31Cu;
            // 0x61c320: 0x4614ad40  add.s       $f21, $f21, $f20 (Delay Slot)
            ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61C328u;
            goto label_61c328;
        }
    }
    ctx->pc = 0x61C324u;
    // 0x61c324: 0x4614ad41  sub.s       $f21, $f21, $f20
    ctx->pc = 0x61c324u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
label_61c328:
    // 0x61c328: 0x4615a840  add.s       $f1, $f21, $f21
    ctx->pc = 0x61c328u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
    // 0x61c32c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x61c32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61c330: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x61C330u;
    {
        const bool branch_taken_0x61c330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C330u;
        // 0x61c334: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c330) {
            ctx->pc = 0x61C598u;
            goto label_61c598;
        }
    }
    ctx->pc = 0x61C338u;
label_61c338:
    // 0x61c338: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x61c338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61c33c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x61c33cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c340: 0x0  nop
    ctx->pc = 0x61c340u;
    // NOP
    // 0x61c344: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61c344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c348: 0x0  nop
    ctx->pc = 0x61c348u;
    // NOP
    // 0x61c34c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x61C34Cu;
    {
        const bool branch_taken_0x61c34c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61c34c) {
            ctx->pc = 0x61C3CCu;
            goto label_61c3cc;
        }
    }
    ctx->pc = 0x61C354u;
    // 0x61c354: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x61c354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c358: 0x0  nop
    ctx->pc = 0x61c358u;
    // NOP
    // 0x61c35c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x61C35Cu;
    {
        const bool branch_taken_0x61c35c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61c35c) {
            ctx->pc = 0x61C390u;
            goto label_61c390;
        }
    }
    ctx->pc = 0x61C364u;
    // 0x61c364: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61C364u;
    SET_GPR_U32(ctx, 31, 0x61C36Cu);
    ctx->pc = 0x61C368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C364u;
    // 0x61c368: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61C364u, 0x61C36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C36Cu;
label_61c36c:
    // 0x61c36c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61c36cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61c370: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c370u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c374: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61c374u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61c378: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x61c378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61c37c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61c37cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61c380: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x61c380u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x61c384: 0x46020500  add.s       $f20, $f0, $f2
    ctx->pc = 0x61c384u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x61c388: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x61C388u;
    {
        const bool branch_taken_0x61c388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C388u;
        // 0x61c38c: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c388) {
            ctx->pc = 0x61C3C4u;
            goto label_61c3c4;
        }
    }
    ctx->pc = 0x61C390u;
label_61c390:
    // 0x61c390: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61C390u;
    SET_GPR_U32(ctx, 31, 0x61C398u);
    ctx->pc = 0x61C394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C390u;
    // 0x61c394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61C390u, 0x61C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C398u;
label_61c398:
    // 0x61c398: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x61c398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61c39c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61c39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61c3a0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c3a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c3a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61c3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61c3a8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x61c3a8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x61c3ac: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x61c3acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x61c3b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c3b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c3b4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61c3b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61c3b8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61c3b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61c3bc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x61c3bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x61c3c0: 0x46001d01  sub.s       $f20, $f3, $f0
    ctx->pc = 0x61c3c0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
label_61c3c4:
    // 0x61c3c4: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x61c3c4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x61c3c8: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x61c3c8u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_61c3cc:
    // 0x61c3cc: 0xc1a044c  jal         func_681130
    ctx->pc = 0x61C3CCu;
    SET_GPR_U32(ctx, 31, 0x61C3D4u);
    ctx->pc = 0x681130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681130u, 0x61C3CCu, 0x61C3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C3D4u;
label_61c3d4:
    // 0x61c3d4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x61c3d4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x61c3d8: 0x3c013f6d  lui         $at, 0x3F6D
    ctx->pc = 0x61c3d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16237 << 16));
    // 0x61c3dc: 0x3421096c  ori         $at, $at, 0x96C
    ctx->pc = 0x61c3dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2412);
    // 0x61c3e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c3e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c3e4: 0x0  nop
    ctx->pc = 0x61c3e4u;
    // NOP
    // 0x61c3e8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x61c3e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c3ec: 0x0  nop
    ctx->pc = 0x61c3ecu;
    // NOP
    // 0x61c3f0: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x61C3F0u;
    {
        const bool branch_taken_0x61c3f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61c3f0) {
            ctx->pc = 0x61C3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61C3F0u;
            // 0x61c3f4: 0xc6600000  lwc1        $f0, 0x0($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61C438u;
            goto label_61c438;
        }
    }
    ctx->pc = 0x61C3F8u;
    // 0x61c3f8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61C3F8u;
    SET_GPR_U32(ctx, 31, 0x61C400u);
    ctx->pc = 0x61C3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C3F8u;
    // 0x61c3fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61C3F8u, 0x61C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C400u;
label_61c400:
    // 0x61c400: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x61c400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x61c404: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x61c404u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x61c408: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c408u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c40c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61c40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c410: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x61c410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x61c414: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x61C414u;
    SET_GPR_U32(ctx, 31, 0x61C41Cu);
    ctx->pc = 0x61C418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C414u;
    // 0x61c418: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x61C414u, 0x61C41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C41Cu;
label_61c41c:
    // 0x61c41c: 0x2c420051  sltiu       $v0, $v0, 0x51
    ctx->pc = 0x61c41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
    // 0x61c420: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x61C420u;
    {
        const bool branch_taken_0x61c420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61c420) {
            ctx->pc = 0x61C424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61C420u;
            // 0x61c424: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61C428u;
            goto label_61c428;
        }
    }
    ctx->pc = 0x61C428u;
label_61c428:
    // 0x61c428: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x61c428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61c42c: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x61c42cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x61c430: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x61c430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x61c434: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x61c434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_61c438:
    // 0x61c438: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x61C438u;
    {
        const bool branch_taken_0x61c438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C438u;
        // 0x61c43c: 0x46150001  sub.s       $f0, $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c438) {
            ctx->pc = 0x61C598u;
            goto label_61c598;
        }
    }
    ctx->pc = 0x61C440u;
label_61c440:
    // 0x61c440: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x61c440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61c444: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x61c444u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c448: 0x0  nop
    ctx->pc = 0x61c448u;
    // NOP
    // 0x61c44c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61c44cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c450: 0x0  nop
    ctx->pc = 0x61c450u;
    // NOP
    // 0x61c454: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x61C454u;
    {
        const bool branch_taken_0x61c454 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61c454) {
            ctx->pc = 0x61C4D4u;
            goto label_61c4d4;
        }
    }
    ctx->pc = 0x61C45Cu;
    // 0x61c45c: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x61c45cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c460: 0x0  nop
    ctx->pc = 0x61c460u;
    // NOP
    // 0x61c464: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x61C464u;
    {
        const bool branch_taken_0x61c464 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61c464) {
            ctx->pc = 0x61C498u;
            goto label_61c498;
        }
    }
    ctx->pc = 0x61C46Cu;
    // 0x61c46c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61C46Cu;
    SET_GPR_U32(ctx, 31, 0x61C474u);
    ctx->pc = 0x61C470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C46Cu;
    // 0x61c470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61C46Cu, 0x61C474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C474u;
label_61c474:
    // 0x61c474: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61c474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61c478: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c478u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c47c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61c47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61c480: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x61c480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61c484: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61c484u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61c488: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x61c488u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x61c48c: 0x46020500  add.s       $f20, $f0, $f2
    ctx->pc = 0x61c48cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x61c490: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x61C490u;
    {
        const bool branch_taken_0x61c490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C490u;
        // 0x61c494: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c490) {
            ctx->pc = 0x61C4CCu;
            goto label_61c4cc;
        }
    }
    ctx->pc = 0x61C498u;
label_61c498:
    // 0x61c498: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61C498u;
    SET_GPR_U32(ctx, 31, 0x61C4A0u);
    ctx->pc = 0x61C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C498u;
    // 0x61c49c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61C498u, 0x61C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C4A0u;
label_61c4a0:
    // 0x61c4a0: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x61c4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61c4a4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61c4a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61c4a8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c4a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c4ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61c4acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61c4b0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x61c4b0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x61c4b4: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x61c4b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x61c4b8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c4b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c4bc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61c4bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61c4c0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61c4c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61c4c4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x61c4c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x61c4c8: 0x46001d01  sub.s       $f20, $f3, $f0
    ctx->pc = 0x61c4c8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
label_61c4cc:
    // 0x61c4cc: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x61c4ccu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x61c4d0: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x61c4d0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_61c4d4:
    // 0x61c4d4: 0xc1a044c  jal         func_681130
    ctx->pc = 0x61C4D4u;
    SET_GPR_U32(ctx, 31, 0x61C4DCu);
    ctx->pc = 0x681130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681130u, 0x61C4D4u, 0x61C4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C4DCu;
label_61c4dc:
    // 0x61c4dc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x61c4dcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x61c4e0: 0x3c013f6d  lui         $at, 0x3F6D
    ctx->pc = 0x61c4e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16237 << 16));
    // 0x61c4e4: 0x3421096c  ori         $at, $at, 0x96C
    ctx->pc = 0x61c4e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2412);
    // 0x61c4e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c4e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c4ec: 0x0  nop
    ctx->pc = 0x61c4ecu;
    // NOP
    // 0x61c4f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x61c4f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c4f4: 0x0  nop
    ctx->pc = 0x61c4f4u;
    // NOP
    // 0x61c4f8: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x61C4F8u;
    {
        const bool branch_taken_0x61c4f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C4F8u;
        // 0x61c4fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c4f8) {
            ctx->pc = 0x61C550u;
            goto label_61c550;
        }
    }
    ctx->pc = 0x61C500u;
    // 0x61c500: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61c500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61c504: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x61c504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x61c508: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61c508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61c50c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x61c50cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x61c510: 0xc1d0824  jal         func_742090
    ctx->pc = 0x61C510u;
    SET_GPR_U32(ctx, 31, 0x61C518u);
    ctx->pc = 0x61C514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C510u;
    // 0x61c514: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x61C510u, 0x61C518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C518u;
label_61c518:
    // 0x61c518: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x61c518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x61c51c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x61c51cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x61c520: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c524: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61c524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c528: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x61c528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x61c52c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x61C52Cu;
    SET_GPR_U32(ctx, 31, 0x61C534u);
    ctx->pc = 0x61C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C52Cu;
    // 0x61c530: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x61C52Cu, 0x61C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C534u;
label_61c534:
    // 0x61c534: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x61c534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x61c538: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x61C538u;
    {
        const bool branch_taken_0x61c538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61c538) {
            ctx->pc = 0x61C53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61C538u;
            // 0x61c53c: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61C540u;
            goto label_61c540;
        }
    }
    ctx->pc = 0x61C540u;
label_61c540:
    // 0x61c540: 0x4616a042  mul.s       $f1, $f20, $f22
    ctx->pc = 0x61c540u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x61c544: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x61c544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61c548: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x61c548u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x61c54c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x61c54cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_61c550:
    // 0x61c550: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61C550u;
    SET_GPR_U32(ctx, 31, 0x61C558u);
    ctx->pc = 0x61C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C550u;
    // 0x61c554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61C550u, 0x61C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C558u;
label_61c558:
    // 0x61c558: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x61c558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x61c55c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61c55cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61c560: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61c560u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61c564: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x61c564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x61c568: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c568u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c56c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c56cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c570: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x61c570u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x61c574: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61c574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61c578: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61c578u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61c57c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x61c57cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x61c580: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x61c580u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61c584: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x61c584u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x61c588: 0xe6a10000  swc1        $f1, 0x0($s5)
    ctx->pc = 0x61c588u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x61c58c: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x61c58cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x61c590: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x61c590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61c594: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x61c594u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_61c598:
    // 0x61c598: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x61c598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_61c59c:
    // 0x61c59c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x61c59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61c5a0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x61c5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61c5a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x61c5a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61c5a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x61c5a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61c5ac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x61c5acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61c5b0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x61c5b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61c5b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61c5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61c5b8: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x61c5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x61c5bc: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x61c5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61c5c0: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x61c5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61c5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x61C5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C5C4u;
        // 0x61c5c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61C5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61C5CCu;
    // 0x61c5cc: 0x0  nop
    ctx->pc = 0x61c5ccu;
    // NOP
}
