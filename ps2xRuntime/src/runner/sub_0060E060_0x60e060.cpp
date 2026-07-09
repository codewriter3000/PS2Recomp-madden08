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

// Function: sub_0060E060
// Address: 0x60e060 - 0x60e788
void sub_0060E060_0x60e060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060E060_0x60e060");
#endif

    switch (ctx->pc) {
        case 0x60e0acu: goto label_60e0ac;
        case 0x60e0c4u: goto label_60e0c4;
        case 0x60e0e0u: goto label_60e0e0;
        case 0x60e0f8u: goto label_60e0f8;
        case 0x60e164u: goto label_60e164;
        case 0x60e174u: goto label_60e174;
        case 0x60e17cu: goto label_60e17c;
        case 0x60e190u: goto label_60e190;
        case 0x60e1f8u: goto label_60e1f8;
        case 0x60e280u: goto label_60e280;
        case 0x60e378u: goto label_60e378;
        case 0x60e394u: goto label_60e394;
        case 0x60e3a4u: goto label_60e3a4;
        case 0x60e3b8u: goto label_60e3b8;
        case 0x60e4a8u: goto label_60e4a8;
        case 0x60e4c0u: goto label_60e4c0;
        case 0x60e4d8u: goto label_60e4d8;
        case 0x60e604u: goto label_60e604;
        case 0x60e60cu: goto label_60e60c;
        case 0x60e620u: goto label_60e620;
        case 0x60e688u: goto label_60e688;
        case 0x60e6c8u: goto label_60e6c8;
        default: break;
    }

    ctx->pc = 0x60e060u;

    // 0x60e060: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x60e060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x60e064: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x60e064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x60e068: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x60e068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x60e06c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x60e06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x60e070: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x60e070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e074: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x60e074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x60e078: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x60e078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e07c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x60e07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x60e080: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x60e080u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x60e084: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x60e084u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x60e088: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x60e088u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e08c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x60e08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x60e090: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60e090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60e094: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x60e094u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x60e098: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x60e098u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x60e09c: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60E09Cu;
    {
        const bool branch_taken_0x60e09c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x60E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E09Cu;
        // 0x60e0a0: 0xe7b50088  swc1        $f21, 0x88($sp) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e09c) {
            ctx->pc = 0x60E0BCu;
            goto label_60e0bc;
        }
    }
    ctx->pc = 0x60E0A4u;
    // 0x60e0a4: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60E0A4u;
    SET_GPR_U32(ctx, 31, 0x60E0ACu);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60E0A4u, 0x60E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E0ACu;
label_60e0ac:
    // 0x60e0ac: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x60e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x60e0b0: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x60e0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x60e0b4: 0x1000019c  b           . + 4 + (0x19C << 2)
    ctx->pc = 0x60E0B4u;
    {
        const bool branch_taken_0x60e0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E0B4u;
        // 0x60e0b8: 0x439821  addu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e0b4) {
            ctx->pc = 0x60E728u;
            goto label_60e728;
        }
    }
    ctx->pc = 0x60E0BCu;
label_60e0bc:
    // 0x60e0bc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60E0BCu;
    SET_GPR_U32(ctx, 31, 0x60E0C4u);
    ctx->pc = 0x60E0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E0BCu;
    // 0x60e0c0: 0x3a0982d  daddu       $s3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60E0BCu, 0x60E0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E0C4u;
label_60e0c4:
    // 0x60e0c4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60e0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60e0c8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60e0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60e0cc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60e0ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60e0d0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x60e0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x60e0d4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x60e0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x60e0d8: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x60E0D8u;
    SET_GPR_U32(ctx, 31, 0x60E0E0u);
    ctx->pc = 0x60E0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E0D8u;
    // 0x60e0dc: 0xc7b60014  lwc1        $f22, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x60E0D8u, 0x60E0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E0E0u;
label_60e0e0:
    // 0x60e0e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x60e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x60e0e4: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x60e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x60e0e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60E0E8u;
    {
        const bool branch_taken_0x60e0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E0E8u;
        // 0x60e0ec: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e0e8) {
            ctx->pc = 0x60E100u;
            goto label_60e100;
        }
    }
    ctx->pc = 0x60E0F0u;
    // 0x60e0f0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x60E0F0u;
    SET_GPR_U32(ctx, 31, 0x60E0F8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x60E0F0u, 0x60E0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E0F8u;
label_60e0f8:
    // 0x60e0f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60E0F8u;
    {
        const bool branch_taken_0x60e0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E0F8u;
        // 0x60e0fc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e0f8) {
            ctx->pc = 0x60E108u;
            goto label_60e108;
        }
    }
    ctx->pc = 0x60E100u;
