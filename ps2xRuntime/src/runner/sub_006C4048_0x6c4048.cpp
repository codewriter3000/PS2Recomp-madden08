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

// Function: sub_006C4048
// Address: 0x6c4048 - 0x6c4488
void sub_006C4048_0x6c4048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C4048_0x6c4048");
#endif

    switch (ctx->pc) {
        case 0x6c40acu: goto label_6c40ac;
        case 0x6c40c0u: goto label_6c40c0;
        case 0x6c40ccu: goto label_6c40cc;
        case 0x6c411cu: goto label_6c411c;
        case 0x6c415cu: goto label_6c415c;
        case 0x6c4178u: goto label_6c4178;
        case 0x6c4188u: goto label_6c4188;
        case 0x6c4198u: goto label_6c4198;
        case 0x6c41b4u: goto label_6c41b4;
        case 0x6c41f4u: goto label_6c41f4;
        case 0x6c4210u: goto label_6c4210;
        case 0x6c4220u: goto label_6c4220;
        case 0x6c4230u: goto label_6c4230;
        case 0x6c424cu: goto label_6c424c;
        case 0x6c4284u: goto label_6c4284;
        case 0x6c42a0u: goto label_6c42a0;
        case 0x6c42e0u: goto label_6c42e0;
        case 0x6c42fcu: goto label_6c42fc;
        case 0x6c4308u: goto label_6c4308;
        case 0x6c4314u: goto label_6c4314;
        case 0x6c4324u: goto label_6c4324;
        case 0x6c4344u: goto label_6c4344;
        case 0x6c4350u: goto label_6c4350;
        case 0x6c4384u: goto label_6c4384;
        case 0x6c43b8u: goto label_6c43b8;
        case 0x6c43e8u: goto label_6c43e8;
        case 0x6c4404u: goto label_6c4404;
        case 0x6c4434u: goto label_6c4434;
        case 0x6c4450u: goto label_6c4450;
        default: break;
    }

    ctx->pc = 0x6c4048u;

    // 0x6c4048: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x6c4048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x6c404c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x6c404cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x6c4050: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x6c4050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x6c4054: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6c4054u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4058: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x6c4058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x6c405c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6c405cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4060: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x6c4060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x6c4064: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6c4064u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4068: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x6c4068u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c406c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x6c406cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x6c4070: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x6c4070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x6c4074: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x6c4074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6c4078: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x6c4078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x6c407c: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x6c407cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x6c4080: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x6c4080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x6c4084: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6c4084u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4088: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x6c4088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x6c408c: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x6c408cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4090: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6c4090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6c4094: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x6c4094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4098: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x6c4098u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x6c409c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6c409cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c40a0: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x6c40a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
    // 0x6c40a4: 0xc1b0b72  jal         func_6C2DC8
    ctx->pc = 0x6C40A4u;
    SET_GPR_U32(ctx, 31, 0x6C40ACu);
    ctx->pc = 0x6C40A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C40A4u;
    // 0x6c40a8: 0x93be0110  lbu         $fp, 0x110($sp) (Delay Slot)
    SET_GPR_U32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2DC8u, 0x6C40A4u, 0x6C40ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C40ACu;
label_6c40ac:
    // 0x6c40ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c40acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c40b0: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x6c40b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6c40b4: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x6c40b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x6c40b8: 0xc1b0ba8  jal         func_6C2EA0
    ctx->pc = 0x6C40B8u;
    SET_GPR_U32(ctx, 31, 0x6C40C0u);
    ctx->pc = 0x6C40BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C40B8u;
    // 0x6c40bc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2EA0u, 0x6C40B8u, 0x6C40C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C40C0u;
label_6c40c0:
    // 0x6c40c0: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x6c40c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x6c40c4: 0xc150dfe  jal         func_5437F8
    ctx->pc = 0x6C40C4u;
    SET_GPR_U32(ctx, 31, 0x6C40CCu);
    ctx->pc = 0x6C40C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C40C4u;
    // 0x6c40c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437F8u, 0x6C40C4u, 0x6C40CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C40CCu;
