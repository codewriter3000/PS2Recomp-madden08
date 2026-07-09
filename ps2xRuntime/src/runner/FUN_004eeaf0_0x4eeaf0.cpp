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

// Function: FUN_004eeaf0
// Address: 0x4eeaf0 - 0x4ef1c0
void FUN_004eeaf0_0x4eeaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004eeaf0_0x4eeaf0");
#endif

    switch (ctx->pc) {
        case 0x4eeb4cu: goto label_4eeb4c;
        case 0x4eeba4u: goto label_4eeba4;
        case 0x4eebb0u: goto label_4eebb0;
        case 0x4eebb8u: goto label_4eebb8;
        case 0x4eec04u: goto label_4eec04;
        case 0x4eed3cu: goto label_4eed3c;
        case 0x4eed48u: goto label_4eed48;
        case 0x4eed58u: goto label_4eed58;
        case 0x4eed70u: goto label_4eed70;
        case 0x4eee68u: goto label_4eee68;
        case 0x4eeef0u: goto label_4eeef0;
        case 0x4eef30u: goto label_4eef30;
        case 0x4eef88u: goto label_4eef88;
        case 0x4eeff8u: goto label_4eeff8;
        case 0x4ef070u: goto label_4ef070;
        case 0x4ef118u: goto label_4ef118;
        default: break;
    }

    ctx->pc = 0x4eeaf0u;

    // 0x4eeaf0: 0x27bdfd50  addiu       $sp, $sp, -0x2B0
    ctx->pc = 0x4eeaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966608));
    // 0x4eeaf4: 0x240601b0  addiu       $a2, $zero, 0x1B0
    ctx->pc = 0x4eeaf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 432));
    // 0x4eeaf8: 0x7fb30250  sq          $s3, 0x250($sp)
    ctx->pc = 0x4eeaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 19));
    // 0x4eeafc: 0x7fbe0200  sq          $fp, 0x200($sp)
    ctx->pc = 0x4eeafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 30));
    // 0x4eeb00: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4eeb00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eeb04: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4eeb04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eeb08: 0xe7b702a8  swc1        $f23, 0x2A8($sp)
    ctx->pc = 0x4eeb08u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 680), bits); }
    // 0x4eeb0c: 0xe7b602a0  swc1        $f22, 0x2A0($sp)
    ctx->pc = 0x4eeb0cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 672), bits); }
    // 0x4eeb10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4eeb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eeb14: 0xe7b50298  swc1        $f21, 0x298($sp)
    ctx->pc = 0x4eeb14u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 664), bits); }
    // 0x4eeb18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eeb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eeb1c: 0xe7b40290  swc1        $f20, 0x290($sp)
    ctx->pc = 0x4eeb1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 656), bits); }
    // 0x4eeb20: 0x7fb00280  sq          $s0, 0x280($sp)
    ctx->pc = 0x4eeb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 16));
    // 0x4eeb24: 0x7fb10270  sq          $s1, 0x270($sp)
    ctx->pc = 0x4eeb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 17));
    // 0x4eeb28: 0x7fb20260  sq          $s2, 0x260($sp)
    ctx->pc = 0x4eeb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 18));
    // 0x4eeb2c: 0x7fb40240  sq          $s4, 0x240($sp)
    ctx->pc = 0x4eeb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 20));
    // 0x4eeb30: 0x7fb50230  sq          $s5, 0x230($sp)
    ctx->pc = 0x4eeb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 21));
    // 0x4eeb34: 0x7fb60220  sq          $s6, 0x220($sp)
    ctx->pc = 0x4eeb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 22));
    // 0x4eeb38: 0x7fb70210  sq          $s7, 0x210($sp)
    ctx->pc = 0x4eeb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 23));
    // 0x4eeb3c: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x4eeb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x4eeb40: 0xe7ac01e4  swc1        $f12, 0x1E4($sp)
    ctx->pc = 0x4eeb40u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 484), bits); }
    // 0x4eeb44: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EEB44u;
    SET_GPR_U32(ctx, 31, 0x4EEB4Cu);
    ctx->pc = 0x4EEB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EEB44u;
    // 0x4eeb48: 0xe7ad01e0  swc1        $f13, 0x1E0($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EEB44u, 0x4EEB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEB4Cu;
label_4eeb4c:
    // 0x4eeb4c: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x4eeb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x4eeb50: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x4eeb50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
    // 0x4eeb54: 0x3c014228  lui         $at, 0x4228
    ctx->pc = 0x4eeb54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16936 << 16));
    // 0x4eeb58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4eeb58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4eeb5c: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4eeb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4eeb60: 0xc7a401e0  lwc1        $f4, 0x1E0($sp)
    ctx->pc = 0x4eeb60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4eeb64: 0x46020d00  add.s       $f20, $f1, $f2
    ctx->pc = 0x4eeb64u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x4eeb68: 0xc66301b0  lwc1        $f3, 0x1B0($s3)
    ctx->pc = 0x4eeb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4eeb6c: 0x3c0141d8  lui         $at, 0x41D8
    ctx->pc = 0x4eeb6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16856 << 16));
    // 0x4eeb70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4eeb70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eeb74: 0x46020dc1  sub.s       $f23, $f1, $f2
    ctx->pc = 0x4eeb74u;
    ctx->f[23] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x4eeb78: 0x4604a034  c.lt.s      $f20, $f4
    ctx->pc = 0x4eeb78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eeb7c: 0x46001d80  add.s       $f22, $f3, $f0
    ctx->pc = 0x4eeb7cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x4eeb80: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4EEB80u;
    {
        const bool branch_taken_0x4eeb80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEB80u;
        // 0x4eeb84: 0x46001d41  sub.s       $f21, $f3, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eeb80) {
            ctx->pc = 0x4EEB9Cu;
            goto label_4eeb9c;
        }
    }
    ctx->pc = 0x4EEB88u;
    // 0x4eeb88: 0x3c014128  lui         $at, 0x4128
    ctx->pc = 0x4eeb88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16680 << 16));
    // 0x4eeb8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4eeb8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eeb90: 0xe7b401e0  swc1        $f20, 0x1E0($sp)
    ctx->pc = 0x4eeb90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x4eeb94: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x4eeb94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4eeb98: 0xe7a001e4  swc1        $f0, 0x1E4($sp)
    ctx->pc = 0x4eeb98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 484), bits); }