label_60e100:
    // 0x60e100: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x60e100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e104: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x60e104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_60e108:
    // 0x60e108: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60E108u;
    {
        const bool branch_taken_0x60e108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60e108) {
            ctx->pc = 0x60E134u;
            goto label_60e134;
        }
    }
    ctx->pc = 0x60E110u;
    // 0x60e110: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x60e110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x60e114: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e118: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x60e118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x60e11c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e11cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e120: 0x4600b540  add.s       $f21, $f22, $f0
    ctx->pc = 0x60e120u;
    ctx->f[21] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x60e124: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x60e124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e128: 0x0  nop
    ctx->pc = 0x60e128u;
    // NOP
    // 0x60e12c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x60E12Cu;
    {
        const bool branch_taken_0x60e12c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60e12c) {
            ctx->pc = 0x60E130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E12Cu;
            // 0x60e130: 0x46000d46  mov.s       $f21, $f1 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x60E134u;
            goto label_60e134;
        }
    }
    ctx->pc = 0x60E134u;
label_60e134:
    // 0x60e134: 0x1220016e  beqz        $s1, . + 4 + (0x16E << 2)
    ctx->pc = 0x60E134u;
    {
        const bool branch_taken_0x60e134 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E134u;
        // 0x60e138: 0x24030026  addiu       $v1, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e134) {
            ctx->pc = 0x60E6F0u;
            goto label_60e6f0;
        }
    }
    ctx->pc = 0x60E13Cu;
    // 0x60e13c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x60e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x60e140: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x60e140u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60e144: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60E144u;
    {
        const bool branch_taken_0x60e144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x60E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E144u;
        // 0x60e148: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e144) {
            ctx->pc = 0x60E154u;
            goto label_60e154;
        }
    }
    ctx->pc = 0x60E14Cu;
    // 0x60e14c: 0x14820086  bne         $a0, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x60E14Cu;
    {
        const bool branch_taken_0x60e14c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x60E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E14Cu;
        // 0x60e150: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e14c) {
            ctx->pc = 0x60E368u;
            goto label_60e368;
        }
    }
    ctx->pc = 0x60E154u;
label_60e154:
    // 0x60e154: 0x52400058  beql        $s2, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x60E154u;
    {
        const bool branch_taken_0x60e154 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x60e154) {
            ctx->pc = 0x60E158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E154u;
            // 0x60e158: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60E2B8u;
            goto label_60e2b8;
        }
    }
    ctx->pc = 0x60E15Cu;
    // 0x60e15c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x60E15Cu;
    SET_GPR_U32(ctx, 31, 0x60E164u);
    ctx->pc = 0x60E160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E15Cu;
    // 0x60e160: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x60E15Cu, 0x60E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E164u;
label_60e164:
    // 0x60e164: 0x56220054  bnel        $s1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x60E164u;
    {
        const bool branch_taken_0x60e164 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x60e164) {
            ctx->pc = 0x60E168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E164u;
            // 0x60e168: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60E2B8u;
            goto label_60e2b8;
        }
    }
    ctx->pc = 0x60E16Cu;
    // 0x60e16c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60E16Cu;
    SET_GPR_U32(ctx, 31, 0x60E174u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60E16Cu, 0x60E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E174u;
label_60e174:
    // 0x60e174: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x60E174u;
    SET_GPR_U32(ctx, 31, 0x60E17Cu);
    ctx->pc = 0x60E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E174u;
    // 0x60e178: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x60E174u, 0x60E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E17Cu;
label_60e17c:
    // 0x60e17c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60e17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e180: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x60e180u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x60e184: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60e184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e188: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x60E188u;
    SET_GPR_U32(ctx, 31, 0x60E190u);
    ctx->pc = 0x60E18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E188u;
    // 0x60e18c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x60E188u, 0x60E190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E190u;
label_60e190:
    // 0x60e190: 0x9204156b  lbu         $a0, 0x156B($s0)
    ctx->pc = 0x60e190u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x60e194: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x60e194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x60e198: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x60e198u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e19c: 0x3c01c1b9  lui         $at, 0xC1B9
    ctx->pc = 0x60e19cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49593 << 16));
    // 0x60e1a0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e1a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e1a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e1a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e1a8: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x60e1a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x60e1ac: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x60e1acu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x60e1b0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x60e1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e1b4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x60e1b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x60e1b8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x60e1b8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x60e1bc: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x60e1bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e1c0: 0x9203156b  lbu         $v1, 0x156B($s0)
    ctx->pc = 0x60e1c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x60e1c4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x60e1c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x60e1c8: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x60e1c8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x60e1cc: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x60e1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e1d0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x60E1D0u;
    {
        const bool branch_taken_0x60e1d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E1D0u;
        // 0x60e1d4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e1d0) {
            ctx->pc = 0x60E1ECu;
            goto label_60e1ec;
        }
    }
    ctx->pc = 0x60E1D8u;
    // 0x60e1d8: 0x3c0141b9  lui         $at, 0x41B9
    ctx->pc = 0x60e1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16825 << 16));
    // 0x60e1dc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e1dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e1e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e1e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e1e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60E1E4u;
    {
        const bool branch_taken_0x60e1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E1E4u;
        // 0x60e1e8: 0x4600a029  min.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e1e4) {
            ctx->pc = 0x60E1F0u;
            goto label_60e1f0;
        }
    }
    ctx->pc = 0x60E1ECu;
