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

// Function: sub_00525A38
// Address: 0x525a38 - 0x525b90
void sub_00525A38_0x525a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00525A38_0x525a38");
#endif

    switch (ctx->pc) {
        case 0x525a70u: goto label_525a70;
        case 0x525a8cu: goto label_525a8c;
        case 0x525abcu: goto label_525abc;
        case 0x525b08u: goto label_525b08;
        case 0x525b18u: goto label_525b18;
        case 0x525b28u: goto label_525b28;
        default: break;
    }

    ctx->pc = 0x525a38u;

    // 0x525a38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x525a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x525a3c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x525a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x525a40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x525a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x525a44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x525a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x525a48: 0x2450b378  addiu       $s0, $v0, -0x4C88
    ctx->pc = 0x525a48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x525a4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x525a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x525a50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x525a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525a54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x525a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x525a58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x525a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x525a5c: 0x86030082  lh          $v1, 0x82($s0)
    ctx->pc = 0x525a5cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x525a60: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x525A60u;
    {
        const bool branch_taken_0x525a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x525A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525A60u;
        // 0x525a64: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525a60) {
            ctx->pc = 0x525A84u;
            goto label_525a84;
        }
    }
    ctx->pc = 0x525A68u;
    // 0x525a68: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x525A68u;
    SET_GPR_U32(ctx, 31, 0x525A70u);
    ctx->pc = 0x525A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525A68u;
    // 0x525a6c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x525A68u, 0x525A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525A70u;
label_525a70:
    // 0x525a70: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x525a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x525a74: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x525a74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x525a78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525a7c: 0x0  nop
    ctx->pc = 0x525a7cu;
    // NOP
    // 0x525a80: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x525a80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
label_525a84:
    // 0x525a84: 0xc1059c6  jal         func_416718
    ctx->pc = 0x525A84u;
    SET_GPR_U32(ctx, 31, 0x525A8Cu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x525A84u, 0x525A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525A8Cu;
label_525a8c:
    // 0x525a8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x525a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x525a90: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x525A90u;
    {
        const bool branch_taken_0x525a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x525A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525A90u;
        // 0x525a94: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525a90) {
            ctx->pc = 0x525AB4u;
            goto label_525ab4;
        }
    }
    ctx->pc = 0x525A98u;
    // 0x525a98: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x525a98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x525a9c: 0x24432bc8  addiu       $v1, $v0, 0x2BC8
    ctx->pc = 0x525a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 11208));
    // 0x525aa0: 0xc4412bc8  lwc1        $f1, 0x2BC8($v0)
    ctx->pc = 0x525aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 11208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x525aa4: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x525aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x525aa8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x525aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x525aac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x525AACu;
    {
        const bool branch_taken_0x525aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525AACu;
        // 0x525ab0: 0xae040044  sw          $a0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525aac) {
            ctx->pc = 0x525AE0u;
            goto label_525ae0;
        }
    }
    ctx->pc = 0x525AB4u;
label_525ab4:
    // 0x525ab4: 0xc1059c6  jal         func_416718
    ctx->pc = 0x525AB4u;
    SET_GPR_U32(ctx, 31, 0x525ABCu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x525AB4u, 0x525ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525ABCu;
label_525abc:
    // 0x525abc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x525abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x525ac0: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x525AC0u;
    {
        const bool branch_taken_0x525ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x525ac0) {
            ctx->pc = 0x525AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x525AC0u;
            // 0x525ac4: 0x2631b378  addiu       $s1, $s1, -0x4C88 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947704));
            ctx->in_delay_slot = false;
            ctx->pc = 0x525AF0u;
            goto label_525af0;
        }
    }
    ctx->pc = 0x525AC8u;
    // 0x525ac8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x525ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x525acc: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x525accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x525ad0: 0x24432bb8  addiu       $v1, $v0, 0x2BB8
    ctx->pc = 0x525ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 11192));
    // 0x525ad4: 0xc4412bb8  lwc1        $f1, 0x2BB8($v0)
    ctx->pc = 0x525ad4u;
    { uint32_t bits = FAST_READ32(0x8B2BB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x525ad8: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x525ad8u;
    { uint32_t bits = FAST_READ32(0x8B2BC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x525adc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x525adcu;
    { uint32_t bits = FAST_READ32(0x8B2BBCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_525ae0:
    // 0x525ae0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x525ae0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x525ae4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x525ae4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x525ae8: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x525ae8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x525aec: 0x2631b378  addiu       $s1, $s1, -0x4C88
    ctx->pc = 0x525aecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947704));
label_525af0:
    // 0x525af0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x525af0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x525af4: 0x8e250088  lw          $a1, 0x88($s1)
    ctx->pc = 0x525af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x525af8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x525af8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525afc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x525afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525b00: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x525B00u;
    SET_GPR_U32(ctx, 31, 0x525B08u);
    ctx->pc = 0x525B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525B00u;
    // 0x525b04: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x525B00u, 0x525B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525B08u;
label_525b08:
    // 0x525b08: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x525b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x525b0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x525b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525b10: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x525B10u;
    SET_GPR_U32(ctx, 31, 0x525B18u);
    ctx->pc = 0x525B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525B10u;
    // 0x525b14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x525B10u, 0x525B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525B18u;
label_525b18:
    // 0x525b18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x525b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525b1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x525b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525b20: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x525B20u;
    SET_GPR_U32(ctx, 31, 0x525B28u);
    ctx->pc = 0x525B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525B20u;
    // 0x525b24: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x525B20u, 0x525B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525B28u;
label_525b28:
    // 0x525b28: 0x9223008e  lbu         $v1, 0x8E($s1)
    ctx->pc = 0x525b28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 142)));
    // 0x525b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x525b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x525b30: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x525B30u;
    {
        const bool branch_taken_0x525b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x525B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525B30u;
        // 0x525b34: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525b30) {
            ctx->pc = 0x525B3Cu;
            goto label_525b3c;
        }
    }
    ctx->pc = 0x525B38u;
    // 0x525b38: 0xa220008e  sb          $zero, 0x8E($s1)
    ctx->pc = 0x525b38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 142), (uint8_t)GPR_U32(ctx, 0));
label_525b3c:
    // 0x525b3c: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x525b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x525b40: 0x26230024  addiu       $v1, $s1, 0x24
    ctx->pc = 0x525b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x525b44: 0xc7a50000  lwc1        $f5, 0x0($sp)
    ctx->pc = 0x525b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x525b48: 0x26220030  addiu       $v0, $s1, 0x30
    ctx->pc = 0x525b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x525b4c: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x525b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x525b50: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x525b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x525b54: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x525b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x525b58: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x525b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x525b5c: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x525b5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x525b60: 0xe6220030  swc1        $f2, 0x30($s1)
    ctx->pc = 0x525b60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x525b64: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x525b64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x525b68: 0xe6250024  swc1        $f5, 0x24($s1)
    ctx->pc = 0x525b68u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x525b6c: 0xe4640004  swc1        $f4, 0x4($v1)
    ctx->pc = 0x525b6cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x525b70: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x525b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x525b74: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x525b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x525b78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x525b78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x525b7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x525b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x525b80: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x525b80u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x525b84: 0x3e00008  jr          $ra
    ctx->pc = 0x525B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x525B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525B84u;
        // 0x525b88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x525B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x525B8Cu;
    // 0x525b8c: 0x0  nop
    ctx->pc = 0x525b8cu;
    // NOP
}
