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

// Function: sub_002C66D8
// Address: 0x2c66d8 - 0x2c6858
void sub_002C66D8_0x2c66d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C66D8_0x2c66d8");
#endif

    switch (ctx->pc) {
        case 0x2c66f8u: goto label_2c66f8;
        case 0x2c6700u: goto label_2c6700;
        case 0x2c6708u: goto label_2c6708;
        case 0x2c6710u: goto label_2c6710;
        case 0x2c6718u: goto label_2c6718;
        case 0x2c6720u: goto label_2c6720;
        case 0x2c6728u: goto label_2c6728;
        case 0x2c6730u: goto label_2c6730;
        case 0x2c6738u: goto label_2c6738;
        case 0x2c6740u: goto label_2c6740;
        case 0x2c67a0u: goto label_2c67a0;
        case 0x2c67b0u: goto label_2c67b0;
        case 0x2c67bcu: goto label_2c67bc;
        case 0x2c6818u: goto label_2c6818;
        default: break;
    }

    ctx->pc = 0x2c66d8u;

    // 0x2c66d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c66d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c66dc: 0x938206e4  lbu         $v0, 0x6E4($gp)
    ctx->pc = 0x2c66dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1764)));
    // 0x2c66e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c66e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c66e4: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x2c66e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x2c66e8: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x2C66E8u;
    {
        const bool branch_taken_0x2c66e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C66ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C66E8u;
        // 0x2c66ec: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c66e8) {
            ctx->pc = 0x2C6838u;
            goto label_2c6838;
        }
    }
    ctx->pc = 0x2C66F0u;
    // 0x2c66f0: 0xc1fda9a  jal         func_7F6A68
    ctx->pc = 0x2C66F0u;
    SET_GPR_U32(ctx, 31, 0x2C66F8u);
    ctx->pc = 0x2C66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C66F0u;
    // 0x2c66f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6A68u, 0x2C66F0u, 0x2C66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C66F8u;
label_2c66f8:
    // 0x2c66f8: 0xc1d25e8  jal         func_7497A0
    ctx->pc = 0x2C66F8u;
    SET_GPR_U32(ctx, 31, 0x2C6700u);
    ctx->pc = 0x7497A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7497A0u, 0x2C66F8u, 0x2C6700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6700u;
label_2c6700:
    // 0x2c6700: 0xc12baa0  jal         func_4AEA80
    ctx->pc = 0x2C6700u;
    SET_GPR_U32(ctx, 31, 0x2C6708u);
    ctx->pc = 0x4AEA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEA80u, 0x2C6700u, 0x2C6708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6708u;
label_2c6708:
    // 0x2c6708: 0xc12b9f0  jal         func_4AE7C0
    ctx->pc = 0x2C6708u;
    SET_GPR_U32(ctx, 31, 0x2C6710u);
    ctx->pc = 0x4AE7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE7C0u, 0x2C6708u, 0x2C6710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6710u;
label_2c6710:
    // 0x2c6710: 0xc12c8ca  jal         func_4B2328
    ctx->pc = 0x2C6710u;
    SET_GPR_U32(ctx, 31, 0x2C6718u);
    ctx->pc = 0x4B2328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2328u, 0x2C6710u, 0x2C6718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6718u;
label_2c6718:
    // 0x2c6718: 0xc15fadc  jal         func_57EB70
    ctx->pc = 0x2C6718u;
    SET_GPR_U32(ctx, 31, 0x2C6720u);
    ctx->pc = 0x2C671Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6718u;
    // 0x2c671c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57EB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EB70u, 0x2C6718u, 0x2C6720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6720u;
label_2c6720:
    // 0x2c6720: 0xc0b18dc  jal         func_2C6370
    ctx->pc = 0x2C6720u;
    SET_GPR_U32(ctx, 31, 0x2C6728u);
    ctx->pc = 0x2C6370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6370u, 0x2C6720u, 0x2C6728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6728u;
label_2c6728:
    // 0x2c6728: 0xc0b191a  jal         func_2C6468
    ctx->pc = 0x2C6728u;
    SET_GPR_U32(ctx, 31, 0x2C6730u);
    ctx->pc = 0x2C672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6728u;
    // 0x2c672c: 0xaf8206e0  sw          $v0, 0x6E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1760), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6468u, 0x2C6728u, 0x2C6730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6730u;
label_2c6730:
    // 0x2c6730: 0xc0b1982  jal         func_2C6608
    ctx->pc = 0x2C6730u;
    SET_GPR_U32(ctx, 31, 0x2C6738u);
    ctx->pc = 0x2C6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6608u, 0x2C6730u, 0x2C6738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6738u;
label_2c6738:
    // 0x2c6738: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x2C6738u;
    SET_GPR_U32(ctx, 31, 0x2C6740u);
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x2C6738u, 0x2C6740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6740u;
label_2c6740:
    // 0x2c6740: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c6740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c6744: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x2c6744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x2c6748: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x2c6748u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x2c674c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c674cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6750: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C6750u;
    {
        const bool branch_taken_0x2c6750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c6750) {
            ctx->pc = 0x2C6754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6750u;
            // 0x2c6754: 0xe78057e8  swc1        $f0, 0x57E8($gp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22504), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C676Cu;
            goto label_2c676c;
        }
    }
    ctx->pc = 0x2C6758u;
    // 0x2c6758: 0x3c013fe3  lui         $at, 0x3FE3
    ctx->pc = 0x2c6758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16355 << 16));
    // 0x2c675c: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x2c675cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x2c6760: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c6760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6764: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c6764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2c6768: 0xe4202f58  swc1        $f0, 0x2F58($at)
    ctx->pc = 0x2c6768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912F58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F58u, _value); } while (0); }
