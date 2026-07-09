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

// Function: sub_0052D6E0
// Address: 0x52d6e0 - 0x52dc30
void sub_0052D6E0_0x52d6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052D6E0_0x52d6e0");
#endif

    switch (ctx->pc) {
        case 0x52d718u: goto label_52d718;
        case 0x52d734u: goto label_52d734;
        case 0x52d744u: goto label_52d744;
        case 0x52d754u: goto label_52d754;
        case 0x52d778u: goto label_52d778;
        case 0x52d798u: goto label_52d798;
        case 0x52d7a4u: goto label_52d7a4;
        case 0x52d7f4u: goto label_52d7f4;
        case 0x52d814u: goto label_52d814;
        case 0x52d820u: goto label_52d820;
        case 0x52d9b8u: goto label_52d9b8;
        case 0x52da00u: goto label_52da00;
        case 0x52da18u: goto label_52da18;
        case 0x52da24u: goto label_52da24;
        case 0x52da34u: goto label_52da34;
        case 0x52da60u: goto label_52da60;
        case 0x52dadcu: goto label_52dadc;
        case 0x52dafcu: goto label_52dafc;
        case 0x52db58u: goto label_52db58;
        case 0x52dbacu: goto label_52dbac;
        case 0x52dbd0u: goto label_52dbd0;
        case 0x52dbe0u: goto label_52dbe0;
        case 0x52dbf4u: goto label_52dbf4;
        case 0x52dbfcu: goto label_52dbfc;
        default: break;
    }

    ctx->pc = 0x52d6e0u;

    // 0x52d6e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x52d6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x52d6e4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x52d6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x52d6e8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x52d6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x52d6ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x52d6ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d6f0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x52d6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x52d6f4: 0x267200f8  addiu       $s2, $s3, 0xF8
    ctx->pc = 0x52d6f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x52d6f8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x52d6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x52d6fc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x52d6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x52d700: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x52d700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x52d704: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x52d704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x52d708: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x52d708u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x52d70c: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x52d70cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x52d710: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52D710u;
    SET_GPR_U32(ctx, 31, 0x52D718u);
    ctx->pc = 0x52D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D710u;
    // 0x52d714: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52D710u, 0x52D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D718u;
label_52d718:
    // 0x52d718: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52d718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52d71c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52d71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52d720: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52d720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52d724: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x52d724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x52d728: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x52d728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x52d72c: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52D72Cu;
    SET_GPR_U32(ctx, 31, 0x52D734u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52D72Cu, 0x52D734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D734u;
label_52d734:
    // 0x52d734: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52D734u;
    {
        const bool branch_taken_0x52d734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D734u;
        // 0x52d738: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d734) {
            ctx->pc = 0x52D75Cu;
            goto label_52d75c;
        }
    }
    ctx->pc = 0x52D73Cu;
    // 0x52d73c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52D73Cu;
    SET_GPR_U32(ctx, 31, 0x52D744u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52D73Cu, 0x52D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D744u;
label_52d744:
    // 0x52d744: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x52d744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d748: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52d748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d74c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x52D74Cu;
    SET_GPR_U32(ctx, 31, 0x52D754u);
    ctx->pc = 0x52D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D74Cu;
    // 0x52d750: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x52D74Cu, 0x52D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D754u;
label_52d754:
    // 0x52d754: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x52D754u;
    {
        const bool branch_taken_0x52d754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52d754) {
            ctx->pc = 0x52D770u;
            goto label_52d770;
        }
    }
    ctx->pc = 0x52D75Cu;
label_52d75c:
    // 0x52d75c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52d75cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d760: 0x0  nop
    ctx->pc = 0x52d760u;
    // NOP
    // 0x52d764: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x52d764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x52d768: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x52d768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x52d76c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x52d76cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_52d770:
    // 0x52d770: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x52D770u;
    SET_GPR_U32(ctx, 31, 0x52D778u);
    ctx->pc = 0x52D774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D770u;
    // 0x52d774: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x52D770u, 0x52D778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D778u;
