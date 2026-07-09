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

// Function: FUN_0059fb10
// Address: 0x59fb10 - 0x59ffc0
void FUN_0059fb10_0x59fb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059fb10_0x59fb10");
#endif

    switch (ctx->pc) {
        case 0x59fb70u: goto label_59fb70;
        case 0x59fb7cu: goto label_59fb7c;
        case 0x59fba0u: goto label_59fba0;
        case 0x59fbb8u: goto label_59fbb8;
        case 0x59fbccu: goto label_59fbcc;
        case 0x59fbe0u: goto label_59fbe0;
        case 0x59fbf0u: goto label_59fbf0;
        case 0x59fc00u: goto label_59fc00;
        case 0x59fc1cu: goto label_59fc1c;
        case 0x59fc34u: goto label_59fc34;
        case 0x59fc4cu: goto label_59fc4c;
        case 0x59fc68u: goto label_59fc68;
        case 0x59fc7cu: goto label_59fc7c;
        case 0x59fc90u: goto label_59fc90;
        case 0x59fca4u: goto label_59fca4;
        case 0x59fe80u: goto label_59fe80;
        case 0x59fee4u: goto label_59fee4;
        case 0x59ff00u: goto label_59ff00;
        case 0x59ff20u: goto label_59ff20;
        case 0x59ff70u: goto label_59ff70;
        case 0x59ff78u: goto label_59ff78;
        default: break;
    }

    ctx->pc = 0x59fb10u;

    // 0x59fb10: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x59fb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x59fb14: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x59fb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x59fb18: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x59fb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x59fb1c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x59fb1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x59fb20: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x59fb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x59fb24: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x59fb24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fb28: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x59fb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x59fb2c: 0x30d7ffff  andi        $s7, $a2, 0xFFFF
    ctx->pc = 0x59fb2cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x59fb30: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x59fb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x59fb34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59fb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fb38: 0xe7b900f8  swc1        $f25, 0xF8($sp)
    ctx->pc = 0x59fb38u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x59fb3c: 0x240415c8  addiu       $a0, $zero, 0x15C8
    ctx->pc = 0x59fb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5576));
    // 0x59fb40: 0xe7b800f0  swc1        $f24, 0xF0($sp)
    ctx->pc = 0x59fb40u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x59fb44: 0x3a1e0001  xori        $fp, $s0, 0x1
    ctx->pc = 0x59fb44u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x59fb48: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x59fb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x59fb4c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x59fb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x59fb50: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x59fb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x59fb54: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x59fb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x59fb58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x59fb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x59fb5c: 0xe7b700e8  swc1        $f23, 0xE8($sp)
    ctx->pc = 0x59fb5cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x59fb60: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x59fb60u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x59fb64: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x59fb64u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x59fb68: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x59FB68u;
    SET_GPR_U32(ctx, 31, 0x59FB70u);
    ctx->pc = 0x59FB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FB68u;
    // 0x59fb6c: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x59FB68u, 0x59FB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FB70u;
label_59fb70:
    // 0x59fb70: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x59fb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fb74: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x59FB74u;
    SET_GPR_U32(ctx, 31, 0x59FB7Cu);
    ctx->pc = 0x59FB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FB74u;
    // 0x59fb78: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x59FB74u, 0x59FB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FB7Cu;
label_59fb7c:
    // 0x59fb7c: 0x8c4301e8  lw          $v1, 0x1E8($v0)
    ctx->pc = 0x59fb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 488)));
    // 0x59fb80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x59fb80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fb84: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59fb84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59fb88: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x59fb88u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x59fb8c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x59fb8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x59fb90: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x59fb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x59fb94: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x59fb94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x59fb98: 0xc16cda2  jal         func_5B3688
    ctx->pc = 0x59FB98u;
    SET_GPR_U32(ctx, 31, 0x59FBA0u);
    ctx->pc = 0x59FB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FB98u;
    // 0x59fb9c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3688u, 0x59FB98u, 0x59FBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FBA0u;