label_4eeb9c:
    // 0x4eeb9c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4EEB9Cu;
    SET_GPR_U32(ctx, 31, 0x4EEBA4u);
    ctx->pc = 0x4EEBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EEB9Cu;
    // 0x4eeba0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4EEB9Cu, 0x4EEBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEBA4u;
label_4eeba4:
    // 0x4eeba4: 0x27b401c0  addiu       $s4, $sp, 0x1C0
    ctx->pc = 0x4eeba4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x4eeba8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4eeba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eebac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4eebacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4eebb0:
    // 0x4eebb0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4EEBB0u;
    SET_GPR_U32(ctx, 31, 0x4EEBB8u);
    ctx->pc = 0x4EEBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EEBB0u;
    // 0x4eebb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4EEBB0u, 0x4EEBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEBB8u;
label_4eebb8:
    // 0x4eebb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4eebb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eebbc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4eebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4eebc0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4eebc0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4eebc4: 0x28830029  slti        $v1, $a0, 0x29
    ctx->pc = 0x4eebc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x4eebc8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EEBC8u;
    {
        const bool branch_taken_0x4eebc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEBC8u;
        // 0x4eebcc: 0x28820025  slti        $v0, $a0, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eebc8) {
            ctx->pc = 0x4EEBE8u;
            goto label_4eebe8;
        }
    }
    ctx->pc = 0x4EEBD0u;
    // 0x4eebd0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4EEBD0u;
    {
        const bool branch_taken_0x4eebd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEBD0u;
        // 0x4eebd4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eebd0) {
            ctx->pc = 0x4EEC30u;
            goto label_4eec30;
        }
    }
    ctx->pc = 0x4EEBD8u;
    // 0x4eebd8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EEBD8u;
    {
        const bool branch_taken_0x4eebd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4eebd8) {
            ctx->pc = 0x4EEBFCu;
            goto label_4eebfc;
        }
    }
    ctx->pc = 0x4EEBE0u;
    // 0x4eebe0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4EEBE0u;
    {
        const bool branch_taken_0x4eebe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEBE0u;
        // 0x4eebe4: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eebe0) {
            ctx->pc = 0x4EEC34u;
            goto label_4eec34;
        }
    }
    ctx->pc = 0x4EEBE8u;
label_4eebe8:
    // 0x4eebe8: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x4eebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x4eebec: 0x54820010  bnel        $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4EEBECu;
    {
        const bool branch_taken_0x4eebec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4eebec) {
            ctx->pc = 0x4EEBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EEBECu;
            // 0x4eebf0: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EEC30u;
            goto label_4eec30;
        }
    }
    ctx->pc = 0x4EEBF4u;
    // 0x4eebf4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4EEBF4u;
    {
        const bool branch_taken_0x4eebf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEBF4u;
        // 0x4eebf8: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eebf4) {
            ctx->pc = 0x4EEC34u;
            goto label_4eec34;
        }
    }
    ctx->pc = 0x4EEBFCu;
label_4eebfc:
    // 0x4eebfc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4EEBFCu;
    SET_GPR_U32(ctx, 31, 0x4EEC04u);
    ctx->pc = 0x4EEC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EEBFCu;
    // 0x4eec00: 0x26040150  addiu       $a0, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4EEBFCu, 0x4EEC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEC04u;
label_4eec04:
    // 0x4eec04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4eec04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eec08: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EEC08u;
    {
        const bool branch_taken_0x4eec08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEC08u;
        // 0x4eec0c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eec08) {
            ctx->pc = 0x4EEC30u;
            goto label_4eec30;
        }
    }
    ctx->pc = 0x4EEC10u;
    // 0x4eec10: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4eec10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4eec14: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4eec14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4eec18: 0x54640006  bnel        $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EEC18u;
    {
        const bool branch_taken_0x4eec18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4eec18) {
            ctx->pc = 0x4EEC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EEC18u;
            // 0x4eec1c: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EEC34u;
            goto label_4eec34;
        }
    }
    ctx->pc = 0x4EEC20u;
    // 0x4eec20: 0xc4a00150  lwc1        $f0, 0x150($a1)
    ctx->pc = 0x4eec20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eec24: 0xe7a001b0  swc1        $f0, 0x1B0($sp)
    ctx->pc = 0x4eec24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x4eec28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4EEC28u;
    {
        const bool branch_taken_0x4eec28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEC28u;
        // 0x4eec2c: 0xc4a10154  lwc1        $f1, 0x154($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eec28) {
            ctx->pc = 0x4EEC3Cu;
            goto label_4eec3c;
        }
    }
    ctx->pc = 0x4EEC30u;
