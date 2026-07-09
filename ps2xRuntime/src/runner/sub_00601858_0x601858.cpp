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

// Function: sub_00601858
// Address: 0x601858 - 0x6024c0
void sub_00601858_0x601858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00601858_0x601858");
#endif

    switch (ctx->pc) {
        case 0x6018b4u: goto label_6018b4;
        case 0x6018d4u: goto label_6018d4;
        case 0x6018e4u: goto label_6018e4;
        case 0x601904u: goto label_601904;
        case 0x601958u: goto label_601958;
        case 0x60196cu: goto label_60196c;
        case 0x60197cu: goto label_60197c;
        case 0x601984u: goto label_601984;
        case 0x601994u: goto label_601994;
        case 0x601a44u: goto label_601a44;
        case 0x601a54u: goto label_601a54;
        case 0x601ab4u: goto label_601ab4;
        case 0x601ac4u: goto label_601ac4;
        case 0x601cbcu: goto label_601cbc;
        case 0x601cccu: goto label_601ccc;
        case 0x601cf4u: goto label_601cf4;
        case 0x601d04u: goto label_601d04;
        case 0x601da8u: goto label_601da8;
        case 0x601db8u: goto label_601db8;
        case 0x601de0u: goto label_601de0;
        case 0x601df0u: goto label_601df0;
        case 0x601e20u: goto label_601e20;
        case 0x601e6cu: goto label_601e6c;
        case 0x601f50u: goto label_601f50;
        case 0x601f70u: goto label_601f70;
        case 0x601ff0u: goto label_601ff0;
        case 0x602040u: goto label_602040;
        case 0x60204cu: goto label_60204c;
        case 0x602068u: goto label_602068;
        case 0x602078u: goto label_602078;
        case 0x602098u: goto label_602098;
        case 0x6020b4u: goto label_6020b4;
        case 0x6020fcu: goto label_6020fc;
        case 0x602130u: goto label_602130;
        case 0x6021ccu: goto label_6021cc;
        case 0x6021e4u: goto label_6021e4;
        case 0x6021f4u: goto label_6021f4;
        case 0x60220cu: goto label_60220c;
        case 0x602244u: goto label_602244;
        case 0x602250u: goto label_602250;
        case 0x60225cu: goto label_60225c;
        case 0x602290u: goto label_602290;
        case 0x6022b0u: goto label_6022b0;
        case 0x6022fcu: goto label_6022fc;
        case 0x602308u: goto label_602308;
        case 0x60231cu: goto label_60231c;
        case 0x602340u: goto label_602340;
        case 0x6023ccu: goto label_6023cc;
        case 0x6023f8u: goto label_6023f8;
        case 0x602404u: goto label_602404;
        case 0x602418u: goto label_602418;
        default: break;
    }

    ctx->pc = 0x601858u;

    // 0x601858: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x601858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x60185c: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x60185cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x601860: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x601860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x601864: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x601864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x601868: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x601868u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60186c: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x60186cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x601870: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x601870u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x601874: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x601874u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x601878: 0x311600ff  andi        $s6, $t0, 0xFF
    ctx->pc = 0x601878u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x60187c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x60187cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x601880: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x601880u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x601884: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x601884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x601888: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x601888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x60188c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x60188cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x601890: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x601890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x601894: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x601894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x601898: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x601898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x60189c: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x60189cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x6018a0: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x6018a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x6018a4: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x6018a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x6018a8: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x6018a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x6018ac: 0xc147480  jal         func_51D200
    ctx->pc = 0x6018ACu;
    SET_GPR_U32(ctx, 31, 0x6018B4u);
    ctx->pc = 0x6018B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6018ACu;
    // 0x6018b0: 0xafa90060  sw          $t1, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x6018ACu, 0x6018B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6018B4u;
label_6018b4:
    // 0x6018b4: 0x8ea3005c  lw          $v1, 0x5C($s5)
    ctx->pc = 0x6018b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x6018b8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x6018b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6018bc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x6018bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6018c0: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x6018c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x6018c4: 0x144001ba  bnez        $v0, . + 4 + (0x1BA << 2)
    ctx->pc = 0x6018C4u;
    {
        const bool branch_taken_0x6018c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6018c4) {
            ctx->pc = 0x601FB0u;
            goto label_601fb0;
        }
    }
    ctx->pc = 0x6018CCu;
    // 0x6018cc: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x6018CCu;
    SET_GPR_U32(ctx, 31, 0x6018D4u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x6018CCu, 0x6018D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6018D4u;
label_6018d4:
    // 0x6018d4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6018D4u;
    {
        const bool branch_taken_0x6018d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6018d4) {
            ctx->pc = 0x6018D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6018D4u;
            // 0x6018d8: 0x8ea2005c  lw          $v0, 0x5C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6018F0u;
            goto label_6018f0;
        }
    }
    ctx->pc = 0x6018DCu;
    // 0x6018dc: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x6018DCu;
    SET_GPR_U32(ctx, 31, 0x6018E4u);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x6018DCu, 0x6018E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6018E4u;
label_6018e4:
    // 0x6018e4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6018E4u;
    {
        const bool branch_taken_0x6018e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6018e4) {
            ctx->pc = 0x6018E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6018E4u;
            // 0x6018e8: 0x8ea4005c  lw          $a0, 0x5C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601914u;
            goto label_601914;
        }
    }
    ctx->pc = 0x6018ECu;
    // 0x6018ec: 0x8ea2005c  lw          $v0, 0x5C($s5)
    ctx->pc = 0x6018ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
label_6018f0:
    // 0x6018f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6018f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6018f4: 0x24060054  addiu       $a2, $zero, 0x54
    ctx->pc = 0x6018f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x6018f8: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x6018f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6018fc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6018FCu;
    SET_GPR_U32(ctx, 31, 0x601904u);
    ctx->pc = 0x601900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6018FCu;
    // 0x601900: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6018FCu, 0x601904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601904u;
label_601904:
    // 0x601904: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x601904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x601908: 0x144301a9  bne         $v0, $v1, . + 4 + (0x1A9 << 2)
    ctx->pc = 0x601908u;
    {
        const bool branch_taken_0x601908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x601908) {
            ctx->pc = 0x601FB0u;
            goto label_601fb0;
        }
    }
    ctx->pc = 0x601910u;
    // 0x601910: 0x8ea4005c  lw          $a0, 0x5C($s5)
    ctx->pc = 0x601910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
label_601914:
    // 0x601914: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x601914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x601918: 0x8e72005c  lw          $s2, 0x5C($s3)
    ctx->pc = 0x601918u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x60191c: 0x24630300  addiu       $v1, $v1, 0x300
    ctx->pc = 0x60191cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 768));
    // 0x601920: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x601920u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x601924: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x601924u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x601928: 0x249701b0  addiu       $s7, $a0, 0x1B0
    ctx->pc = 0x601928u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x60192c: 0x265401b0  addiu       $s4, $s2, 0x1B0
    ctx->pc = 0x60192cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x601930: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x601930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x601934: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x601934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x601938: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x601938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x60193c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x60193cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x601940: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x601940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x601944: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x601944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x601948: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x601948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60194c: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x60194cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x601950: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x601950u;
    SET_GPR_U32(ctx, 31, 0x601958u);
    ctx->pc = 0x601954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601950u;
    // 0x601954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x601950u, 0x601958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601958u;
label_601958:
    // 0x601958: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x601958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60195c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x60195cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x601960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x601964: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x601964u;
    SET_GPR_U32(ctx, 31, 0x60196Cu);
    ctx->pc = 0x601968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601964u;
    // 0x601968: 0x46000545  abs.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_ABS_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x601964u, 0x60196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60196Cu;
label_60196c:
    // 0x60196c: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x60196cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x601970: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x601970u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x601974: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x601974u;
    SET_GPR_U32(ctx, 31, 0x60197Cu);
    ctx->pc = 0x601978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601974u;
    // 0x601978: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x601974u, 0x60197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60197Cu;
label_60197c:
    // 0x60197c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x60197Cu;
    SET_GPR_U32(ctx, 31, 0x601984u);
    ctx->pc = 0x601980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60197Cu;
    // 0x601980: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x60197Cu, 0x601984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601984u;
