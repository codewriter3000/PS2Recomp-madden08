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

// Function: FUN_001f7310
// Address: 0x1f7310 - 0x1f74f8
void FUN_001f7310_0x1f7310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f7310_0x1f7310");
#endif

    switch (ctx->pc) {
        case 0x1f734cu: goto label_1f734c;
        case 0x1f7364u: goto label_1f7364;
        case 0x1f73f8u: goto label_1f73f8;
        case 0x1f7428u: goto label_1f7428;
        case 0x1f7430u: goto label_1f7430;
        case 0x1f747cu: goto label_1f747c;
        case 0x1f74a0u: goto label_1f74a0;
        case 0x1f74bcu: goto label_1f74bc;
        case 0x1f74d0u: goto label_1f74d0;
        default: break;
    }

    ctx->pc = 0x1f7310u;

    // 0x1f7310: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1f7310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1f7314: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x1f7314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
    // 0x1f7318: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1f7318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1f731c: 0x34a5504f  ori         $a1, $a1, 0x504F
    ctx->pc = 0x1f731cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    // 0x1f7320: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1f7320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1f7324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f7324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7328: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1f7328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1f732c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f732cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7330: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1f7330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1f7334: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f7334u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7338: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1f7338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1f733c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f733cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7340: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x1f7340u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1f7344: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F7344u;
    SET_GPR_U32(ctx, 31, 0x1F734Cu);
    ctx->pc = 0x1F7348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7344u;
    // 0x1f7348: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F7344u, 0x1F734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F734Cu;
label_1f734c:
    // 0x1f734c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F734Cu;
    {
        const bool branch_taken_0x1f734c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F734Cu;
        // 0x1f7350: 0x3c054143  lui         $a1, 0x4143 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f734c) {
            ctx->pc = 0x1F7368u;
            goto label_1f7368;
        }
    }
    ctx->pc = 0x1F7354u;
    // 0x1f7354: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7358: 0x34a5504f  ori         $a1, $a1, 0x504F
    ctx->pc = 0x1f7358u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    // 0x1f735c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F735Cu;
    SET_GPR_U32(ctx, 31, 0x1F7364u);
    ctx->pc = 0x1F7360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F735Cu;
    // 0x1f7360: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F735Cu, 0x1F7364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7364u;
label_1f7364:
    // 0x1f7364: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f7364u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f7368:
    // 0x1f7368: 0x12000048  beqz        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1F7368u;
    {
        const bool branch_taken_0x1f7368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7368u;
        // 0x1f736c: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7368) {
            ctx->pc = 0x1F748Cu;
            goto label_1f748c;
        }
    }
    ctx->pc = 0x1F7370u;
    // 0x1f7370: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x1f7370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1f7374: 0x26060064  addiu       $a2, $s0, 0x64
    ctx->pc = 0x1f7374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x1f7378: 0x26070068  addiu       $a3, $s0, 0x68
    ctx->pc = 0x1f7378u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x1f737c: 0x2608006c  addiu       $t0, $s0, 0x6C
    ctx->pc = 0x1f737cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x1f7380: 0x26090070  addiu       $t1, $s0, 0x70
    ctx->pc = 0x1f7380u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1f7384: 0x260a0074  addiu       $t2, $s0, 0x74
    ctx->pc = 0x1f7384u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x1f7388: 0x26020058  addiu       $v0, $s0, 0x58
    ctx->pc = 0x1f7388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1f738c: 0x2603005c  addiu       $v1, $s0, 0x5C
    ctx->pc = 0x1f738cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x1f7390: 0x260c0078  addiu       $t4, $s0, 0x78
    ctx->pc = 0x1f7390u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    // 0x1f7394: 0x260d007c  addiu       $t5, $s0, 0x7C
    ctx->pc = 0x1f7394u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x1f7398: 0x260e0080  addiu       $t6, $s0, 0x80
    ctx->pc = 0x1f7398u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1f739c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1f739cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1f73a0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f73a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f73a4: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1f73a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1f73a8: 0x26110044  addiu       $s1, $s0, 0x44
    ctx->pc = 0x1f73a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x1f73ac: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1f73acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1f73b0: 0x24a513f8  addiu       $a1, $a1, 0x13F8
    ctx->pc = 0x1f73b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5112));
    // 0x1f73b4: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1f73b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1f73b8: 0x260b0054  addiu       $t3, $s0, 0x54
    ctx->pc = 0x1f73b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x1f73bc: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1f73bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x1f73c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f73c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f73c4: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x1f73c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x1f73c8: 0x26060040  addiu       $a2, $s0, 0x40
    ctx->pc = 0x1f73c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1f73cc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f73ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f73d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f73d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f73d4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f73d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f73d8: 0x26080048  addiu       $t0, $s0, 0x48
    ctx->pc = 0x1f73d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x1f73dc: 0x2609004c  addiu       $t1, $s0, 0x4C
    ctx->pc = 0x1f73dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x1f73e0: 0x260a0050  addiu       $t2, $s0, 0x50
    ctx->pc = 0x1f73e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1f73e4: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1f73e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1f73e8: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1f73e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1f73ec: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1f73ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1f73f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F73F0u;
    SET_GPR_U32(ctx, 31, 0x1F73F8u);
    ctx->pc = 0x1F73F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F73F0u;
    // 0x1f73f4: 0xafaf0058  sw          $t7, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F73F0u, 0x1F73F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F73F8u;
