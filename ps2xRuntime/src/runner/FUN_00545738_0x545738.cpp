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

// Function: FUN_00545738
// Address: 0x545738 - 0x545ba8
void FUN_00545738_0x545738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00545738_0x545738");
#endif

    switch (ctx->pc) {
        case 0x5457b4u: goto label_5457b4;
        case 0x5457e8u: goto label_5457e8;
        case 0x5457f0u: goto label_5457f0;
        case 0x54581cu: goto label_54581c;
        case 0x545848u: goto label_545848;
        case 0x5458a4u: goto label_5458a4;
        case 0x5458d4u: goto label_5458d4;
        case 0x5458e8u: goto label_5458e8;
        case 0x545948u: goto label_545948;
        case 0x54595cu: goto label_54595c;
        case 0x5459bcu: goto label_5459bc;
        case 0x5459ccu: goto label_5459cc;
        case 0x545b20u: goto label_545b20;
        case 0x545b2cu: goto label_545b2c;
        case 0x545b3cu: goto label_545b3c;
        case 0x545b4cu: goto label_545b4c;
        case 0x545b5cu: goto label_545b5c;
        default: break;
    }

    ctx->pc = 0x545738u;

    // 0x545738: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x545738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x54573c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x54573cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x545740: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x545740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x545744: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x545744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x545748: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x545748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x54574c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x54574cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545750: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x545750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x545754: 0x30de00ff  andi        $fp, $a2, 0xFF
    ctx->pc = 0x545754u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x545758: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x545758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x54575c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x54575cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545760: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x545760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x545764: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x545764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x545768: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x545768u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
    // 0x54576c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x54576cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x545770: 0x3673aaaa  ori         $s3, $s3, 0xAAAA
    ctx->pc = 0x545770u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)43690);
    // 0x545774: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x545774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x545778: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x545778u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54577c: 0xe7ba0100  swc1        $f26, 0x100($sp)
    ctx->pc = 0x54577cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x545780: 0x3c17002a  lui         $s7, 0x2A
    ctx->pc = 0x545780u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)42 << 16));
    // 0x545784: 0xe7b900f8  swc1        $f25, 0xF8($sp)
    ctx->pc = 0x545784u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x545788: 0x36f7aaaa  ori         $s7, $s7, 0xAAAA
    ctx->pc = 0x545788u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)43690);
    // 0x54578c: 0xe7b800f0  swc1        $f24, 0xF0($sp)
    ctx->pc = 0x54578cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x545790: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x545790u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545794: 0xe7b700e8  swc1        $f23, 0xE8($sp)
    ctx->pc = 0x545794u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x545798: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x545798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x54579c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x54579cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5457a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5457a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5457a4: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x5457a4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5457a8: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x5457a8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x5457ac: 0xc151454  jal         func_545150
    ctx->pc = 0x5457ACu;
    SET_GPR_U32(ctx, 31, 0x5457B4u);
    ctx->pc = 0x5457B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5457ACu;
    // 0x5457b0: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5457ACu, 0x5457B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5457B4u;
label_5457b4:
    // 0x5457b4: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x5457b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x5457b8: 0x34215000  ori         $at, $at, 0x5000
    ctx->pc = 0x5457b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20480);
    // 0x5457bc: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x5457bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5457c0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5457c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5457c4: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x5457c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x5457c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5457c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5457cc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x5457ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x5457d0: 0x4600be46  mov.s       $f25, $f23
    ctx->pc = 0x5457d0u;
    ctx->f[25] = FPU_MOV_S(ctx->f[23]);
    // 0x5457d4: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x5457d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x5457d8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x5457d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x5457dc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x5457dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x5457e0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x5457e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5457e4: 0x0  nop
    ctx->pc = 0x5457e4u;
    // NOP