label_52d778:
    // 0x52d778: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x52D778u;
    {
        const bool branch_taken_0x52d778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D778u;
        // 0x52d77c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d778) {
            ctx->pc = 0x52D7DCu;
            goto label_52d7dc;
        }
    }
    ctx->pc = 0x52D780u;
    // 0x52d780: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x52d780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x52d784: 0x10540019  beq         $v0, $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x52D784u;
    {
        const bool branch_taken_0x52d784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x52D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D784u;
        // 0x52d788: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d784) {
            ctx->pc = 0x52D7ECu;
            goto label_52d7ec;
        }
    }
    ctx->pc = 0x52D78Cu;
    // 0x52d78c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52d78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d790: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x52D790u;
    SET_GPR_U32(ctx, 31, 0x52D798u);
    ctx->pc = 0x52D794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D790u;
    // 0x52d794: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x52D790u, 0x52D798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D798u;
label_52d798:
    // 0x52d798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52d798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d79c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52D79Cu;
    SET_GPR_U32(ctx, 31, 0x52D7A4u);
    ctx->pc = 0x52D7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D79Cu;
    // 0x52d7a0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52D79Cu, 0x52D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D7A4u;
label_52d7a4:
    // 0x52d7a4: 0xe6400030  swc1        $f0, 0x30($s2)
    ctx->pc = 0x52d7a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x52d7a8: 0xae540004  sw          $s4, 0x4($s2)
    ctx->pc = 0x52d7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 20));
    // 0x52d7ac: 0xc66000c4  lwc1        $f0, 0xC4($s3)
    ctx->pc = 0x52d7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52d7b0: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x52d7b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x52d7b4: 0xc66100c8  lwc1        $f1, 0xC8($s3)
    ctx->pc = 0x52d7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d7b8: 0xe6410018  swc1        $f1, 0x18($s2)
    ctx->pc = 0x52d7b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x52d7bc: 0xc66000cc  lwc1        $f0, 0xCC($s3)
    ctx->pc = 0x52d7bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52d7c0: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x52d7c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x52d7c4: 0x8e6200d0  lw          $v0, 0xD0($s3)
    ctx->pc = 0x52d7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
    // 0x52d7c8: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x52d7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x52d7cc: 0x8e6300d4  lw          $v1, 0xD4($s3)
    ctx->pc = 0x52d7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 212)));
    // 0x52d7d0: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x52d7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x52d7d4: 0x8e6200d8  lw          $v0, 0xD8($s3)
    ctx->pc = 0x52d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 216)));
    // 0x52d7d8: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x52d7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_52d7dc:
    // 0x52d7dc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x52d7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x52d7e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52d7e4: 0x546200a0  bnel        $v1, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x52D7E4u;
    {
        const bool branch_taken_0x52d7e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x52d7e4) {
            ctx->pc = 0x52D7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52D7E4u;
            // 0x52d7e8: 0x92420038  lbu         $v0, 0x38($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52DA68u;
            goto label_52da68;
        }
    }
    ctx->pc = 0x52D7ECu;
label_52d7ec:
    // 0x52d7ec: 0xc1480da  jal         func_520368
    ctx->pc = 0x52D7ECu;
    SET_GPR_U32(ctx, 31, 0x52D7F4u);
    ctx->pc = 0x52D7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D7ECu;
    // 0x52d7f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x52D7ECu, 0x52D7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D7F4u;
label_52d7f4:
    // 0x52d7f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x52d7f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d7f8: 0x16800021  bnez        $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x52D7F8u;
    {
        const bool branch_taken_0x52d7f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x52D7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D7F8u;
        // 0x52d7fc: 0x27b50040  addiu       $s5, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d7f8) {
            ctx->pc = 0x52D880u;
            goto label_52d880;
        }
    }
    ctx->pc = 0x52D800u;
    // 0x52d800: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x52d800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x52d804: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52d804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d808: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52d808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d80c: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x52D80Cu;
    SET_GPR_U32(ctx, 31, 0x52D814u);
    ctx->pc = 0x52D810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D80Cu;
    // 0x52d810: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x52D80Cu, 0x52D814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D814u;