label_601984:
    // 0x601984: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x601984u;
    {
        const bool branch_taken_0x601984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x601984) {
            ctx->pc = 0x60199Cu;
            goto label_60199c;
        }
    }
    ctx->pc = 0x60198Cu;
    // 0x60198c: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x60198Cu;
    SET_GPR_U32(ctx, 31, 0x601994u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x60198Cu, 0x601994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601994u;
label_601994:
    // 0x601994: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x601994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x601998: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x601998u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_60199c:
    // 0x60199c: 0x16c0013a  bnez        $s6, . + 4 + (0x13A << 2)
    ctx->pc = 0x60199Cu;
    {
        const bool branch_taken_0x60199c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x6019A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60199Cu;
        // 0x6019a0: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60199c) {
            ctx->pc = 0x601E88u;
            goto label_601e88;
        }
    }
    ctx->pc = 0x6019A4u;
    // 0x6019a4: 0x8f829b88  lw          $v0, -0x6478($gp)
    ctx->pc = 0x6019a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x6019a8: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x6019a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x6019ac: 0x2c430041  sltiu       $v1, $v0, 0x41
    ctx->pc = 0x6019acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x6019b0: 0x106000e7  beqz        $v1, . + 4 + (0xE7 << 2)
    ctx->pc = 0x6019B0u;
    {
        const bool branch_taken_0x6019b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6019b0) {
            ctx->pc = 0x601D50u;
            goto label_601d50;
        }
    }
    ctx->pc = 0x6019B8u;
    // 0x6019b8: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x6019B8u;
    {
        const bool branch_taken_0x6019b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6019BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6019B8u;
        // 0x6019bc: 0x8e66005c  lw          $a2, 0x5C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6019b8) {
            ctx->pc = 0x6019F8u;
            goto label_6019f8;
        }
    }
    ctx->pc = 0x6019C0u;
    // 0x6019c0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6019c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6019c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6019C4u;
    {
        const bool branch_taken_0x6019c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6019C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6019C4u;
        // 0x6019c8: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6019c4) {
            ctx->pc = 0x6019F8u;
            goto label_6019f8;
        }
    }
    ctx->pc = 0x6019CCu;
    // 0x6019cc: 0xc6e00004  lwc1        $f0, 0x4($s7)
    ctx->pc = 0x6019ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6019d0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6019d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6019d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6019d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6019d8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6019d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6019dc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6019dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6019e0: 0x0  nop
    ctx->pc = 0x6019e0u;
    // NOP
    // 0x6019e4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6019E4u;
    {
        const bool branch_taken_0x6019e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6019E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6019E4u;
        // 0x6019e8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6019e4) {
            ctx->pc = 0x6019F8u;
            goto label_6019f8;
        }
    }
    ctx->pc = 0x6019ECu;
    // 0x6019ec: 0x90c30b30  lbu         $v1, 0xB30($a2)
    ctx->pc = 0x6019ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x6019f0: 0x1062016f  beq         $v1, $v0, . + 4 + (0x16F << 2)
    ctx->pc = 0x6019F0u;
    {
        const bool branch_taken_0x6019f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6019f0) {
            ctx->pc = 0x601FB0u;
            goto label_601fb0;
        }
    }
    ctx->pc = 0x6019F8u;
label_6019f8:
    // 0x6019f8: 0x90c20b30  lbu         $v0, 0xB30($a2)
    ctx->pc = 0x6019f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x6019fc: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x6019fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x601a00: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x601a00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x601a04: 0x106000ce  beqz        $v1, . + 4 + (0xCE << 2)
    ctx->pc = 0x601A04u;
    {
        const bool branch_taken_0x601a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x601A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601A04u;
        // 0x601a08: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601a04) {
            ctx->pc = 0x601D40u;
            goto label_601d40;
        }
    }
    ctx->pc = 0x601A0Cu;
    // 0x601a0c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x601a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x601a10: 0x244200b0  addiu       $v0, $v0, 0xB0
    ctx->pc = 0x601a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x601a14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x601a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x601a18: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x601a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x601a1c: 0x800008  jr          $a0
    ctx->pc = 0x601A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x601A24u: goto label_601a24;
            case 0x601B1Cu: goto label_601b1c;
            case 0x601B74u: goto label_601b74;
            case 0x601C48u: goto label_601c48;
            case 0x601C88u: goto label_601c88;
            case 0x601D40u: goto label_601d40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x601A1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x601A24u;
label_601a24:
    // 0x601a24: 0x90c30b30  lbu         $v1, 0xB30($a2)
    ctx->pc = 0x601a24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x601a28: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x601a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x601a2c: 0x54620019  bnel        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x601A2Cu;
    {
        const bool branch_taken_0x601a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x601a2c) {
            ctx->pc = 0x601A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601A2Cu;
            // 0x601a30: 0x8e62005c  lw          $v0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601A94u;
            goto label_601a94;
        }
    }
    ctx->pc = 0x601A34u;
    // 0x601a34: 0x52200017  beql        $s1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x601A34u;
    {
        const bool branch_taken_0x601a34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x601a34) {
            ctx->pc = 0x601A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601A34u;
            // 0x601a38: 0x8e62005c  lw          $v0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601A94u;
            goto label_601a94;
        }
    }
    ctx->pc = 0x601A3Cu;
    // 0x601a3c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x601A3Cu;
    SET_GPR_U32(ctx, 31, 0x601A44u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x601A3Cu, 0x601A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601A44u;
label_601a44:
    // 0x601a44: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x601A44u;
    {
        const bool branch_taken_0x601a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x601a44) {
            ctx->pc = 0x601A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601A44u;
            // 0x601a48: 0x8e62005c  lw          $v0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601A94u;
            goto label_601a94;
        }
    }
    ctx->pc = 0x601A4Cu;
    // 0x601a4c: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x601A4Cu;
    SET_GPR_U32(ctx, 31, 0x601A54u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x601A4Cu, 0x601A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601A54u;
label_601a54:
    // 0x601a54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x601a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x601a58: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x601A58u;
    {
        const bool branch_taken_0x601a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601A58u;
        // 0x601a5c: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x601a58) {
            ctx->pc = 0x601A90u;
            goto label_601a90;
        }
    }
    ctx->pc = 0x601A60u;
    // 0x601a60: 0xc6e00004  lwc1        $f0, 0x4($s7)
    ctx->pc = 0x601a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601a64: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x601a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x601a68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x601a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x601a6c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x601a6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x601a70: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x601a70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601a74: 0x0  nop
    ctx->pc = 0x601a74u;
    // NOP
    // 0x601a78: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x601A78u;
    {
        const bool branch_taken_0x601a78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601A78u;
        // 0x601a7c: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x601a78) {
            ctx->pc = 0x601B1Cu;
            goto label_601b1c;
        }
    }
    ctx->pc = 0x601A80u;
    // 0x601a80: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x601a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601a84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x601a84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601a88: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x601A88u;
    {
        const bool branch_taken_0x601a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x601a88) {
            ctx->pc = 0x601B00u;
            goto label_601b00;
        }
    }
    ctx->pc = 0x601A90u;
label_601a90:
    // 0x601a90: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x601a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_601a94:
    // 0x601a94: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x601a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x601a98: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x601a98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x601a9c: 0x54640020  bnel        $v1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x601A9Cu;
    {
        const bool branch_taken_0x601a9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x601a9c) {
            ctx->pc = 0x601AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601A9Cu;
            // 0x601aa0: 0x8e63005c  lw          $v1, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601B20u;
            goto label_601b20;
        }
    }
    ctx->pc = 0x601AA4u;
    // 0x601aa4: 0x5220001e  beql        $s1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x601AA4u;
    {
        const bool branch_taken_0x601aa4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x601aa4) {
            ctx->pc = 0x601AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601AA4u;
            // 0x601aa8: 0x8e63005c  lw          $v1, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601B20u;
            goto label_601b20;
        }
    }
    ctx->pc = 0x601AACu;
    // 0x601aac: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x601AACu;
    SET_GPR_U32(ctx, 31, 0x601AB4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x601AACu, 0x601AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601AB4u;
label_601ab4:
    // 0x601ab4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x601AB4u;
    {
        const bool branch_taken_0x601ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x601ab4) {
            ctx->pc = 0x601AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601AB4u;
            // 0x601ab8: 0xc6e00004  lwc1        $f0, 0x4($s7) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x601AD8u;
            goto label_601ad8;
        }
    }
    ctx->pc = 0x601ABCu;
    // 0x601abc: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x601ABCu;
    SET_GPR_U32(ctx, 31, 0x601AC4u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x601ABCu, 0x601AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601AC4u;
label_601ac4:
    // 0x601ac4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x601ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x601ac8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x601ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x601acc: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x601ACCu;
    {
        const bool branch_taken_0x601acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x601acc) {
            ctx->pc = 0x601AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601ACCu;
            // 0x601ad0: 0x8e63005c  lw          $v1, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601B20u;
            goto label_601b20;
        }
    }
    ctx->pc = 0x601AD4u;
    // 0x601ad4: 0xc6e00004  lwc1        $f0, 0x4($s7)
    ctx->pc = 0x601ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_601ad8:
    // 0x601ad8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x601ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601adc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x601adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x601ae0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x601ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x601ae4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x601ae4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x601ae8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x601ae8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601aec: 0x0  nop
    ctx->pc = 0x601aecu;
    // NOP
    // 0x601af0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x601AF0u;
    {
        const bool branch_taken_0x601af0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601AF0u;
        // 0x601af4: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x601af0) {
            ctx->pc = 0x601B1Cu;
            goto label_601b1c;
        }
    }
    ctx->pc = 0x601AF8u;
    // 0x601af8: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x601af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601afc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x601afcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_601b00:
    // 0x601b00: 0x0  nop
    ctx->pc = 0x601b00u;
    // NOP
    // 0x601b04: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x601B04u;
    {
        const bool branch_taken_0x601b04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601b04) {
            ctx->pc = 0x601B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601B04u;
            // 0x601b08: 0x8e63005c  lw          $v1, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601B20u;
            goto label_601b20;
        }
    }
    ctx->pc = 0x601B0Cu;
    // 0x601b0c: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x601b0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601b10: 0x0  nop
    ctx->pc = 0x601b10u;
    // NOP
    // 0x601b14: 0x45010126  bc1t        . + 4 + (0x126 << 2)
    ctx->pc = 0x601B14u;
    {
        const bool branch_taken_0x601b14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x601b14) {
            ctx->pc = 0x601FB0u;
            goto label_601fb0;
        }
    }
    ctx->pc = 0x601B1Cu;