label_59fba0:
    // 0x59fba0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59fba0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59fba4: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x59fba4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x59fba8: 0x27a60011  addiu       $a2, $sp, 0x11
    ctx->pc = 0x59fba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x59fbac: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x59fbacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x59fbb0: 0xc16ca54  jal         func_5B2950
    ctx->pc = 0x59FBB0u;
    SET_GPR_U32(ctx, 31, 0x59FBB8u);
    ctx->pc = 0x59FBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FBB0u;
    // 0x59fbb4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2950u, 0x59FBB0u, 0x59FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FBB8u;
label_59fbb8:
    // 0x59fbb8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59fbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59fbbc: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x59fbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x59fbc0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x59fbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fbc4: 0xc16cdd8  jal         func_5B3760
    ctx->pc = 0x59FBC4u;
    SET_GPR_U32(ctx, 31, 0x59FBCCu);
    ctx->pc = 0x59FBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FBC4u;
    // 0x59fbc8: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3760u, 0x59FBC4u, 0x59FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FBCCu;
label_59fbcc:
    // 0x59fbcc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59fbccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59fbd0: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x59fbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x59fbd4: 0x46000606  mov.s       $f24, $f0
    ctx->pc = 0x59fbd4u;
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    // 0x59fbd8: 0xc16c716  jal         func_5B1C58
    ctx->pc = 0x59FBD8u;
    SET_GPR_U32(ctx, 31, 0x59FBE0u);
    ctx->pc = 0x59FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FBD8u;
    // 0x59fbdc: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1C58u, 0x59FBD8u, 0x59FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FBE0u;
label_59fbe0:
    // 0x59fbe0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59FBE0u;
    {
        const bool branch_taken_0x59fbe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x59FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FBE0u;
        // 0x59fbe4: 0x46000646  mov.s       $f25, $f0 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fbe0) {
            ctx->pc = 0x59FBF8u;
            goto label_59fbf8;
        }
    }
    ctx->pc = 0x59FBE8u;
    // 0x59fbe8: 0xc126888  jal         func_49A220
    ctx->pc = 0x59FBE8u;
    SET_GPR_U32(ctx, 31, 0x59FBF0u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x59FBE8u, 0x59FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FBF0u;
label_59fbf0:
    // 0x59fbf0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x59FBF0u;
    {
        const bool branch_taken_0x59fbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FBF0u;
        // 0x59fbf4: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fbf0) {
            ctx->pc = 0x59FC04u;
            goto label_59fc04;
        }
    }
    ctx->pc = 0x59FBF8u;
label_59fbf8:
    // 0x59fbf8: 0xc12688a  jal         func_49A228
    ctx->pc = 0x59FBF8u;
    SET_GPR_U32(ctx, 31, 0x59FC00u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x59FBF8u, 0x59FC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FC00u;
label_59fc00:
    // 0x59fc00: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x59fc00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_59fc04:
    // 0x59fc04: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x59fc04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc08: 0x24a59820  addiu       $a1, $a1, -0x67E0
    ctx->pc = 0x59fc08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940704));
    // 0x59fc0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59fc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc10: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x59fc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x59fc14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x59FC14u;
    SET_GPR_U32(ctx, 31, 0x59FC1Cu);
    ctx->pc = 0x59FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FC14u;
    // 0x59fc18: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x59FC14u, 0x59FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FC1Cu;
label_59fc1c:
    // 0x59fc1c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x59FC1Cu;
    {
        const bool branch_taken_0x59fc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FC1Cu;
        // 0x59fc20: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fc1c) {
            ctx->pc = 0x59FC28u;
            goto label_59fc28;
        }
    }
    ctx->pc = 0x59FC24u;
    // 0x59fc24: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x59fc24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_59fc28:
    // 0x59fc28: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x59fc28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59fc2c: 0xc16b078  jal         func_5AC1E0
    ctx->pc = 0x59FC2Cu;
    SET_GPR_U32(ctx, 31, 0x59FC34u);
    ctx->pc = 0x59FC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FC2Cu;
    // 0x59fc30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC1E0u, 0x59FC2Cu, 0x59FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FC34u;