label_4eec30:
    // 0x4eec30: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4eec30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4eec34:
    // 0x4eec34: 0xe7a001b0  swc1        $f0, 0x1B0($sp)
    ctx->pc = 0x4eec34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x4eec38: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4eec38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4eec3c:
    // 0x4eec3c: 0xe7a101b4  swc1        $f1, 0x1B4($sp)
    ctx->pc = 0x4eec3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 436), bits); }
    // 0x4eec40: 0xc7a301b0  lwc1        $f3, 0x1B0($sp)
    ctx->pc = 0x4eec40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4eec44: 0x4603a834  c.lt.s      $f21, $f3
    ctx->pc = 0x4eec44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eec48: 0x0  nop
    ctx->pc = 0x4eec48u;
    // NOP
    // 0x4eec4c: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x4EEC4Cu;
    {
        const bool branch_taken_0x4eec4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEC4Cu;
        // 0x4eec50: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eec4c) {
            ctx->pc = 0x4EED24u;
            goto label_4eed24;
        }
    }
    ctx->pc = 0x4EEC54u;
    // 0x4eec54: 0x46161834  c.lt.s      $f3, $f22
    ctx->pc = 0x4eec54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eec58: 0x0  nop
    ctx->pc = 0x4eec58u;
    // NOP
    // 0x4eec5c: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x4EEC5Cu;
    {
        const bool branch_taken_0x4eec5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEC5Cu;
        // 0x4eec60: 0xc7a201b4  lwc1        $f2, 0x1B4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eec5c) {
            ctx->pc = 0x4EED24u;
            goto label_4eed24;
        }
    }
    ctx->pc = 0x4EEC64u;
    // 0x4eec64: 0x4602b834  c.lt.s      $f23, $f2
    ctx->pc = 0x4eec64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eec68: 0x0  nop
    ctx->pc = 0x4eec68u;
    // NOP
    // 0x4eec6c: 0x4502002e  bc1fl       . + 4 + (0x2E << 2)
    ctx->pc = 0x4EEC6Cu;
    {
        const bool branch_taken_0x4eec6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4eec6c) {
            ctx->pc = 0x4EEC70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EEC6Cu;
            // 0x4eec70: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EED28u;
            goto label_4eed28;
        }
    }
    ctx->pc = 0x4EEC74u;
    // 0x4eec74: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x4eec74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eec78: 0x0  nop
    ctx->pc = 0x4eec78u;
    // NOP
    // 0x4eec7c: 0x4502002a  bc1fl       . + 4 + (0x2A << 2)
    ctx->pc = 0x4EEC7Cu;
    {
        const bool branch_taken_0x4eec7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4eec7c) {
            ctx->pc = 0x4EEC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EEC7Cu;
            // 0x4eec80: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EED28u;
            goto label_4eed28;
        }
    }
    ctx->pc = 0x4EEC84u;
    // 0x4eec84: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x4eec84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eec88: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4eec88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4eec8c: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x4eec8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x4eec90: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x4eec90u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x4eec94: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x4eec94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x4eec98: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4eec98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4eec9c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4eec9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4eeca0: 0x3c013e12  lui         $at, 0x3E12
    ctx->pc = 0x4eeca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15890 << 16));
    // 0x4eeca4: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x4eeca4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x4eeca8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4eeca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4eecac: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4eecacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4eecb0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4eecb0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4eecb4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4eecb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x4eecb8: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x4eecb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4eecbc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4eecbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4eecc0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x4eecc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4eecc4: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x4eecc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x4eecc8: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EECC8u;
    {
        const bool branch_taken_0x4eecc8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x4EECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EECC8u;
        // 0x4eeccc: 0x24630006  addiu       $v1, $v1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eecc8) {
            ctx->pc = 0x4EECE0u;
            goto label_4eece0;
        }
    }
    ctx->pc = 0x4EECD0u;
    // 0x4eecd0: 0x28820009  slti        $v0, $a0, 0x9
    ctx->pc = 0x4eecd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x4eecd4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4eecd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4eecd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EECD8u;
    {
        const bool branch_taken_0x4eecd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EECD8u;
        // 0x4eecdc: 0x82280b  movn        $a1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eecd8) {
            ctx->pc = 0x4EECE4u;
            goto label_4eece4;
        }
    }
    ctx->pc = 0x4EECE0u;
label_4eece0:
    // 0x4eece0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eece0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4eece4:
    // 0x4eece4: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EECE4u;
    {
        const bool branch_taken_0x4eece4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4EECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EECE4u;
        // 0x4eece8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eece4) {
            ctx->pc = 0x4EECFCu;
            goto label_4eecfc;
        }
    }
    ctx->pc = 0x4EECECu;
    // 0x4eecec: 0x2862000c  slti        $v0, $v1, 0xC
    ctx->pc = 0x4eececu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x4eecf0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4eecf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4eecf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EECF4u;
    {
        const bool branch_taken_0x4eecf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EECF4u;
        // 0x4eecf8: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eecf4) {
            ctx->pc = 0x4EED00u;
            goto label_4eed00;
        }
    }
    ctx->pc = 0x4EECFCu;