label_52d814:
    // 0x52d814: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52d814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d818: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52D818u;
    SET_GPR_U32(ctx, 31, 0x52D820u);
    ctx->pc = 0x52D81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D818u;
    // 0x52d81c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52D818u, 0x52D820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D820u;
label_52d820:
    // 0x52d820: 0xc6410030  lwc1        $f1, 0x30($s2)
    ctx->pc = 0x52d820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d824: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x52d824u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x52d828: 0x0  nop
    ctx->pc = 0x52d828u;
    // NOP
    // 0x52d82c: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x52d82cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d830: 0x0  nop
    ctx->pc = 0x52d830u;
    // NOP
    // 0x52d834: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x52D834u;
    {
        const bool branch_taken_0x52d834 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x52d834) {
            ctx->pc = 0x52D848u;
            goto label_52d848;
        }
    }
    ctx->pc = 0x52D83Cu;
    // 0x52d83c: 0x0  nop
    ctx->pc = 0x52d83cu;
    // NOP
    // 0x52d840: 0x0  nop
    ctx->pc = 0x52d840u;
    // NOP
    // 0x52d844: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x52d844u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_52d848:
    // 0x52d848: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52d848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52d84c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52d84cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52d850: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x52d850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x52d854: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52d854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52d858: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x52d858u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x52d85c: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x52d85cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x52d860: 0x460c1836  c.le.s      $f3, $f12
    ctx->pc = 0x52d860u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d864: 0x0  nop
    ctx->pc = 0x52d864u;
    // NOP
    // 0x52d868: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x52D868u;
    {
        const bool branch_taken_0x52d868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D868u;
        // 0x52d86c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d868) {
            ctx->pc = 0x52D878u;
            goto label_52d878;
        }
    }
    ctx->pc = 0x52D870u;
    // 0x52d870: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x52D870u;
    {
        const bool branch_taken_0x52d870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D870u;
        // 0x52d874: 0x4602a529  min.s       $f20, $f20, $f2 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d870) {
            ctx->pc = 0x52D8A0u;
            goto label_52d8a0;
        }
    }
    ctx->pc = 0x52D878u;
label_52d878:
    // 0x52d878: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x52D878u;
    {
        const bool branch_taken_0x52d878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D878u;
        // 0x52d87c: 0x46001d06  mov.s       $f20, $f3 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d878) {
            ctx->pc = 0x52D8A0u;
            goto label_52d8a0;
        }
    }
    ctx->pc = 0x52D880u;
label_52d880:
    // 0x52d880: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52d880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52d884: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52d884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52d888: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x52d888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52d88c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x52d88cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52d890: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x52d890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x52d894: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x52d894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d898: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x52d898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d89c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x52d89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_52d8a0:
    // 0x52d8a0: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x52d8a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d8a4: 0x3c01c195  lui         $at, 0xC195
    ctx->pc = 0x52d8a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49557 << 16));
    // 0x52d8a8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x52d8a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x52d8ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52d8acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d8b0: 0x0  nop
    ctx->pc = 0x52d8b0u;
    // NOP
    // 0x52d8b4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x52d8b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d8b8: 0x0  nop
    ctx->pc = 0x52d8b8u;
    // NOP
    // 0x52d8bc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x52D8BCu;
    {
        const bool branch_taken_0x52d8bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52d8bc) {
            ctx->pc = 0x52D8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52D8BCu;
            // 0x52d8c0: 0xc7a10044  lwc1        $f1, 0x44($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52D8DCu;
            goto label_52d8dc;
        }
    }
    ctx->pc = 0x52D8C4u;
    // 0x52d8c4: 0x3c014195  lui         $at, 0x4195
    ctx->pc = 0x52d8c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16789 << 16));
    // 0x52d8c8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x52d8c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x52d8cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52d8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d8d0: 0x0  nop
    ctx->pc = 0x52d8d0u;
    // NOP
    // 0x52d8d4: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x52d8d4u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x52d8d8: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x52d8d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52d8dc:
    // 0x52d8dc: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x52d8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x52d8e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52d8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52d8e4: 0x0  nop
    ctx->pc = 0x52d8e4u;
    // NOP
    // 0x52d8e8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x52d8e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d8ec: 0x0  nop
    ctx->pc = 0x52d8ecu;
    // NOP
    // 0x52d8f0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52D8F0u;
    {
        const bool branch_taken_0x52d8f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D8F0u;
        // 0x52d8f4: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d8f0) {
            ctx->pc = 0x52D908u;
            goto label_52d908;
        }
    }
    ctx->pc = 0x52D8F8u;
    // 0x52d8f8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x52d8f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x52d8fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52d8fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d900: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52D900u;
    {
        const bool branch_taken_0x52d900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D900u;
        // 0x52d904: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d900) {
            ctx->pc = 0x52D90Cu;
            goto label_52d90c;
        }
    }
    ctx->pc = 0x52D908u;