label_59fc34:
    // 0x59fc34: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x59fc34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59fc38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc3c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x59fc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59fc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc44: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x59FC44u;
    SET_GPR_U32(ctx, 31, 0x59FC4Cu);
    ctx->pc = 0x59FC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FC44u;
    // 0x59fc48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x59FC44u, 0x59FC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FC4Cu;
label_59fc4c:
    // 0x59fc4c: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x59fc4cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x59fc50: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x59fc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x59fc54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x59fc54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc58: 0x12e00030  beqz        $s7, . + 4 + (0x30 << 2)
    ctx->pc = 0x59FC58u;
    {
        const bool branch_taken_0x59fc58 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FC58u;
        // 0x59fc5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fc58) {
            ctx->pc = 0x59FD1Cu;
            goto label_59fd1c;
        }
    }
    ctx->pc = 0x59FC60u;
    // 0x59fc60: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x59fc60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x59fc64: 0x0  nop
    ctx->pc = 0x59fc64u;
    // NOP
label_59fc68:
    // 0x59fc68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59fc68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc6c: 0x568021  addu        $s0, $v0, $s6
    ctx->pc = 0x59fc6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x59fc70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59fc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc74: 0xc1bcd3a  jal         func_6F34E8
    ctx->pc = 0x59FC74u;
    SET_GPR_U32(ctx, 31, 0x59FC7Cu);
    ctx->pc = 0x59FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FC74u;
    // 0x59fc78: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F34E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F34E8u, 0x59FC74u, 0x59FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FC7Cu;
label_59fc7c:
    // 0x59fc7c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x59fc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x59fc80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59fc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc84: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x59fc84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59fc88: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x59FC88u;
    SET_GPR_U32(ctx, 31, 0x59FC90u);
    ctx->pc = 0x59FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FC88u;
    // 0x59fc8c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x59FC88u, 0x59FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FC90u;
label_59fc90:
    // 0x59fc90: 0x8e851588  lw          $a1, 0x1588($s4)
    ctx->pc = 0x59fc90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5512)));
    // 0x59fc94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59fc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fc98: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x59fc98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x59fc9c: 0xc1bcdb0  jal         func_6F36C0
    ctx->pc = 0x59FC9Cu;
    SET_GPR_U32(ctx, 31, 0x59FCA4u);
    ctx->pc = 0x59FCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FC9Cu;
    // 0x59fca0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F36C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F36C0u, 0x59FC9Cu, 0x59FCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FCA4u;
label_59fca4:
    // 0x59fca4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x59fca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x59fca8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x59fca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59fcac: 0x92831554  lbu         $v1, 0x1554($s4)
    ctx->pc = 0x59fcacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5460)));
    // 0x59fcb0: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x59fcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x59fcb4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x59fcb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x59fcb8: 0x8e821554  lw          $v0, 0x1554($s4)
    ctx->pc = 0x59fcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5460)));
    // 0x59fcbc: 0x14450009  bne         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x59FCBCu;
    {
        const bool branch_taken_0x59fcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x59FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FCBCu;
        // 0x59fcc0: 0x24030022  addiu       $v1, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fcbc) {
            ctx->pc = 0x59FCE4u;
            goto label_59fce4;
        }
    }
    ctx->pc = 0x59FCC4u;
    // 0x59fcc4: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x59fcc4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x59fcc8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x59fcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x59fccc: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x59fcccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x59fcd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x59fcd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59fcd4: 0x0  nop
    ctx->pc = 0x59fcd4u;
    // NOP
    // 0x59fcd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59fcd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59fcdc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x59FCDCu;
    {
        const bool branch_taken_0x59fcdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FCDCu;
        // 0x59fce0: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fcdc) {
            ctx->pc = 0x59FD08u;
            goto label_59fd08;
        }
    }
    ctx->pc = 0x59FCE4u;