label_4eecfc:
    // 0x4eecfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eecfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4eed00:
    // 0x4eed00: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x4eed00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x4eed04: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4eed04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4eed08: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x4eed08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4eed0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4eed0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4eed10: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x4eed10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x4eed14: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x4eed14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4eed18: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x4eed18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x4eed1c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x4eed1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x4eed20: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4eed20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4eed24:
    // 0x4eed24: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4eed24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4eed28:
    // 0x4eed28: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x4eed28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4eed2c: 0x1460ffa0  bnez        $v1, . + 4 + (-0x60 << 2)
    ctx->pc = 0x4EED2Cu;
    {
        const bool branch_taken_0x4eed2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EED2Cu;
        // 0x4eed30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eed2c) {
            ctx->pc = 0x4EEBB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4eebb0;
        }
    }
    ctx->pc = 0x4EED34u;
    // 0x4eed34: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4EED34u;
    SET_GPR_U32(ctx, 31, 0x4EED3Cu);
    ctx->pc = 0x4EED38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EED34u;
    // 0x4eed38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4EED34u, 0x4EED3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EED3Cu;
label_4eed3c:
    // 0x4eed3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4eed3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eed40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4eed40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eed44: 0x0  nop
    ctx->pc = 0x4eed44u;
    // NOP
label_4eed48:
    // 0x4eed48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4eed48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eed4c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4eed4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eed50: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4EED50u;
    SET_GPR_U32(ctx, 31, 0x4EED58u);
    ctx->pc = 0x4EED54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EED50u;
    // 0x4eed54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4EED50u, 0x4EED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EED58u;
label_4eed58:
    // 0x4eed58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4eed58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eed5c: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x4eed5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x4eed60: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4EED60u;
    {
        const bool branch_taken_0x4eed60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EED60u;
        // 0x4eed64: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eed60) {
            ctx->pc = 0x4EEE50u;
            goto label_4eee50;
        }
    }
    ctx->pc = 0x4EED68u;
    // 0x4eed68: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4EED68u;
    SET_GPR_U32(ctx, 31, 0x4EED70u);
    ctx->pc = 0x4EED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EED68u;
    // 0x4eed6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4EED68u, 0x4EED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EED70u;
label_4eed70:
    // 0x4eed70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4eed70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eed74: 0x12130035  beq         $s0, $s3, . + 4 + (0x35 << 2)
    ctx->pc = 0x4EED74u;
    {
        const bool branch_taken_0x4eed74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x4EED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EED74u;
        // 0x4eed78: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eed74) {
            ctx->pc = 0x4EEE4Cu;
            goto label_4eee4c;
        }
    }
    ctx->pc = 0x4EED7Cu;
    // 0x4eed7c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4eed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4eed80: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4eed80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4eed84: 0x54640005  bnel        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EED84u;
    {
        const bool branch_taken_0x4eed84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4eed84) {
            ctx->pc = 0x4EED88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EED84u;
            // 0x4eed88: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EED9Cu;
            goto label_4eed9c;
        }
    }
    ctx->pc = 0x4EED8Cu;
    // 0x4eed8c: 0xc6000150  lwc1        $f0, 0x150($s0)
    ctx->pc = 0x4eed8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eed90: 0xe7a001b0  swc1        $f0, 0x1B0($sp)
    ctx->pc = 0x4eed90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x4eed94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4EED94u;
    {
        const bool branch_taken_0x4eed94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EED94u;
        // 0x4eed98: 0xc6010154  lwc1        $f1, 0x154($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eed94) {
            ctx->pc = 0x4EEDA4u;
            goto label_4eeda4;
        }
    }
    ctx->pc = 0x4EED9Cu;
label_4eed9c:
    // 0x4eed9c: 0xe7a001b0  swc1        $f0, 0x1B0($sp)
    ctx->pc = 0x4eed9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x4eeda0: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4eeda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4eeda4:
    // 0x4eeda4: 0xe7a101b4  swc1        $f1, 0x1B4($sp)
    ctx->pc = 0x4eeda4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 436), bits); }
    // 0x4eeda8: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4eeda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4eedac: 0xc7a201b0  lwc1        $f2, 0x1B0($sp)
    ctx->pc = 0x4eedacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4eedb0: 0xc7a001b4  lwc1        $f0, 0x1B4($sp)
    ctx->pc = 0x4eedb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eedb4: 0xc66301b4  lwc1        $f3, 0x1B4($s3)
    ctx->pc = 0x4eedb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4eedb8: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x4eedb8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x4eedbc: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x4eedbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x4eedc0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4eedc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4eedc4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4eedc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4eedc8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x4eedc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x4eedcc: 0x3c013e12  lui         $at, 0x3E12
    ctx->pc = 0x4eedccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15890 << 16));
    // 0x4eedd0: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x4eedd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x4eedd4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4eedd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4eedd8: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x4eedd8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x4eeddc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4eeddcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4eede0: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4eede0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4eede4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4eede4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4eede8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4eede8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4eedec: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4eedecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4eedf0: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x4eedf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x4eedf4: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EEDF4u;
    {
        const bool branch_taken_0x4eedf4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x4EEDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEDF4u;
        // 0x4eedf8: 0x24630006  addiu       $v1, $v1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eedf4) {
            ctx->pc = 0x4EEE0Cu;
            goto label_4eee0c;
        }
    }
    ctx->pc = 0x4EEDFCu;
    // 0x4eedfc: 0x28820009  slti        $v0, $a0, 0x9
    ctx->pc = 0x4eedfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x4eee00: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4eee00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4eee04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EEE04u;
    {
        const bool branch_taken_0x4eee04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEE04u;
        // 0x4eee08: 0x82280b  movn        $a1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eee04) {
            ctx->pc = 0x4EEE10u;
            goto label_4eee10;
        }
    }
    ctx->pc = 0x4EEE0Cu;
