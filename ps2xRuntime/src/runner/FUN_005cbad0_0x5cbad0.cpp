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

// Function: FUN_005cbad0
// Address: 0x5cbad0 - 0x5cbcc0
void FUN_005cbad0_0x5cbad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cbad0_0x5cbad0");
#endif

    switch (ctx->pc) {
        case 0x5cbafcu: goto label_5cbafc;
        case 0x5cbb04u: goto label_5cbb04;
        case 0x5cbb0cu: goto label_5cbb0c;
        case 0x5cbb14u: goto label_5cbb14;
        case 0x5cbb1cu: goto label_5cbb1c;
        case 0x5cbb2cu: goto label_5cbb2c;
        case 0x5cbb38u: goto label_5cbb38;
        case 0x5cbc10u: goto label_5cbc10;
        case 0x5cbc84u: goto label_5cbc84;
        default: break;
    }

    ctx->pc = 0x5cbad0u;

    // 0x5cbad0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5cbad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5cbad4: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cbad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cbad8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5cbad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5cbadc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5cbadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5cbae0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5cbae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5cbae4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5cbae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5cbae8: 0x906202e6  lbu         $v0, 0x2E6($v1)
    ctx->pc = 0x5cbae8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 742)));
    // 0x5cbaec: 0x1440006e  bnez        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x5CBAECu;
    {
        const bool branch_taken_0x5cbaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CBAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBAECu;
        // 0x5cbaf0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbaec) {
            ctx->pc = 0x5CBCA8u;
            goto label_5cbca8;
        }
    }
    ctx->pc = 0x5CBAF4u;
    // 0x5cbaf4: 0xc172942  jal         func_5CA508
    ctx->pc = 0x5CBAF4u;
    SET_GPR_U32(ctx, 31, 0x5CBAFCu);
    ctx->pc = 0x5CA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA508u, 0x5CBAF4u, 0x5CBAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBAFCu;
label_5cbafc:
    // 0x5cbafc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CBAFCu;
    SET_GPR_U32(ctx, 31, 0x5CBB04u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CBAFCu, 0x5CBB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBB04u;
label_5cbb04:
    // 0x5cbb04: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CBB04u;
    SET_GPR_U32(ctx, 31, 0x5CBB0Cu);
    ctx->pc = 0x5CBB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBB04u;
    // 0x5cbb08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CBB04u, 0x5CBB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBB0Cu;
label_5cbb0c:
    // 0x5cbb0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CBB0Cu;
    SET_GPR_U32(ctx, 31, 0x5CBB14u);
    ctx->pc = 0x5CBB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBB0Cu;
    // 0x5cbb10: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CBB0Cu, 0x5CBB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBB14u;
label_5cbb14:
    // 0x5cbb14: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5CBB14u;
    SET_GPR_U32(ctx, 31, 0x5CBB1Cu);
    ctx->pc = 0x5CBB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBB14u;
    // 0x5cbb18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5CBB14u, 0x5CBB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBB1Cu;
label_5cbb1c:
    // 0x5cbb1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cbb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbb20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cbb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbb24: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5CBB24u;
    SET_GPR_U32(ctx, 31, 0x5CBB2Cu);
    ctx->pc = 0x5CBB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBB24u;
    // 0x5cbb28: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5CBB24u, 0x5CBB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBB2Cu;
label_5cbb2c:
    // 0x5cbb2c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5cbb2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbb30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cbb30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbb34: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x5cbb34u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_5cbb38:
    // 0x5cbb38: 0x2061821  addu        $v1, $s0, $a2
    ctx->pc = 0x5cbb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x5cbb3c: 0x90620015  lbu         $v0, 0x15($v1)
    ctx->pc = 0x5cbb3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 21)));
    // 0x5cbb40: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x5cbb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbb44: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x5cbb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x5cbb48: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5cbb48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cbb4c: 0x112182b  sltu        $v1, $t0, $s2
    ctx->pc = 0x5cbb4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x5cbb50: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x5CBB50u;
    {
        const bool branch_taken_0x5cbb50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBB50u;
        // 0x5cbb54: 0x90850016  lbu         $a1, 0x16($a0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbb50) {
            ctx->pc = 0x5CBC94u;
            goto label_5cbc94;
        }
    }
    ctx->pc = 0x5CBB58u;
    // 0x5cbb58: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5cbb58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbb5c: 0x9223156b  lbu         $v1, 0x156B($s1)
    ctx->pc = 0x5cbb5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5483)));
    // 0x5cbb60: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x5CBB60u;
    {
        const bool branch_taken_0x5cbb60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBB60u;
        // 0x5cbb64: 0x90480014  lbu         $t0, 0x14($v0) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbb60) {
            ctx->pc = 0x5CBC7Cu;
            goto label_5cbc7c;
        }
    }
    ctx->pc = 0x5CBB68u;
    // 0x5cbb68: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x5cbb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x5cbb6c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x5cbb6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5cbb70: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5CBB70u;
    {
        const bool branch_taken_0x5cbb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBB70u;
        // 0x5cbb74: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbb70) {
            ctx->pc = 0x5CBBB4u;
            goto label_5cbbb4;
        }
    }
    ctx->pc = 0x5CBB78u;
    // 0x5cbb78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5cbb78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5cbb7c: 0x2442c490  addiu       $v0, $v0, -0x3B70
    ctx->pc = 0x5cbb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x5cbb80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5cbb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5cbb84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5cbb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5cbb88: 0x800008  jr          $a0
    ctx->pc = 0x5CBB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5CBB90u: goto label_5cbb90;
            case 0x5CBB98u: goto label_5cbb98;
            case 0x5CBBA0u: goto label_5cbba0;
            case 0x5CBBA8u: goto label_5cbba8;
            case 0x5CBBB0u: goto label_5cbbb0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CBB88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5CBB90u;