label_6c40cc:
    // 0x6c40cc: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x6c40ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6c40d0: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x6c40d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6c40d4: 0x104000cd  beqz        $v0, . + 4 + (0xCD << 2)
    ctx->pc = 0x6C40D4u;
    {
        const bool branch_taken_0x6c40d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C40D4u;
        // 0x6c40d8: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c40d4) {
            ctx->pc = 0x6C440Cu;
            goto label_6c440c;
        }
    }
    ctx->pc = 0x6C40DCu;
    // 0x6c40dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c40dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c40e0: 0x24426290  addiu       $v0, $v0, 0x6290
    ctx->pc = 0x6c40e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25232));
    // 0x6c40e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c40e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c40e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c40e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c40ec: 0x800008  jr          $a0
    ctx->pc = 0x6C40ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C40F4u: goto label_6c40f4;
            case 0x6C4134u: goto label_6c4134;
            case 0x6C41CCu: goto label_6c41cc;
            case 0x6C4264u: goto label_6c4264;
            case 0x6C42B8u: goto label_6c42b8;
            case 0x6C43C0u: goto label_6c43c0;
            case 0x6C440Cu: goto label_6c440c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C40ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C40F4u;
label_6c40f4:
    // 0x6c40f4: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c40f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c40f8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c40f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c40fc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c40fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c4100: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4104: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x6c4104u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4108: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c4108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c410c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x6c410cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6c4110: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6c4110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4114: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4114u;
    SET_GPR_U32(ctx, 31, 0x6C411Cu);
    ctx->pc = 0x6C4118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4114u;
    // 0x6c4118: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4114u, 0x6C411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C411Cu;
label_6c411c:
    // 0x6c411c: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6c411cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6c4120: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c4120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4124: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x6c4124u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c4128: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c4128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c412c: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x6C412Cu;
    {
        const bool branch_taken_0x6c412c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C412Cu;
        // 0x6c4130: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c412c) {
            ctx->pc = 0x6C43FCu;
            goto label_6c43fc;
        }
    }
    ctx->pc = 0x6C4134u;
label_6c4134:
    // 0x6c4134: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c4134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c4138: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c4138u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c413c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c413cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c4140: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4144: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x6c4144u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4148: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c4148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c414c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x6c414cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6c4150: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4154: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4154u;
    SET_GPR_U32(ctx, 31, 0x6C415Cu);
    ctx->pc = 0x6C4158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4154u;
    // 0x6c4158: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4154u, 0x6C415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C415Cu;
label_6c415c:
    // 0x6c415c: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6c415cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6c4160: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4160u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4164: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x6c4164u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c4168: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c416c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c416cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4170: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4170u;
    SET_GPR_U32(ctx, 31, 0x6C4178u);
    ctx->pc = 0x6C4174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4170u;
    // 0x6c4174: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4170u, 0x6C4178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4178u;
label_6c4178:
    // 0x6c4178: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x6c4178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6c417c: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x6c417cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x6c4180: 0xc1b0b04  jal         func_6C2C10
    ctx->pc = 0x6C4180u;
    SET_GPR_U32(ctx, 31, 0x6C4188u);
    ctx->pc = 0x6C4184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4180u;
    // 0x6c4184: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C10u, 0x6C4180u, 0x6C4188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4188u;
label_6c4188:
    // 0x6c4188: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x6c4188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6c418c: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x6c418cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x6c4190: 0xc1b0b0a  jal         func_6C2C28
    ctx->pc = 0x6C4190u;
    SET_GPR_U32(ctx, 31, 0x6C4198u);
    ctx->pc = 0x6C4194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4190u;
    // 0x6c4194: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C28u, 0x6C4190u, 0x6C4198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4198u;
label_6c4198:
    // 0x6c4198: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x6c4198u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c419c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c419cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c41a0: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x6c41a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6c41a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c41a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c41a8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6c41a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c41ac: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C41ACu;
    SET_GPR_U32(ctx, 31, 0x6C41B4u);
    ctx->pc = 0x6C41B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C41ACu;
    // 0x6c41b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C41ACu, 0x6C41B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C41B4u;