label_52d908:
    // 0x52d908: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x52d908u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_52d90c:
    // 0x52d90c: 0x12800011  beqz        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x52D90Cu;
    {
        const bool branch_taken_0x52d90c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D90Cu;
        // 0x52d910: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d90c) {
            ctx->pc = 0x52D954u;
            goto label_52d954;
        }
    }
    ctx->pc = 0x52D914u;
    // 0x52d914: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52d914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52d918: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52d918u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52d91c: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x52d91cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x52d920: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x52d920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x52d924: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x52d924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x52d928: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x52d928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d92c: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x52d92cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d930: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x52d930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x52d934: 0x68460013  ldl         $a2, 0x13($v0)
    ctx->pc = 0x52d934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x52d938: 0x6c46000c  ldr         $a2, 0xC($v0)
    ctx->pc = 0x52d938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x52d93c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x52d93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x52d940: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x52d940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d944: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x52d944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d948: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x52d948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x52d94c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x52D94Cu;
    {
        const bool branch_taken_0x52d94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D94Cu;
        // 0x52d950: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d94c) {
            ctx->pc = 0x52D990u;
            goto label_52d990;
        }
    }
    ctx->pc = 0x52D954u;
label_52d954:
    // 0x52d954: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52d954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52d958: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52d958u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52d95c: 0x6846011f  ldl         $a2, 0x11F($v0)
    ctx->pc = 0x52d95cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 287); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x52d960: 0x6c460118  ldr         $a2, 0x118($v0)
    ctx->pc = 0x52d960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 280); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x52d964: 0x8c430120  lw          $v1, 0x120($v0)
    ctx->pc = 0x52d964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 288)));
    // 0x52d968: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x52d968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d96c: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x52d96cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d970: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x52d970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x52d974: 0x6846012b  ldl         $a2, 0x12B($v0)
    ctx->pc = 0x52d974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 299); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x52d978: 0x6c460124  ldr         $a2, 0x124($v0)
    ctx->pc = 0x52d978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 292); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x52d97c: 0x8c43012c  lw          $v1, 0x12C($v0)
    ctx->pc = 0x52d97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 300)));
    // 0x52d980: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x52d980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d984: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x52d984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d988: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x52d988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x52d98c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x52d98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52d990:
    // 0x52d990: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x52d990u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x52d994: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x52d994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52d998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52d998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d99c: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x52d99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52d9a0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x52d9a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d9a4: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x52d9a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x52d9a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52d9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d9ac: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x52d9acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x52d9b0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x52D9B0u;
    SET_GPR_U32(ctx, 31, 0x52D9B8u);
    ctx->pc = 0x52D9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D9B0u;
    // 0x52d9b4: 0xe7a20054  swc1        $f2, 0x54($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x52D9B0u, 0x52D9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D9B8u;
label_52d9b8:
    // 0x52d9b8: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x52d9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d9bc: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x52d9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x52d9c0: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x52d9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52d9c4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x52d9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x52d9c8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x52d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x52d9cc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52d9ccu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52d9d0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52d9d0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52d9d4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x52d9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x52d9d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x52d9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x52d9dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52d9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d9e0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x52d9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x52d9e4: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x52d9e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x52d9e8: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x52d9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x52d9ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52d9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d9f0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x52d9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x52d9f4: 0x26460014  addiu       $a2, $s2, 0x14
    ctx->pc = 0x52d9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x52d9f8: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52D9F8u;
    SET_GPR_U32(ctx, 31, 0x52DA00u);
    ctx->pc = 0x52D9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D9F8u;
    // 0x52d9fc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52D9F8u, 0x52DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DA00u;