label_5cbb90:
    // 0x5cbb90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5CBB90u;
    {
        const bool branch_taken_0x5cbb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBB90u;
        // 0x5cbb94: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbb90) {
            ctx->pc = 0x5CBBB4u;
            goto label_5cbbb4;
        }
    }
    ctx->pc = 0x5CBB98u;
label_5cbb98:
    // 0x5cbb98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5CBB98u;
    {
        const bool branch_taken_0x5cbb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBB98u;
        // 0x5cbb9c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbb98) {
            ctx->pc = 0x5CBBB4u;
            goto label_5cbbb4;
        }
    }
    ctx->pc = 0x5CBBA0u;
label_5cbba0:
    // 0x5cbba0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5CBBA0u;
    {
        const bool branch_taken_0x5cbba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBBA0u;
        // 0x5cbba4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbba0) {
            ctx->pc = 0x5CBBB4u;
            goto label_5cbbb4;
        }
    }
    ctx->pc = 0x5CBBA8u;
label_5cbba8:
    // 0x5cbba8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CBBA8u;
    {
        const bool branch_taken_0x5cbba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBBA8u;
        // 0x5cbbac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbba8) {
            ctx->pc = 0x5CBBB4u;
            goto label_5cbbb4;
        }
    }
    ctx->pc = 0x5CBBB0u;
