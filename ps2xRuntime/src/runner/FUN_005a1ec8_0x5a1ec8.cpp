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

// Function: FUN_005a1ec8
// Address: 0x5a1ec8 - 0x5a21a8
void FUN_005a1ec8_0x5a1ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a1ec8_0x5a1ec8");
#endif

    switch (ctx->pc) {
        case 0x5a1f08u: goto label_5a1f08;
        case 0x5a1f18u: goto label_5a1f18;
        case 0x5a1f30u: goto label_5a1f30;
        case 0x5a1f48u: goto label_5a1f48;
        case 0x5a1f58u: goto label_5a1f58;
        case 0x5a1f70u: goto label_5a1f70;
        case 0x5a1f80u: goto label_5a1f80;
        case 0x5a1f98u: goto label_5a1f98;
        case 0x5a1fa8u: goto label_5a1fa8;
        case 0x5a1fb8u: goto label_5a1fb8;
        case 0x5a1fc8u: goto label_5a1fc8;
        case 0x5a2000u: goto label_5a2000;
        case 0x5a2010u: goto label_5a2010;
        case 0x5a2028u: goto label_5a2028;
        case 0x5a203cu: goto label_5a203c;
        case 0x5a2050u: goto label_5a2050;
        case 0x5a2068u: goto label_5a2068;
        case 0x5a2078u: goto label_5a2078;
        case 0x5a2090u: goto label_5a2090;
        case 0x5a20a0u: goto label_5a20a0;
        case 0x5a20b4u: goto label_5a20b4;
        case 0x5a20ccu: goto label_5a20cc;
        case 0x5a20dcu: goto label_5a20dc;
        case 0x5a20f4u: goto label_5a20f4;
        default: break;
    }

    ctx->pc = 0x5a1ec8u;

    // 0x5a1ec8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5a1ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5a1ecc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5a1eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5a1ed0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5a1ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5a1ed4: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x5a1ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x5a1ed8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5a1ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5a1edc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5a1edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1ee0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5a1ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5a1ee4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5a1ee4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1ee8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5a1ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5a1eec: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5a1eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5a1ef0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5a1ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5a1ef4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5a1ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5a1ef8: 0x92510001  lbu         $s1, 0x1($s2)
    ctx->pc = 0x5a1ef8u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5a1efc: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x5a1efcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5a1f00: 0xc16b010  jal         func_5AC040
    ctx->pc = 0x5A1F00u;
    SET_GPR_U32(ctx, 31, 0x5A1F08u);
    ctx->pc = 0x5A1F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1F00u;
    // 0x5a1f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC040u, 0x5A1F00u, 0x5A1F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1F08u;
label_5a1f08:
    // 0x5a1f08: 0x1440009d  bnez        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x5A1F08u;
    {
        const bool branch_taken_0x5a1f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A1F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1F08u;
        // 0x5a1f0c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1f08) {
            ctx->pc = 0x5A2180u;
            goto label_5a2180;
        }
    }
    ctx->pc = 0x5A1F10u;
    // 0x5a1f10: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A1F10u;
    SET_GPR_U32(ctx, 31, 0x5A1F18u);
    ctx->pc = 0x5A1F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1F10u;
    // 0x5a1f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A1F10u, 0x5A1F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1F18u;
label_5a1f18:
    // 0x5a1f18: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5a1f18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5a1f1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a1f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a1f20: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5A1F20u;
    {
        const bool branch_taken_0x5a1f20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a1f20) {
            ctx->pc = 0x5A1F50u;
            goto label_5a1f50;
        }
    }
    ctx->pc = 0x5A1F28u;
    // 0x5a1f28: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A1F28u;
    SET_GPR_U32(ctx, 31, 0x5A1F30u);
    ctx->pc = 0x5A1F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1F28u;
    // 0x5a1f2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A1F28u, 0x5A1F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1F30u;
label_5a1f30:
    // 0x5a1f30: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x5a1f30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5a1f34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a1f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1f38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a1f38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1f3c: 0xb02824  and         $a1, $a1, $s0
    ctx->pc = 0x5a1f3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 16));
    // 0x5a1f40: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A1F40u;
    SET_GPR_U32(ctx, 31, 0x5A1F48u);
    ctx->pc = 0x5A1F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1F40u;
    // 0x5a1f44: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A1F40u, 0x5A1F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1F48u;
label_5a1f48:
    // 0x5a1f48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5A1F48u;
    {
        const bool branch_taken_0x5a1f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1F48u;
        // 0x5a1f4c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1f48) {
            ctx->pc = 0x5A1F70u;
            goto label_5a1f70;
        }
    }
    ctx->pc = 0x5A1F50u;