label_5457e8:
    // 0x5457e8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5457E8u;
    SET_GPR_U32(ctx, 31, 0x5457F0u);
    ctx->pc = 0x5457ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5457E8u;
    // 0x5457ec: 0x32c5ffff  andi        $a1, $s6, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5457E8u, 0x5457F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5457F0u;
label_5457f0:
    // 0x5457f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5457f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5457f4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5457f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5457f8: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x5457f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5457fc: 0x544300b6  bnel        $v0, $v1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x5457FCu;
    {
        const bool branch_taken_0x5457fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5457fc) {
            ctx->pc = 0x545800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5457FCu;
            // 0x545800: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545AD8u;
            goto label_545ad8;
        }
    }
    ctx->pc = 0x545804u;
    // 0x545804: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x545804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x545808: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x545808u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x54580c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54580Cu;
    {
        const bool branch_taken_0x54580c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54580c) {
            ctx->pc = 0x545824u;
            goto label_545824;
        }
    }
    ctx->pc = 0x545814u;
    // 0x545814: 0xc105518  jal         func_415460
    ctx->pc = 0x545814u;
    SET_GPR_U32(ctx, 31, 0x54581Cu);
    ctx->pc = 0x545818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545814u;
    // 0x545818: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415460u, 0x545814u, 0x54581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54581Cu;
label_54581c:
    // 0x54581c: 0x504000ae  beql        $v0, $zero, . + 4 + (0xAE << 2)
    ctx->pc = 0x54581Cu;
    {
        const bool branch_taken_0x54581c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54581c) {
            ctx->pc = 0x545820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54581Cu;
            // 0x545820: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545AD8u;
            goto label_545ad8;
        }
    }
    ctx->pc = 0x545824u;
label_545824:
    // 0x545824: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x545824u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x545828: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x545828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54582c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x54582cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x545830: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x545830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x545834: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x545834u;
    {
        const bool branch_taken_0x545834 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x545838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545834u;
        // 0x545838: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x545834) {
            ctx->pc = 0x545850u;
            goto label_545850;
        }
    }
    ctx->pc = 0x54583Cu;
    // 0x54583c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54583cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545840: 0xc1521f2  jal         func_5487C8
    ctx->pc = 0x545840u;
    SET_GPR_U32(ctx, 31, 0x545848u);
    ctx->pc = 0x545844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545840u;
    // 0x545844: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5487C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5487C8u, 0x545840u, 0x545848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545848u;
label_545848:
    // 0x545848: 0x504000a3  beql        $v0, $zero, . + 4 + (0xA3 << 2)
    ctx->pc = 0x545848u;
    {
        const bool branch_taken_0x545848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x545848) {
            ctx->pc = 0x54584Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545848u;
            // 0x54584c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545AD8u;
            goto label_545ad8;
        }
    }
    ctx->pc = 0x545850u;
label_545850:
    // 0x545850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x545850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x545854: 0x52820016  beql        $s4, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x545854u;
    {
        const bool branch_taken_0x545854 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x545854) {
            ctx->pc = 0x545858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545854u;
            // 0x545858: 0xc60201b0  lwc1        $f2, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5458B0u;
            goto label_5458b0;
        }
    }
    ctx->pc = 0x54585Cu;
    // 0x54585c: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x54585Cu;
    {
        const bool branch_taken_0x54585c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x545860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54585Cu;
        // 0x545860: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54585c) {
            ctx->pc = 0x54587Cu;
            goto label_54587c;
        }
    }
    ctx->pc = 0x545864u;
    // 0x545864: 0x1282001e  beq         $s4, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x545864u;
    {
        const bool branch_taken_0x545864 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x545868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545864u;
        // 0x545868: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545864) {
            ctx->pc = 0x5458E0u;
            goto label_5458e0;
        }
    }
    ctx->pc = 0x54586Cu;
    // 0x54586c: 0x12820039  beq         $s4, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x54586Cu;
    {
        const bool branch_taken_0x54586c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x54586c) {
            ctx->pc = 0x545954u;
            goto label_545954;
        }
    }
    ctx->pc = 0x545874u;
    // 0x545874: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x545874u;
    {
        const bool branch_taken_0x545874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x545874) {
            ctx->pc = 0x5459D0u;
            goto label_5459d0;
        }
    }
    ctx->pc = 0x54587Cu;
