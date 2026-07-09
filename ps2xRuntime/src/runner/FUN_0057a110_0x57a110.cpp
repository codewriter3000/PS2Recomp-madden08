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

// Function: FUN_0057a110
// Address: 0x57a110 - 0x57a1e0
void FUN_0057a110_0x57a110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a110_0x57a110");
#endif

    switch (ctx->pc) {
        case 0x57a124u: goto label_57a124;
        case 0x57a148u: goto label_57a148;
        case 0x57a158u: goto label_57a158;
        case 0x57a16cu: goto label_57a16c;
        case 0x57a19cu: goto label_57a19c;
        case 0x57a1a8u: goto label_57a1a8;
        case 0x57a1b4u: goto label_57a1b4;
        default: break;
    }

    ctx->pc = 0x57a110u;

    // 0x57a110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57a110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57a114: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57a114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57a118: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57a118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57a11c: 0xc15e840  jal         func_57A100
    ctx->pc = 0x57A11Cu;
    SET_GPR_U32(ctx, 31, 0x57A124u);
    ctx->pc = 0x57A100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A100u, 0x57A11Cu, 0x57A124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A124u;
label_57a124:
    // 0x57a124: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57A124u;
    {
        const bool branch_taken_0x57a124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A124u;
        // 0x57a128: 0x8f829340  lw          $v0, -0x6CC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a124) {
            ctx->pc = 0x57A134u;
            goto label_57a134;
        }
    }
    ctx->pc = 0x57A12Cu;
    // 0x57a12c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x57A12Cu;
    {
        const bool branch_taken_0x57a12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A12Cu;
        // 0x57a130: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a12c) {
            ctx->pc = 0x57A1D0u;
            goto label_57a1d0;
        }
    }
    ctx->pc = 0x57A134u;
label_57a134:
    // 0x57a134: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x57a134u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x57a138: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x57A138u;
    {
        const bool branch_taken_0x57a138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A138u;
        // 0x57a13c: 0x8f839340  lw          $v1, -0x6CC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a138) {
            ctx->pc = 0x57A1CCu;
            goto label_57a1cc;
        }
    }
    ctx->pc = 0x57A140u;
    // 0x57a140: 0xc124522  jal         func_491488
    ctx->pc = 0x57A140u;
    SET_GPR_U32(ctx, 31, 0x57A148u);
    ctx->pc = 0x491488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491488u, 0x57A140u, 0x57A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A148u;
label_57a148:
    // 0x57a148: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x57A148u;
    {
        const bool branch_taken_0x57a148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A148u;
        // 0x57a14c: 0x8f839340  lw          $v1, -0x6CC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a148) {
            ctx->pc = 0x57A1CCu;
            goto label_57a1cc;
        }
    }
    ctx->pc = 0x57A150u;
    // 0x57a150: 0xc12439e  jal         func_490E78
    ctx->pc = 0x57A150u;
    SET_GPR_U32(ctx, 31, 0x57A158u);
    ctx->pc = 0x57A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A150u;
    // 0x57a154: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x57A150u, 0x57A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A158u;
label_57a158:
    // 0x57a158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57a158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a15c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57a15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57a160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a164: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x57A164u;
    SET_GPR_U32(ctx, 31, 0x57A16Cu);
    ctx->pc = 0x57A168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A164u;
    // 0x57a168: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x57A164u, 0x57A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A16Cu;
label_57a16c:
    // 0x57a16c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x57a16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x57a170: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x57a170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x57a174: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57A174u;
    {
        const bool branch_taken_0x57a174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A174u;
        // 0x57a178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a174) {
            ctx->pc = 0x57A194u;
            goto label_57a194;
        }
    }
    ctx->pc = 0x57A17Cu;
    // 0x57a17c: 0xc4410054  lwc1        $f1, 0x54($v0)
    ctx->pc = 0x57a17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57a180: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57a180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57a184: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57a184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57a188: 0x0  nop
    ctx->pc = 0x57a188u;
    // NOP
    // 0x57a18c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x57a18cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x57a190: 0xe46004c8  swc1        $f0, 0x4C8($v1)
    ctx->pc = 0x57a190u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1224), bits); }
label_57a194:
    // 0x57a194: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x57A194u;
    SET_GPR_U32(ctx, 31, 0x57A19Cu);
    ctx->pc = 0x57A198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A194u;
    // 0x57a198: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x57A194u, 0x57A19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A19Cu;
label_57a19c:
    // 0x57a19c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x57a19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a1a0: 0xc12442a  jal         func_4910A8
    ctx->pc = 0x57A1A0u;
    SET_GPR_U32(ctx, 31, 0x57A1A8u);
    ctx->pc = 0x57A1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A1A0u;
    // 0x57a1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4910A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4910A8u, 0x57A1A0u, 0x57A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A1A8u;
label_57a1a8:
    // 0x57a1a8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x57a1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x57a1ac: 0xc1244d2  jal         func_491348
    ctx->pc = 0x57A1ACu;
    SET_GPR_U32(ctx, 31, 0x57A1B4u);
    ctx->pc = 0x57A1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A1ACu;
    // 0x57a1b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x57A1ACu, 0x57A1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A1B4u;
label_57a1b4:
    // 0x57a1b4: 0x8f829340  lw          $v0, -0x6CC0($gp)
    ctx->pc = 0x57a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
    // 0x57a1b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x57a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a1bc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x57a1bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x57a1c0: 0x8f849340  lw          $a0, -0x6CC0($gp)
    ctx->pc = 0x57a1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
    // 0x57a1c4: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x57a1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x57a1c8: 0x8f839340  lw          $v1, -0x6CC0($gp)
    ctx->pc = 0x57a1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
label_57a1cc:
    // 0x57a1cc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x57a1ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_57a1d0:
    // 0x57a1d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57a1d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57a1d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57a1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x57A1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A1D8u;
        // 0x57a1dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A1E0u;
}
