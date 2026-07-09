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

// Function: sub_004F68A8
// Address: 0x4f68a8 - 0x4f6b78
void sub_004F68A8_0x4f68a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F68A8_0x4f68a8");
#endif

    switch (ctx->pc) {
        case 0x4f6904u: goto label_4f6904;
        case 0x4f6970u: goto label_4f6970;
        case 0x4f69bcu: goto label_4f69bc;
        case 0x4f69d4u: goto label_4f69d4;
        case 0x4f69e0u: goto label_4f69e0;
        case 0x4f6a00u: goto label_4f6a00;
        case 0x4f6a54u: goto label_4f6a54;
        case 0x4f6a5cu: goto label_4f6a5c;
        case 0x4f6a90u: goto label_4f6a90;
        case 0x4f6b08u: goto label_4f6b08;
        default: break;
    }

    ctx->pc = 0x4f68a8u;

    // 0x4f68a8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4f68a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4f68ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f68acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f68b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f68b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f68b4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4f68b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4f68b8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4f68b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4f68bc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4f68bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4f68c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f68c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f68c4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4f68c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4f68c8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4f68c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f68cc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4f68ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4f68d0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4f68d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f68d4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x4f68d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4f68d8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x4f68d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f68dc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4f68dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4f68e0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4f68e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4f68e4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4f68e4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4f68e8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4f68e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4f68ec: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4f68ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4f68f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4f68f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4f68f4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4f68f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4f68f8: 0x8e37031c  lw          $s7, 0x31C($s1)
    ctx->pc = 0x4f68f8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f68fc: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4F68FCu;
    SET_GPR_U32(ctx, 31, 0x4F6904u);
    ctx->pc = 0x4F6900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F68FCu;
    // 0x4f6900: 0xafa50010  sw          $a1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4F68FCu, 0x4F6904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6904u;
label_4f6904:
    // 0x4f6904: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f6904u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f6908: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x4f6908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f690c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f690cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f6910: 0x0  nop
    ctx->pc = 0x4f6910u;
    // NOP
    // 0x4f6914: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4f6914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4f6918: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4f6918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x4f691c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4f691cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4f6920: 0x92e30000  lbu         $v1, 0x0($s7)
    ctx->pc = 0x4f6920u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x4f6924: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4F6924u;
    {
        const bool branch_taken_0x4f6924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F6928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6924u;
        // 0x4f6928: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6924) {
            ctx->pc = 0x4F69B0u;
            goto label_4f69b0;
        }
    }
    ctx->pc = 0x4F692Cu;
    // 0x4f692c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F692Cu;
    {
        const bool branch_taken_0x4f692c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F692Cu;
        // 0x4f6930: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f692c) {
            ctx->pc = 0x4F6944u;
            goto label_4f6944;
        }
    }
    ctx->pc = 0x4F6934u;
    // 0x4f6934: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F6934u;
    {
        const bool branch_taken_0x4f6934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6934u;
        // 0x4f6938: 0x26300150  addiu       $s0, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6934) {
            ctx->pc = 0x4F6954u;
            goto label_4f6954;
        }
    }
    ctx->pc = 0x4F693Cu;
    // 0x4f693c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4F693Cu;
    {
        const bool branch_taken_0x4f693c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F693Cu;
        // 0x4f6940: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f693c) {
            ctx->pc = 0x4F69E4u;
            goto label_4f69e4;
        }
    }
    ctx->pc = 0x4F6944u;
label_4f6944:
    // 0x4f6944: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x4f6944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4f6948: 0x54620026  bnel        $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4F6948u;
    {
        const bool branch_taken_0x4f6948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f6948) {
            ctx->pc = 0x4F694Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6948u;
            // 0x4f694c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F69E4u;
            goto label_4f69e4;
        }
    }
    ctx->pc = 0x4F6950u;
    // 0x4f6950: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4f6950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
label_4f6954:
    // 0x4f6954: 0xc6200150  lwc1        $f0, 0x150($s1)
    ctx->pc = 0x4f6954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f6958: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4f6958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f695c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f695cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6960: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4f6960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4f6964: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4f6964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4f6968: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4F6968u;
    SET_GPR_U32(ctx, 31, 0x4F6970u);
    ctx->pc = 0x4F696Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6968u;
    // 0x4f696c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4F6968u, 0x4F6970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6970u;
label_4f6970:
    // 0x4f6970: 0x0  nop
    ctx->pc = 0x4f6970u;
    // NOP
    // 0x4f6974: 0x0  nop
    ctx->pc = 0x4f6974u;
    // NOP
    // 0x4f6978: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x4f6978u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x4f697c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f697cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f6980: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f6980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f6984: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f6984u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f6988: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x4f6988u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x4f698c: 0xc6200150  lwc1        $f0, 0x150($s1)
    ctx->pc = 0x4f698cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f6990: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4f6990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4f6994: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4f6994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f6998: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x4f6998u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4f699c: 0x92e20002  lbu         $v0, 0x2($s7)
    ctx->pc = 0x4f699cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x4f69a0: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x4f69a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x4f69a4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f69a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f69a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4F69A8u;
    {
        const bool branch_taken_0x4f69a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F69ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F69A8u;
        // 0x4f69ac: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f69a8) {
            ctx->pc = 0x4F69E4u;
            goto label_4f69e4;
        }
    }
    ctx->pc = 0x4F69B0u;