label_60e1ec:
    // 0x60e1ec: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x60e1ecu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_60e1f0:
    // 0x60e1f0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x60E1F0u;
    SET_GPR_U32(ctx, 31, 0x60E1F8u);
    ctx->pc = 0x60E1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E1F0u;
    // 0x60e1f4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x60E1F0u, 0x60E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E1F8u;
label_60e1f8:
    // 0x60e1f8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x60E1F8u;
    {
        const bool branch_taken_0x60e1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60e1f8) {
            ctx->pc = 0x60E1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E1F8u;
            // 0x60e1fc: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x60E200u;
            goto label_60e200;
        }
    }
    ctx->pc = 0x60E200u;
label_60e200:
    // 0x60e200: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x60e200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x60e204: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x60e204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x60e208: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x60e208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60e20c: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x60e20cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x60e210: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e214: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x60e214u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60e218: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x60E218u;
    {
        const bool branch_taken_0x60e218 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x60E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E218u;
        // 0x60e21c: 0x46000868  max.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e218) {
            ctx->pc = 0x60E24Cu;
            goto label_60e24c;
        }
    }
    ctx->pc = 0x60E220u;
    // 0x60e220: 0x4601b000  add.s       $f0, $f22, $f1
    ctx->pc = 0x60e220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[1]);
    // 0x60e224: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e228: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60e228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60e22c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60e22cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60e230: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e230u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e234: 0x0  nop
    ctx->pc = 0x60e234u;
    // NOP
    // 0x60e238: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x60e238u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60e23c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x60e23cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x60e240: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x60e240u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x60e244: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x60E244u;
    {
        const bool branch_taken_0x60e244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E244u;
        // 0x60e248: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e244) {
            ctx->pc = 0x60E278u;
            goto label_60e278;
        }
    }
    ctx->pc = 0x60E24Cu;
label_60e24c:
    // 0x60e24c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x60e24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x60e250: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x60E250u;
    {
        const bool branch_taken_0x60e250 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x60e250) {
            ctx->pc = 0x60E278u;
            goto label_60e278;
        }
    }
    ctx->pc = 0x60E258u;
    // 0x60e258: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e25c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e25cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e260: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60e260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60e264: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e268: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x60e268u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x60e26c: 0x4601a841  sub.s       $f1, $f21, $f1
    ctx->pc = 0x60e26cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x60e270: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x60e270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x60e274: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x60e274u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_60e278:
    // 0x60e278: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x60E278u;
    SET_GPR_U32(ctx, 31, 0x60E280u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x60E278u, 0x60E280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E280u;
label_60e280:
    // 0x60e280: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60E280u;
    {
        const bool branch_taken_0x60e280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E280u;
        // 0x60e284: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e280) {
            ctx->pc = 0x60E298u;
            goto label_60e298;
        }
    }
    ctx->pc = 0x60E288u;
    // 0x60e288: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e28c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e28cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e290: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60E290u;
    {
        const bool branch_taken_0x60e290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E290u;
        // 0x60e294: 0x4600a000  add.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e290) {
            ctx->pc = 0x60E2A4u;
            goto label_60e2a4;
        }
    }
    ctx->pc = 0x60E298u;
label_60e298:
    // 0x60e298: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e29c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e29cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e2a0: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x60e2a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_60e2a4:
    // 0x60e2a4: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x60e2a4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x60e2a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60e2a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60e2ac: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x60e2acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x60e2b0: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x60E2B0u;
    {
        const bool branch_taken_0x60e2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E2B0u;
        // 0x60e2b4: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e2b0) {
            ctx->pc = 0x60E728u;
            goto label_60e728;
        }
    }
    ctx->pc = 0x60E2B8u;