label_59fce4:
    // 0x59fce4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x59FCE4u;
    {
        const bool branch_taken_0x59fce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x59FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FCE4u;
        // 0x59fce8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fce4) {
            ctx->pc = 0x59FD0Cu;
            goto label_59fd0c;
        }
    }
    ctx->pc = 0x59FCECu;
    // 0x59fcec: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x59fcecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x59fcf0: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x59fcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x59fcf4: 0x3075ffff  andi        $s5, $v1, 0xFFFF
    ctx->pc = 0x59fcf4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x59fcf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x59fcf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59fcfc: 0x0  nop
    ctx->pc = 0x59fcfcu;
    // NOP
    // 0x59fd00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59fd00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59fd04: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x59fd04u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_59fd08:
    // 0x59fd08: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x59fd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_59fd0c:
    // 0x59fd0c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x59fd0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x59fd10: 0x237182b  sltu        $v1, $s1, $s7
    ctx->pc = 0x59fd10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x59fd14: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x59FD14u;
    {
        const bool branch_taken_0x59fd14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FD14u;
        // 0x59fd18: 0x111100  sll         $v0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fd14) {
            ctx->pc = 0x59FC68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59fc68;
        }
    }
    ctx->pc = 0x59FD1Cu;
label_59fd1c:
    // 0x59fd1c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x59fd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x59fd20: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59FD20u;
    {
        const bool branch_taken_0x59fd20 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x59FD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FD20u;
        // 0x59fd24: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fd20) {
            ctx->pc = 0x59FD3Cu;
            goto label_59fd3c;
        }
    }
    ctx->pc = 0x59FD28u;
    // 0x59fd28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59fd28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59fd2c: 0x0  nop
    ctx->pc = 0x59fd2cu;
    // NOP
    // 0x59fd30: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59fd30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59fd34: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59FD34u;
    {
        const bool branch_taken_0x59fd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59fd34) {
            ctx->pc = 0x59FD54u;
            goto label_59fd54;
        }
    }
    ctx->pc = 0x59FD3Cu;
label_59fd3c:
    // 0x59fd3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59fd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x59fd40: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x59fd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59fd44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59fd44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59fd48: 0x0  nop
    ctx->pc = 0x59fd48u;
    // NOP
    // 0x59fd4c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59fd4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59fd50: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x59fd50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_59fd54:
    // 0x59fd54: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x59fd54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x59fd58: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x59fd58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x59fd5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59fd5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59fd60: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x59fd60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x59fd64: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x59FD64u;
    {
        const bool branch_taken_0x59fd64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FD64u;
        // 0x59fd68: 0x46000882  mul.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fd64) {
            ctx->pc = 0x59FD7Cu;
            goto label_59fd7c;
        }
    }
    ctx->pc = 0x59FD6Cu;
    // 0x59fd6c: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x59fd6cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59fd70: 0x0  nop
    ctx->pc = 0x59fd70u;
    // NOP
    // 0x59fd74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59fd74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59fd78: 0x4600a903  div.s       $f4, $f21, $f0
    ctx->pc = 0x59fd78u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[4] = ctx->f[21] / ctx->f[0];
label_59fd7c:
    // 0x59fd7c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x59fd7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59fd80: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x59FD80u;
    {
        const bool branch_taken_0x59fd80 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x59fd80) {
            ctx->pc = 0x59FD98u;
            goto label_59fd98;
        }
    }
    ctx->pc = 0x59FD88u;
    // 0x59fd88: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x59fd88u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59fd8c: 0x0  nop
    ctx->pc = 0x59fd8cu;
    // NOP
    // 0x59fd90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59fd90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59fd94: 0x4600a0c3  div.s       $f3, $f20, $f0
    ctx->pc = 0x59fd94u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[3] = ctx->f[20] / ctx->f[0];
label_59fd98:
    // 0x59fd98: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x59fd98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59fd9c: 0x0  nop
    ctx->pc = 0x59fd9cu;
    // NOP
    // 0x59fda0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x59fda0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59fda4: 0x0  nop
    ctx->pc = 0x59fda4u;
    // NOP
    // 0x59fda8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x59FDA8u;
    {
        const bool branch_taken_0x59fda8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59fda8) {
            ctx->pc = 0x59FDD0u;
            goto label_59fdd0;
        }
    }
    ctx->pc = 0x59FDB0u;
    // 0x59fdb0: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x59fdb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59fdb4: 0x0  nop
    ctx->pc = 0x59fdb4u;
    // NOP
    // 0x59fdb8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x59FDB8u;
    {
        const bool branch_taken_0x59fdb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59fdb8) {
            ctx->pc = 0x59FDD0u;
            goto label_59fdd0;
        }
    }
    ctx->pc = 0x59FDC0u;
    // 0x59fdc0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59fdc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59fdc4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59fdc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59fdc8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x59FDC8u;
    {
        const bool branch_taken_0x59fdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59fdc8) {
            ctx->pc = 0x59FDE4u;
            goto label_59fde4;
        }
    }
    ctx->pc = 0x59FDD0u;