label_4eee0c:
    // 0x4eee0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eee0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4eee10:
    // 0x4eee10: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EEE10u;
    {
        const bool branch_taken_0x4eee10 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4EEE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEE10u;
        // 0x4eee14: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eee10) {
            ctx->pc = 0x4EEE28u;
            goto label_4eee28;
        }
    }
    ctx->pc = 0x4EEE18u;
    // 0x4eee18: 0x2862000c  slti        $v0, $v1, 0xC
    ctx->pc = 0x4eee18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x4eee1c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4eee1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4eee20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EEE20u;
    {
        const bool branch_taken_0x4eee20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEE20u;
        // 0x4eee24: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eee20) {
            ctx->pc = 0x4EEE2Cu;
            goto label_4eee2c;
        }
    }
    ctx->pc = 0x4EEE28u;
label_4eee28:
    // 0x4eee28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eee28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4eee2c:
    // 0x4eee2c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x4eee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x4eee30: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4eee30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4eee34: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x4eee34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4eee38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4eee38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4eee3c: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x4eee3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x4eee40: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x4eee40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4eee44: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x4eee44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x4eee48: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x4eee48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_4eee4c:
    // 0x4eee4c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4eee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4eee50:
    // 0x4eee50: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4eee50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4eee54: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x4eee54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4eee58: 0x1460ffbb  bnez        $v1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x4EEE58u;
    {
        const bool branch_taken_0x4eee58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EEE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEE58u;
        // 0x4eee5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eee58) {
            ctx->pc = 0x4EED48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4eed48;
        }
    }
    ctx->pc = 0x4EEE60u;
    // 0x4eee60: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EEE60u;
    SET_GPR_U32(ctx, 31, 0x4EEE68u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EEE60u, 0x4EEE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEE68u;
label_4eee68:
    // 0x4eee68: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4EEE68u;
    {
        const bool branch_taken_0x4eee68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEE68u;
        // 0x4eee6c: 0xc7818c90  lwc1        $f1, -0x7370($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eee68) {
            ctx->pc = 0x4EEF68u;
            goto label_4eef68;
        }
    }
    ctx->pc = 0x4EEE70u;
    // 0x4eee70: 0xc44201b0  lwc1        $f2, 0x1B0($v0)
    ctx->pc = 0x4eee70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4eee74: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x4eee74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4eee78: 0x0  nop
    ctx->pc = 0x4eee78u;
    // NOP
    // 0x4eee7c: 0x46051034  c.lt.s      $f2, $f5
    ctx->pc = 0x4eee7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eee80: 0x0  nop
    ctx->pc = 0x4eee80u;
    // NOP
    // 0x4eee84: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4EEE84u;
    {
        const bool branch_taken_0x4eee84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EEE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEE84u;
        // 0x4eee88: 0x46010900  add.s       $f4, $f1, $f1 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eee84) {
            ctx->pc = 0x4EEEB4u;
            goto label_4eeeb4;
        }
    }
    ctx->pc = 0x4EEE8Cu;
    // 0x4eee8c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4eee8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4eee90: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4eee90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4eee94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4eee94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eee98: 0x460008c7  neg.s       $f3, $f1
    ctx->pc = 0x4eee98u;
    ctx->f[3] = FPU_NEG_S(ctx->f[1]);
    // 0x4eee9c: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x4eee9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x4eeea0: 0x46001040  add.s       $f1, $f2, $f0
    ctx->pc = 0x4eeea0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4eeea4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4eeea4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4eeea8: 0x46050869  min.s       $f1, $f1, $f5
    ctx->pc = 0x4eeea8u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[5]);
    // 0x4eeeac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4EEEACu;
    {
        const bool branch_taken_0x4eeeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEEACu;
        // 0x4eeeb0: 0x460018e8  max.s       $f3, $f3, $f0 (Delay Slot)
        ctx->f[3] = std::max(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eeeac) {
            ctx->pc = 0x4EEED8u;
            goto label_4eeed8;
        }
    }
    ctx->pc = 0x4EEEB4u;