label_52da00:
    // 0x52da00: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x52da00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52da04: 0x26460020  addiu       $a2, $s2, 0x20
    ctx->pc = 0x52da04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x52da08: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52da08u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52da0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52da0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52da10: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52DA10u;
    SET_GPR_U32(ctx, 31, 0x52DA18u);
    ctx->pc = 0x52DA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DA10u;
    // 0x52da14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52DA10u, 0x52DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DA18u;
label_52da18:
    // 0x52da18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52da18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52da1c: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52DA1Cu;
    SET_GPR_U32(ctx, 31, 0x52DA24u);
    ctx->pc = 0x52DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DA1Cu;
    // 0x52da20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52DA1Cu, 0x52DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DA24u;
label_52da24:
    // 0x52da24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52da24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52da28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52da28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52da2c: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52DA2Cu;
    SET_GPR_U32(ctx, 31, 0x52DA34u);
    ctx->pc = 0x52DA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DA2Cu;
    // 0x52da30: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52DA2Cu, 0x52DA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DA34u;
label_52da34:
    // 0x52da34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52da34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52da38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52da38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52da3c: 0x0  nop
    ctx->pc = 0x52da3cu;
    // NOP
    // 0x52da40: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x52da40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52da44: 0x0  nop
    ctx->pc = 0x52da44u;
    // NOP
    // 0x52da48: 0x4500006d  bc1f        . + 4 + (0x6D << 2)
    ctx->pc = 0x52DA48u;
    {
        const bool branch_taken_0x52da48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DA48u;
        // 0x52da4c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52da48) {
            ctx->pc = 0x52DC00u;
            goto label_52dc00;
        }
    }
    ctx->pc = 0x52DA50u;
    // 0x52da50: 0x1680006c  bnez        $s4, . + 4 + (0x6C << 2)
    ctx->pc = 0x52DA50u;
    {
        const bool branch_taken_0x52da50 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x52DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DA50u;
        // 0x52da54: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52da50) {
            ctx->pc = 0x52DC04u;
            goto label_52dc04;
        }
    }
    ctx->pc = 0x52DA58u;
    // 0x52da58: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x52DA58u;
    SET_GPR_U32(ctx, 31, 0x52DA60u);
    ctx->pc = 0x52DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DA58u;
    // 0x52da5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x52DA58u, 0x52DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DA60u;
label_52da60:
    // 0x52da60: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x52DA60u;
    {
        const bool branch_taken_0x52da60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DA60u;
        // 0x52da64: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52da60) {
            ctx->pc = 0x52DC00u;
            goto label_52dc00;
        }
    }
    ctx->pc = 0x52DA68u;
label_52da68:
    // 0x52da68: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x52DA68u;
    {
        const bool branch_taken_0x52da68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DA68u;
        // 0x52da6c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52da68) {
            ctx->pc = 0x52DC00u;
            goto label_52dc00;
        }
    }
    ctx->pc = 0x52DA70u;
    // 0x52da70: 0xc641003c  lwc1        $f1, 0x3C($s2)
    ctx->pc = 0x52da70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52da74: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52da74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52da78: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x52da78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x52da7c: 0x0  nop
    ctx->pc = 0x52da7cu;
    // NOP
    // 0x52da80: 0x46150836  c.le.s      $f1, $f21
    ctx->pc = 0x52da80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52da84: 0x0  nop
    ctx->pc = 0x52da84u;
    // NOP
    // 0x52da88: 0x4500005e  bc1f        . + 4 + (0x5E << 2)
    ctx->pc = 0x52DA88u;
    {
        const bool branch_taken_0x52da88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52DA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DA88u;
        // 0x52da8c: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52da88) {
            ctx->pc = 0x52DC04u;
            goto label_52dc04;
        }
    }
    ctx->pc = 0x52DA90u;
    // 0x52da90: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x52da90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x52da94: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x52da94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x52da98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52da98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52da9c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x52da9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x52daa0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x52daa0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x52daa4: 0x4600b506  mov.s       $f20, $f22
    ctx->pc = 0x52daa4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[22]);
    // 0x52daa8: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x52daa8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52daac: 0x0  nop
    ctx->pc = 0x52daacu;
    // NOP
    // 0x52dab0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x52DAB0u;
    {
        const bool branch_taken_0x52dab0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DAB0u;
        // 0x52dab4: 0xe640003c  swc1        $f0, 0x3C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dab0) {
            ctx->pc = 0x52DABCu;
            goto label_52dabc;
        }
    }
    ctx->pc = 0x52DAB8u;
    // 0x52dab8: 0x46150529  min.s       $f20, $f0, $f21
    ctx->pc = 0x52dab8u;
    ctx->f[20] = std::min(ctx->f[0], ctx->f[21]);