label_6c41b4:
    // 0x6c41b4: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6c41b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6c41b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c41b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c41bc: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x6c41bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c41c0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c41c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c41c4: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x6C41C4u;
    {
        const bool branch_taken_0x6c41c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C41C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C41C4u;
        // 0x6c41c8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c41c4) {
            ctx->pc = 0x6C43FCu;
            goto label_6c43fc;
        }
    }
    ctx->pc = 0x6C41CCu;
label_6c41cc:
    // 0x6c41cc: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c41ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c41d0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c41d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c41d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c41d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c41d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c41d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c41dc: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x6c41dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c41e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c41e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c41e4: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x6c41e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6c41e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c41e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c41ec: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C41ECu;
    SET_GPR_U32(ctx, 31, 0x6C41F4u);
    ctx->pc = 0x6C41F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C41ECu;
    // 0x6c41f0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C41ECu, 0x6C41F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C41F4u;
label_6c41f4:
    // 0x6c41f4: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6c41f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6c41f8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c41f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c41fc: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x6c41fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c4200: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4204: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c4204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4208: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4208u;
    SET_GPR_U32(ctx, 31, 0x6C4210u);
    ctx->pc = 0x6C420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4208u;
    // 0x6c420c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4208u, 0x6C4210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4210u;
label_6c4210:
    // 0x6c4210: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x6c4210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6c4214: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x6c4214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x6c4218: 0xc1b0b04  jal         func_6C2C10
    ctx->pc = 0x6C4218u;
    SET_GPR_U32(ctx, 31, 0x6C4220u);
    ctx->pc = 0x6C421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4218u;
    // 0x6c421c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C10u, 0x6C4218u, 0x6C4220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4220u;
label_6c4220:
    // 0x6c4220: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x6c4220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6c4224: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x6c4224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x6c4228: 0xc1b0b0a  jal         func_6C2C28
    ctx->pc = 0x6C4228u;
    SET_GPR_U32(ctx, 31, 0x6C4230u);
    ctx->pc = 0x6C422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4228u;
    // 0x6c422c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C28u, 0x6C4228u, 0x6C4230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4230u;
label_6c4230:
    // 0x6c4230: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x6c4230u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4234: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4238: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x6c4238u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6c423c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c423cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4240: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x6c4240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c4244: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4244u;
    SET_GPR_U32(ctx, 31, 0x6C424Cu);
    ctx->pc = 0x6C4248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4244u;
    // 0x6c4248: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4244u, 0x6C424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C424Cu;
label_6c424c:
    // 0x6c424c: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6c424cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6c4250: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c4250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4254: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x6c4254u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c4258: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c4258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c425c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x6C425Cu;
    {
        const bool branch_taken_0x6c425c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C425Cu;
        // 0x6c4260: 0x8fa60050  lw          $a2, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c425c) {
            ctx->pc = 0x6C43FCu;
            goto label_6c43fc;
        }
    }
    ctx->pc = 0x6C4264u;
label_6c4264:
    // 0x6c4264: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c4264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c4268: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x6c4268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x6c426c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6c426cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6c4270: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c4270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c4274: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c4274u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c4278: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c4278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c427c: 0xc150dfe  jal         func_5437F8
    ctx->pc = 0x6C427Cu;
    SET_GPR_U32(ctx, 31, 0x6C4284u);
    ctx->pc = 0x6C4280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C427Cu;
    // 0x6c4280: 0x5e280a  movz        $a1, $v0, $fp (Delay Slot)
    if (GPR_U64(ctx, 30) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437F8u, 0x6C427Cu, 0x6C4284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4284u;
label_6c4284:
    // 0x6c4284: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x6c4284u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4288: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c428c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x6c428cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6c4290: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c4290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4294: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6c4294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4298: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4298u;
    SET_GPR_U32(ctx, 31, 0x6C42A0u);
    ctx->pc = 0x6C429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4298u;
    // 0x6c429c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4298u, 0x6C42A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C42A0u;
label_6c42a0:
    // 0x6c42a0: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6c42a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6c42a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c42a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c42a8: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x6c42a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c42ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c42acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c42b0: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6C42B0u;
    {
        const bool branch_taken_0x6c42b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C42B0u;
        // 0x6c42b4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c42b0) {
            ctx->pc = 0x6C43FCu;
            goto label_6c43fc;
        }
    }
    ctx->pc = 0x6C42B8u;