label_4eeeb4:
    // 0x4eeeb4: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4eeeb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4eeeb8: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4eeeb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4eeebc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4eeebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eeec0: 0x0  nop
    ctx->pc = 0x4eeec0u;
    // NOP
    // 0x4eeec4: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x4eeec4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x4eeec8: 0x460010c1  sub.s       $f3, $f2, $f0
    ctx->pc = 0x4eeec8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4eeecc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4eeeccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4eeed0: 0x460518e8  max.s       $f3, $f3, $f5
    ctx->pc = 0x4eeed0u;
    ctx->f[3] = std::max(ctx->f[3], ctx->f[5]);
    // 0x4eeed4: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x4eeed4u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_4eeed8:
    // 0x4eeed8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4eeed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4eeedc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4eeedcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4eeee0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4eeee0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eeee4: 0x3c0141d8  lui         $at, 0x41D8
    ctx->pc = 0x4eeee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16856 << 16));
    // 0x4eeee8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4eeee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4eeeec: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x4eeeecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_4eeef0:
    // 0x4eeef0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4eeef0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eeef4: 0x0  nop
    ctx->pc = 0x4eeef4u;
    // NOP
    // 0x4eeef8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4eeef8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4eeefc: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4eeefcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4eef00: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4eef00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4eef04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4eef04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eef08: 0x0  nop
    ctx->pc = 0x4eef08u;
    // NOP
    // 0x4eef0c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4EEF0Cu;
    {
        const bool branch_taken_0x4eef0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EEF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEF0Cu;
        // 0x4eef10: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eef0c) {
            ctx->pc = 0x4EEF58u;
            goto label_4eef58;
        }
    }
    ctx->pc = 0x4EEF14u;
    // 0x4eef14: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4eef14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eef18: 0x0  nop
    ctx->pc = 0x4eef18u;
    // NOP
    // 0x4eef1c: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x4EEF1Cu;
    {
        const bool branch_taken_0x4eef1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4eef1c) {
            ctx->pc = 0x4EEF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EEF1Cu;
            // 0x4eef20: 0x30e300ff  andi        $v1, $a3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EEF5Cu;
            goto label_4eef5c;
        }
    }
    ctx->pc = 0x4EEF24u;
    // 0x4eef24: 0x683018  mult        $a2, $v1, $t0
    ctx->pc = 0x4eef24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x4eef28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eef28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eef2c: 0x0  nop
    ctx->pc = 0x4eef2cu;
    // NOP
label_4eef30:
    // 0x4eef30: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x4eef30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4eef34: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x4eef34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4eef38: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4eef38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4eef3c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x4eef3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4eef40: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4eef40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4eef44: 0x2ca4000c  sltiu       $a0, $a1, 0xC
    ctx->pc = 0x4eef44u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4eef48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4eef48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4eef4c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x4eef4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x4eef50: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4EEF50u;
    {
        const bool branch_taken_0x4eef50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEF50u;
        // 0x4eef54: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eef50) {
            ctx->pc = 0x4EEF30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4eef30;
        }
    }
    ctx->pc = 0x4EEF58u;
label_4eef58:
    // 0x4eef58: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x4eef58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_4eef5c:
    // 0x4eef5c: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x4eef5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x4eef60: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x4EEF60u;
    {
        const bool branch_taken_0x4eef60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eef60) {
            ctx->pc = 0x4EEEF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4eeef0;
        }
    }
    ctx->pc = 0x4EEF68u;
label_4eef68:
    // 0x4eef68: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4eef68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4eef6c: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4eef6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4eef70: 0x241400c8  addiu       $s4, $zero, 0xC8
    ctx->pc = 0x4eef70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x4eef74: 0x3c0141d8  lui         $at, 0x41D8
    ctx->pc = 0x4eef74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16856 << 16));
    // 0x4eef78: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4eef78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4eef7c: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x4eef7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4eef80: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x4eef80u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4eef84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4eef84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4eef88:
    // 0x4eef88: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x4eef88u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eef8c: 0x0  nop
    ctx->pc = 0x4eef8cu;
    // NOP
    // 0x4eef90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4eef90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4eef94: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4eef94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4eef98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4eef98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4eef9c: 0xc7828c90  lwc1        $f2, -0x7370($gp)
    ctx->pc = 0x4eef9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4eefa0: 0x26370001  addiu       $s7, $s1, 0x1
    ctx->pc = 0x4eefa0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4eefa4: 0xc66301b0  lwc1        $f3, 0x1B0($s3)
    ctx->pc = 0x4eefa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4eefa8: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x4eefa8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x4eefac: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x4eefacu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x4eefb0: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x4eefb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x4eefb4: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x4eefb4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x4eefb8: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4eefb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4eefbc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4eefbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eefc0: 0x0  nop
    ctx->pc = 0x4eefc0u;
    // NOP
    // 0x4eefc4: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x4EEFC4u;
    {
        const bool branch_taken_0x4eefc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EEFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEFC4u;
        // 0x4eefc8: 0xe7a001d0  swc1        $f0, 0x1D0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eefc4) {
            ctx->pc = 0x4EF098u;
            goto label_4ef098;
        }
    }
    ctx->pc = 0x4EEFCCu;
    // 0x4eefcc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4eefccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eefd0: 0x0  nop
    ctx->pc = 0x4eefd0u;
    // NOP
    // 0x4eefd4: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x4EEFD4u;
    {
        const bool branch_taken_0x4eefd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EEFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEFD4u;
        // 0x4eefd8: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eefd4) {
            ctx->pc = 0x4EF098u;
            goto label_4ef098;
        }
    }
    ctx->pc = 0x4EEFDCu;
    // 0x4eefdc: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x4eefdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x4eefe0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4eefe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4eefe4: 0x2229018  mult        $s2, $s1, $v0
    ctx->pc = 0x4eefe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x4eefe8: 0x3c014228  lui         $at, 0x4228
    ctx->pc = 0x4eefe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16936 << 16));
    // 0x4eefec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4eefecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4eeff0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4eeff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eeff4: 0x0  nop
    ctx->pc = 0x4eeff4u;
    // NOP