label_5a1f50:
    // 0x5a1f50: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A1F50u;
    SET_GPR_U32(ctx, 31, 0x5A1F58u);
    ctx->pc = 0x5A1F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1F50u;
    // 0x5a1f54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A1F50u, 0x5A1F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1F58u;
label_5a1f58:
    // 0x5a1f58: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x5a1f58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5a1f5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a1f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1f60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a1f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1f64: 0xb02824  and         $a1, $a1, $s0
    ctx->pc = 0x5a1f64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 16));
    // 0x5a1f68: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A1F68u;
    SET_GPR_U32(ctx, 31, 0x5A1F70u);
    ctx->pc = 0x5A1F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1F68u;
    // 0x5a1f6c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A1F68u, 0x5A1F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1F70u;
label_5a1f70:
    // 0x5a1f70: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5a1f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a1f74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a1f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1f78: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A1F78u;
    SET_GPR_U32(ctx, 31, 0x5A1F80u);
    ctx->pc = 0x5A1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1F78u;
    // 0x5a1f7c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A1F78u, 0x5A1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1F80u;
label_5a1f80:
    // 0x5a1f80: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5a1f80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5a1f84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a1f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a1f88: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A1F88u;
    {
        const bool branch_taken_0x5a1f88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a1f88) {
            ctx->pc = 0x5A1FB0u;
            goto label_5a1fb0;
        }
    }
    ctx->pc = 0x5A1F90u;
    // 0x5a1f90: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A1F90u;
    SET_GPR_U32(ctx, 31, 0x5A1F98u);
    ctx->pc = 0x5A1F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1F90u;
    // 0x5a1f94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A1F90u, 0x5A1F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1F98u;
label_5a1f98:
    // 0x5a1f98: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x5a1f98u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5a1f9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a1f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1fa0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A1FA0u;
    SET_GPR_U32(ctx, 31, 0x5A1FA8u);
    ctx->pc = 0x5A1FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1FA0u;
    // 0x5a1fa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A1FA0u, 0x5A1FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1FA8u;
label_5a1fa8:
    // 0x5a1fa8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A1FA8u;
    {
        const bool branch_taken_0x5a1fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1FA8u;
        // 0x5a1fac: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1fa8) {
            ctx->pc = 0x5A1FC8u;
            goto label_5a1fc8;
        }
    }
    ctx->pc = 0x5A1FB0u;
label_5a1fb0:
    // 0x5a1fb0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A1FB0u;
    SET_GPR_U32(ctx, 31, 0x5A1FB8u);
    ctx->pc = 0x5A1FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1FB0u;
    // 0x5a1fb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A1FB0u, 0x5A1FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1FB8u;
label_5a1fb8:
    // 0x5a1fb8: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x5a1fb8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5a1fbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a1fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1fc0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A1FC0u;
    SET_GPR_U32(ctx, 31, 0x5A1FC8u);
    ctx->pc = 0x5A1FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1FC0u;
    // 0x5a1fc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A1FC0u, 0x5A1FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1FC8u;
label_5a1fc8:
    // 0x5a1fc8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5a1fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a1fcc: 0x3c01bfa6  lui         $at, 0xBFA6
    ctx->pc = 0x5a1fccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49062 << 16));
    // 0x5a1fd0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5a1fd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5a1fd4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a1fd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a1fd8: 0x0  nop
    ctx->pc = 0x5a1fd8u;
    // NOP
    // 0x5a1fdc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5a1fdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a1fe0: 0x0  nop
    ctx->pc = 0x5a1fe0u;
    // NOP
    // 0x5a1fe4: 0x45000065  bc1f        . + 4 + (0x65 << 2)
    ctx->pc = 0x5A1FE4u;
    {
        const bool branch_taken_0x5a1fe4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A1FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1FE4u;
        // 0x5a1fe8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1fe4) {
            ctx->pc = 0x5A217Cu;
            goto label_5a217c;
        }
    }
    ctx->pc = 0x5A1FECu;
    // 0x5a1fec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5a1fecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1ff0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5a1ff0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a1ff4: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x5a1ff4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x5a1ff8: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x5a1ff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x5a1ffc: 0x0  nop
    ctx->pc = 0x5a1ffcu;
    // NOP
label_5a2000:
    // 0x5a2000: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a2000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2004: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a2004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2008: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5A2008u;
    SET_GPR_U32(ctx, 31, 0x5A2010u);
    ctx->pc = 0x5A200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2008u;
    // 0x5a200c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5A2008u, 0x5A2010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2010u;