label_6c42b8:
    // 0x6c42b8: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c42b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c42bc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c42bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c42c0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c42c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c42c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c42c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c42c8: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x6c42c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c42cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c42ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c42d0: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x6c42d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6c42d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c42d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c42d8: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C42D8u;
    SET_GPR_U32(ctx, 31, 0x6C42E0u);
    ctx->pc = 0x6C42DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C42D8u;
    // 0x6c42dc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C42D8u, 0x6C42E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C42E0u;
label_6c42e0:
    // 0x6c42e0: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6c42e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6c42e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c42e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c42e8: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x6c42e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c42ec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c42ecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c42f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c42f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c42f4: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C42F4u;
    SET_GPR_U32(ctx, 31, 0x6C42FCu);
    ctx->pc = 0x6C42F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C42F4u;
    // 0x6c42f8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C42F4u, 0x6C42FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C42FCu;
label_6c42fc:
    // 0x6c42fc: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x6c42fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6c4300: 0xc1b0c70  jal         func_6C31C0
    ctx->pc = 0x6C4300u;
    SET_GPR_U32(ctx, 31, 0x6C4308u);
    ctx->pc = 0x6C4304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4300u;
    // 0x6c4304: 0x27a5004c  addiu       $a1, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C31C0u, 0x6C4300u, 0x6C4308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4308u;
label_6c4308:
    // 0x6c4308: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6c4308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c430c: 0xc1dddcc  jal         func_777730
    ctx->pc = 0x6C430Cu;
    SET_GPR_U32(ctx, 31, 0x6C4314u);
    ctx->pc = 0x6C4310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C430Cu;
    // 0x6c4310: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777730u, 0x6C430Cu, 0x6C4314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4314u;
label_6c4314:
    // 0x6c4314: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c4314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4318: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6c4318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c431c: 0xc1dddcc  jal         func_777730
    ctx->pc = 0x6C431Cu;
    SET_GPR_U32(ctx, 31, 0x6C4324u);
    ctx->pc = 0x6C4320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C431Cu;
    // 0x6c4320: 0x240500aa  addiu       $a1, $zero, 0xAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777730u, 0x6C431Cu, 0x6C4324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4324u;
label_6c4324:
    // 0x6c4324: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c4324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4328: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x6c4328u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c432c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x6c432cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6c4330: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c4330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4334: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c4334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4338: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x6c4338u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6c433c: 0xc1b0c80  jal         func_6C3200
    ctx->pc = 0x6C433Cu;
    SET_GPR_U32(ctx, 31, 0x6C4344u);
    ctx->pc = 0x6C4340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C433Cu;
    // 0x6c4340: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3200u, 0x6C433Cu, 0x6C4344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4344u;
label_6c4344:
    // 0x6c4344: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C4344u;
    {
        const bool branch_taken_0x6c4344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4344u;
        // 0x6c4348: 0x8fb00048  lw          $s0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4344) {
            ctx->pc = 0x6C4384u;
            goto label_6c4384;
        }
    }
    ctx->pc = 0x6C434Cu;
    // 0x6c434c: 0x0  nop
    ctx->pc = 0x6c434cu;
    // NOP