label_59fdd0:
    // 0x59fdd0: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x59FDD0u;
    {
        const bool branch_taken_0x59fdd0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x59fdd0) {
            ctx->pc = 0x59FDE4u;
            goto label_59fde4;
        }
    }
    ctx->pc = 0x59FDD8u;
    // 0x59fdd8: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x59FDD8u;
    {
        const bool branch_taken_0x59fdd8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x59fdd8) {
            ctx->pc = 0x59FDE4u;
            goto label_59fde4;
        }
    }
    ctx->pc = 0x59FDE0u;
    // 0x59fde0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x59fde0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_59fde4:
    // 0x59fde4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59fde4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59fde8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59fde8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59fdec: 0x4614a840  add.s       $f1, $f21, $f20
    ctx->pc = 0x59fdecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x59fdf0: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x59fdf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x59fdf4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x59fdf4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x59fdf8: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x59fdf8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x59fdfc: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x59FDFCu;
    {
        const bool branch_taken_0x59fdfc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FDFCu;
        // 0x59fe00: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fdfc) {
            ctx->pc = 0x59FE14u;
            goto label_59fe14;
        }
    }
    ctx->pc = 0x59FE04u;
    // 0x59fe04: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x59fe04u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59fe08: 0x0  nop
    ctx->pc = 0x59fe08u;
    // NOP
    // 0x59fe0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59fe0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59fe10: 0x46001143  div.s       $f5, $f2, $f0
    ctx->pc = 0x59fe10u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[5] = ctx->f[2] / ctx->f[0];
label_59fe14:
    // 0x59fe14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x59fe14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59fe18: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x59FE18u;
    {
        const bool branch_taken_0x59fe18 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x59fe18) {
            ctx->pc = 0x59FE30u;
            goto label_59fe30;
        }
    }
    ctx->pc = 0x59FE20u;
    // 0x59fe20: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x59fe20u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59fe24: 0x0  nop
    ctx->pc = 0x59fe24u;
    // NOP
    // 0x59fe28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59fe28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59fe2c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x59fe2cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
label_59fe30:
    // 0x59fe30: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x59fe30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x59fe34: 0x0  nop
    ctx->pc = 0x59fe34u;
    // NOP
    // 0x59fe38: 0x46162032  c.eq.s      $f4, $f22
    ctx->pc = 0x59fe38u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59fe3c: 0x0  nop
    ctx->pc = 0x59fe3cu;
    // NOP
    // 0x59fe40: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x59FE40u;
    {
        const bool branch_taken_0x59fe40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x59FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FE40u;
        // 0x59fe44: 0x4600b046  mov.s       $f1, $f22 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fe40) {
            ctx->pc = 0x59FE54u;
            goto label_59fe54;
        }
    }
    ctx->pc = 0x59FE48u;
    // 0x59fe48: 0x0  nop
    ctx->pc = 0x59fe48u;
    // NOP
    // 0x59fe4c: 0x0  nop
    ctx->pc = 0x59fe4cu;
    // NOP
    // 0x59fe50: 0x46042d83  div.s       $f22, $f5, $f4
    ctx->pc = 0x59fe50u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = copysignf(INFINITY, ctx->f[5] * 0.0f); } else ctx->f[22] = ctx->f[5] / ctx->f[4];