label_60e2b8:
    // 0x60e2b8: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x60e2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x60e2bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60e2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e2c0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x60e2c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60e2c4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60E2C4u;
    {
        const bool branch_taken_0x60e2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E2C4u;
        // 0x60e2c8: 0x26230150  addiu       $v1, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e2c4) {
            ctx->pc = 0x60E2D4u;
            goto label_60e2d4;
        }
    }
    ctx->pc = 0x60E2CCu;
    // 0x60e2cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60E2CCu;
    {
        const bool branch_taken_0x60e2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E2CCu;
        // 0x60e2d0: 0x90850000  lbu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e2cc) {
            ctx->pc = 0x60E2E0u;
            goto label_60e2e0;
        }
    }
    ctx->pc = 0x60E2D4u;
label_60e2d4:
    // 0x60e2d4: 0x38420064  xori        $v0, $v0, 0x64
    ctx->pc = 0x60e2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)100);
    // 0x60e2d8: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x60e2d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x60e2dc: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x60e2dcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_60e2e0:
    // 0x60e2e0: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x60e2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x60e2e4: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x60E2E4u;
    {
        const bool branch_taken_0x60e2e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x60E2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E2E4u;
        // 0x60e2e8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e2e4) {
            ctx->pc = 0x60E318u;
            goto label_60e318;
        }
    }
    ctx->pc = 0x60E2ECu;
    // 0x60e2ec: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x60e2ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60e2f0: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e2f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e2f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e2f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e2f8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60e2f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60e2fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60e2fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60e300: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x60e300u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x60e304: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x60e304u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x60e308: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x60e308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e30c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x60e30cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x60e310: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x60E310u;
    {
        const bool branch_taken_0x60e310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E310u;
        // 0x60e314: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e310) {
            ctx->pc = 0x60E340u;
            goto label_60e340;
        }
    }
    ctx->pc = 0x60E318u;
label_60e318:
    // 0x60e318: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60E318u;
    {
        const bool branch_taken_0x60e318 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x60e318) {
            ctx->pc = 0x60E31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E318u;
            // 0x60e31c: 0xc460000c  lwc1        $f0, 0xC($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x60E344u;
            goto label_60e344;
        }
    }
    ctx->pc = 0x60E320u;
    // 0x60e320: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e324: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e328: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60e328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60e32c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e32cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e330: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x60e330u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x60e334: 0x4601a841  sub.s       $f1, $f21, $f1
    ctx->pc = 0x60e334u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x60e338: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x60e338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x60e33c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x60e33cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_60e340:
    // 0x60e340: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x60e340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_60e344:
    // 0x60e344: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e348: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60e348u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60e34c: 0x0  nop
    ctx->pc = 0x60e34cu;
    // NOP
    // 0x60e350: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x60e350u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x60e354: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x60e354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x60e358: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x60e358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60e35c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x60e35cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x60e360: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x60E360u;
    {
        const bool branch_taken_0x60e360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E360u;
        // 0x60e364: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e360) {
            ctx->pc = 0x60E728u;
            goto label_60e728;
        }
    }
    ctx->pc = 0x60E368u;
label_60e368:
    // 0x60e368: 0x148200e1  bne         $a0, $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x60E368u;
    {
        const bool branch_taken_0x60e368 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x60e368) {
            ctx->pc = 0x60E6F0u;
            goto label_60e6f0;
        }
    }
    ctx->pc = 0x60E370u;
    // 0x60e370: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60E370u;
    SET_GPR_U32(ctx, 31, 0x60E378u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60E370u, 0x60E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E378u;
label_60e378:
    // 0x60e378: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x60e378u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x60e37c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x60e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x60e380: 0x9044015f  lbu         $a0, 0x15F($v0)
    ctx->pc = 0x60e380u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 351)));
    // 0x60e384: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x60E384u;
    {
        const bool branch_taken_0x60e384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E384u;
        // 0x60e388: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e384) {
            ctx->pc = 0x60E4A0u;
            goto label_60e4a0;
        }
    }
    ctx->pc = 0x60E38Cu;
    // 0x60e38c: 0xc172058  jal         func_5C8160
    ctx->pc = 0x60E38Cu;
    SET_GPR_U32(ctx, 31, 0x60E394u);
    ctx->pc = 0x60E390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E38Cu;
    // 0x60e390: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x60E38Cu, 0x60E394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E394u;
label_60e394:
    // 0x60e394: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x60E394u;
    {
        const bool branch_taken_0x60e394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E394u;
        // 0x60e398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e394) {
            ctx->pc = 0x60E4A0u;
            goto label_60e4a0;
        }
    }
    ctx->pc = 0x60E39Cu;
    // 0x60e39c: 0xc168916  jal         func_5A2458
    ctx->pc = 0x60E39Cu;
    SET_GPR_U32(ctx, 31, 0x60E3A4u);
    ctx->pc = 0x60E3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E39Cu;
    // 0x60e3a0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x60E39Cu, 0x60E3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E3A4u;