label_601b1c:
    // 0x601b1c: 0x8e63005c  lw          $v1, 0x5C($s3)
    ctx->pc = 0x601b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_601b20:
    // 0x601b20: 0x8ea4005c  lw          $a0, 0x5C($s5)
    ctx->pc = 0x601b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x601b24: 0x8c650260  lw          $a1, 0x260($v1)
    ctx->pc = 0x601b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
    // 0x601b28: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x601b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x601b2c: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x601b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x601b30: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x601b30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x601b34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601b34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601b38: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x601B38u;
    {
        const bool branch_taken_0x601b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x601B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601B38u;
        // 0x601b3c: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601b38) {
            ctx->pc = 0x601B6Cu;
            goto label_601b6c;
        }
    }
    ctx->pc = 0x601B40u;
    // 0x601b40: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x601b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x601b44: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x601b44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x601b48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601b48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601b4c: 0x0  nop
    ctx->pc = 0x601b4cu;
    // NOP
    // 0x601b50: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x601b50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601b54: 0x0  nop
    ctx->pc = 0x601b54u;
    // NOP
    // 0x601b58: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x601B58u;
    {
        const bool branch_taken_0x601b58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601b58) {
            ctx->pc = 0x601B74u;
            goto label_601b74;
        }
    }
    ctx->pc = 0x601B60u;
    // 0x601b60: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x601b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x601b64: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x601b64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x601b68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601b68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_601b6c:
    // 0x601b6c: 0x0  nop
    ctx->pc = 0x601b6cu;
    // NOP
    // 0x601b70: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x601b70u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_601b74:
    // 0x601b74: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x601b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x601b78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601b78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601b7c: 0x0  nop
    ctx->pc = 0x601b7cu;
    // NOP
    // 0x601b80: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x601b80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601b84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x601b84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601b88: 0x4503023e  bc1tl       . + 4 + (0x23E << 2)
    ctx->pc = 0x601B88u;
    {
        const bool branch_taken_0x601b88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x601b88) {
            ctx->pc = 0x601B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601B88u;
            // 0x601b8c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602484u;
            goto label_602484;
        }
    }
    ctx->pc = 0x601B90u;
    // 0x601b90: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x601b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601b94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x601b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x601b98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x601b98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x601b9c: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x601b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x601ba0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x601ba0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x601ba4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x601ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601ba8: 0x0  nop
    ctx->pc = 0x601ba8u;
    // NOP
    // 0x601bac: 0x450000dd  bc1f        . + 4 + (0xDD << 2)
    ctx->pc = 0x601BACu;
    {
        const bool branch_taken_0x601bac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601BACu;
        // 0x601bb0: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601bac) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601BB4u;
    // 0x601bb4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x601bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x601bb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601bb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601bbc: 0x0  nop
    ctx->pc = 0x601bbcu;
    // NOP
    // 0x601bc0: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x601bc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601bc4: 0x0  nop
    ctx->pc = 0x601bc4u;
    // NOP
    // 0x601bc8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x601BC8u;
    {
        const bool branch_taken_0x601bc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601BC8u;
        // 0x601bcc: 0x4616b042  mul.s       $f1, $f22, $f22 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601bc8) {
            ctx->pc = 0x601BE8u;
            goto label_601be8;
        }
    }
    ctx->pc = 0x601BD0u;
    // 0x601bd0: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x601bd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x601bd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601bd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601bd8: 0x0  nop
    ctx->pc = 0x601bd8u;
    // NOP
    // 0x601bdc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x601bdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601be0: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x601BE0u;
    {
        const bool branch_taken_0x601be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x601BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601BE0u;
        // 0x601be4: 0x4601a501  sub.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601be0) {
            ctx->pc = 0x601EF0u;
            goto label_601ef0;
        }
    }
    ctx->pc = 0x601BE8u;
label_601be8:
    // 0x601be8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x601be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x601bec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601becu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601bf0: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x601bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x601bf4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x601bf4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x601bf8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x601bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x601bfc: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x601bfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x601c00: 0x104000c7  beqz        $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x601C00u;
    {
        const bool branch_taken_0x601c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601C00u;
        // 0x601c04: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601c00) {
            ctx->pc = 0x601F20u;
            goto label_601f20;
        }
    }
    ctx->pc = 0x601C08u;
    // 0x601c08: 0xc6610068  lwc1        $f1, 0x68($s3)
    ctx->pc = 0x601c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601c0c: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x601c0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x601c10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601c10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601c14: 0x0  nop
    ctx->pc = 0x601c14u;
    // NOP
    // 0x601c18: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x601c18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601c1c: 0x0  nop
    ctx->pc = 0x601c1cu;
    // NOP
    // 0x601c20: 0x450000bf  bc1f        . + 4 + (0xBF << 2)
    ctx->pc = 0x601C20u;
    {
        const bool branch_taken_0x601c20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601C20u;
        // 0x601c24: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601c20) {
            ctx->pc = 0x601F20u;
            goto label_601f20;
        }
    }
    ctx->pc = 0x601C28u;
    // 0x601c28: 0x90c30b30  lbu         $v1, 0xB30($a2)
    ctx->pc = 0x601c28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x601c2c: 0x106200bd  beq         $v1, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x601C2Cu;
    {
        const bool branch_taken_0x601c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x601C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601C2Cu;
        // 0x601c30: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601c2c) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601C34u;
    // 0x601c34: 0x3c013f83  lui         $at, 0x3F83
    ctx->pc = 0x601c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16259 << 16));
    // 0x601c38: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x601c38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x601c3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601c3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601c40: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x601C40u;
    {
        const bool branch_taken_0x601c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x601C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601C40u;
        // 0x601c44: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601c40) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601C48u;
label_601c48:
    // 0x601c48: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x601c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x601c4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601c4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601c50: 0x0  nop
    ctx->pc = 0x601c50u;
    // NOP
    // 0x601c54: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x601c54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601c58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x601c58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601c5c: 0x45030209  bc1tl       . + 4 + (0x209 << 2)
    ctx->pc = 0x601C5Cu;
    {
        const bool branch_taken_0x601c5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x601c5c) {
            ctx->pc = 0x601C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601C5Cu;
            // 0x601c60: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602484u;
            goto label_602484;
        }
    }
    ctx->pc = 0x601C64u;
    // 0x601c64: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x601c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x601c68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601c68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601c6c: 0x0  nop
    ctx->pc = 0x601c6cu;
    // NOP
    // 0x601c70: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x601c70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601c74: 0x0  nop
    ctx->pc = 0x601c74u;
    // NOP
    // 0x601c78: 0x450000aa  bc1f        . + 4 + (0xAA << 2)
    ctx->pc = 0x601C78u;
    {
        const bool branch_taken_0x601c78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601C78u;
        // 0x601c7c: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601c78) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601C80u;
    // 0x601c80: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x601C80u;
    {
        const bool branch_taken_0x601c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x601c80) {
            ctx->pc = 0x601D40u;
            goto label_601d40;
        }
    }
    ctx->pc = 0x601C88u;