label_59fe54:
    // 0x59fe54: 0x46000dc6  mov.s       $f23, $f1
    ctx->pc = 0x59fe54u;
    ctx->f[23] = FPU_MOV_S(ctx->f[1]);
    // 0x59fe58: 0x46171832  c.eq.s      $f3, $f23
    ctx->pc = 0x59fe58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59fe5c: 0x0  nop
    ctx->pc = 0x59fe5cu;
    // NOP
    // 0x59fe60: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x59FE60u;
    {
        const bool branch_taken_0x59fe60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59fe60) {
            ctx->pc = 0x59FE74u;
            goto label_59fe74;
        }
    }
    ctx->pc = 0x59FE68u;
    // 0x59fe68: 0x0  nop
    ctx->pc = 0x59fe68u;
    // NOP
    // 0x59fe6c: 0x0  nop
    ctx->pc = 0x59fe6cu;
    // NOP
    // 0x59fe70: 0x460305c3  div.s       $f23, $f0, $f3
    ctx->pc = 0x59fe70u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[23] = ctx->f[0] / ctx->f[3];
label_59fe74:
    // 0x59fe74: 0x12e0003c  beqz        $s7, . + 4 + (0x3C << 2)
    ctx->pc = 0x59FE74u;
    {
        const bool branch_taken_0x59fe74 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FE74u;
        // 0x59fe78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fe74) {
            ctx->pc = 0x59FF68u;
            goto label_59ff68;
        }
    }
    ctx->pc = 0x59FE7Cu;
    // 0x59fe7c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x59fe7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_59fe80:
    // 0x59fe80: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x59fe80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x59fe84: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x59fe84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x59fe88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59fe88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fe8c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x59fe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x59fe90: 0xb12021  addu        $a0, $a1, $s1
    ctx->pc = 0x59fe90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x59fe94: 0x9443000c  lhu         $v1, 0xC($v0)
    ctx->pc = 0x59fe94u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x59fe98: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x59fe98u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x59fe9c: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x59fe9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59fea0: 0x0  nop
    ctx->pc = 0x59fea0u;
    // NOP
    // 0x59fea4: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x59fea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x59fea8: 0x14930003  bne         $a0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x59FEA8u;
    {
        const bool branch_taken_0x59fea8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        ctx->pc = 0x59FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FEA8u;
        // 0x59feac: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fea8) {
            ctx->pc = 0x59FEB8u;
            goto label_59feb8;
        }
    }
    ctx->pc = 0x59FEB0u;
    // 0x59feb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x59FEB0u;
    {
        const bool branch_taken_0x59feb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FEB0u;
        // 0x59feb4: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59feb0) {
            ctx->pc = 0x59FEC0u;
            goto label_59fec0;
        }
    }
    ctx->pc = 0x59FEB8u;
label_59feb8:
    // 0x59feb8: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x59FEB8u;
    {
        const bool branch_taken_0x59feb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x59feb8) {
            ctx->pc = 0x59FEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59FEB8u;
            // 0x59febc: 0x4617ad42  mul.s       $f21, $f21, $f23 (Delay Slot)
            ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[23]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x59FEC0u;
            goto label_59fec0;
        }
    }
    ctx->pc = 0x59FEC0u;
label_59fec0:
    // 0x59fec0: 0x2568021  addu        $s0, $s2, $s6
    ctx->pc = 0x59fec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x59fec4: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x59fec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x59fec8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59fec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59fecc: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x59feccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x59fed0: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x59fed0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x59fed4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59fed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59fed8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59fed8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59fedc: 0xc16c746  jal         func_5B1D18
    ctx->pc = 0x59FEDCu;
    SET_GPR_U32(ctx, 31, 0x59FEE4u);
    ctx->pc = 0x59FEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FEDCu;
    // 0x59fee0: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1D18u, 0x59FEDCu, 0x59FEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FEE4u;
label_59fee4:
    // 0x59fee4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x59fee4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59fee8: 0x46140500  add.s       $f20, $f0, $f20
    ctx->pc = 0x59fee8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x59feec: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59feecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59fef0: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x59fef0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x59fef4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x59fef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fef8: 0xc16c752  jal         func_5B1D48
    ctx->pc = 0x59FEF8u;
    SET_GPR_U32(ctx, 31, 0x59FF00u);
    ctx->pc = 0x59FEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FEF8u;
    // 0x59fefc: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1D48u, 0x59FEF8u, 0x59FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FF00u;