label_60e3a4:
    // 0x60e3a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x60e3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e3a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60e3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e3ac: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x60e3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x60e3b0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x60E3B0u;
    SET_GPR_U32(ctx, 31, 0x60E3B8u);
    ctx->pc = 0x60E3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E3B0u;
    // 0x60e3b4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x60E3B0u, 0x60E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E3B8u;
label_60e3b8:
    // 0x60e3b8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x60e3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x60e3bc: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x60E3BCu;
    {
        const bool branch_taken_0x60e3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E3BCu;
        // 0x60e3c0: 0xc62101b0  lwc1        $f1, 0x1B0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e3bc) {
            ctx->pc = 0x60E438u;
            goto label_60e438;
        }
    }
    ctx->pc = 0x60E3C4u;
    // 0x60e3c4: 0x3c01c1b9  lui         $at, 0xC1B9
    ctx->pc = 0x60e3c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49593 << 16));
    // 0x60e3c8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e3c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e3cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e3ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e3d0: 0x0  nop
    ctx->pc = 0x60e3d0u;
    // NOP
    // 0x60e3d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x60e3d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e3d8: 0x0  nop
    ctx->pc = 0x60e3d8u;
    // NOP
    // 0x60e3dc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x60E3DCu;
    {
        const bool branch_taken_0x60e3dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60e3dc) {
            ctx->pc = 0x60E3FCu;
            goto label_60e3fc;
        }
    }
    ctx->pc = 0x60E3E4u;
    // 0x60e3e4: 0x3c0141b9  lui         $at, 0x41B9
    ctx->pc = 0x60e3e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16825 << 16));
    // 0x60e3e8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e3e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e3ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e3ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e3f0: 0x0  nop
    ctx->pc = 0x60e3f0u;
    // NOP
    // 0x60e3f4: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x60e3f4u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x60e3f8: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x60e3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_60e3fc:
    // 0x60e3fc: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e3fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e400: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60e400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60e404: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x60e404u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60e408: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60e408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60e40c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60e40cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60e410: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x60e410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e414: 0x46020940  add.s       $f5, $f1, $f2
    ctx->pc = 0x60e414u;
    ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x60e418: 0x46020100  add.s       $f4, $f0, $f2
    ctx->pc = 0x60e418u;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x60e41c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x60e41cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x60e420: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x60e420u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x60e424: 0xe7a5000c  swc1        $f5, 0xC($sp)
    ctx->pc = 0x60e424u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x60e428: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x60e428u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x60e42c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x60e42cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x60e430: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x60E430u;
    {
        const bool branch_taken_0x60e430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E430u;
        // 0x60e434: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e430) {
            ctx->pc = 0x60E728u;
            goto label_60e728;
        }
    }
    ctx->pc = 0x60E438u;
label_60e438:
    // 0x60e438: 0x3c01c1b9  lui         $at, 0xC1B9
    ctx->pc = 0x60e438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49593 << 16));
    // 0x60e43c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e43cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e440: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60e440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60e444: 0x0  nop
    ctx->pc = 0x60e444u;
    // NOP
    // 0x60e448: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x60e448u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e44c: 0x0  nop
    ctx->pc = 0x60e44cu;
    // NOP
    // 0x60e450: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x60E450u;
    {
        const bool branch_taken_0x60e450 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60e450) {
            ctx->pc = 0x60E454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E450u;
            // 0x60e454: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x60E46Cu;
            goto label_60e46c;
        }
    }
    ctx->pc = 0x60E458u;
    // 0x60e458: 0x3c0141b9  lui         $at, 0x41B9
    ctx->pc = 0x60e458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16825 << 16));
    // 0x60e45c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e45cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e460: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e460u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e464: 0x0  nop
    ctx->pc = 0x60e464u;
    // NOP
    // 0x60e468: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x60e468u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_60e46c:
    // 0x60e46c: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x60e46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60e470: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e474: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e478: 0x46020881  sub.s       $f2, $f1, $f2
    ctx->pc = 0x60e478u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x60e47c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60e47cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60e480: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e480u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e484: 0x4600a8c0  add.s       $f3, $f21, $f0
    ctx->pc = 0x60e484u;
    ctx->f[3] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x60e488: 0x46001100  add.s       $f4, $f2, $f0
    ctx->pc = 0x60e488u;
    ctx->f[4] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x60e48c: 0x4601a841  sub.s       $f1, $f21, $f1
    ctx->pc = 0x60e48cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x60e490: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x60e490u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x60e494: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x60e494u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x60e498: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x60E498u;
    {
        const bool branch_taken_0x60e498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E498u;
        // 0x60e49c: 0xe7a4000c  swc1        $f4, 0xC($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e498) {
            ctx->pc = 0x60E720u;
            goto label_60e720;
        }
    }
    ctx->pc = 0x60E4A0u;
