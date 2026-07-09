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

// Function: FUN_006089a0
// Address: 0x6089a0 - 0x608ab0
void FUN_006089a0_0x6089a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006089a0_0x6089a0");
#endif

    switch (ctx->pc) {
        case 0x6089ecu: goto label_6089ec;
        case 0x6089f8u: goto label_6089f8;
        case 0x608a00u: goto label_608a00;
        case 0x608a0cu: goto label_608a0c;
        case 0x608a24u: goto label_608a24;
        case 0x608a54u: goto label_608a54;
        case 0x608a70u: goto label_608a70;
        case 0x608a80u: goto label_608a80;
        default: break;
    }

    ctx->pc = 0x6089a0u;

    // 0x6089a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6089a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6089a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6089a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6089a8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6089a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6089ac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6089acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6089b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6089b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6089b4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6089b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6089b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6089b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6089bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6089bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6089c0: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6089C0u;
    {
        const bool branch_taken_0x6089c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6089C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6089C0u;
        // 0x6089c4: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6089c0) {
            ctx->pc = 0x6089D0u;
            goto label_6089d0;
        }
    }
    ctx->pc = 0x6089C8u;
    // 0x6089c8: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x6089c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x6089cc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x6089ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_6089d0:
    // 0x6089d0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x6089d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6089d4: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6089D4u;
    {
        const bool branch_taken_0x6089d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6089D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6089D4u;
        // 0x6089d8: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6089d4) {
            ctx->pc = 0x608A80u;
            goto label_608a80;
        }
    }
    ctx->pc = 0x6089DCu;
    // 0x6089dc: 0x5240002e  beql        $s2, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x6089DCu;
    {
        const bool branch_taken_0x6089dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x6089dc) {
            ctx->pc = 0x6089E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6089DCu;
            // 0x6089e0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x608A98u;
            goto label_608a98;
        }
    }
    ctx->pc = 0x6089E4u;
    // 0x6089e4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x6089E4u;
    SET_GPR_U32(ctx, 31, 0x6089ECu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x6089E4u, 0x6089ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6089ECu;
label_6089ec:
    // 0x6089ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6089ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6089f0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x6089F0u;
    SET_GPR_U32(ctx, 31, 0x6089F8u);
    ctx->pc = 0x6089F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6089F0u;
    // 0x6089f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x6089F0u, 0x6089F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6089F8u;
label_6089f8:
    // 0x6089f8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x6089F8u;
    SET_GPR_U32(ctx, 31, 0x608A00u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x6089F8u, 0x608A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608A00u;
label_608a00:
    // 0x608a00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x608a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608a04: 0xc147552  jal         func_51D548
    ctx->pc = 0x608A04u;
    SET_GPR_U32(ctx, 31, 0x608A0Cu);
    ctx->pc = 0x608A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608A04u;
    // 0x608a08: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x608A04u, 0x608A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608A0Cu;
label_608a0c:
    // 0x608a0c: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x608a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x608a10: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x608a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x608a14: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x608a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x608a18: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x608a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x608a1c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x608A1Cu;
    SET_GPR_U32(ctx, 31, 0x608A24u);
    ctx->pc = 0x608A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608A1Cu;
    // 0x608a20: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x608A1Cu, 0x608A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608A24u;
label_608a24:
    // 0x608a24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x608a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608a28: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x608a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x608a2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x608a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x608a30: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x608a30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x608a34: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x608A34u;
    {
        const bool branch_taken_0x608a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x608A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608A34u;
        // 0x608a38: 0x3c02ffc0  lui         $v0, 0xFFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608a34) {
            ctx->pc = 0x608A48u;
            goto label_608a48;
        }
    }
    ctx->pc = 0x608A3Cu;
    // 0x608a3c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x608a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x608a40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x608A40u;
    {
        const bool branch_taken_0x608a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x608A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608A40u;
        // 0x608a44: 0x512023  subu        $a0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608a40) {
            ctx->pc = 0x608A4Cu;
            goto label_608a4c;
        }
    }
    ctx->pc = 0x608A48u;
label_608a48:
    // 0x608a48: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x608a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_608a4c:
    // 0x608a4c: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x608A4Cu;
    SET_GPR_U32(ctx, 31, 0x608A54u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x608A4Cu, 0x608A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608A54u;
label_608a54:
    // 0x608a54: 0x0  nop
    ctx->pc = 0x608a54u;
    // NOP
    // 0x608a58: 0x0  nop
    ctx->pc = 0x608a58u;
    // NOP
    // 0x608a5c: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x608a5cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x608a60: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x608a60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x608a64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x608a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608a68: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x608A68u;
    SET_GPR_U32(ctx, 31, 0x608A70u);
    ctx->pc = 0x608A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608A68u;
    // 0x608a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x608A68u, 0x608A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608A70u;
label_608a70:
    // 0x608a70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x608a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608a74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x608a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608a78: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x608A78u;
    SET_GPR_U32(ctx, 31, 0x608A80u);
    ctx->pc = 0x608A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608A78u;
    // 0x608a7c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x608A78u, 0x608A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608A80u;
label_608a80:
    // 0x608a80: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x608A80u;
    {
        const bool branch_taken_0x608a80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x608A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608A80u;
        // 0x608a84: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x608a80) {
            ctx->pc = 0x608A94u;
            goto label_608a94;
        }
    }
    ctx->pc = 0x608A88u;
    // 0x608a88: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x608a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x608a8c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x608a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x608a90: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x608a90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_608a94:
    // 0x608a94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x608a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_608a98:
    // 0x608a98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x608a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x608a9c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x608a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x608aa0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x608aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x608aa4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x608aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x608aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x608AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x608AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608AA8u;
        // 0x608aac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x608AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x608AB0u;
}