label_59ff00:
    // 0x59ff00: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59ff00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59ff04: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x59ff04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x59ff08: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x59ff08u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x59ff0c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x59ff0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x59ff10: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x59ff10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x59ff14: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x59ff14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x59ff18: 0xc16c7aa  jal         func_5B1EA8
    ctx->pc = 0x59FF18u;
    SET_GPR_U32(ctx, 31, 0x59FF20u);
    ctx->pc = 0x59FF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FF18u;
    // 0x59ff1c: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1EA8u, 0x59FF18u, 0x59FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FF20u;
label_59ff20:
    // 0x59ff20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x59ff20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x59ff24: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x59ff24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x59ff28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59FF28u;
    {
        const bool branch_taken_0x59ff28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FF28u;
        // 0x59ff2c: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ff28) {
            ctx->pc = 0x59FF3Cu;
            goto label_59ff3c;
        }
    }
    ctx->pc = 0x59FF30u;
    // 0x59ff30: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x59ff30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59ff34: 0x50530001  beql        $v0, $s3, . + 4 + (0x1 << 2)
    ctx->pc = 0x59FF34u;
    {
        const bool branch_taken_0x59ff34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x59ff34) {
            ctx->pc = 0x59FF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59FF34u;
            // 0x59ff38: 0x4619a500  add.s       $f20, $f20, $f25 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[25]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x59FF3Cu;
            goto label_59ff3c;
        }
    }
    ctx->pc = 0x59FF3Cu;
label_59ff3c:
    // 0x59ff3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x59ff3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59ff40: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x59ff40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x59ff44: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x59ff44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x59ff48: 0x2562021  addu        $a0, $s2, $s6
    ctx->pc = 0x59ff48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x59ff4c: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x59ff4cu;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
    // 0x59ff50: 0x237182b  sltu        $v1, $s1, $s7
    ctx->pc = 0x59ff50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x59ff54: 0x4614a802  mul.s       $f0, $f21, $f20
    ctx->pc = 0x59ff54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x59ff58: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x59ff58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x59ff5c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x59ff5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x59ff60: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x59FF60u;
    {
        const bool branch_taken_0x59ff60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FF60u;
        // 0x59ff64: 0xa482000c  sh          $v0, 0xC($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ff60) {
            ctx->pc = 0x59FE80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59fe80;
        }
    }
    ctx->pc = 0x59FF68u;
label_59ff68:
    // 0x59ff68: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x59FF68u;
    SET_GPR_U32(ctx, 31, 0x59FF70u);
    ctx->pc = 0x59FF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FF68u;
    // 0x59ff6c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x59FF68u, 0x59FF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FF70u;
label_59ff70:
    // 0x59ff70: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x59FF70u;
    SET_GPR_U32(ctx, 31, 0x59FF78u);
    ctx->pc = 0x59FF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FF70u;
    // 0x59ff74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x59FF70u, 0x59FF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FF78u;
label_59ff78:
    // 0x59ff78: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x59ff78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x59ff7c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x59ff7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x59ff80: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x59ff80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x59ff84: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x59ff84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x59ff88: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x59ff88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x59ff8c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x59ff8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59ff90: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x59ff90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59ff94: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x59ff94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59ff98: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x59ff98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59ff9c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x59ff9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59ffa0: 0xc7b900f8  lwc1        $f25, 0xF8($sp)
    ctx->pc = 0x59ffa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x59ffa4: 0xc7b800f0  lwc1        $f24, 0xF0($sp)
    ctx->pc = 0x59ffa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x59ffa8: 0xc7b700e8  lwc1        $f23, 0xE8($sp)
    ctx->pc = 0x59ffa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x59ffac: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x59ffacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x59ffb0: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x59ffb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x59ffb4: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x59ffb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59ffb8: 0x3e00008  jr          $ra
    ctx->pc = 0x59FFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59FFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FFB8u;
        // 0x59ffbc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59FFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59FFC0u;
}