label_54587c:
    // 0x54587c: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x54587cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x545880: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x545880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545884: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x545884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x545888: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x545888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54588c: 0xc60301b4  lwc1        $f3, 0x1B4($s0)
    ctx->pc = 0x54588cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x545890: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x545890u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x545894: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x545894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x545898: 0x46001d01  sub.s       $f20, $f3, $f0
    ctx->pc = 0x545898u;
    ctx->f[20] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x54589c: 0xc14e186  jal         func_538618
    ctx->pc = 0x54589Cu;
    SET_GPR_U32(ctx, 31, 0x5458A4u);
    ctx->pc = 0x5458A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54589Cu;
    // 0x5458a0: 0x46000d45  abs.s       $f21, $f1 (Delay Slot)
    ctx->f[21] = FPU_ABS_S(ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x54589Cu, 0x5458A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5458A4u;
label_5458a4:
    // 0x5458a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5458a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5458a8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x5458A8u;
    {
        const bool branch_taken_0x5458a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5458ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5458A8u;
        // 0x5458ac: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5458a8) {
            ctx->pc = 0x5459C4u;
            goto label_5459c4;
        }
    }
    ctx->pc = 0x5458B0u;
label_5458b0:
    // 0x5458b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5458b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5458b4: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x5458b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5458b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5458b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5458bc: 0xc64301b4  lwc1        $f3, 0x1B4($s2)
    ctx->pc = 0x5458bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5458c0: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x5458c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x5458c4: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x5458c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5458c8: 0x46001d01  sub.s       $f20, $f3, $f0
    ctx->pc = 0x5458c8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x5458cc: 0xc14e186  jal         func_538618
    ctx->pc = 0x5458CCu;
    SET_GPR_U32(ctx, 31, 0x5458D4u);
    ctx->pc = 0x5458D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5458CCu;
    // 0x5458d0: 0x46000d45  abs.s       $f21, $f1 (Delay Slot)
    ctx->f[21] = FPU_ABS_S(ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x5458CCu, 0x5458D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5458D4u;
label_5458d4:
    // 0x5458d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5458d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5458d8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x5458D8u;
    {
        const bool branch_taken_0x5458d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5458DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5458D8u;
        // 0x5458dc: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5458d8) {
            ctx->pc = 0x5459C4u;
            goto label_5459c4;
        }
    }
    ctx->pc = 0x5458E0u;
label_5458e0:
    // 0x5458e0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5458E0u;
    SET_GPR_U32(ctx, 31, 0x5458E8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5458E0u, 0x5458E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5458E8u;
label_5458e8:
    // 0x5458e8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5458e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5458ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5458ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5458f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5458f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5458f4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5458f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5458f8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5458f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5458fc: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x5458fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x545900: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x545900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x545904: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x545904u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x545908: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x545908u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x54590c: 0x461a0034  c.lt.s      $f0, $f26
    ctx->pc = 0x54590cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x545910: 0x0  nop
    ctx->pc = 0x545910u;
    // NOP
    // 0x545914: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x545914u;
    {
        const bool branch_taken_0x545914 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x545918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545914u;
        // 0x545918: 0xc60001b4  lwc1        $f0, 0x1B4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x545914) {
            ctx->pc = 0x545928u;
            goto label_545928;
        }
    }
    ctx->pc = 0x54591Cu;
    // 0x54591c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54591cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x545920: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x545920u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x545924: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x545924u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_545928:
    // 0x545928: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x545928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54592c: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x54592cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x545930: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x545930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545934: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x545934u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x545938: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x545938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54593c: 0x46000545  abs.s       $f21, $f0
    ctx->pc = 0x54593cu;
    ctx->f[21] = FPU_ABS_S(ctx->f[0]);
    // 0x545940: 0xc14e186  jal         func_538618
    ctx->pc = 0x545940u;
    SET_GPR_U32(ctx, 31, 0x545948u);
    ctx->pc = 0x545944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545940u;
    // 0x545944: 0x46011501  sub.s       $f20, $f2, $f1 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x545940u, 0x545948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545948u;