label_1f73f8:
    // 0x1f73f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f73f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f73fc: 0x16400023  bnez        $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F73FCu;
    {
        const bool branch_taken_0x1f73fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f73fc) {
            ctx->pc = 0x1F748Cu;
            goto label_1f748c;
        }
    }
    ctx->pc = 0x1F7404u;
    // 0x1f7404: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1f7404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7408: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f7408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f740c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f740cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f7410: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x1f7410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1f7414: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x1f7414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x1f7418: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x1f7418u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x1f741c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1f741cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1f7420: 0x24110011  addiu       $s1, $zero, 0x11
    ctx->pc = 0x1f7420u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1f7424: 0x0  nop
    ctx->pc = 0x1f7424u;
    // NOP
label_1f7428:
    // 0x1f7428: 0xc19b6e2  jal         func_66DB88
    ctx->pc = 0x1F7428u;
    SET_GPR_U32(ctx, 31, 0x1F7430u);
    ctx->pc = 0x66DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB88u, 0x1F7428u, 0x1F7430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7430u;
label_1f7430:
    // 0x1f7430: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1f7430u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1f7434: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1f7434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f7438: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7438u;
    {
        const bool branch_taken_0x1f7438 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7438u;
        // 0x1f743c: 0x46140000  add.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7438) {
            ctx->pc = 0x1F7454u;
            goto label_1f7454;
        }
    }
    ctx->pc = 0x1F7440u;
    // 0x1f7440: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f7440u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7444: 0x0  nop
    ctx->pc = 0x1f7444u;
    // NOP
    // 0x1f7448: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f7448u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f744c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1F744Cu;
    {
        const bool branch_taken_0x1f744c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F744Cu;
        // 0x1f7450: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f744c) {
            ctx->pc = 0x1F7474u;
            goto label_1f7474;
        }
    }
    ctx->pc = 0x1F7454u;
label_1f7454:
    // 0x1f7454: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f7454u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f7458: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f7458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f745c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f745cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f7460: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f7460u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7464: 0x0  nop
    ctx->pc = 0x1f7464u;
    // NOP
    // 0x1f7468: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f7468u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f746c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f746cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1f7470: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x1f7470u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_1f7474:
    // 0x1f7474: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F7474u;
    SET_GPR_U32(ctx, 31, 0x1F747Cu);
    ctx->pc = 0x1F7478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7474u;
    // 0x1f7478: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F7474u, 0x1F747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F747Cu;
label_1f747c:
    // 0x1f747c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f747cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1f7480: 0x2e220020  sltiu       $v0, $s1, 0x20
    ctx->pc = 0x1f7480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f7484: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1F7484u;
    {
        const bool branch_taken_0x1f7484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7484u;
        // 0x1f7488: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7484) {
            ctx->pc = 0x1F7428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f7428;
        }
    }
    ctx->pc = 0x1F748Cu;
label_1f748c:
    // 0x1f748c: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F748Cu;
    {
        const bool branch_taken_0x1f748c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F748Cu;
        // 0x1f7490: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f748c) {
            ctx->pc = 0x1F74D0u;
            goto label_1f74d0;
        }
    }
    ctx->pc = 0x1F7494u;
    // 0x1f7494: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x1f7494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
    // 0x1f7498: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F7498u;
    SET_GPR_U32(ctx, 31, 0x1F74A0u);
    ctx->pc = 0x1F749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7498u;
    // 0x1f749c: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F7498u, 0x1F74A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F74A0u;
label_1f74a0:
    // 0x1f74a0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F74A0u;
    {
        const bool branch_taken_0x1f74a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F74A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F74A0u;
        // 0x1f74a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f74a0) {
            ctx->pc = 0x1F74D4u;
            goto label_1f74d4;
        }
    }
    ctx->pc = 0x1F74A8u;
    // 0x1f74a8: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F74A8u;
    {
        const bool branch_taken_0x1f74a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F74ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F74A8u;
        // 0x1f74ac: 0x3c054143  lui         $a1, 0x4143 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f74a8) {
            ctx->pc = 0x1F74C4u;
            goto label_1f74c4;
        }
    }
    ctx->pc = 0x1F74B0u;
    // 0x1f74b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f74b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f74b4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F74B4u;
    SET_GPR_U32(ctx, 31, 0x1F74BCu);
    ctx->pc = 0x1F74B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F74B4u;
    // 0x1f74b8: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F74B4u, 0x1F74BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F74BCu;
label_1f74bc:
    // 0x1f74bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F74BCu;
    {
        const bool branch_taken_0x1f74bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F74BCu;
        // 0x1f74c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f74bc) {
            ctx->pc = 0x1F74D0u;
            goto label_1f74d0;
        }
    }
    ctx->pc = 0x1F74C4u;
label_1f74c4:
    // 0x1f74c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f74c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f74c8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F74C8u;
    SET_GPR_U32(ctx, 31, 0x1F74D0u);
    ctx->pc = 0x1F74CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F74C8u;
    // 0x1f74cc: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F74C8u, 0x1F74D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F74D0u;
label_1f74d0:
    // 0x1f74d0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1f74d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f74d4:
    // 0x1f74d4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1f74d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f74d8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1f74d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f74dc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1f74dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f74e0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1f74e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f74e4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1f74e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f74e8: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x1f74e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f74ec: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x1f74ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f74f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F74F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F74F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F74F0u;
        // 0x1f74f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F74F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F74F8u;
}