label_4f69b0:
    // 0x4f69b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f69b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f69b4: 0xc13eae6  jal         func_4FAB98
    ctx->pc = 0x4F69B4u;
    SET_GPR_U32(ctx, 31, 0x4F69BCu);
    ctx->pc = 0x4F69B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F69B4u;
    // 0x4f69b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAB98u, 0x4F69B4u, 0x4F69BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F69BCu;
label_4f69bc:
    // 0x4f69bc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4f69bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f69c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f69c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f69c4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f69c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f69c8: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x4f69c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4f69cc: 0xc13ea36  jal         func_4FA8D8
    ctx->pc = 0x4F69CCu;
    SET_GPR_U32(ctx, 31, 0x4F69D4u);
    ctx->pc = 0x4F69D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F69CCu;
    // 0x4f69d0: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8D8u, 0x4F69CCu, 0x4F69D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F69D4u;
label_4f69d4:
    // 0x4f69d4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x4f69d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x4f69d8: 0xc13eaaa  jal         func_4FAAA8
    ctx->pc = 0x4F69D8u;
    SET_GPR_U32(ctx, 31, 0x4F69E0u);
    ctx->pc = 0x4F69DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F69D8u;
    // 0x4f69dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAAA8u, 0x4F69D8u, 0x4F69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F69E0u;
label_4f69e0:
    // 0x4f69e0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4f69e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_4f69e4:
    // 0x4f69e4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x4f69e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f69e8: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4F69E8u;
    {
        const bool branch_taken_0x4f69e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F69ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F69E8u;
        // 0x4f69ec: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f69e8) {
            ctx->pc = 0x4F6B40u;
            goto label_4f6b40;
        }
    }
    ctx->pc = 0x4F69F0u;
    // 0x4f69f0: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x4f69f0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    // 0x4f69f4: 0x241e005a  addiu       $fp, $zero, 0x5A
    ctx->pc = 0x4f69f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4f69f8: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x4f69f8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x4f69fc: 0x162080  sll         $a0, $s6, 2
    ctx->pc = 0x4f69fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_4f6a00:
    // 0x4f6a00: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x4f6a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f6a04: 0x2e48821  addu        $s1, $s7, $a0
    ctx->pc = 0x4f6a04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x4f6a08: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4f6a08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f6a0c: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4F6A0Cu;
    {
        const bool branch_taken_0x4f6a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6A0Cu;
        // 0x4f6a10: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6a0c) {
            ctx->pc = 0x4F6AA0u;
            goto label_4f6aa0;
        }
    }
    ctx->pc = 0x4F6A14u;
    // 0x4f6a14: 0x2482fffc  addiu       $v0, $a0, -0x4
    ctx->pc = 0x4f6a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x4f6a18: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x4f6a18u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f6a1c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4f6a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4f6a20: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f6a20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f6a24: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x4f6a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4f6a28: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F6A28u;
    {
        const bool branch_taken_0x4f6a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x4F6A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6A28u;
        // 0x4f6a2c: 0x92240002  lbu         $a0, 0x2($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6a28) {
            ctx->pc = 0x4F6A38u;
            goto label_4f6a38;
        }
    }
    ctx->pc = 0x4F6A30u;
    // 0x4f6a30: 0x547e003e  bnel        $v1, $fp, . + 4 + (0x3E << 2)
    ctx->pc = 0x4F6A30u;
    {
        const bool branch_taken_0x4f6a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 30));
        if (branch_taken_0x4f6a30) {
            ctx->pc = 0x4F6A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6A30u;
            // 0x4f6a34: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F6B2Cu;
            goto label_4f6b2c;
        }
    }
    ctx->pc = 0x4F6A38u;
label_4f6a38:
    // 0x4f6a38: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x4f6a38u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4f6a3c: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x4f6a3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4f6a40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f6a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6a44: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4f6a44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6a48: 0x63440  sll         $a2, $a2, 17
    ctx->pc = 0x4f6a48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 17));
    // 0x4f6a4c: 0xc13ea7e  jal         func_4FA9F8
    ctx->pc = 0x4F6A4Cu;
    SET_GPR_U32(ctx, 31, 0x4F6A54u);
    ctx->pc = 0x4F6A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6A4Cu;
    // 0x4f6a50: 0xd53024  and         $a2, $a2, $s5 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA9F8u, 0x4F6A4Cu, 0x4F6A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6A54u;
label_4f6a54:
    // 0x4f6a54: 0xc13ea98  jal         func_4FAA60
    ctx->pc = 0x4F6A54u;
    SET_GPR_U32(ctx, 31, 0x4F6A5Cu);
    ctx->pc = 0x4F6A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6A54u;
    // 0x4f6a58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAA60u, 0x4F6A54u, 0x4F6A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6A5Cu;