label_5a2010:
    // 0x5a2010: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a2010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2014: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5a2014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a2018: 0x10a20054  beq         $a1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x5A2018u;
    {
        const bool branch_taken_0x5a2018 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2018u;
        // 0x5a201c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2018) {
            ctx->pc = 0x5A216Cu;
            goto label_5a216c;
        }
    }
    ctx->pc = 0x5A2020u;
    // 0x5a2020: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5A2020u;
    SET_GPR_U32(ctx, 31, 0x5A2028u);
    ctx->pc = 0x5A2024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2020u;
    // 0x5a2024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5A2020u, 0x5A2028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2028u;
label_5a2028:
    // 0x5a2028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a2028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a202c: 0x52120050  beql        $s0, $s2, . + 4 + (0x50 << 2)
    ctx->pc = 0x5A202Cu;
    {
        const bool branch_taken_0x5a202c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x5a202c) {
            ctx->pc = 0x5A2030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A202Cu;
            // 0x5a2030: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A2170u;
            goto label_5a2170;
        }
    }
    ctx->pc = 0x5A2034u;
    // 0x5a2034: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A2034u;
    SET_GPR_U32(ctx, 31, 0x5A203Cu);
    ctx->pc = 0x5A2038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2034u;
    // 0x5a2038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A2034u, 0x5A203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A203Cu;
label_5a203c:
    // 0x5a203c: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5a203cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5a2040: 0x1475000b  bne         $v1, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x5A2040u;
    {
        const bool branch_taken_0x5a2040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x5a2040) {
            ctx->pc = 0x5A2070u;
            goto label_5a2070;
        }
    }
    ctx->pc = 0x5A2048u;
    // 0x5a2048: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A2048u;
    SET_GPR_U32(ctx, 31, 0x5A2050u);
    ctx->pc = 0x5A204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2048u;
    // 0x5a204c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A2048u, 0x5A2050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2050u;
label_5a2050:
    // 0x5a2050: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5a2050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a2054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a2054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2058: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a2058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a205c: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5a205cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5a2060: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A2060u;
    SET_GPR_U32(ctx, 31, 0x5A2068u);
    ctx->pc = 0x5A2064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2060u;
    // 0x5a2064: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A2060u, 0x5A2068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2068u;
label_5a2068:
    // 0x5a2068: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5A2068u;
    {
        const bool branch_taken_0x5a2068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2068u;
        // 0x5a206c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2068) {
            ctx->pc = 0x5A2090u;
            goto label_5a2090;
        }
    }
    ctx->pc = 0x5A2070u;
label_5a2070:
    // 0x5a2070: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A2070u;
    SET_GPR_U32(ctx, 31, 0x5A2078u);
    ctx->pc = 0x5A2074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2070u;
    // 0x5a2074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A2070u, 0x5A2078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2078u;
label_5a2078:
    // 0x5a2078: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5a2078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a207c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a207cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2080: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a2080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2084: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5a2084u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5a2088: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A2088u;
    SET_GPR_U32(ctx, 31, 0x5A2090u);
    ctx->pc = 0x5A208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2088u;
    // 0x5a208c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A2088u, 0x5A2090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2090u;
label_5a2090:
    // 0x5a2090: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5a2090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a2094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a2094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2098: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A2098u;
    SET_GPR_U32(ctx, 31, 0x5A20A0u);
    ctx->pc = 0x5A209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2098u;
    // 0x5a209c: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A2098u, 0x5A20A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A20A0u;
label_5a20a0:
    // 0x5a20a0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5a20a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5a20a4: 0x1475000b  bne         $v1, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x5A20A4u;
    {
        const bool branch_taken_0x5a20a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x5a20a4) {
            ctx->pc = 0x5A20D4u;
            goto label_5a20d4;
        }
    }
    ctx->pc = 0x5A20ACu;
    // 0x5a20ac: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A20ACu;
    SET_GPR_U32(ctx, 31, 0x5A20B4u);
    ctx->pc = 0x5A20B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A20ACu;
    // 0x5a20b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A20ACu, 0x5A20B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A20B4u;
label_5a20b4:
    // 0x5a20b4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5a20b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a20b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a20b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a20bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a20bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a20c0: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5a20c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5a20c4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A20C4u;
    SET_GPR_U32(ctx, 31, 0x5A20CCu);
    ctx->pc = 0x5A20C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A20C4u;
    // 0x5a20c8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A20C4u, 0x5A20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A20CCu;