label_5cbbb0:
    // 0x5cbbb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5cbbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cbbb4:
    // 0x5cbbb4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5cbbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5cbbb8: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x5cbbb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5cbbbc: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x5cbbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x5cbbc0: 0x2223021  addu        $a2, $s1, $v0
    ctx->pc = 0x5cbbc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5cbbc4: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x5cbbc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cbbc8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5cbbc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5cbbcc: 0xc4c30004  lwc1        $f3, 0x4($a2)
    ctx->pc = 0x5cbbccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5cbbd0: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x5cbbd0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5cbbd4: 0xc4c20008  lwc1        $f2, 0x8($a2)
    ctx->pc = 0x5cbbd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5cbbd8: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x5cbbd8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5cbbdc: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x5cbbdcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbbe0: 0xc4c1000c  lwc1        $f1, 0xC($a2)
    ctx->pc = 0x5cbbe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cbbe4: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x5CBBE4u;
    {
        const bool branch_taken_0x5cbbe4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CBBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBBE4u;
        // 0x5cbbe8: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbbe4) {
            ctx->pc = 0x5CBC7Cu;
            goto label_5cbc7c;
        }
    }
    ctx->pc = 0x5CBBECu;
    // 0x5cbbec: 0x46011832  c.eq.s      $f3, $f1
    ctx->pc = 0x5cbbecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbbf0: 0x0  nop
    ctx->pc = 0x5cbbf0u;
    // NOP
    // 0x5cbbf4: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x5CBBF4u;
    {
        const bool branch_taken_0x5cbbf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CBBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBBF4u;
        // 0x5cbbf8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbbf4) {
            ctx->pc = 0x5CBC7Cu;
            goto label_5cbc7c;
        }
    }
    ctx->pc = 0x5CBBFCu;
    // 0x5cbbfc: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x5cbbfcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x5cbc00: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x5cbc00u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x5cbc04: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x5cbc04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5cbc08: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5cbc08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5cbc0c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x5cbc0cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_5cbc10:
    // 0x5cbc10: 0x10e80015  beq         $a3, $t0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5CBC10u;
    {
        const bool branch_taken_0x5cbc10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        ctx->pc = 0x5CBC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBC10u;
        // 0x5cbc14: 0xe91018  mult        $v0, $a3, $t1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbc10) {
            ctx->pc = 0x5CBC68u;
            goto label_5cbc68;
        }
    }
    ctx->pc = 0x5CBC18u;
    // 0x5cbc18: 0x9223156b  lbu         $v1, 0x156B($s1)
    ctx->pc = 0x5cbc18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5483)));
    // 0x5cbc1c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5cbc1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5cbc20: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x5cbc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x5cbc24: 0x2223021  addu        $a2, $s1, $v0
    ctx->pc = 0x5cbc24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5cbc28: 0x24c40008  addiu       $a0, $a2, 0x8
    ctx->pc = 0x5cbc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x5cbc2c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5cbc2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbc30: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x5cbc30u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x5cbc34: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5cbc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cbc38: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5cbc38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5cbc3c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5cbc3cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbc40: 0x9222156b  lbu         $v0, 0x156B($s1)
    ctx->pc = 0x5cbc40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5483)));
    // 0x5cbc44: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5cbc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5cbc48: 0xc2200b  movn        $a0, $a2, $v0
    ctx->pc = 0x5cbc48u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
    // 0x5cbc4c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x5cbc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cbc50: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5CBC50u;
    {
        const bool branch_taken_0x5cbc50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CBC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBC50u;
        // 0x5cbc54: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbc50) {
            ctx->pc = 0x5CBC68u;
            goto label_5cbc68;
        }
    }
    ctx->pc = 0x5CBC58u;
    // 0x5cbc58: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x5cbc58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbc5c: 0x0  nop
    ctx->pc = 0x5cbc5cu;
    // NOP
    // 0x5cbc60: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5CBC60u;
    {
        const bool branch_taken_0x5cbc60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cbc60) {
            ctx->pc = 0x5CBC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CBC60u;
            // 0x5cbc64: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CBC7Cu;
            goto label_5cbc7c;
        }
    }
    ctx->pc = 0x5CBC68u;
label_5cbc68:
    // 0x5cbc68: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x5cbc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5cbc6c: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x5cbc6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cbc70: 0x2ce3000b  sltiu       $v1, $a3, 0xB
    ctx->pc = 0x5cbc70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cbc74: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x5CBC74u;
    {
        const bool branch_taken_0x5cbc74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cbc74) {
            ctx->pc = 0x5CBC10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cbc10;
        }
    }
    ctx->pc = 0x5CBC7Cu;
label_5cbc7c:
    // 0x5cbc7c: 0xc172af6  jal         func_5CABD8
    ctx->pc = 0x5CBC7Cu;
    SET_GPR_U32(ctx, 31, 0x5CBC84u);
    ctx->pc = 0x5CBC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBC7Cu;
    // 0x5cbc80: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CABD8u, 0x5CBC7Cu, 0x5CBC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBC84u;
label_5cbc84:
    // 0x5cbc84: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cbc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cbc88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5cbc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cbc8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5CBC8Cu;
    {
        const bool branch_taken_0x5cbc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBC8Cu;
        // 0x5cbc90: 0xa06202e6  sb          $v0, 0x2E6($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 742), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbc8c) {
            ctx->pc = 0x5CBCA8u;
            goto label_5cbca8;
        }
    }
    ctx->pc = 0x5CBC94u;
label_5cbc94:
    // 0x5cbc94: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x5cbc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5cbc98: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x5cbc98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cbc9c: 0x2ce30005  sltiu       $v1, $a3, 0x5
    ctx->pc = 0x5cbc9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5cbca0: 0x1460ffa5  bnez        $v1, . + 4 + (-0x5B << 2)
    ctx->pc = 0x5CBCA0u;
    {
        const bool branch_taken_0x5cbca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBCA0u;
        // 0x5cbca4: 0x73080  sll         $a2, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbca0) {
            ctx->pc = 0x5CBB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cbb38;
        }
    }
    ctx->pc = 0x5CBCA8u;
label_5cbca8:
    // 0x5cbca8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5cbca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cbcac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5cbcacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cbcb0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5cbcb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cbcb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5cbcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cbcb8: 0x3e00008  jr          $ra
    ctx->pc = 0x5CBCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBCB8u;
        // 0x5cbcbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CBCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CBCC0u;
}