label_601c88:
    // 0x601c88: 0x122000a5  beqz        $s1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x601C88u;
    {
        const bool branch_taken_0x601c88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x601C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601C88u;
        // 0x601c8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601c88) {
            ctx->pc = 0x601F20u;
            goto label_601f20;
        }
    }
    ctx->pc = 0x601C90u;
    // 0x601c90: 0x90c30b30  lbu         $v1, 0xB30($a2)
    ctx->pc = 0x601c90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x601c94: 0x146200a3  bne         $v1, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x601C94u;
    {
        const bool branch_taken_0x601c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x601C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601C94u;
        // 0x601c98: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601c94) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601C9Cu;
    // 0x601c9c: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x601c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601ca0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x601ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601ca4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x601ca4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601ca8: 0x0  nop
    ctx->pc = 0x601ca8u;
    // NOP
    // 0x601cac: 0x4502009e  bc1fl       . + 4 + (0x9E << 2)
    ctx->pc = 0x601CACu;
    {
        const bool branch_taken_0x601cac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601cac) {
            ctx->pc = 0x601CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601CACu;
            // 0x601cb0: 0x8c430054  lw          $v1, 0x54($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601F28u;
            goto label_601f28;
        }
    }
    ctx->pc = 0x601CB4u;
    // 0x601cb4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x601CB4u;
    SET_GPR_U32(ctx, 31, 0x601CBCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x601CB4u, 0x601CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601CBCu;
label_601cbc:
    // 0x601cbc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x601CBCu;
    {
        const bool branch_taken_0x601cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x601cbc) {
            ctx->pc = 0x601CECu;
            goto label_601cec;
        }
    }
    ctx->pc = 0x601CC4u;
    // 0x601cc4: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x601CC4u;
    SET_GPR_U32(ctx, 31, 0x601CCCu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x601CC4u, 0x601CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601CCCu;
label_601ccc:
    // 0x601ccc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x601cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x601cd0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x601CD0u;
    {
        const bool branch_taken_0x601cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601CD0u;
        // 0x601cd4: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x601cd0) {
            ctx->pc = 0x601CECu;
            goto label_601cec;
        }
    }
    ctx->pc = 0x601CD8u;
    // 0x601cd8: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x601cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601cdc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x601cdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601ce0: 0x0  nop
    ctx->pc = 0x601ce0u;
    // NOP
    // 0x601ce4: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x601CE4u;
    {
        const bool branch_taken_0x601ce4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x601ce4) {
            ctx->pc = 0x601D2Cu;
            goto label_601d2c;
        }
    }
    ctx->pc = 0x601CECu;
label_601cec:
    // 0x601cec: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x601CECu;
    SET_GPR_U32(ctx, 31, 0x601CF4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x601CECu, 0x601CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601CF4u;
label_601cf4:
    // 0x601cf4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x601CF4u;
    {
        const bool branch_taken_0x601cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x601cf4) {
            ctx->pc = 0x601CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601CF4u;
            // 0x601cf8: 0xc6810000  lwc1        $f1, 0x0($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x601D18u;
            goto label_601d18;
        }
    }
    ctx->pc = 0x601CFCu;
    // 0x601cfc: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x601CFCu;
    SET_GPR_U32(ctx, 31, 0x601D04u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x601CFCu, 0x601D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601D04u;
label_601d04:
    // 0x601d04: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x601d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x601d08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x601d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x601d0c: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x601D0Cu;
    {
        const bool branch_taken_0x601d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601D0Cu;
        // 0x601d10: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601d0c) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601D14u;
    // 0x601d14: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x601d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_601d18:
    // 0x601d18: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x601d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601d1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x601d1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601d20: 0x0  nop
    ctx->pc = 0x601d20u;
    // NOP
    // 0x601d24: 0x4500007f  bc1f        . + 4 + (0x7F << 2)
    ctx->pc = 0x601D24u;
    {
        const bool branch_taken_0x601d24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601D24u;
        // 0x601d28: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601d24) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601D2Cu;
label_601d2c:
    // 0x601d2c: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x601d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x601d30: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x601d30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x601d34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601d34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601d38: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x601D38u;
    {
        const bool branch_taken_0x601d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x601D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601D38u;
        // 0x601d3c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601d38) {
            ctx->pc = 0x601F20u;
            goto label_601f20;
        }
    }
    ctx->pc = 0x601D40u;
label_601d40:
    // 0x601d40: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x601d40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x601d44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601d44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601d48: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x601D48u;
    {
        const bool branch_taken_0x601d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x601D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601D48u;
        // 0x601d4c: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601d48) {
            ctx->pc = 0x601F20u;
            goto label_601f20;
        }
    }
    ctx->pc = 0x601D50u;
label_601d50:
    // 0x601d50: 0x12200073  beqz        $s1, . + 4 + (0x73 << 2)
    ctx->pc = 0x601D50u;
    {
        const bool branch_taken_0x601d50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x601D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601D50u;
        // 0x601d54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601d50) {
            ctx->pc = 0x601F20u;
            goto label_601f20;
        }
    }
    ctx->pc = 0x601D58u;
    // 0x601d58: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x601d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x601d5c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x601d5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x601d60: 0x14640070  bne         $v1, $a0, . + 4 + (0x70 << 2)
    ctx->pc = 0x601D60u;
    {
        const bool branch_taken_0x601d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x601D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601D60u;
        // 0x601d64: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601d60) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601D68u;
    // 0x601d68: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x601d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x601d6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x601d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x601d70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601d70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601d74: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x601d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601d78: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x601d78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x601d7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x601d7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601d80: 0x0  nop
    ctx->pc = 0x601d80u;
    // NOP
    // 0x601d84: 0x45020068  bc1fl       . + 4 + (0x68 << 2)
    ctx->pc = 0x601D84u;
    {
        const bool branch_taken_0x601d84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601d84) {
            ctx->pc = 0x601D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601D84u;
            // 0x601d88: 0x8c430054  lw          $v1, 0x54($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601F28u;
            goto label_601f28;
        }
    }
    ctx->pc = 0x601D8Cu;
    // 0x601d8c: 0xc6e00004  lwc1        $f0, 0x4($s7)
    ctx->pc = 0x601d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601d90: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x601d90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601d94: 0x0  nop
    ctx->pc = 0x601d94u;
    // NOP
    // 0x601d98: 0x45020063  bc1fl       . + 4 + (0x63 << 2)
    ctx->pc = 0x601D98u;
    {
        const bool branch_taken_0x601d98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601d98) {
            ctx->pc = 0x601D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601D98u;
            // 0x601d9c: 0x8c430054  lw          $v1, 0x54($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601F28u;
            goto label_601f28;
        }
    }
    ctx->pc = 0x601DA0u;
    // 0x601da0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x601DA0u;
    SET_GPR_U32(ctx, 31, 0x601DA8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x601DA0u, 0x601DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601DA8u;
label_601da8:
    // 0x601da8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x601DA8u;
    {
        const bool branch_taken_0x601da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x601da8) {
            ctx->pc = 0x601DD8u;
            goto label_601dd8;
        }
    }
    ctx->pc = 0x601DB0u;
    // 0x601db0: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x601DB0u;
    SET_GPR_U32(ctx, 31, 0x601DB8u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x601DB0u, 0x601DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601DB8u;
label_601db8:
    // 0x601db8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x601db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x601dbc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x601DBCu;
    {
        const bool branch_taken_0x601dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601DBCu;
        // 0x601dc0: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x601dbc) {
            ctx->pc = 0x601DD8u;
            goto label_601dd8;
        }
    }
    ctx->pc = 0x601DC4u;
    // 0x601dc4: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x601dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601dc8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x601dc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601dcc: 0x0  nop
    ctx->pc = 0x601dccu;
    // NOP
    // 0x601dd0: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x601DD0u;
    {
        const bool branch_taken_0x601dd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x601dd0) {
            ctx->pc = 0x601DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601DD0u;
            // 0x601dd4: 0x8e64005c  lw          $a0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601E18u;
            goto label_601e18;
        }
    }
    ctx->pc = 0x601DD8u;