label_60e4a0:
    // 0x60e4a0: 0xc168916  jal         func_5A2458
    ctx->pc = 0x60E4A0u;
    SET_GPR_U32(ctx, 31, 0x60E4A8u);
    ctx->pc = 0x60E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E4A0u;
    // 0x60e4a4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x60E4A0u, 0x60E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E4A8u;
label_60e4a8:
    // 0x60e4a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60e4a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e4ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60e4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e4b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60e4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e4b4: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x60e4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x60e4b8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x60E4B8u;
    SET_GPR_U32(ctx, 31, 0x60E4C0u);
    ctx->pc = 0x60E4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E4B8u;
    // 0x60e4bc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x60E4B8u, 0x60E4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E4C0u;
label_60e4c0:
    // 0x60e4c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60e4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e4c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x60e4c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e4c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60e4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e4cc: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x60e4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x60e4d0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x60E4D0u;
    SET_GPR_U32(ctx, 31, 0x60E4D8u);
    ctx->pc = 0x60E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E4D0u;
    // 0x60e4d4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x60E4D0u, 0x60E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E4D8u;
label_60e4d8:
    // 0x60e4d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60e4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e4dc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x60e4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x60e4e0: 0x12420029  beq         $s2, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x60E4E0u;
    {
        const bool branch_taken_0x60e4e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x60E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E4E0u;
        // 0x60e4e4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e4e0) {
            ctx->pc = 0x60E588u;
            goto label_60e588;
        }
    }
    ctx->pc = 0x60E4E8u;
    // 0x60e4e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x60e4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x60e4ec: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x60e4ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x60e4f0: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x60e4f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x60e4f4: 0x50600025  beql        $v1, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x60E4F4u;
    {
        const bool branch_taken_0x60e4f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x60e4f4) {
            ctx->pc = 0x60E4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E4F4u;
            // 0x60e4f8: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x60E58Cu;
            goto label_60e58c;
        }
    }
    ctx->pc = 0x60E4FCu;
    // 0x60e4fc: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x60e4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60e500: 0x3c01c1b9  lui         $at, 0xC1B9
    ctx->pc = 0x60e500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49593 << 16));
    // 0x60e504: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e504u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e508: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e508u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e50c: 0x0  nop
    ctx->pc = 0x60e50cu;
    // NOP
    // 0x60e510: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x60e510u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e514: 0x0  nop
    ctx->pc = 0x60e514u;
    // NOP
    // 0x60e518: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x60E518u;
    {
        const bool branch_taken_0x60e518 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E518u;
        // 0x60e51c: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e518) {
            ctx->pc = 0x60E534u;
            goto label_60e534;
        }
    }
    ctx->pc = 0x60E520u;
    // 0x60e520: 0x3c0141b9  lui         $at, 0x41B9
    ctx->pc = 0x60e520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16825 << 16));
    // 0x60e524: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e524u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e528: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e52c: 0x0  nop
    ctx->pc = 0x60e52cu;
    // NOP
    // 0x60e530: 0x460008e9  min.s       $f3, $f1, $f0
    ctx->pc = 0x60e530u;
    ctx->f[3] = std::min(ctx->f[1], ctx->f[0]);
label_60e534:
    // 0x60e534: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x60e534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e538: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x60e538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x60e53c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x60e53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x60e540: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x60e540u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x60e544: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x60e544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60e548: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e54c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60e54cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60e550: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x60e550u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x60e554: 0x46040028  max.s       $f0, $f0, $f4
    ctx->pc = 0x60e554u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[4]);
    // 0x60e558: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60e558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60e55c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60e55cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60e560: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x60e560u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x60e564: 0x46020900  add.s       $f4, $f1, $f2
    ctx->pc = 0x60e564u;
    ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x60e568: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x60e568u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x60e56c: 0x460300c1  sub.s       $f3, $f0, $f3
    ctx->pc = 0x60e56cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x60e570: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x60e570u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x60e574: 0xe7a4000c  swc1        $f4, 0xC($sp)
    ctx->pc = 0x60e574u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x60e578: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x60e578u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x60e57c: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x60e57cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x60e580: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x60E580u;
    {
        const bool branch_taken_0x60e580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E580u;
        // 0x60e584: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e580) {
            ctx->pc = 0x60E728u;
            goto label_60e728;
        }
    }
    ctx->pc = 0x60E588u;