label_2c676c:
    // 0x2c676c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x2c676cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x2c6770: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x2c6770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2c6774: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c6774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c6778: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2c6778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2c677c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2c677cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2c6780: 0x248434b0  addiu       $a0, $a0, 0x34B0
    ctx->pc = 0x2c6780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13488));
    // 0x2c6784: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c6784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2c6788: 0xc42d2f58  lwc1        $f13, 0x2F58($at)
    ctx->pc = 0x2c6788u;
    { uint32_t bits = FAST_READ32(0x912F58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2c678c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c678cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c6790: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x2c6790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x2c6794: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x2c6794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x2c6798: 0xc1fd3c6  jal         func_7F4F18
    ctx->pc = 0x2C6798u;
    SET_GPR_U32(ctx, 31, 0x2C67A0u);
    ctx->pc = 0x2C679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6798u;
    // 0x2c679c: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4F18u, 0x2C6798u, 0x2C67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C67A0u;
label_2c67a0:
    // 0x2c67a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c67a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c67a4: 0xa38006f1  sb          $zero, 0x6F1($gp)
    ctx->pc = 0x2c67a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1777), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c67a8: 0xc1fdaf8  jal         func_7F6BE0
    ctx->pc = 0x2C67A8u;
    SET_GPR_U32(ctx, 31, 0x2C67B0u);
    ctx->pc = 0x2C67ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C67A8u;
    // 0x2c67ac: 0xaf8006f4  sw          $zero, 0x6F4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1780), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BE0u, 0x2C67A8u, 0x2C67B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C67B0u;
label_2c67b0:
    // 0x2c67b0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c67b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c67b4: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x2C67B4u;
    SET_GPR_U32(ctx, 31, 0x2C67BCu);
    ctx->pc = 0x2C67B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C67B4u;
    // 0x2c67b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x2C67B4u, 0x2C67BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C67BCu;
label_2c67bc:
    // 0x2c67bc: 0x3c014073  lui         $at, 0x4073
    ctx->pc = 0x2c67bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16499 << 16));
    // 0x2c67c0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x2c67c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x2c67c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c67c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c67c8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2c67c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2c67cc: 0x244436d0  addiu       $a0, $v0, 0x36D0
    ctx->pc = 0x2c67ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14032));
    // 0x2c67d0: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x2c67d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x2c67d4: 0xe44036d0  swc1        $f0, 0x36D0($v0)
    ctx->pc = 0x2c67d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9436D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9436D0u, _value); } while (0); }
    // 0x2c67d8: 0x24c536e0  addiu       $a1, $a2, 0x36E0
    ctx->pc = 0x2c67d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 14048));
    // 0x2c67dc: 0xe4940008  swc1        $f20, 0x8($a0)
    ctx->pc = 0x2c67dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9436D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9436D8u, _value); } while (0); }
    // 0x2c67e0: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x2c67e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x2c67e4: 0x3c01bfa6  lui         $at, 0xBFA6
    ctx->pc = 0x2c67e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49062 << 16));
    // 0x2c67e8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x2c67e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x2c67ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2c67ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c67f0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2c67f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2c67f4: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x2c67f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9436E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9436E8u, _value); } while (0);
    // 0x2c67f8: 0x24473700  addiu       $a3, $v0, 0x3700
    ctx->pc = 0x2c67f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
    // 0x2c67fc: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x2c67fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9436D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9436D4u, _value); } while (0); }
    // 0x2c6800: 0xacc336e0  sw          $v1, 0x36E0($a2)
    ctx->pc = 0x2c6800u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9436E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9436E0u, _value); } while (0);
    // 0x2c6804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c6804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6808: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c6808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2c680c: 0xe4352f54  swc1        $f21, 0x2F54($at)
    ctx->pc = 0x2c680cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912F54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F54u, _value); } while (0); }
    // 0x2c6810: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x2c6810u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9436E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9436E4u, _value); } while (0);
    // 0x2c6814: 0x0  nop
    ctx->pc = 0x2c6814u;
    // NOP
label_2c6818:
    // 0x2c6818: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x2c6818u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x2c681c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2c681cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2c6820: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x2c6820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c6824: 0x0  nop
    ctx->pc = 0x2c6824u;
    // NOP
    // 0x2c6828: 0x0  nop
    ctx->pc = 0x2c6828u;
    // NOP
    // 0x2c682c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C682Cu;
    {
        const bool branch_taken_0x2c682c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C6830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C682Cu;
        // 0x2c6830: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c682c) {
            ctx->pc = 0x2C6818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c6818;
        }
    }
    ctx->pc = 0x2C6834u;
    // 0x2c6834: 0xa38006fb  sb          $zero, 0x6FB($gp)
    ctx->pc = 0x2c6834u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1787), (uint8_t)GPR_U32(ctx, 0));
label_2c6838:
    // 0x2c6838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c6838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c683c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c683cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c6840: 0xc7b50018  lwc1        $f21, 0x18($sp)
    ctx->pc = 0x2c6840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2c6844: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x2c6844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c6848: 0xa38206e4  sb          $v0, 0x6E4($gp)
    ctx->pc = 0x2c6848u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1764), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c684c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C684Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C684Cu;
        // 0x2c6850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C684Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6854u;
    // 0x2c6854: 0x0  nop
    ctx->pc = 0x2c6854u;
    // NOP
}