label_601dd8:
    // 0x601dd8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x601DD8u;
    SET_GPR_U32(ctx, 31, 0x601DE0u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x601DD8u, 0x601DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601DE0u;
label_601de0:
    // 0x601de0: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x601DE0u;
    {
        const bool branch_taken_0x601de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601DE0u;
        // 0x601de4: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601de0) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601DE8u;
    // 0x601de8: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x601DE8u;
    SET_GPR_U32(ctx, 31, 0x601DF0u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x601DE8u, 0x601DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601DF0u;
label_601df0:
    // 0x601df0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x601df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x601df4: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x601DF4u;
    {
        const bool branch_taken_0x601df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x601DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601DF4u;
        // 0x601df8: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601df4) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601DFCu;
    // 0x601dfc: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x601dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601e00: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x601e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601e04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x601e04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601e08: 0x0  nop
    ctx->pc = 0x601e08u;
    // NOP
    // 0x601e0c: 0x45020046  bc1fl       . + 4 + (0x46 << 2)
    ctx->pc = 0x601E0Cu;
    {
        const bool branch_taken_0x601e0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601e0c) {
            ctx->pc = 0x601E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601E0Cu;
            // 0x601e10: 0x8c430054  lw          $v1, 0x54($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601F28u;
            goto label_601f28;
        }
    }
    ctx->pc = 0x601E14u;
    // 0x601e14: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x601e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_601e18:
    // 0x601e18: 0xc14df20  jal         func_537C80
    ctx->pc = 0x601E18u;
    SET_GPR_U32(ctx, 31, 0x601E20u);
    ctx->pc = 0x601E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601E18u;
    // 0x601e1c: 0x24840404  addiu       $a0, $a0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x601E18u, 0x601E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601E20u;
label_601e20:
    // 0x601e20: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x601E20u;
    {
        const bool branch_taken_0x601e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x601E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601E20u;
        // 0x601e24: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601e20) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601E28u;
    // 0x601e28: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x601e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x601e2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601e2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601e30: 0x0  nop
    ctx->pc = 0x601e30u;
    // NOP
    // 0x601e34: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x601e34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601e38: 0x0  nop
    ctx->pc = 0x601e38u;
    // NOP
    // 0x601e3c: 0x4502003a  bc1fl       . + 4 + (0x3A << 2)
    ctx->pc = 0x601E3Cu;
    {
        const bool branch_taken_0x601e3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601e3c) {
            ctx->pc = 0x601E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601E3Cu;
            // 0x601e40: 0x8c430054  lw          $v1, 0x54($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x601F28u;
            goto label_601f28;
        }
    }
    ctx->pc = 0x601E44u;
    // 0x601e44: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x601e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x601e48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601e48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601e4c: 0x0  nop
    ctx->pc = 0x601e4cu;
    // NOP
    // 0x601e50: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x601e50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601e54: 0x0  nop
    ctx->pc = 0x601e54u;
    // NOP
    // 0x601e58: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x601E58u;
    {
        const bool branch_taken_0x601e58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601E58u;
        // 0x601e5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601e58) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601E60u;
    // 0x601e60: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x601e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x601e64: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x601E64u;
    SET_GPR_U32(ctx, 31, 0x601E6Cu);
    ctx->pc = 0x601E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601E64u;
    // 0x601e68: 0x8ea5005c  lw          $a1, 0x5C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x601E64u, 0x601E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601E6Cu;
label_601e6c:
    // 0x601e6c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x601E6Cu;
    {
        const bool branch_taken_0x601e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x601E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601E6Cu;
        // 0x601e70: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601e6c) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601E74u;
    // 0x601e74: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x601e74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x601e78: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x601e78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x601e7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601e7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601e80: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x601E80u;
    {
        const bool branch_taken_0x601e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x601E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601E80u;
        // 0x601e84: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601e80) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601E88u;
label_601e88:
    // 0x601e88: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x601e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601e8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x601e8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601e90: 0x0  nop
    ctx->pc = 0x601e90u;
    // NOP
    // 0x601e94: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x601E94u;
    {
        const bool branch_taken_0x601e94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601E94u;
        // 0x601e98: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601e94) {
            ctx->pc = 0x601F0Cu;
            goto label_601f0c;
        }
    }
    ctx->pc = 0x601E9Cu;
    // 0x601e9c: 0xc6610068  lwc1        $f1, 0x68($s3)
    ctx->pc = 0x601e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601ea0: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x601ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x601ea4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601ea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601ea8: 0x0  nop
    ctx->pc = 0x601ea8u;
    // NOP
    // 0x601eac: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x601eacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x601eb0: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x601eb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601eb4: 0x0  nop
    ctx->pc = 0x601eb4u;
    // NOP
    // 0x601eb8: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x601EB8u;
    {
        const bool branch_taken_0x601eb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601eb8) {
            ctx->pc = 0x601EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601EB8u;
            // 0x601ebc: 0xc6e00004  lwc1        $f0, 0x4($s7) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x601EECu;
            goto label_601eec;
        }
    }
    ctx->pc = 0x601EC0u;
    // 0x601ec0: 0xc6a00068  lwc1        $f0, 0x68($s5)
    ctx->pc = 0x601ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601ec4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x601ec4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601ec8: 0x0  nop
    ctx->pc = 0x601ec8u;
    // NOP
    // 0x601ecc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x601ECCu;
    {
        const bool branch_taken_0x601ecc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601ecc) {
            ctx->pc = 0x601ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601ECCu;
            // 0x601ed0: 0xc6e00004  lwc1        $f0, 0x4($s7) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x601EECu;
            goto label_601eec;
        }
    }
    ctx->pc = 0x601ED4u;
    // 0x601ed4: 0x3c013f61  lui         $at, 0x3F61
    ctx->pc = 0x601ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16225 << 16));
    // 0x601ed8: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x601ed8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x601edc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601edcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601ee0: 0x0  nop
    ctx->pc = 0x601ee0u;
    // NOP
    // 0x601ee4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x601ee4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x601ee8: 0xc6e00004  lwc1        $f0, 0x4($s7)
    ctx->pc = 0x601ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_601eec:
    // 0x601eec: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x601eecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_601ef0:
    // 0x601ef0: 0x0  nop
    ctx->pc = 0x601ef0u;
    // NOP
    // 0x601ef4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x601EF4u;
    {
        const bool branch_taken_0x601ef4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601EF4u;
        // 0x601ef8: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601ef4) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601EFCu;
    // 0x601efc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x601efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x601f00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601f04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x601F04u;
    {
        const bool branch_taken_0x601f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x601F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601F04u;
        // 0x601f08: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x601f04) {
            ctx->pc = 0x601F24u;
            goto label_601f24;
        }
    }
    ctx->pc = 0x601F0Cu;
label_601f0c:
    // 0x601f0c: 0xc6600068  lwc1        $f0, 0x68($s3)
    ctx->pc = 0x601f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x601f10: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x601f10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601f14: 0x0  nop
    ctx->pc = 0x601f14u;
    // NOP
    // 0x601f18: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x601F18u;
    {
        const bool branch_taken_0x601f18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x601f18) {
            ctx->pc = 0x601FB0u;
            goto label_601fb0;
        }
    }
    ctx->pc = 0x601F20u;
label_601f20:
    // 0x601f20: 0x8f829b88  lw          $v0, -0x6478($gp)
    ctx->pc = 0x601f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
label_601f24:
    // 0x601f24: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x601f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_601f28:
    // 0x601f28: 0x10600063  beqz        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x601F28u;
    {
        const bool branch_taken_0x601f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x601F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601F28u;
        // 0x601f2c: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601f28) {
            ctx->pc = 0x6020B8u;
            goto label_6020b8;
        }
    }
    ctx->pc = 0x601F30u;
    // 0x601f30: 0x8ea4005c  lw          $a0, 0x5C($s5)
    ctx->pc = 0x601f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x601f34: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x601f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x601f38: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x601f38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x601f3c: 0x5065005f  beql        $v1, $a1, . + 4 + (0x5F << 2)
    ctx->pc = 0x601F3Cu;
    {
        const bool branch_taken_0x601f3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x601f3c) {
            ctx->pc = 0x601F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x601F3Cu;
            // 0x601f40: 0x8e62005c  lw          $v0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6020BCu;
            goto label_6020bc;
        }
    }
    ctx->pc = 0x601F44u;
    // 0x601f44: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x601f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x601f48: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x601F48u;
    SET_GPR_U32(ctx, 31, 0x601F50u);
    ctx->pc = 0x601F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601F48u;
    // 0x601f4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x601F48u, 0x601F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601F50u;
label_601f50:
    // 0x601f50: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x601f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x601f54: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x601f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x601f58: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x601f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x601f5c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x601f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x601f60: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x601f60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x601f64: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x601f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x601f68: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x601F68u;
    SET_GPR_U32(ctx, 31, 0x601F70u);
    ctx->pc = 0x601F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601F68u;
    // 0x601f6c: 0x652824  and         $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x601F68u, 0x601F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601F70u;
label_601f70:
    // 0x601f70: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x601f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x601f74: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x601f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x601f78: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x601f78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x601f7c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x601F7Cu;
    {
        const bool branch_taken_0x601f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x601F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601F7Cu;
        // 0x601f80: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x601f7c) {
            ctx->pc = 0x601FBCu;
            goto label_601fbc;
        }
    }
    ctx->pc = 0x601F84u;
    // 0x601f84: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x601f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601f88: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x601f88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601f8c: 0x0  nop
    ctx->pc = 0x601f8cu;
    // NOP
    // 0x601f90: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x601F90u;
    {
        const bool branch_taken_0x601f90 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x601F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601F90u;
        // 0x601f94: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x601f90) {
            ctx->pc = 0x601FB0u;
            goto label_601fb0;
        }
    }
    ctx->pc = 0x601F98u;
    // 0x601f98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x601f98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601f9c: 0x0  nop
    ctx->pc = 0x601f9cu;
    // NOP
    // 0x601fa0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x601FA0u;
    {
        const bool branch_taken_0x601fa0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x601fa0) {
            ctx->pc = 0x601FBCu;
            goto label_601fbc;
        }
    }
    ctx->pc = 0x601FA8u;
    // 0x601fa8: 0x16c00004  bnez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x601FA8u;
    {
        const bool branch_taken_0x601fa8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x601fa8) {
            ctx->pc = 0x601FBCu;
            goto label_601fbc;
        }
    }
    ctx->pc = 0x601FB0u;