label_6c4350:
    // 0x6c4350: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6c4350u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4354: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c4354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c4358: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c4358u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c435c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c435cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c4360: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6c4360u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4364: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x6c4364u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6c4368: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c4368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c436c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6c436cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6c4370: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c4370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4374: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6c4374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6c4378: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6c4378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c437c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C437Cu;
    SET_GPR_U32(ctx, 31, 0x6C4384u);
    ctx->pc = 0x6C4380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C437Cu;
    // 0x6c4380: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C437Cu, 0x6C4384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4384u;
label_6c4384:
    // 0x6c4384: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x6c4384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c4388: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6c4388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c438c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6C438Cu;
    {
        const bool branch_taken_0x6c438c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C438Cu;
        // 0x6c4390: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c438c) {
            ctx->pc = 0x6C4350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c4350;
        }
    }
    ctx->pc = 0x6C4394u;
    // 0x6c4394: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x6c4394u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c4398: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c4398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c439c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c439cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c43a0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c43a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c43a4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c43a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c43a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c43a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c43ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c43acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c43b0: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C43B0u;
    SET_GPR_U32(ctx, 31, 0x6C43B8u);
    ctx->pc = 0x6C43B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C43B0u;
    // 0x6c43b4: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C43B0u, 0x6C43B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C43B8u;
label_6c43b8:
    // 0x6c43b8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6C43B8u;
    {
        const bool branch_taken_0x6c43b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C43BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C43B8u;
        // 0x6c43bc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c43b8) {
            ctx->pc = 0x6C4454u;
            goto label_6c4454;
        }
    }
    ctx->pc = 0x6C43C0u;
label_6c43c0:
    // 0x6c43c0: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c43c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c43c4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c43c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c43c8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c43c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c43cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c43ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c43d0: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x6c43d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c43d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c43d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c43d8: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x6c43d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6c43dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c43dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c43e0: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C43E0u;
    SET_GPR_U32(ctx, 31, 0x6C43E8u);
    ctx->pc = 0x6C43E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C43E0u;
    // 0x6c43e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C43E0u, 0x6C43E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C43E8u;
label_6c43e8:
    // 0x6c43e8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6c43e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6c43ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c43ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c43f0: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x6c43f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c43f4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c43f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c43f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c43f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6c43fc:
    // 0x6c43fc: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C43FCu;
    SET_GPR_U32(ctx, 31, 0x6C4404u);
    ctx->pc = 0x6C4400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C43FCu;
    // 0x6c4400: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C43FCu, 0x6C4404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4404u;
label_6c4404:
    // 0x6c4404: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6C4404u;
    {
        const bool branch_taken_0x6c4404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4404u;
        // 0x6c4408: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4404) {
            ctx->pc = 0x6C4454u;
            goto label_6c4454;
        }
    }
    ctx->pc = 0x6C440Cu;
label_6c440c:
    // 0x6c440c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c440cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c4410: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c4410u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c4414: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c4414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c4418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c441c: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x6c441cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4420: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c4420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4424: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x6c4424u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6c4428: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c442c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C442Cu;
    SET_GPR_U32(ctx, 31, 0x6C4434u);
    ctx->pc = 0x6C4430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C442Cu;
    // 0x6c4430: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C442Cu, 0x6C4434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4434u;
label_6c4434:
    // 0x6c4434: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6c4434u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6c4438: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c4438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c443c: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x6c443cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6c4440: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c4440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4444: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4448: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4448u;
    SET_GPR_U32(ctx, 31, 0x6C4450u);
    ctx->pc = 0x6C444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4448u;
    // 0x6c444c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4448u, 0x6C4450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4450u;
label_6c4450:
    // 0x6c4450: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x6c4450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_6c4454:
    // 0x6c4454: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x6c4454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6c4458: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x6c4458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c445c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x6c445cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6c4460: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x6c4460u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6c4464: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x6c4464u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6c4468: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x6c4468u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6c446c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x6c446cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c4470: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x6c4470u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c4474: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6c4474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c4478: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x6c4478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c447c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C447Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C447Cu;
        // 0x6c4480: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C447Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4484u;
    // 0x6c4484: 0x0  nop
    ctx->pc = 0x6c4484u;
    // NOP
}