label_52dabc:
    // 0x52dabc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52dabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52dac0: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52dac0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52dac4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x52dac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52dac8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x52dac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dacc: 0x26460014  addiu       $a2, $s2, 0x14
    ctx->pc = 0x52daccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x52dad0: 0x24a500c4  addiu       $a1, $a1, 0xC4
    ctx->pc = 0x52dad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 196));
    // 0x52dad4: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52DAD4u;
    SET_GPR_U32(ctx, 31, 0x52DADCu);
    ctx->pc = 0x52DAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DAD4u;
    // 0x52dad8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52DAD4u, 0x52DADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DADCu;
label_52dadc:
    // 0x52dadc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52dadcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52dae0: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52dae0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52dae4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x52dae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x52dae8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52dae8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52daec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52daecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52daf0: 0x24a500d0  addiu       $a1, $a1, 0xD0
    ctx->pc = 0x52daf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 208));
    // 0x52daf4: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52DAF4u;
    SET_GPR_U32(ctx, 31, 0x52DAFCu);
    ctx->pc = 0x52DAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DAF4u;
    // 0x52daf8: 0x26460020  addiu       $a2, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52DAF4u, 0x52DAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DAFCu;
label_52dafc:
    // 0x52dafc: 0xc640003c  lwc1        $f0, 0x3C($s2)
    ctx->pc = 0x52dafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52db00: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x52db00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52db04: 0x0  nop
    ctx->pc = 0x52db04u;
    // NOP
    // 0x52db08: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x52DB08u;
    {
        const bool branch_taken_0x52db08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DB08u;
        // 0x52db0c: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52db08) {
            ctx->pc = 0x52DB18u;
            goto label_52db18;
        }
    }
    ctx->pc = 0x52DB10u;
    // 0x52db10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52DB10u;
    {
        const bool branch_taken_0x52db10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DB10u;
        // 0x52db14: 0x46150069  min.s       $f1, $f0, $f21 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52db10) {
            ctx->pc = 0x52DB1Cu;
            goto label_52db1c;
        }
    }
    ctx->pc = 0x52DB18u;
label_52db18:
    // 0x52db18: 0x4600b046  mov.s       $f1, $f22
    ctx->pc = 0x52db18u;
    ctx->f[1] = FPU_MOV_S(ctx->f[22]);
label_52db1c:
    // 0x52db1c: 0x3c014b00  lui         $at, 0x4B00
    ctx->pc = 0x52db1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19200 << 16));
    // 0x52db20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52db20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52db24: 0x0  nop
    ctx->pc = 0x52db24u;
    // NOP
    // 0x52db28: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x52db28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x52db2c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52db2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52db30: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x52db30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x52db34: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x52DB34u;
    {
        const bool branch_taken_0x52db34 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x52DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DB34u;
        // 0x52db38: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52db34) {
            ctx->pc = 0x52DB4Cu;
            goto label_52db4c;
        }
    }
    ctx->pc = 0x52DB3Cu;
    // 0x52db3c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x52db3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x52db40: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x52db40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x52db44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52DB44u;
    {
        const bool branch_taken_0x52db44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DB44u;
        // 0x52db48: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52db44) {
            ctx->pc = 0x52DB50u;
            goto label_52db50;
        }
    }
    ctx->pc = 0x52DB4Cu;