label_4eeff8:
    // 0x4eeff8: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x4eeff8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eeffc: 0x0  nop
    ctx->pc = 0x4eeffcu;
    // NOP
    // 0x4ef000: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ef000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ef004: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4ef004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ef008: 0xc7a201e4  lwc1        $f2, 0x1E4($sp)
    ctx->pc = 0x4ef008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ef00c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x4ef00cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x4ef010: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x4ef010u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x4ef014: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x4ef014u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4ef018: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4ef018u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef01c: 0x0  nop
    ctx->pc = 0x4ef01cu;
    // NOP
    // 0x4ef020: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4EF020u;
    {
        const bool branch_taken_0x4ef020 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF020u;
        // 0x4ef024: 0xe7a101d4  swc1        $f1, 0x1D4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 468), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef020) {
            ctx->pc = 0x4EF084u;
            goto label_4ef084;
        }
    }
    ctx->pc = 0x4EF028u;
    // 0x4ef028: 0xc7a001e0  lwc1        $f0, 0x1E0($sp)
    ctx->pc = 0x4ef028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ef02c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ef02cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef030: 0x0  nop
    ctx->pc = 0x4ef030u;
    // NOP
    // 0x4ef034: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4EF034u;
    {
        const bool branch_taken_0x4ef034 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF034u;
        // 0x4ef038: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef034) {
            ctx->pc = 0x4EF084u;
            goto label_4ef084;
        }
    }
    ctx->pc = 0x4EF03Cu;
    // 0x4ef03c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x4ef03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4ef040: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4ef040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4ef044: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x4ef044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ef048: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x4ef048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x4ef04c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EF04Cu;
    {
        const bool branch_taken_0x4ef04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ef04c) {
            ctx->pc = 0x4EF05Cu;
            goto label_4ef05c;
        }
    }
    ctx->pc = 0x4EF054u;
    // 0x4ef054: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4EF054u;
    {
        const bool branch_taken_0x4ef054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF054u;
        // 0x4ef058: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef054) {
            ctx->pc = 0x4EF07Cu;
            goto label_4ef07c;
        }
    }
    ctx->pc = 0x4EF05Cu;
label_4ef05c:
    // 0x4ef05c: 0x1474000a  bne         $v1, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x4EF05Cu;
    {
        const bool branch_taken_0x4ef05c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x4EF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF05Cu;
        // 0x4ef060: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef05c) {
            ctx->pc = 0x4EF088u;
            goto label_4ef088;
        }
    }
    ctx->pc = 0x4EF064u;
    // 0x4ef064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ef064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef068: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4EF068u;
    SET_GPR_U32(ctx, 31, 0x4EF070u);
    ctx->pc = 0x4EF06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF068u;
    // 0x4ef06c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4EF068u, 0x4EF070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF070u;
label_4ef070:
    // 0x4ef070: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x4ef070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x4ef074: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EF074u;
    {
        const bool branch_taken_0x4ef074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF074u;
        // 0x4ef078: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef074) {
            ctx->pc = 0x4EF088u;
            goto label_4ef088;
        }
    }
    ctx->pc = 0x4EF07Cu;
label_4ef07c:
    // 0x4ef07c: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x4ef07cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef080: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x4ef080u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4ef084:
    // 0x4ef084: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4ef084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4ef088:
    // 0x4ef088: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4ef088u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4ef08c: 0x2e03000c  sltiu       $v1, $s0, 0xC
    ctx->pc = 0x4ef08cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4ef090: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x4EF090u;
    {
        const bool branch_taken_0x4ef090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ef090) {
            ctx->pc = 0x4EEFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4eeff8;
        }
    }
    ctx->pc = 0x4EF098u;
label_4ef098:
    // 0x4ef098: 0x32f100ff  andi        $s1, $s7, 0xFF
    ctx->pc = 0x4ef098u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x4ef09c: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x4ef09cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x4ef0a0: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x4EF0A0u;
    {
        const bool branch_taken_0x4ef0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EF0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF0A0u;
        // 0x4ef0a4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef0a0) {
            ctx->pc = 0x4EEF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4eef88;
        }
    }
    ctx->pc = 0x4EF0A8u;
    // 0x4ef0a8: 0x12a20034  beq         $s5, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x4EF0A8u;
    {
        const bool branch_taken_0x4ef0a8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EF0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF0A8u;
        // 0x4ef0ac: 0x27a401e0  addiu       $a0, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef0a8) {
            ctx->pc = 0x4EF17Cu;
            goto label_4ef17c;
        }
    }
    ctx->pc = 0x4EF0B0u;
    // 0x4ef0b0: 0x44950800  mtc1        $s5, $f1
    ctx->pc = 0x4ef0b0u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ef0b4: 0x0  nop
    ctx->pc = 0x4ef0b4u;
    // NOP
    // 0x4ef0b8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ef0b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ef0bc: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4ef0bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4ef0c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ef0c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ef0c4: 0x3c0141d8  lui         $at, 0x41D8
    ctx->pc = 0x4ef0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16856 << 16));
    // 0x4ef0c8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4ef0c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4ef0cc: 0x44961000  mtc1        $s6, $f2
    ctx->pc = 0x4ef0ccu;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ef0d0: 0x0  nop
    ctx->pc = 0x4ef0d0u;
    // NOP
    // 0x4ef0d4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x4ef0d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x4ef0d8: 0xc66501b0  lwc1        $f5, 0x1B0($s3)
    ctx->pc = 0x4ef0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x4ef0dc: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4ef0dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4ef0e0: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x4ef0e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x4ef0e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ef0e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ef0e8: 0x3c014228  lui         $at, 0x4228
    ctx->pc = 0x4ef0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16936 << 16));
    // 0x4ef0ec: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ef0ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ef0f0: 0x27a501e4  addiu       $a1, $sp, 0x1E4
    ctx->pc = 0x4ef0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    // 0x4ef0f4: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x4ef0f4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4ef0f8: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x4ef0f8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x4ef0fc: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x4ef0fcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x4ef100: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x4ef100u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x4ef104: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x4ef104u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x4ef108: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4ef108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ef10c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4ef10cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4ef110: 0xc13bf76  jal         func_4EFDD8
    ctx->pc = 0x4EF110u;
    SET_GPR_U32(ctx, 31, 0x4EF118u);
    ctx->pc = 0x4EF114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF110u;
    // 0x4ef114: 0xe7c20004  swc1        $f2, 0x4($fp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EFDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EFDD8u, 0x4EF110u, 0x4EF118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF118u;