label_601fb0:
    // 0x601fb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x601fb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601fb4: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x601FB4u;
    {
        const bool branch_taken_0x601fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x601FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601FB4u;
        // 0x601fb8: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601fb4) {
            ctx->pc = 0x602484u;
            goto label_602484;
        }
    }
    ctx->pc = 0x601FBCu;
label_601fbc:
    // 0x601fbc: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x601fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x601fc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x601fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x601fc4: 0x0  nop
    ctx->pc = 0x601fc4u;
    // NOP
    // 0x601fc8: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x601fc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x601fcc: 0x0  nop
    ctx->pc = 0x601fccu;
    // NOP
    // 0x601fd0: 0x45000039  bc1f        . + 4 + (0x39 << 2)
    ctx->pc = 0x601FD0u;
    {
        const bool branch_taken_0x601fd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x601FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601FD0u;
        // 0x601fd4: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601fd0) {
            ctx->pc = 0x6020B8u;
            goto label_6020b8;
        }
    }
    ctx->pc = 0x601FD8u;
    // 0x601fd8: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x601fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x601fdc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x601fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x601fe0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x601fe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x601fe4: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x601fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x601fe8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x601FE8u;
    SET_GPR_U32(ctx, 31, 0x601FF0u);
    ctx->pc = 0x601FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x601FE8u;
    // 0x601fec: 0x452824  and         $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x601FE8u, 0x601FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x601FF0u;
label_601ff0:
    // 0x601ff0: 0x16c00010  bnez        $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x601FF0u;
    {
        const bool branch_taken_0x601ff0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x601FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x601FF0u;
        // 0x601ff4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x601ff0) {
            ctx->pc = 0x602034u;
            goto label_602034;
        }
    }
    ctx->pc = 0x601FF8u;
    // 0x601ff8: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x601ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x601ffc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x601ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602000: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x602000u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602004: 0x0  nop
    ctx->pc = 0x602004u;
    // NOP
    // 0x602008: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x602008u;
    {
        const bool branch_taken_0x602008 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x602008) {
            ctx->pc = 0x60200Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602008u;
            // 0x60200c: 0x8ea40060  lw          $a0, 0x60($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602038u;
            goto label_602038;
        }
    }
    ctx->pc = 0x602010u;
    // 0x602010: 0x3c02002e  lui         $v0, 0x2E
    ctx->pc = 0x602010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
    // 0x602014: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x602014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x602018: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x602018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x60201c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x60201Cu;
    {
        const bool branch_taken_0x60201c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60201Cu;
        // 0x602020: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60201c) {
            ctx->pc = 0x60206Cu;
            goto label_60206c;
        }
    }
    ctx->pc = 0x602024u;
    // 0x602024: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x602024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x602028: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x602028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x60202c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x60202Cu;
    {
        const bool branch_taken_0x60202c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60202c) {
            ctx->pc = 0x602030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60202Cu;
            // 0x602030: 0x8e64005c  lw          $a0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602070u;
            goto label_602070;
        }
    }
    ctx->pc = 0x602034u;
label_602034:
    // 0x602034: 0x8ea40060  lw          $a0, 0x60($s5)
    ctx->pc = 0x602034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
label_602038:
    // 0x602038: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x602038u;
    SET_GPR_U32(ctx, 31, 0x602040u);
    ctx->pc = 0x60203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602038u;
    // 0x60203c: 0x8e650060  lw          $a1, 0x60($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x602038u, 0x602040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602040u;
label_602040:
    // 0x602040: 0x8e640060  lw          $a0, 0x60($s3)
    ctx->pc = 0x602040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x602044: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x602044u;
    SET_GPR_U32(ctx, 31, 0x60204Cu);
    ctx->pc = 0x602048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602044u;
    // 0x602048: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x602044u, 0x60204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60204Cu;
label_60204c:
    // 0x60204c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x60204cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x602050: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x602050u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x602054: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x602054u;
    {
        const bool branch_taken_0x602054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x602054) {
            ctx->pc = 0x602058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602054u;
            // 0x602058: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x60205Cu;
            goto label_60205c;
        }
    }
    ctx->pc = 0x60205Cu;
label_60205c:
    // 0x60205c: 0x2012  mflo        $a0
    ctx->pc = 0x60205cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x602060: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x602060u;
    SET_GPR_U32(ctx, 31, 0x602068u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x602060u, 0x602068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602068u;
label_602068:
    // 0x602068: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x602068u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_60206c:
    // 0x60206c: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x60206cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_602070:
    // 0x602070: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x602070u;
    SET_GPR_U32(ctx, 31, 0x602078u);
    ctx->pc = 0x602074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602070u;
    // 0x602074: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x602070u, 0x602078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602078u;
label_602078:
    // 0x602078: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x602078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x60207c: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x60207cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
    // 0x602080: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x602080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x602084: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x602084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x602088: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x602088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x60208c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x60208cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x602090: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x602090u;
    SET_GPR_U32(ctx, 31, 0x602098u);
    ctx->pc = 0x602094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602090u;
    // 0x602094: 0x652824  and         $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x602090u, 0x602098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602098u;
label_602098:
    // 0x602098: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x602098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x60209c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x60209cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6020a0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6020A0u;
    {
        const bool branch_taken_0x6020a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6020a0) {
            ctx->pc = 0x6020A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6020A0u;
            // 0x6020a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6020A8u;
            goto label_6020a8;
        }
    }
    ctx->pc = 0x6020A8u;
label_6020a8:
    // 0x6020a8: 0x2012  mflo        $a0
    ctx->pc = 0x6020a8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x6020ac: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x6020ACu;
    SET_GPR_U32(ctx, 31, 0x6020B4u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x6020ACu, 0x6020B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6020B4u;
label_6020b4:
    // 0x6020b4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6020b4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6020b8:
    // 0x6020b8: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x6020b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_6020bc:
    // 0x6020bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6020bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6020c0: 0x9043045b  lbu         $v1, 0x45B($v0)
    ctx->pc = 0x6020c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1115)));
    // 0x6020c4: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6020C4u;
    {
        const bool branch_taken_0x6020c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6020C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6020C4u;
        // 0x6020c8: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6020c4) {
            ctx->pc = 0x6020DCu;
            goto label_6020dc;
        }
    }
    ctx->pc = 0x6020CCu;
    // 0x6020cc: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6020ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6020d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6020d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6020d4: 0x0  nop
    ctx->pc = 0x6020d4u;
    // NOP
    // 0x6020d8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6020d8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6020dc:
    // 0x6020dc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x6020dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6020e0: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x6020e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x6020e4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6020E4u;
    {
        const bool branch_taken_0x6020e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6020E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6020E4u;
        // 0x6020e8: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6020e4) {
            ctx->pc = 0x60211Cu;
            goto label_60211c;
        }
    }
    ctx->pc = 0x6020ECu;
    // 0x6020ec: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6020ECu;
    {
        const bool branch_taken_0x6020ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6020F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6020ECu;
        // 0x6020f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6020ec) {
            ctx->pc = 0x60211Cu;
            goto label_60211c;
        }
    }
    ctx->pc = 0x6020F4u;
    // 0x6020f4: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x6020F4u;
    SET_GPR_U32(ctx, 31, 0x6020FCu);
    ctx->pc = 0x6020F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6020F4u;
    // 0x6020f8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x6020F4u, 0x6020FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6020FCu;
label_6020fc:
    // 0x6020fc: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x6020fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x602100: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x602100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x602104: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x602104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x602108: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x602108u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x60210c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60210cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x602110: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x602110u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x602114: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x602114u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x602118: 0x4602a528  max.s       $f20, $f20, $f2
    ctx->pc = 0x602118u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[2]);
label_60211c:
    // 0x60211c: 0x13c00059  beqz        $fp, . + 4 + (0x59 << 2)
    ctx->pc = 0x60211Cu;
    {
        const bool branch_taken_0x60211c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x602120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60211Cu;
        // 0x602120: 0x27d601b0  addiu       $s6, $fp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60211c) {
            ctx->pc = 0x602284u;
            goto label_602284;
        }
    }
    ctx->pc = 0x602124u;
    // 0x602124: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x602124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602128: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x602128u;
    SET_GPR_U32(ctx, 31, 0x602130u);
    ctx->pc = 0x60212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602128u;
    // 0x60212c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x602128u, 0x602130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602130u;