label_5a20cc:
    // 0x5a20cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5A20CCu;
    {
        const bool branch_taken_0x5a20cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A20D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A20CCu;
        // 0x5a20d0: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a20cc) {
            ctx->pc = 0x5A20F4u;
            goto label_5a20f4;
        }
    }
    ctx->pc = 0x5A20D4u;
label_5a20d4:
    // 0x5a20d4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A20D4u;
    SET_GPR_U32(ctx, 31, 0x5A20DCu);
    ctx->pc = 0x5A20D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A20D4u;
    // 0x5a20d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A20D4u, 0x5A20DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A20DCu;
label_5a20dc:
    // 0x5a20dc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5a20dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a20e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a20e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a20e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a20e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a20e8: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5a20e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5a20ec: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A20ECu;
    SET_GPR_U32(ctx, 31, 0x5A20F4u);
    ctx->pc = 0x5A20F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A20ECu;
    // 0x5a20f0: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A20ECu, 0x5A20F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A20F4u;
label_5a20f4:
    // 0x5a20f4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5a20f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a20f8: 0x3c01bfa6  lui         $at, 0xBFA6
    ctx->pc = 0x5a20f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49062 << 16));
    // 0x5a20fc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5a20fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5a2100: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a2100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a2104: 0x0  nop
    ctx->pc = 0x5a2104u;
    // NOP
    // 0x5a2108: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5a2108u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a210c: 0x0  nop
    ctx->pc = 0x5a210cu;
    // NOP
    // 0x5a2110: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5A2110u;
    {
        const bool branch_taken_0x5a2110 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A2114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2110u;
        // 0x5a2114: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2110) {
            ctx->pc = 0x5A216Cu;
            goto label_5a216c;
        }
    }
    ctx->pc = 0x5A2118u;
    // 0x5a2118: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5a2118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a211c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5a211cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a2120: 0x0  nop
    ctx->pc = 0x5a2120u;
    // NOP
    // 0x5a2124: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5a2124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a2128: 0x0  nop
    ctx->pc = 0x5a2128u;
    // NOP
    // 0x5a212c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5A212Cu;
    {
        const bool branch_taken_0x5a212c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A2130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A212Cu;
        // 0x5a2130: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a212c) {
            ctx->pc = 0x5A2144u;
            goto label_5a2144;
        }
    }
    ctx->pc = 0x5A2134u;
    // 0x5a2134: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5a2134u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a2138: 0x0  nop
    ctx->pc = 0x5a2138u;
    // NOP
    // 0x5a213c: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x5A213Cu;
    {
        const bool branch_taken_0x5a213c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5a213c) {
            ctx->pc = 0x5A2140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A213Cu;
            // 0x5a2140: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A217Cu;
            goto label_5a217c;
        }
    }
    ctx->pc = 0x5A2144u;
label_5a2144:
    // 0x5a2144: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5a2144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a2148: 0x0  nop
    ctx->pc = 0x5a2148u;
    // NOP
    // 0x5a214c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5A214Cu;
    {
        const bool branch_taken_0x5a214c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A2150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A214Cu;
        // 0x5a2150: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a214c) {
            ctx->pc = 0x5A216Cu;
            goto label_5a216c;
        }
    }
    ctx->pc = 0x5A2154u;
    // 0x5a2154: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5a2154u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a2158: 0x0  nop
    ctx->pc = 0x5a2158u;
    // NOP
    // 0x5a215c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5A215Cu;
    {
        const bool branch_taken_0x5a215c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A2160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A215Cu;
        // 0x5a2160: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a215c) {
            ctx->pc = 0x5A2170u;
            goto label_5a2170;
        }
    }
    ctx->pc = 0x5A2164u;
    // 0x5a2164: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A2164u;
    {
        const bool branch_taken_0x5a2164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2164u;
        // 0x5a2168: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2164) {
            ctx->pc = 0x5A217Cu;
            goto label_5a217c;
        }
    }
    ctx->pc = 0x5A216Cu;
label_5a216c:
    // 0x5a216c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x5a216cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5a2170:
    // 0x5a2170: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x5a2170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a2174: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x5A2174u;
    {
        const bool branch_taken_0x5a2174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A2178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2174u;
        // 0x5a2178: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2174) {
            ctx->pc = 0x5A2000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a2000;
        }
    }
    ctx->pc = 0x5A217Cu;
label_5a217c:
    // 0x5a217c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5a217cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5a2180:
    // 0x5a2180: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5a2180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a2184: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5a2184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a2188: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5a2188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a218c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5a218cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a2190: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5a2190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a2194: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5a2194u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a2198: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5a2198u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a219c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5a219cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a21a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A21A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A21A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A21A0u;
        // 0x5a21a4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A21A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A21A8u;
}