label_4ef118:
    // 0x4ef118: 0xc7808c90  lwc1        $f0, -0x7370($gp)
    ctx->pc = 0x4ef118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ef11c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4ef11cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4ef120: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ef120u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ef124: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x4ef124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ef128: 0x46001881  sub.s       $f2, $f3, $f0
    ctx->pc = 0x4ef128u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x4ef12c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4ef12cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef130: 0x0  nop
    ctx->pc = 0x4ef130u;
    // NOP
    // 0x4ef134: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x4EF134u;
    {
        const bool branch_taken_0x4ef134 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ef134) {
            ctx->pc = 0x4EF138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EF134u;
            // 0x4ef138: 0x46030001  sub.s       $f0, $f0, $f3 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EF144u;
            goto label_4ef144;
        }
    }
    ctx->pc = 0x4EF13Cu;
    // 0x4ef13c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EF13Cu;
    {
        const bool branch_taken_0x4ef13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF13Cu;
        // 0x4ef140: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef13c) {
            ctx->pc = 0x4EF148u;
            goto label_4ef148;
        }
    }
    ctx->pc = 0x4EF144u;
label_4ef144:
    // 0x4ef144: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4ef144u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_4ef148:
    // 0x4ef148: 0xc7a201e4  lwc1        $f2, 0x1E4($sp)
    ctx->pc = 0x4ef148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ef14c: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x4ef14cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ef150: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4ef150u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef154: 0x0  nop
    ctx->pc = 0x4ef154u;
    // NOP
    // 0x4ef158: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4EF158u;
    {
        const bool branch_taken_0x4ef158 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF158u;
        // 0x4ef15c: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef158) {
            ctx->pc = 0x4EF16Cu;
            goto label_4ef16c;
        }
    }
    ctx->pc = 0x4EF160u;
    // 0x4ef160: 0xc7a001e0  lwc1        $f0, 0x1E0($sp)
    ctx->pc = 0x4ef160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ef164: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EF164u;
    {
        const bool branch_taken_0x4ef164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF164u;
        // 0x4ef168: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef164) {
            ctx->pc = 0x4EF170u;
            goto label_4ef170;
        }
    }
    ctx->pc = 0x4EF16Cu;
label_4ef16c:
    // 0x4ef16c: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x4ef16cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_4ef170:
    // 0x4ef170: 0xe7c00004  swc1        $f0, 0x4($fp)
    ctx->pc = 0x4ef170u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
    // 0x4ef174: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EF174u;
    {
        const bool branch_taken_0x4ef174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF174u;
        // 0x4ef178: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef174) {
            ctx->pc = 0x4EF180u;
            goto label_4ef180;
        }
    }
    ctx->pc = 0x4EF17Cu;
label_4ef17c:
    // 0x4ef17c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ef17cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ef180:
    // 0x4ef180: 0x7bb00280  lq          $s0, 0x280($sp)
    ctx->pc = 0x4ef180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x4ef184: 0x7bb10270  lq          $s1, 0x270($sp)
    ctx->pc = 0x4ef184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x4ef188: 0x7bb20260  lq          $s2, 0x260($sp)
    ctx->pc = 0x4ef188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x4ef18c: 0x7bb30250  lq          $s3, 0x250($sp)
    ctx->pc = 0x4ef18cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x4ef190: 0x7bb40240  lq          $s4, 0x240($sp)
    ctx->pc = 0x4ef190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x4ef194: 0x7bb50230  lq          $s5, 0x230($sp)
    ctx->pc = 0x4ef194u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x4ef198: 0x7bb60220  lq          $s6, 0x220($sp)
    ctx->pc = 0x4ef198u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x4ef19c: 0x7bb70210  lq          $s7, 0x210($sp)
    ctx->pc = 0x4ef19cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x4ef1a0: 0x7bbe0200  lq          $fp, 0x200($sp)
    ctx->pc = 0x4ef1a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x4ef1a4: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x4ef1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x4ef1a8: 0xc7b702a8  lwc1        $f23, 0x2A8($sp)
    ctx->pc = 0x4ef1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4ef1ac: 0xc7b602a0  lwc1        $f22, 0x2A0($sp)
    ctx->pc = 0x4ef1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4ef1b0: 0xc7b50298  lwc1        $f21, 0x298($sp)
    ctx->pc = 0x4ef1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4ef1b4: 0xc7b40290  lwc1        $f20, 0x290($sp)
    ctx->pc = 0x4ef1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ef1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4EF1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EF1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF1B8u;
        // 0x4ef1bc: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EF1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EF1C0u;
}