label_60e588:
    // 0x60e588: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x60e588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_60e58c:
    // 0x60e58c: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x60E58Cu;
    {
        const bool branch_taken_0x60e58c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x60e58c) {
            ctx->pc = 0x60E5FCu;
            goto label_60e5fc;
        }
    }
    ctx->pc = 0x60E594u;
    // 0x60e594: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x60e594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60e598: 0x3c01c1b9  lui         $at, 0xC1B9
    ctx->pc = 0x60e598u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49593 << 16));
    // 0x60e59c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e59cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e5a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e5a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e5a4: 0x0  nop
    ctx->pc = 0x60e5a4u;
    // NOP
    // 0x60e5a8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x60e5a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e5ac: 0x0  nop
    ctx->pc = 0x60e5acu;
    // NOP
    // 0x60e5b0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x60E5B0u;
    {
        const bool branch_taken_0x60e5b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E5B0u;
        // 0x60e5b4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e5b0) {
            ctx->pc = 0x60E5CCu;
            goto label_60e5cc;
        }
    }
    ctx->pc = 0x60E5B8u;
    // 0x60e5b8: 0x3c0141b9  lui         $at, 0x41B9
    ctx->pc = 0x60e5b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16825 << 16));
    // 0x60e5bc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e5bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e5c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e5c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e5c4: 0x0  nop
    ctx->pc = 0x60e5c4u;
    // NOP
    // 0x60e5c8: 0x46001069  min.s       $f1, $f2, $f0
    ctx->pc = 0x60e5c8u;
    ctx->f[1] = std::min(ctx->f[2], ctx->f[0]);
label_60e5cc:
    // 0x60e5cc: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e5d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e5d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e5d4: 0x46020881  sub.s       $f2, $f1, $f2
    ctx->pc = 0x60e5d4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x60e5d8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60e5d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60e5dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e5dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e5e0: 0x4600a8c0  add.s       $f3, $f21, $f0
    ctx->pc = 0x60e5e0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x60e5e4: 0x46001100  add.s       $f4, $f2, $f0
    ctx->pc = 0x60e5e4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x60e5e8: 0x4601a841  sub.s       $f1, $f21, $f1
    ctx->pc = 0x60e5e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x60e5ec: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x60e5ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x60e5f0: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x60e5f0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x60e5f4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x60E5F4u;
    {
        const bool branch_taken_0x60e5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E5F4u;
        // 0x60e5f8: 0xe7a4000c  swc1        $f4, 0xC($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e5f4) {
            ctx->pc = 0x60E720u;
            goto label_60e720;
        }
    }
    ctx->pc = 0x60E5FCu;
label_60e5fc:
    // 0x60e5fc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60E5FCu;
    SET_GPR_U32(ctx, 31, 0x60E604u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60E5FCu, 0x60E604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E604u;
label_60e604:
    // 0x60e604: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x60E604u;
    SET_GPR_U32(ctx, 31, 0x60E60Cu);
    ctx->pc = 0x60E608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E604u;
    // 0x60e608: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x60E604u, 0x60E60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E60Cu;
label_60e60c:
    // 0x60e60c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60e60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e610: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x60e610u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x60e614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60e614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e618: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x60E618u;
    SET_GPR_U32(ctx, 31, 0x60E620u);
    ctx->pc = 0x60E61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E618u;
    // 0x60e61c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x60E618u, 0x60E620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E620u;
label_60e620:
    // 0x60e620: 0x9204156b  lbu         $a0, 0x156B($s0)
    ctx->pc = 0x60e620u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x60e624: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x60e624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x60e628: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x60e628u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e62c: 0x3c01c1b9  lui         $at, 0xC1B9
    ctx->pc = 0x60e62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49593 << 16));
    // 0x60e630: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e630u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e634: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e638: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x60e638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x60e63c: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x60e63cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x60e640: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x60e640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e644: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x60e644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x60e648: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x60e648u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x60e64c: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x60e64cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e650: 0x9203156b  lbu         $v1, 0x156B($s0)
    ctx->pc = 0x60e650u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x60e654: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x60e654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x60e658: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x60e658u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x60e65c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x60e65cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e660: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x60E660u;
    {
        const bool branch_taken_0x60e660 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E660u;
        // 0x60e664: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e660) {
            ctx->pc = 0x60E67Cu;
            goto label_60e67c;
        }
    }
    ctx->pc = 0x60E668u;
    // 0x60e668: 0x3c0141b9  lui         $at, 0x41B9
    ctx->pc = 0x60e668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16825 << 16));
    // 0x60e66c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60e66cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60e670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e674: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60E674u;
    {
        const bool branch_taken_0x60e674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E674u;
        // 0x60e678: 0x4600a029  min.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e674) {
            ctx->pc = 0x60E680u;
            goto label_60e680;
        }
    }
    ctx->pc = 0x60E67Cu;