label_602130:
    // 0x602130: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x602130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x602134: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x602134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x602138: 0x0  nop
    ctx->pc = 0x602138u;
    // NOP
    // 0x60213c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60213cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602140: 0x0  nop
    ctx->pc = 0x602140u;
    // NOP
    // 0x602144: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
    ctx->pc = 0x602144u;
    {
        const bool branch_taken_0x602144 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x602148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602144u;
        // 0x602148: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x602144) {
            ctx->pc = 0x602284u;
            goto label_602284;
        }
    }
    ctx->pc = 0x60214Cu;
    // 0x60214c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x60214cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x602150: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x602150u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x602154: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602158: 0x8e66005c  lw          $a2, 0x5C($s3)
    ctx->pc = 0x602158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x60215c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x60215cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x602160: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x602160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x602164: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x602164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x602168: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x602168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60216c: 0xc4c001cc  lwc1        $f0, 0x1CC($a2)
    ctx->pc = 0x60216cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602170: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x602170u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x602174: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x602174u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602178: 0x0  nop
    ctx->pc = 0x602178u;
    // NOP
    // 0x60217c: 0x45020042  bc1fl       . + 4 + (0x42 << 2)
    ctx->pc = 0x60217Cu;
    {
        const bool branch_taken_0x60217c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60217c) {
            ctx->pc = 0x602180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60217Cu;
            // 0x602180: 0x8e64005c  lw          $a0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602288u;
            goto label_602288;
        }
    }
    ctx->pc = 0x602184u;
    // 0x602184: 0xc7c001cc  lwc1        $f0, 0x1CC($fp)
    ctx->pc = 0x602184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602188: 0x0  nop
    ctx->pc = 0x602188u;
    // NOP
    // 0x60218c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x60218cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x602190: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x602190u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602194: 0x0  nop
    ctx->pc = 0x602194u;
    // NOP
    // 0x602198: 0x4502003b  bc1fl       . + 4 + (0x3B << 2)
    ctx->pc = 0x602198u;
    {
        const bool branch_taken_0x602198 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x602198) {
            ctx->pc = 0x60219Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602198u;
            // 0x60219c: 0x8e64005c  lw          $a0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602288u;
            goto label_602288;
        }
    }
    ctx->pc = 0x6021A0u;
    // 0x6021a0: 0x8ea5005c  lw          $a1, 0x5C($s5)
    ctx->pc = 0x6021a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x6021a4: 0xc4a001cc  lwc1        $f0, 0x1CC($a1)
    ctx->pc = 0x6021a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6021a8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x6021a8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x6021ac: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x6021acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6021b0: 0x0  nop
    ctx->pc = 0x6021b0u;
    // NOP
    // 0x6021b4: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x6021B4u;
    {
        const bool branch_taken_0x6021b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6021B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6021B4u;
        // 0x6021b8: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6021b4) {
            ctx->pc = 0x602284u;
            goto label_602284;
        }
    }
    ctx->pc = 0x6021BCu;
    // 0x6021bc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x6021bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6021c0: 0x24c601b0  addiu       $a2, $a2, 0x1B0
    ctx->pc = 0x6021c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x6021c4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6021C4u;
    SET_GPR_U32(ctx, 31, 0x6021CCu);
    ctx->pc = 0x6021C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6021C4u;
    // 0x6021c8: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6021C4u, 0x6021CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6021CCu;
label_6021cc:
    // 0x6021cc: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x6021ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x6021d0: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x6021d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6021d4: 0x3c10001f  lui         $s0, 0x1F
    ctx->pc = 0x6021d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)31 << 16));
    // 0x6021d8: 0xc7ad0040  lwc1        $f13, 0x40($sp)
    ctx->pc = 0x6021d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x6021dc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6021DCu;
    SET_GPR_U32(ctx, 31, 0x6021E4u);
    ctx->pc = 0x6021E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6021DCu;
    // 0x6021e0: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6021DCu, 0x6021E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6021E4u;
label_6021e4:
    // 0x6021e4: 0x528824  and         $s1, $v0, $s2
    ctx->pc = 0x6021e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x6021e8: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x6021e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x6021ec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6021ECu;
    SET_GPR_U32(ctx, 31, 0x6021F4u);
    ctx->pc = 0x6021F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6021ECu;
    // 0x6021f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6021ECu, 0x6021F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6021F4u;
label_6021f4:
    // 0x6021f4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6021f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6021f8: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x6021F8u;
    {
        const bool branch_taken_0x6021f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6021f8) {
            ctx->pc = 0x6021FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6021F8u;
            // 0x6021fc: 0x8e64005c  lw          $a0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602288u;
            goto label_602288;
        }
    }
    ctx->pc = 0x602200u;
    // 0x602200: 0x8fc501d0  lw          $a1, 0x1D0($fp)
    ctx->pc = 0x602200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 464)));
    // 0x602204: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x602204u;
    SET_GPR_U32(ctx, 31, 0x60220Cu);
    ctx->pc = 0x602208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602204u;
    // 0x602208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x602204u, 0x60220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60220Cu;
label_60220c:
    // 0x60220c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x60220cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x602210: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x602210u;
    {
        const bool branch_taken_0x602210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x602210) {
            ctx->pc = 0x602214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602210u;
            // 0x602214: 0x8e64005c  lw          $a0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602288u;
            goto label_602288;
        }
    }
    ctx->pc = 0x602218u;
    // 0x602218: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x602218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60221c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60221cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602220: 0x0  nop
    ctx->pc = 0x602220u;
    // NOP
    // 0x602224: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x602224u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602228: 0x0  nop
    ctx->pc = 0x602228u;
    // NOP
    // 0x60222c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x60222Cu;
    {
        const bool branch_taken_0x60222c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x602230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60222Cu;
        // 0x602230: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60222c) {
            ctx->pc = 0x602284u;
            goto label_602284;
        }
    }
    ctx->pc = 0x602234u;
    // 0x602234: 0x8ea6005c  lw          $a2, 0x5C($s5)
    ctx->pc = 0x602234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x602238: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x602238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x60223c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60223Cu;
    SET_GPR_U32(ctx, 31, 0x602244u);
    ctx->pc = 0x602240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60223Cu;
    // 0x602240: 0x24c601b0  addiu       $a2, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60223Cu, 0x602244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602244u;
label_602244:
    // 0x602244: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x602244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x602248: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x602248u;
    SET_GPR_U32(ctx, 31, 0x602250u);
    ctx->pc = 0x60224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602248u;
    // 0x60224c: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x602248u, 0x602250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602250u;
label_602250:
    // 0x602250: 0x8ee50020  lw          $a1, 0x20($s7)
    ctx->pc = 0x602250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 32)));
    // 0x602254: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x602254u;
    SET_GPR_U32(ctx, 31, 0x60225Cu);
    ctx->pc = 0x602258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602254u;
    // 0x602258: 0x522024  and         $a0, $v0, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x602254u, 0x60225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60225Cu;
label_60225c:
    // 0x60225c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x60225cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x602260: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x602260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x602264: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x602264u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x602268: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x602268u;
    {
        const bool branch_taken_0x602268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x602268) {
            ctx->pc = 0x60226Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602268u;
            // 0x60226c: 0x8e64005c  lw          $a0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602288u;
            goto label_602288;
        }
    }
    ctx->pc = 0x602270u;
    // 0x602270: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x602270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x602274: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x602274u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x602278: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60227c: 0x0  nop
    ctx->pc = 0x60227cu;
    // NOP
    // 0x602280: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x602280u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_602284:
    // 0x602284: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x602284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_602288:
    // 0x602288: 0xc14df20  jal         func_537C80
    ctx->pc = 0x602288u;
    SET_GPR_U32(ctx, 31, 0x602290u);
    ctx->pc = 0x60228Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602288u;
    // 0x60228c: 0x24840410  addiu       $a0, $a0, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x602288u, 0x602290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602290u;
label_602290:
    // 0x602290: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x602290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602294: 0x8ea2005c  lw          $v0, 0x5C($s5)
    ctx->pc = 0x602294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x602298: 0x54a20011  bnel        $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x602298u;
    {
        const bool branch_taken_0x602298 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x602298) {
            ctx->pc = 0x60229Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602298u;
            // 0x60229c: 0x8e66005c  lw          $a2, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6022E0u;
            goto label_6022e0;
        }
    }
    ctx->pc = 0x6022A0u;
    // 0x6022a0: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x6022a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x6022a4: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x6022a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x6022a8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6022A8u;
    SET_GPR_U32(ctx, 31, 0x6022B0u);
    ctx->pc = 0x6022ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6022A8u;
    // 0x6022ac: 0x248401b0  addiu       $a0, $a0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6022A8u, 0x6022B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6022B0u;