label_545948:
    // 0x545948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x545948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54594c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x54594Cu;
    {
        const bool branch_taken_0x54594c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x545950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54594Cu;
        // 0x545950: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54594c) {
            ctx->pc = 0x5459C4u;
            goto label_5459c4;
        }
    }
    ctx->pc = 0x545954u;
label_545954:
    // 0x545954: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x545954u;
    SET_GPR_U32(ctx, 31, 0x54595Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x545954u, 0x54595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54595Cu;
label_54595c:
    // 0x54595c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x54595cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x545960: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x545960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x545964: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x545964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x545968: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x545968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x54596c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x54596cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x545970: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x545970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x545974: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x545974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x545978: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x545978u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x54597c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x54597cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x545980: 0x461a0034  c.lt.s      $f0, $f26
    ctx->pc = 0x545980u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x545984: 0x0  nop
    ctx->pc = 0x545984u;
    // NOP
    // 0x545988: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x545988u;
    {
        const bool branch_taken_0x545988 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545988u;
        // 0x54598c: 0xc60001b4  lwc1        $f0, 0x1B4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x545988) {
            ctx->pc = 0x54599Cu;
            goto label_54599c;
        }
    }
    ctx->pc = 0x545990u;
    // 0x545990: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x545990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x545994: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x545994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x545998: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x545998u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54599c:
    // 0x54599c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54599cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5459a0: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x5459a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5459a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5459a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5459a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5459a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5459ac: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x5459acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5459b0: 0x46000545  abs.s       $f21, $f0
    ctx->pc = 0x5459b0u;
    ctx->f[21] = FPU_ABS_S(ctx->f[0]);
    // 0x5459b4: 0xc14e186  jal         func_538618
    ctx->pc = 0x5459B4u;
    SET_GPR_U32(ctx, 31, 0x5459BCu);
    ctx->pc = 0x5459B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5459B4u;
    // 0x5459b8: 0x46011501  sub.s       $f20, $f2, $f1 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x5459B4u, 0x5459BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5459BCu;
label_5459bc:
    // 0x5459bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5459bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5459c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5459c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5459c4:
    // 0x5459c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5459C4u;
    SET_GPR_U32(ctx, 31, 0x5459CCu);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5459C4u, 0x5459CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5459CCu;