label_52db4c:
    // 0x52db4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x52db4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_52db50:
    // 0x52db50: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52DB50u;
    SET_GPR_U32(ctx, 31, 0x52DB58u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52DB50u, 0x52DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DB58u;
label_52db58:
    // 0x52db58: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x52DB58u;
    {
        const bool branch_taken_0x52db58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DB58u;
        // 0x52db5c: 0x101840  sll         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52db58) {
            ctx->pc = 0x52DB84u;
            goto label_52db84;
        }
    }
    ctx->pc = 0x52DB60u;
    // 0x52db60: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x52db60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x52db64: 0x3c05ff80  lui         $a1, 0xFF80
    ctx->pc = 0x52db64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65408 << 16));
    // 0x52db68: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x52db68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x52db6c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x52db6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x52db70: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x52db70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x52db74: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x52db74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x52db78: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x52db78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x52db7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52DB7Cu;
    {
        const bool branch_taken_0x52db7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DB7Cu;
        // 0x52db80: 0xafa40048  sw          $a0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52db7c) {
            ctx->pc = 0x52DB9Cu;
            goto label_52db9c;
        }
    }
    ctx->pc = 0x52DB84u;
label_52db84:
    // 0x52db84: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x52db84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x52db88: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x52db88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x52db8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x52db8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x52db90: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x52db90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x52db94: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x52db94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x52db98: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x52db98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_52db9c:
    // 0x52db9c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x52db9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x52dba0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x52dba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dba4: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52DBA4u;
    SET_GPR_U32(ctx, 31, 0x52DBACu);
    ctx->pc = 0x52DBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DBA4u;
    // 0x52dba8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52DBA4u, 0x52DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DBACu;
label_52dbac:
    // 0x52dbac: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x52dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x52dbb0: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x52dbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x52dbb4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x52dbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x52dbb8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x52dbb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x52dbbc: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x52dbbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52dbc0: 0x463024  and         $a2, $v0, $a2
    ctx->pc = 0x52dbc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x52dbc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52dbc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dbc8: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x52DBC8u;
    SET_GPR_U32(ctx, 31, 0x52DBD0u);
    ctx->pc = 0x52DBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DBC8u;
    // 0x52dbcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x52DBC8u, 0x52DBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DBD0u;
label_52dbd0:
    // 0x52dbd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52dbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dbd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52dbd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dbd8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x52DBD8u;
    SET_GPR_U32(ctx, 31, 0x52DBE0u);
    ctx->pc = 0x52DBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DBD8u;
    // 0x52dbdc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x52DBD8u, 0x52DBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DBE0u;
label_52dbe0:
    // 0x52dbe0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x52dbe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52dbe4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52dbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dbe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52dbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dbec: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52DBECu;
    SET_GPR_U32(ctx, 31, 0x52DBF4u);
    ctx->pc = 0x52DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DBECu;
    // 0x52dbf0: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52DBECu, 0x52DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DBF4u;
label_52dbf4:
    // 0x52dbf4: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x52DBF4u;
    SET_GPR_U32(ctx, 31, 0x52DBFCu);
    ctx->pc = 0x52DBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DBF4u;
    // 0x52dbf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x52DBF4u, 0x52DBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DBFCu;
label_52dbfc:
    // 0x52dbfc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x52dbfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_52dc00:
    // 0x52dc00: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x52dc00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_52dc04:
    // 0x52dc04: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x52dc04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x52dc08: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x52dc08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x52dc0c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x52dc0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52dc10: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x52dc10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52dc14: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x52dc14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52dc18: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x52dc18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x52dc1c: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x52dc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x52dc20: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x52dc20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52dc24: 0x3e00008  jr          $ra
    ctx->pc = 0x52DC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DC24u;
        // 0x52dc28: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52DC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52DC2Cu;
    // 0x52dc2c: 0x0  nop
    ctx->pc = 0x52dc2cu;
    // NOP
}