label_6022b0:
    // 0x6022b0: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x6022b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x6022b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6022b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6022b8: 0x0  nop
    ctx->pc = 0x6022b8u;
    // NOP
    // 0x6022bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6022bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6022c0: 0x0  nop
    ctx->pc = 0x6022c0u;
    // NOP
    // 0x6022c4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6022C4u;
    {
        const bool branch_taken_0x6022c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6022C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6022C4u;
        // 0x6022c8: 0x8e66005c  lw          $a2, 0x5C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6022c4) {
            ctx->pc = 0x6022E0u;
            goto label_6022e0;
        }
    }
    ctx->pc = 0x6022CCu;
    // 0x6022cc: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x6022ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x6022d0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6022d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6022d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6022d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6022d8: 0x0  nop
    ctx->pc = 0x6022d8u;
    // NOP
    // 0x6022dc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6022dcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6022e0:
    // 0x6022e0: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x6022e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x6022e4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x6022e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x6022e8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6022E8u;
    {
        const bool branch_taken_0x6022e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6022ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6022E8u;
        // 0x6022ec: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6022e8) {
            ctx->pc = 0x60236Cu;
            goto label_60236c;
        }
    }
    ctx->pc = 0x6022F0u;
    // 0x6022f0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x6022f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6022f4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6022F4u;
    SET_GPR_U32(ctx, 31, 0x6022FCu);
    ctx->pc = 0x6022F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6022F4u;
    // 0x6022f8: 0x24c601b0  addiu       $a2, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6022F4u, 0x6022FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6022FCu;
label_6022fc:
    // 0x6022fc: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x6022fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x602300: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x602300u;
    SET_GPR_U32(ctx, 31, 0x602308u);
    ctx->pc = 0x602304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602300u;
    // 0x602304: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x602300u, 0x602308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602308u;
label_602308:
    // 0x602308: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x602308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x60230c: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x60230cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x602310: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x602310u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x602314: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x602314u;
    SET_GPR_U32(ctx, 31, 0x60231Cu);
    ctx->pc = 0x602318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602314u;
    // 0x602318: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x602314u, 0x60231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60231Cu;
label_60231c:
    // 0x60231c: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x60231cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x602320: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x602320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x602324: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x602324u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x602328: 0x14600055  bnez        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x602328u;
    {
        const bool branch_taken_0x602328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602328u;
        // 0x60232c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602328) {
            ctx->pc = 0x602480u;
            goto label_602480;
        }
    }
    ctx->pc = 0x602330u;
    // 0x602330: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x602330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x602334: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x602334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x602338: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x602338u;
    SET_GPR_U32(ctx, 31, 0x602340u);
    ctx->pc = 0x60233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602338u;
    // 0x60233c: 0x248401b0  addiu       $a0, $a0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x602338u, 0x602340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602340u;
label_602340:
    // 0x602340: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x602340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x602344: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x602344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x602348: 0x0  nop
    ctx->pc = 0x602348u;
    // NOP
    // 0x60234c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60234cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602350: 0x0  nop
    ctx->pc = 0x602350u;
    // NOP
    // 0x602354: 0x4500004a  bc1f        . + 4 + (0x4A << 2)
    ctx->pc = 0x602354u;
    {
        const bool branch_taken_0x602354 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x602358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602354u;
        // 0x602358: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602354) {
            ctx->pc = 0x602480u;
            goto label_602480;
        }
    }
    ctx->pc = 0x60235Cu;
    // 0x60235c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x60235cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x602360: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602364: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x602364u;
    {
        const bool branch_taken_0x602364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x602368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602364u;
        // 0x602368: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602364) {
            ctx->pc = 0x602478u;
            goto label_602478;
        }
    }
    ctx->pc = 0x60236Cu;
label_60236c:
    // 0x60236c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x60236cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x602370: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x602370u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x602374: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x602374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x602378: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x602378u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x60237c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60237cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x602380: 0xc4c001cc  lwc1        $f0, 0x1CC($a2)
    ctx->pc = 0x602380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602384: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x602384u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x602388: 0x3c013ebc  lui         $at, 0x3EBC
    ctx->pc = 0x602388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16060 << 16));
    // 0x60238c: 0x34216a7f  ori         $at, $at, 0x6A7F
    ctx->pc = 0x60238cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27263);
    // 0x602390: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x602390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x602394: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x602394u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x602398: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x602398u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60239c: 0x0  nop
    ctx->pc = 0x60239cu;
    // NOP
    // 0x6023a0: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x6023A0u;
    {
        const bool branch_taken_0x6023a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6023A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6023A0u;
        // 0x6023a4: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6023a0) {
            ctx->pc = 0x602478u;
            goto label_602478;
        }
    }
    ctx->pc = 0x6023A8u;
    // 0x6023a8: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x6023A8u;
    {
        const bool branch_taken_0x6023a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6023ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6023A8u;
        // 0x6023ac: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6023a8) {
            ctx->pc = 0x602480u;
            goto label_602480;
        }
    }
    ctx->pc = 0x6023B0u;
    // 0x6023b0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x6023b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x6023b4: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x6023b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x6023b8: 0x14600032  bnez        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x6023B8u;
    {
        const bool branch_taken_0x6023b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6023BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6023B8u;
        // 0x6023bc: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6023b8) {
            ctx->pc = 0x602484u;
            goto label_602484;
        }
    }
    ctx->pc = 0x6023C0u;
    // 0x6023c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6023c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6023c4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6023C4u;
    SET_GPR_U32(ctx, 31, 0x6023CCu);
    ctx->pc = 0x6023C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6023C4u;
    // 0x6023c8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6023C4u, 0x6023CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6023CCu;
label_6023cc:
    // 0x6023cc: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x6023ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x6023d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6023d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6023d4: 0x0  nop
    ctx->pc = 0x6023d4u;
    // NOP
    // 0x6023d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6023d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6023dc: 0x0  nop
    ctx->pc = 0x6023dcu;
    // NOP
    // 0x6023e0: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x6023E0u;
    {
        const bool branch_taken_0x6023e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6023E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6023E0u;
        // 0x6023e4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6023e0) {
            ctx->pc = 0x602478u;
            goto label_602478;
        }
    }
    ctx->pc = 0x6023E8u;
    // 0x6023e8: 0x8e66005c  lw          $a2, 0x5C($s3)
    ctx->pc = 0x6023e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x6023ec: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x6023ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6023f0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6023F0u;
    SET_GPR_U32(ctx, 31, 0x6023F8u);
    ctx->pc = 0x6023F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6023F0u;
    // 0x6023f4: 0x24c601b0  addiu       $a2, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6023F0u, 0x6023F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6023F8u;
label_6023f8:
    // 0x6023f8: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x6023f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6023fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6023FCu;
    SET_GPR_U32(ctx, 31, 0x602404u);
    ctx->pc = 0x602400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6023FCu;
    // 0x602400: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6023FCu, 0x602404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602404u;
label_602404:
    // 0x602404: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x602404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x602408: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x602408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x60240c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x60240cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x602410: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x602410u;
    SET_GPR_U32(ctx, 31, 0x602418u);
    ctx->pc = 0x602414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602410u;
    // 0x602414: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x602410u, 0x602418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602418u;
label_602418:
    // 0x602418: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x602418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x60241c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60241cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x602420: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x602420u;
    {
        const bool branch_taken_0x602420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x602424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602420u;
        // 0x602424: 0xc7a20030  lwc1        $f2, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x602420) {
            ctx->pc = 0x602478u;
            goto label_602478;
        }
    }
    ctx->pc = 0x602428u;
    // 0x602428: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x602428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x60242c: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x60242cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602430: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x602430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x602434: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x602434u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x602438: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x602438u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x60243c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60243cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x602440: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x602440u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602444: 0x0  nop
    ctx->pc = 0x602444u;
    // NOP
    // 0x602448: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x602448u;
    {
        const bool branch_taken_0x602448 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x60244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602448u;
        // 0x60244c: 0x244301b0  addiu       $v1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602448) {
            ctx->pc = 0x602474u;
            goto label_602474;
        }
    }
    ctx->pc = 0x602450u;
    // 0x602450: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x602450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602454: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x602454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x602458: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x602458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60245c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x60245cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x602460: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x602460u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x602464: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x602464u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602468: 0x0  nop
    ctx->pc = 0x602468u;
    // NOP
    // 0x60246c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x60246Cu;
    {
        const bool branch_taken_0x60246c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x602470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60246Cu;
        // 0x602470: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60246c) {
            ctx->pc = 0x602480u;
            goto label_602480;
        }
    }
    ctx->pc = 0x602474u;
label_602474:
    // 0x602474: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x602474u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_602478:
    // 0x602478: 0x0  nop
    ctx->pc = 0x602478u;
    // NOP
    // 0x60247c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x60247cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_602480:
    // 0x602480: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x602480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_602484:
    // 0x602484: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x602484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x602488: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x602488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x60248c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x60248cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x602490: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x602490u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x602494: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x602494u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x602498: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x602498u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60249c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x60249cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6024a0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x6024a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6024a4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x6024a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6024a8: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x6024a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6024ac: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x6024acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6024b0: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x6024b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6024b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6024B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6024B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6024B4u;
        // 0x6024b8: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6024B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6024BCu;
    // 0x6024bc: 0x0  nop
    ctx->pc = 0x6024bcu;
    // NOP
}