label_5459cc:
    // 0x5459cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5459ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5459d0:
    // 0x5459d0: 0x4614c034  c.lt.s      $f24, $f20
    ctx->pc = 0x5459d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5459d4: 0x0  nop
    ctx->pc = 0x5459d4u;
    // NOP
    // 0x5459d8: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x5459D8u;
    {
        const bool branch_taken_0x5459d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5459d8) {
            ctx->pc = 0x545A68u;
            goto label_545a68;
        }
    }
    ctx->pc = 0x5459E0u;
    // 0x5459e0: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x5459e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5459e4: 0x0  nop
    ctx->pc = 0x5459e4u;
    // NOP
    // 0x5459e8: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x5459E8u;
    {
        const bool branch_taken_0x5459e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5459e8) {
            ctx->pc = 0x545A68u;
            goto label_545a68;
        }
    }
    ctx->pc = 0x5459F0u;
    // 0x5459f0: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x5459f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5459f4: 0x0  nop
    ctx->pc = 0x5459f4u;
    // NOP
    // 0x5459f8: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x5459F8u;
    {
        const bool branch_taken_0x5459f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5459f8) {
            ctx->pc = 0x545A68u;
            goto label_545a68;
        }
    }
    ctx->pc = 0x545A00u;
    // 0x545a00: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x545a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x545a04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x545a04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x545a08: 0x0  nop
    ctx->pc = 0x545a08u;
    // NOP
    // 0x545a0c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x545a0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x545a10: 0x0  nop
    ctx->pc = 0x545a10u;
    // NOP
    // 0x545a14: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x545A14u;
    {
        const bool branch_taken_0x545a14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x545a14) {
            ctx->pc = 0x545A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545A14u;
            // 0x545a18: 0x4614b841  sub.s       $f1, $f23, $f20 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x545A34u;
            goto label_545a34;
        }
    }
    ctx->pc = 0x545A1Cu;
    // 0x545a1c: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x545a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x545a20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x545a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x545a24: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x545a24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x545a28: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x545A28u;
    {
        const bool branch_taken_0x545a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x545a28) {
            ctx->pc = 0x545A68u;
            goto label_545a68;
        }
    }
    ctx->pc = 0x545A30u;
    // 0x545a30: 0x4614b841  sub.s       $f1, $f23, $f20
    ctx->pc = 0x545a30u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[20]);
label_545a34:
    // 0x545a34: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x545a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x545a38: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x545a38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x545a3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x545a3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x545a40: 0x0  nop
    ctx->pc = 0x545a40u;
    // NOP
    // 0x545a44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x545a44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x545a48: 0x0  nop
    ctx->pc = 0x545a48u;
    // NOP
    // 0x545a4c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x545A4Cu;
    {
        const bool branch_taken_0x545a4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x545A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545A4Cu;
        // 0x545a50: 0x233102a  slt         $v0, $s1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x545a4c) {
            ctx->pc = 0x545A5Cu;
            goto label_545a5c;
        }
    }
    ctx->pc = 0x545A54u;
    // 0x545a54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x545A54u;
    {
        const bool branch_taken_0x545a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x545a54) {
            ctx->pc = 0x545A68u;
            goto label_545a68;
        }
    }
    ctx->pc = 0x545A5Cu;
label_545a5c:
    // 0x545a5c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x545a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x545a60: 0x4600a5c6  mov.s       $f23, $f20
    ctx->pc = 0x545a60u;
    ctx->f[23] = FPU_MOV_S(ctx->f[20]);
    // 0x545a64: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x545a64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_545a68:
    // 0x545a68: 0x16a00010  bnez        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x545A68u;
    {
        const bool branch_taken_0x545a68 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x545A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545A68u;
        // 0x545a6c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545a68) {
            ctx->pc = 0x545AACu;
            goto label_545aac;
        }
    }
    ctx->pc = 0x545A70u;
    // 0x545a70: 0x4614c034  c.lt.s      $f24, $f20
    ctx->pc = 0x545a70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x545a74: 0x0  nop
    ctx->pc = 0x545a74u;
    // NOP
    // 0x545a78: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x545A78u;
    {
        const bool branch_taken_0x545a78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x545a78) {
            ctx->pc = 0x545AACu;
            goto label_545aac;
        }
    }
    ctx->pc = 0x545A80u;
    // 0x545a80: 0x4619a034  c.lt.s      $f20, $f25
    ctx->pc = 0x545a80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x545a84: 0x0  nop
    ctx->pc = 0x545a84u;
    // NOP
    // 0x545a88: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x545A88u;
    {
        const bool branch_taken_0x545a88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x545A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545A88u;
        // 0x545a8c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545a88) {
            ctx->pc = 0x545AACu;
            goto label_545aac;
        }
    }
    ctx->pc = 0x545A90u;
    // 0x545a90: 0x3442aaa9  ori         $v0, $v0, 0xAAA9
    ctx->pc = 0x545a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43689);
    // 0x545a94: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x545a94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x545a98: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x545A98u;
    {
        const bool branch_taken_0x545a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x545a98) {
            ctx->pc = 0x545A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545A98u;
            // 0x545a9c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545AD8u;
            goto label_545ad8;
        }
    }
    ctx->pc = 0x545AA0u;
    // 0x545aa0: 0xafb0001c  sw          $s0, 0x1C($sp)
    ctx->pc = 0x545aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 16));
    // 0x545aa4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x545AA4u;
    {
        const bool branch_taken_0x545aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x545AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545AA4u;
        // 0x545aa8: 0x4600a646  mov.s       $f25, $f20 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x545aa4) {
            ctx->pc = 0x545AD4u;
            goto label_545ad4;
        }
    }
    ctx->pc = 0x545AACu;