label_4f6a5c:
    // 0x4f6a5c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4f6a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4f6a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f6a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6a64: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x4f6a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f6a68: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4f6a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f6a6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f6a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f6a70: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x4f6a70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x4f6a74: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4f6a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f6a78: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4f6a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f6a7c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4f6a7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4f6a80: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x4f6a80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x4f6a84: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4f6a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4f6a88: 0xc13ea6c  jal         func_4FA9B0
    ctx->pc = 0x4F6A88u;
    SET_GPR_U32(ctx, 31, 0x4F6A90u);
    ctx->pc = 0x4F6A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6A88u;
    // 0x4f6a8c: 0xe6410004  swc1        $f1, 0x4($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA9B0u, 0x4F6A88u, 0x4F6A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6A90u;
label_4f6a90:
    // 0x4f6a90: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4f6a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f6a94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f6a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f6a98: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4F6A98u;
    {
        const bool branch_taken_0x4f6a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6A98u;
        // 0x4f6a9c: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6a98) {
            ctx->pc = 0x4F6B28u;
            goto label_4f6b28;
        }
    }
    ctx->pc = 0x4F6AA0u;
label_4f6aa0:
    // 0x4f6aa0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F6AA0u;
    {
        const bool branch_taken_0x4f6aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f6aa0) {
            ctx->pc = 0x4F6AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6AA0u;
            // 0x4f6aa4: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F6AB4u;
            goto label_4f6ab4;
        }
    }
    ctx->pc = 0x4F6AA8u;
    // 0x4f6aa8: 0x147e0020  bne         $v1, $fp, . + 4 + (0x20 << 2)
    ctx->pc = 0x4F6AA8u;
    {
        const bool branch_taken_0x4f6aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 30));
        ctx->pc = 0x4F6AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6AA8u;
        // 0x4f6aac: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6aa8) {
            ctx->pc = 0x4F6B2Cu;
            goto label_4f6b2c;
        }
    }
    ctx->pc = 0x4F6AB0u;
    // 0x4f6ab0: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4f6ab0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4f6ab4:
    // 0x4f6ab4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f6ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6ab8: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x4f6ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x4f6abc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f6abcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f6ac0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4f6ac0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f6ac4: 0x0  nop
    ctx->pc = 0x4f6ac4u;
    // NOP
    // 0x4f6ac8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4f6ac8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4f6acc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4f6accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4f6ad0: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x4f6ad0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x4f6ad4: 0x0  nop
    ctx->pc = 0x4f6ad4u;
    // NOP
    // 0x4f6ad8: 0x0  nop
    ctx->pc = 0x4f6ad8u;
    // NOP
    // 0x4f6adc: 0x46146003  div.s       $f0, $f12, $f20
    ctx->pc = 0x4f6adcu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[0] = ctx->f[12] / ctx->f[20];
    // 0x4f6ae0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f6ae0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f6ae4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4f6ae4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4f6ae8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f6ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f6aec: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x4f6aecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x4f6af0: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4f6af0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4f6af4: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x4f6af4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x4f6af8: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x4f6af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x4f6afc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f6afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6b00: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F6B00u;
    SET_GPR_U32(ctx, 31, 0x4F6B08u);
    ctx->pc = 0x4F6B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6B00u;
    // 0x4f6b04: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F6B00u, 0x4F6B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6B08u;
label_4f6b08:
    // 0x4f6b08: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4f6b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f6b0c: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x4f6b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f6b10: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4f6b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f6b14: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4f6b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f6b18: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f6b18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f6b1c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x4f6b1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x4f6b20: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4f6b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4f6b24: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x4f6b24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_4f6b28:
    // 0x4f6b28: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x4f6b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_4f6b2c:
    // 0x4f6b2c: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x4f6b2cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f6b30: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x4f6b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f6b34: 0x56182b  sltu        $v1, $v0, $s6
    ctx->pc = 0x4f6b34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x4f6b38: 0x1060ffb1  beqz        $v1, . + 4 + (-0x4F << 2)
    ctx->pc = 0x4F6B38u;
    {
        const bool branch_taken_0x4f6b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6B38u;
        // 0x4f6b3c: 0x162080  sll         $a0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6b38) {
            ctx->pc = 0x4F6A00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f6a00;
        }
    }
    ctx->pc = 0x4F6B40u;
label_4f6b40:
    // 0x4f6b40: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4f6b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f6b44: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4f6b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f6b48: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4f6b48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f6b4c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4f6b4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f6b50: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4f6b50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f6b54: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4f6b54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f6b58: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4f6b58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f6b5c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4f6b5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f6b60: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4f6b60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f6b64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4f6b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f6b68: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4f6b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f6b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F6B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6B6Cu;
        // 0x4f6b70: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F6B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F6B74u;
    // 0x4f6b74: 0x0  nop
    ctx->pc = 0x4f6b74u;
    // NOP
}