label_60e67c:
    // 0x60e67c: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x60e67cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_60e680:
    // 0x60e680: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x60E680u;
    SET_GPR_U32(ctx, 31, 0x60E688u);
    ctx->pc = 0x60E684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E680u;
    // 0x60e684: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x60E680u, 0x60E688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E688u;
label_60e688:
    // 0x60e688: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x60E688u;
    {
        const bool branch_taken_0x60e688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60e688) {
            ctx->pc = 0x60E68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E688u;
            // 0x60e68c: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x60E690u;
            goto label_60e690;
        }
    }
    ctx->pc = 0x60E690u;
label_60e690:
    // 0x60e690: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60e690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e694: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x60e694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x60e698: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60e698u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60e69c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60e69cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60e6a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e6a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e6a4: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x60e6a4u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x60e6a8: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e6a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e6ac: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x60e6acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x60e6b0: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x60e6b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x60e6b4: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x60e6b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60e6b8: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x60e6b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x60e6bc: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x60e6bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x60e6c0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x60E6C0u;
    SET_GPR_U32(ctx, 31, 0x60E6C8u);
    ctx->pc = 0x60E6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E6C0u;
    // 0x60e6c4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x60E6C0u, 0x60E6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E6C8u;
label_60e6c8:
    // 0x60e6c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60E6C8u;
    {
        const bool branch_taken_0x60e6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E6C8u;
        // 0x60e6cc: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e6c8) {
            ctx->pc = 0x60E6D8u;
            goto label_60e6d8;
        }
    }
    ctx->pc = 0x60E6D0u;
    // 0x60e6d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60E6D0u;
    {
        const bool branch_taken_0x60e6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E6D0u;
        // 0x60e6d4: 0x4600a000  add.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e6d0) {
            ctx->pc = 0x60E6DCu;
            goto label_60e6dc;
        }
    }
    ctx->pc = 0x60E6D8u;
label_60e6d8:
    // 0x60e6d8: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x60e6d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_60e6dc:
    // 0x60e6dc: 0x46150040  add.s       $f1, $f0, $f21
    ctx->pc = 0x60e6dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x60e6e0: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x60e6e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x60e6e4: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x60e6e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x60e6e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x60E6E8u;
    {
        const bool branch_taken_0x60e6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E6E8u;
        // 0x60e6ec: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e6e8) {
            ctx->pc = 0x60E728u;
            goto label_60e728;
        }
    }
    ctx->pc = 0x60E6F0u;
label_60e6f0:
    // 0x60e6f0: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60e6f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60e6f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60e6f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60e6f8: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x60e6f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x60e6fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e6fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e700: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x60e700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x60e704: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60e704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60e708: 0x4602a0c0  add.s       $f3, $f20, $f2
    ctx->pc = 0x60e708u;
    ctx->f[3] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x60e70c: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x60e70cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x60e710: 0x4601b041  sub.s       $f1, $f22, $f1
    ctx->pc = 0x60e710u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[1]);
    // 0x60e714: 0x4602a081  sub.s       $f2, $f20, $f2
    ctx->pc = 0x60e714u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
    // 0x60e718: 0xe7a3000c  swc1        $f3, 0xC($sp)
    ctx->pc = 0x60e718u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x60e71c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x60e71cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_60e720:
    // 0x60e720: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x60e720u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x60e724: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x60e724u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_60e728:
    // 0x60e728: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x60e728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60e72c: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x60e72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e730: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60e730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60e734: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60e734u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60e738: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x60e738u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x60e73c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x60e73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60e740: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x60e740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60e744: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x60e744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60e748: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x60e748u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x60e74c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60e74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60e750: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x60e750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x60e754: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x60e754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x60e758: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x60e758u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x60e75c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x60e75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60e760: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x60e760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60e764: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x60e764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e768: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x60e768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60e76c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x60e76cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x60e770: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x60e770u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x60e774: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x60e774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x60e778: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x60e778u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60e77c: 0x3e00008  jr          $ra
    ctx->pc = 0x60E77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E77Cu;
        // 0x60e780: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60E77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60E784u;
    // 0x60e784: 0x0  nop
    ctx->pc = 0x60e784u;
    // NOP
}