label_545aac:
    // 0x545aac: 0x56a3000a  bnel        $s5, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x545AACu;
    {
        const bool branch_taken_0x545aac = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        if (branch_taken_0x545aac) {
            ctx->pc = 0x545AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545AACu;
            // 0x545ab0: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545AD8u;
            goto label_545ad8;
        }
    }
    ctx->pc = 0x545AB4u;
    // 0x545ab4: 0x4614c034  c.lt.s      $f24, $f20
    ctx->pc = 0x545ab4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x545ab8: 0x0  nop
    ctx->pc = 0x545ab8u;
    // NOP
    // 0x545abc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x545ABCu;
    {
        const bool branch_taken_0x545abc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x545AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545ABCu;
        // 0x545ac0: 0x237102a  slt         $v0, $s1, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x545abc) {
            ctx->pc = 0x545AD4u;
            goto label_545ad4;
        }
    }
    ctx->pc = 0x545AC4u;
    // 0x545ac4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x545AC4u;
    {
        const bool branch_taken_0x545ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x545ac4) {
            ctx->pc = 0x545AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545AC4u;
            // 0x545ac8: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545AD4u;
            goto label_545ad4;
        }
    }
    ctx->pc = 0x545ACCu;
    // 0x545acc: 0xafb0001c  sw          $s0, 0x1C($sp)
    ctx->pc = 0x545accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 16));
    // 0x545ad0: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x545ad0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_545ad4:
    // 0x545ad4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x545ad4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_545ad8:
    // 0x545ad8: 0x2ec2000b  sltiu       $v0, $s6, 0xB
    ctx->pc = 0x545ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x545adc: 0x1440ff42  bnez        $v0, . + 4 + (-0xBE << 2)
    ctx->pc = 0x545ADCu;
    {
        const bool branch_taken_0x545adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x545AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545ADCu;
        // 0x545ae0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545adc) {
            ctx->pc = 0x5457E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5457e8;
        }
    }
    ctx->pc = 0x545AE4u;
    // 0x545ae4: 0x8fb00018  lw          $s0, 0x18($sp)
    ctx->pc = 0x545ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x545ae8: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x545AE8u;
    {
        const bool branch_taken_0x545ae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x545ae8) {
            ctx->pc = 0x545AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545AE8u;
            // 0x545aec: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545B08u;
            goto label_545b08;
        }
    }
    ctx->pc = 0x545AF0u;
    // 0x545af0: 0x8fb00020  lw          $s0, 0x20($sp)
    ctx->pc = 0x545af0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x545af4: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x545af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x545af8: 0x42800b  movn        $s0, $v0, $v0
    ctx->pc = 0x545af8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x545afc: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x545AFCu;
    {
        const bool branch_taken_0x545afc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x545afc) {
            ctx->pc = 0x545B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545AFCu;
            // 0x545b00: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545B60u;
            goto label_545b60;
        }
    }
    ctx->pc = 0x545B04u;
    // 0x545b04: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x545b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_545b08:
    // 0x545b08: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x545b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x545b0c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x545b0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x545b10: 0x50640001  beql        $v1, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x545B10u;
    {
        const bool branch_taken_0x545b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x545b10) {
            ctx->pc = 0x545B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545B10u;
            // 0x545b14: 0xae000150  sw          $zero, 0x150($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545B18u;
            goto label_545b18;
        }
    }
    ctx->pc = 0x545B18u;
label_545b18:
    // 0x545b18: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x545B18u;
    SET_GPR_U32(ctx, 31, 0x545B20u);
    ctx->pc = 0x545B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545B18u;
    // 0x545b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x545B18u, 0x545B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545B20u;
label_545b20:
    // 0x545b20: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x545b20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x545b24: 0xc1514a4  jal         func_545290
    ctx->pc = 0x545B24u;
    SET_GPR_U32(ctx, 31, 0x545B2Cu);
    ctx->pc = 0x545B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545B24u;
    // 0x545b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x545B24u, 0x545B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545B2Cu;
label_545b2c:
    // 0x545b2c: 0x13c0000b  beqz        $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x545B2Cu;
    {
        const bool branch_taken_0x545b2c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x545B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545B2Cu;
        // 0x545b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545b2c) {
            ctx->pc = 0x545B5Cu;
            goto label_545b5c;
        }
    }
    ctx->pc = 0x545B34u;
    // 0x545b34: 0xc1521f2  jal         func_5487C8
    ctx->pc = 0x545B34u;
    SET_GPR_U32(ctx, 31, 0x545B3Cu);
    ctx->pc = 0x545B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545B34u;
    // 0x545b38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5487C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5487C8u, 0x545B34u, 0x545B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545B3Cu;
label_545b3c:
    // 0x545b3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x545B3Cu;
    {
        const bool branch_taken_0x545b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545B3Cu;
        // 0x545b40: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545b3c) {
            ctx->pc = 0x545B54u;
            goto label_545b54;
        }
    }
    ctx->pc = 0x545B44u;
    // 0x545b44: 0xc15d2e0  jal         func_574B80
    ctx->pc = 0x545B44u;
    SET_GPR_U32(ctx, 31, 0x545B4Cu);
    ctx->pc = 0x545B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545B44u;
    // 0x545b48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574B80u, 0x545B44u, 0x545B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545B4Cu;
label_545b4c:
    // 0x545b4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x545B4Cu;
    {
        const bool branch_taken_0x545b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x545B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545B4Cu;
        // 0x545b50: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545b4c) {
            ctx->pc = 0x545B60u;
            goto label_545b60;
        }
    }
    ctx->pc = 0x545B54u;
label_545b54:
    // 0x545b54: 0xc15d2e0  jal         func_574B80
    ctx->pc = 0x545B54u;
    SET_GPR_U32(ctx, 31, 0x545B5Cu);
    ctx->pc = 0x545B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545B54u;
    // 0x545b58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574B80u, 0x545B54u, 0x545B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545B5Cu;
label_545b5c:
    // 0x545b5c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x545b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_545b60:
    // 0x545b60: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x545b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x545b64: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x545b64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x545b68: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x545b68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x545b6c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x545b6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x545b70: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x545b70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x545b74: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x545b74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x545b78: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x545b78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x545b7c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x545b7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x545b80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x545b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x545b84: 0xc7ba0100  lwc1        $f26, 0x100($sp)
    ctx->pc = 0x545b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x545b88: 0xc7b900f8  lwc1        $f25, 0xF8($sp)
    ctx->pc = 0x545b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x545b8c: 0xc7b800f0  lwc1        $f24, 0xF0($sp)
    ctx->pc = 0x545b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x545b90: 0xc7b700e8  lwc1        $f23, 0xE8($sp)
    ctx->pc = 0x545b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x545b94: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x545b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x545b98: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x545b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x545b9c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x545b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x545ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x545BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x545BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545BA0u;
        // 0x545ba4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x545BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x545BA8u;
}
