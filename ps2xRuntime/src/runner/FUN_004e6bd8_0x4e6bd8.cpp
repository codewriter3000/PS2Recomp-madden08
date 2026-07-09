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

// Function: FUN_004e6bd8
// Address: 0x4e6bd8 - 0x4e6ee0
void FUN_004e6bd8_0x4e6bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e6bd8_0x4e6bd8");
#endif

    switch (ctx->pc) {
        case 0x4e6c04u: goto label_4e6c04;
        case 0x4e6c1cu: goto label_4e6c1c;
        case 0x4e6c2cu: goto label_4e6c2c;
        case 0x4e6c3cu: goto label_4e6c3c;
        case 0x4e6c4cu: goto label_4e6c4c;
        case 0x4e6c5cu: goto label_4e6c5c;
        case 0x4e6c74u: goto label_4e6c74;
        case 0x4e6c84u: goto label_4e6c84;
        case 0x4e6c94u: goto label_4e6c94;
        case 0x4e6ca4u: goto label_4e6ca4;
        case 0x4e6cb8u: goto label_4e6cb8;
        case 0x4e6cecu: goto label_4e6cec;
        case 0x4e6cf4u: goto label_4e6cf4;
        case 0x4e6d08u: goto label_4e6d08;
        case 0x4e6d28u: goto label_4e6d28;
        case 0x4e6d58u: goto label_4e6d58;
        case 0x4e6d60u: goto label_4e6d60;
        case 0x4e6d68u: goto label_4e6d68;
        case 0x4e6d78u: goto label_4e6d78;
        case 0x4e6d88u: goto label_4e6d88;
        case 0x4e6da0u: goto label_4e6da0;
        case 0x4e6db8u: goto label_4e6db8;
        case 0x4e6dc8u: goto label_4e6dc8;
        case 0x4e6dd8u: goto label_4e6dd8;
        case 0x4e6de8u: goto label_4e6de8;
        case 0x4e6df8u: goto label_4e6df8;
        case 0x4e6e10u: goto label_4e6e10;
        case 0x4e6e20u: goto label_4e6e20;
        case 0x4e6e30u: goto label_4e6e30;
        case 0x4e6e40u: goto label_4e6e40;
        case 0x4e6e4cu: goto label_4e6e4c;
        case 0x4e6e80u: goto label_4e6e80;
        case 0x4e6e8cu: goto label_4e6e8c;
        case 0x4e6ec0u: goto label_4e6ec0;
        default: break;
    }

    ctx->pc = 0x4e6bd8u;

    // 0x4e6bd8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4e6bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4e6bdc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4e6bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4e6be0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4e6be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4e6be4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4e6be4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6be8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4e6be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4e6bec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4e6becu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6bf0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4e6bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4e6bf4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4e6bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4e6bf8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4e6bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4e6bfc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6BFCu;
    SET_GPR_U32(ctx, 31, 0x4E6C04u);
    ctx->pc = 0x4E6C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6BFCu;
    // 0x4e6c00: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6BFCu, 0x4E6C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6C04u;
label_4e6c04:
    // 0x4e6c04: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4e6c04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4e6c08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e6c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6c0c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E6C0Cu;
    {
        const bool branch_taken_0x4e6c0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e6c0c) {
            ctx->pc = 0x4E6C34u;
            goto label_4e6c34;
        }
    }
    ctx->pc = 0x4E6C14u;
    // 0x4e6c14: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6C14u;
    SET_GPR_U32(ctx, 31, 0x4E6C1Cu);
    ctx->pc = 0x4E6C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6C14u;
    // 0x4e6c18: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6C14u, 0x4E6C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6C1Cu;
label_4e6c1c:
    // 0x4e6c1c: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4e6c1cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4e6c20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e6c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6c24: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E6C24u;
    SET_GPR_U32(ctx, 31, 0x4E6C2Cu);
    ctx->pc = 0x4E6C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6C24u;
    // 0x4e6c28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E6C24u, 0x4E6C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6C2Cu;
label_4e6c2c:
    // 0x4e6c2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4E6C2Cu;
    {
        const bool branch_taken_0x4e6c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6C2Cu;
        // 0x4e6c30: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6c2c) {
            ctx->pc = 0x4E6C4Cu;
            goto label_4e6c4c;
        }
    }
    ctx->pc = 0x4E6C34u;
label_4e6c34:
    // 0x4e6c34: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6C34u;
    SET_GPR_U32(ctx, 31, 0x4E6C3Cu);
    ctx->pc = 0x4E6C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6C34u;
    // 0x4e6c38: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6C34u, 0x4E6C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6C3Cu;
label_4e6c3c:
    // 0x4e6c3c: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4e6c3cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4e6c40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e6c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6c44: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E6C44u;
    SET_GPR_U32(ctx, 31, 0x4E6C4Cu);
    ctx->pc = 0x4E6C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6C44u;
    // 0x4e6c48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E6C44u, 0x4E6C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6C4Cu;
label_4e6c4c:
    // 0x4e6c4c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4e6c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6c50: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x4e6c50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4e6c54: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6C54u;
    SET_GPR_U32(ctx, 31, 0x4E6C5Cu);
    ctx->pc = 0x4E6C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6C54u;
    // 0x4e6c58: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6C54u, 0x4E6C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6C5Cu;
label_4e6c5c:
    // 0x4e6c5c: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4e6c5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4e6c60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e6c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6c64: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E6C64u;
    {
        const bool branch_taken_0x4e6c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e6c64) {
            ctx->pc = 0x4E6C8Cu;
            goto label_4e6c8c;
        }
    }
    ctx->pc = 0x4E6C6Cu;
    // 0x4e6c6c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6C6Cu;
    SET_GPR_U32(ctx, 31, 0x4E6C74u);
    ctx->pc = 0x4E6C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6C6Cu;
    // 0x4e6c70: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6C6Cu, 0x4E6C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6C74u;
label_4e6c74:
    // 0x4e6c74: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4e6c74u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4e6c78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e6c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6c7c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E6C7Cu;
    SET_GPR_U32(ctx, 31, 0x4E6C84u);
    ctx->pc = 0x4E6C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6C7Cu;
    // 0x4e6c80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E6C7Cu, 0x4E6C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6C84u;
label_4e6c84:
    // 0x4e6c84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4E6C84u;
    {
        const bool branch_taken_0x4e6c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6C84u;
        // 0x4e6c88: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6c84) {
            ctx->pc = 0x4E6CA4u;
            goto label_4e6ca4;
        }
    }
    ctx->pc = 0x4E6C8Cu;
label_4e6c8c:
    // 0x4e6c8c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6C8Cu;
    SET_GPR_U32(ctx, 31, 0x4E6C94u);
    ctx->pc = 0x4E6C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6C8Cu;
    // 0x4e6c90: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6C8Cu, 0x4E6C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6C94u;
label_4e6c94:
    // 0x4e6c94: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4e6c94u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4e6c98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e6c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6c9c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E6C9Cu;
    SET_GPR_U32(ctx, 31, 0x4E6CA4u);
    ctx->pc = 0x4E6CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6C9Cu;
    // 0x4e6ca0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E6C9Cu, 0x4E6CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6CA4u;
label_4e6ca4:
    // 0x4e6ca4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4e6ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6ca8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4e6ca8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6cac: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x4e6cacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6cb0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E6CB0u;
    SET_GPR_U32(ctx, 31, 0x4E6CB8u);
    ctx->pc = 0x4E6CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6CB0u;
    // 0x4e6cb4: 0xe6800004  swc1        $f0, 0x4($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E6CB0u, 0x4E6CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6CB8u;
label_4e6cb8:
    // 0x4e6cb8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e6cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e6cbc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4e6cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e6cc0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e6cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e6cc4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e6cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e6cc8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e6cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e6ccc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4e6cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6cd0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e6cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e6cd4: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4e6cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e6cd8: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4e6cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e6cdc: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4e6cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e6ce0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4e6ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e6ce4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4E6CE4u;
    SET_GPR_U32(ctx, 31, 0x4E6CECu);
    ctx->pc = 0x4E6CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6CE4u;
    // 0x4e6ce8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4E6CE4u, 0x4E6CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6CECu;
label_4e6cec:
    // 0x4e6cec: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4E6CECu;
    SET_GPR_U32(ctx, 31, 0x4E6CF4u);
    ctx->pc = 0x4E6CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6CECu;
    // 0x4e6cf0: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4E6CECu, 0x4E6CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6CF4u;
label_4e6cf4:
    // 0x4e6cf4: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x4e6cf4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4e6cf8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x4e6cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e6cfc: 0x92660002  lbu         $a2, 0x2($s3)
    ctx->pc = 0x4e6cfcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4e6d00: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x4E6D00u;
    SET_GPR_U32(ctx, 31, 0x4E6D08u);
    ctx->pc = 0x4E6D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6D00u;
    // 0x4e6d04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x4E6D00u, 0x4E6D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6D08u;
label_4e6d08:
    // 0x4e6d08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e6d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6d0c: 0x92650b30  lbu         $a1, 0xB30($s3)
    ctx->pc = 0x4e6d0cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x4e6d10: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4e6d10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4e6d14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e6d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6d18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4e6d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6d1c: 0x38420030  xori        $v0, $v0, 0x30
    ctx->pc = 0x4e6d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)48);
    // 0x4e6d20: 0xc189cfc  jal         func_6273F0
    ctx->pc = 0x4E6D20u;
    SET_GPR_U32(ctx, 31, 0x4E6D28u);
    ctx->pc = 0x4E6D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6D20u;
    // 0x4e6d24: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6273F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6273F0u, 0x4E6D20u, 0x4E6D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6D28u;
label_4e6d28:
    // 0x4e6d28: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x4e6d28u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4e6d2c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x4e6d2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x4e6d30: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x4e6d30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x4e6d34: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x4e6d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4e6d38: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4e6d38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4e6d3c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x4e6d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4e6d40: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E6D40u;
    {
        const bool branch_taken_0x4e6d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4e6d40) {
            ctx->pc = 0x4E6D50u;
            goto label_4e6d50;
        }
    }
    ctx->pc = 0x4E6D48u;
    // 0x4e6d48: 0x1240005b  beqz        $s2, . + 4 + (0x5B << 2)
    ctx->pc = 0x4E6D48u;
    {
        const bool branch_taken_0x4e6d48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6D48u;
        // 0x4e6d4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6d48) {
            ctx->pc = 0x4E6EB8u;
            goto label_4e6eb8;
        }
    }
    ctx->pc = 0x4E6D50u;
label_4e6d50:
    // 0x4e6d50: 0xc189188  jal         func_624620
    ctx->pc = 0x4E6D50u;
    SET_GPR_U32(ctx, 31, 0x4E6D58u);
    ctx->pc = 0x624620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624620u, 0x4E6D50u, 0x4E6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6D58u;
label_4e6d58:
    // 0x4e6d58: 0xc1891e2  jal         func_624788
    ctx->pc = 0x4E6D58u;
    SET_GPR_U32(ctx, 31, 0x4E6D60u);
    ctx->pc = 0x4E6D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6D58u;
    // 0x4e6d5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624788u, 0x4E6D58u, 0x4E6D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6D60u;
label_4e6d60:
    // 0x4e6d60: 0xc189b70  jal         func_626DC0
    ctx->pc = 0x4E6D60u;
    SET_GPR_U32(ctx, 31, 0x4E6D68u);
    ctx->pc = 0x626DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626DC0u, 0x4E6D60u, 0x4E6D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6D68u;
label_4e6d68:
    // 0x4e6d68: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E6D68u;
    {
        const bool branch_taken_0x4e6d68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e6d68) {
            ctx->pc = 0x4E6D80u;
            goto label_4e6d80;
        }
    }
    ctx->pc = 0x4E6D70u;
    // 0x4e6d70: 0xc189620  jal         func_625880
    ctx->pc = 0x4E6D70u;
    SET_GPR_U32(ctx, 31, 0x4E6D78u);
    ctx->pc = 0x4E6D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6D70u;
    // 0x4e6d74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625880u, 0x4E6D70u, 0x4E6D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6D78u;
label_4e6d78:
    // 0x4e6d78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4E6D78u;
    {
        const bool branch_taken_0x4e6d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6D78u;
        // 0x4e6d7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6d78) {
            ctx->pc = 0x4E6D8Cu;
            goto label_4e6d8c;
        }
    }
    ctx->pc = 0x4E6D80u;
label_4e6d80:
    // 0x4e6d80: 0xc1894b0  jal         func_6252C0
    ctx->pc = 0x4E6D80u;
    SET_GPR_U32(ctx, 31, 0x4E6D88u);
    ctx->pc = 0x4E6D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6D80u;
    // 0x4e6d84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6252C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6252C0u, 0x4E6D80u, 0x4E6D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6D88u;
label_4e6d88:
    // 0x4e6d88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e6d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4e6d8c:
    // 0x4e6d8c: 0x1200004a  beqz        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4E6D8Cu;
    {
        const bool branch_taken_0x4e6d8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6D8Cu;
        // 0x4e6d90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6d8c) {
            ctx->pc = 0x4E6EB8u;
            goto label_4e6eb8;
        }
    }
    ctx->pc = 0x4E6D94u;
    // 0x4e6d94: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4e6d94u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4e6d98: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6D98u;
    SET_GPR_U32(ctx, 31, 0x4E6DA0u);
    ctx->pc = 0x4E6D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6D98u;
    // 0x4e6d9c: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6D98u, 0x4E6DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6DA0u;
label_4e6da0:
    // 0x4e6da0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4e6da0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4e6da4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e6da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6da8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E6DA8u;
    {
        const bool branch_taken_0x4e6da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e6da8) {
            ctx->pc = 0x4E6DD0u;
            goto label_4e6dd0;
        }
    }
    ctx->pc = 0x4E6DB0u;
    // 0x4e6db0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6DB0u;
    SET_GPR_U32(ctx, 31, 0x4E6DB8u);
    ctx->pc = 0x4E6DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6DB0u;
    // 0x4e6db4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6DB0u, 0x4E6DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6DB8u;
label_4e6db8:
    // 0x4e6db8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4e6db8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4e6dbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e6dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6dc0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E6DC0u;
    SET_GPR_U32(ctx, 31, 0x4E6DC8u);
    ctx->pc = 0x4E6DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6DC0u;
    // 0x4e6dc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E6DC0u, 0x4E6DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6DC8u;
label_4e6dc8:
    // 0x4e6dc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4E6DC8u;
    {
        const bool branch_taken_0x4e6dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6DC8u;
        // 0x4e6dcc: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6dc8) {
            ctx->pc = 0x4E6DE8u;
            goto label_4e6de8;
        }
    }
    ctx->pc = 0x4E6DD0u;
label_4e6dd0:
    // 0x4e6dd0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6DD0u;
    SET_GPR_U32(ctx, 31, 0x4E6DD8u);
    ctx->pc = 0x4E6DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6DD0u;
    // 0x4e6dd4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6DD0u, 0x4E6DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6DD8u;
label_4e6dd8:
    // 0x4e6dd8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4e6dd8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4e6ddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e6ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6de0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E6DE0u;
    SET_GPR_U32(ctx, 31, 0x4E6DE8u);
    ctx->pc = 0x4E6DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6DE0u;
    // 0x4e6de4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E6DE0u, 0x4E6DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6DE8u;
label_4e6de8:
    // 0x4e6de8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4e6de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6dec: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4e6decu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4e6df0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6DF0u;
    SET_GPR_U32(ctx, 31, 0x4E6DF8u);
    ctx->pc = 0x4E6DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6DF0u;
    // 0x4e6df4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6DF0u, 0x4E6DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6DF8u;
label_4e6df8:
    // 0x4e6df8: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4e6df8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4e6dfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e6dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6e00: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E6E00u;
    {
        const bool branch_taken_0x4e6e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e6e00) {
            ctx->pc = 0x4E6E28u;
            goto label_4e6e28;
        }
    }
    ctx->pc = 0x4E6E08u;
    // 0x4e6e08: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6E08u;
    SET_GPR_U32(ctx, 31, 0x4E6E10u);
    ctx->pc = 0x4E6E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6E08u;
    // 0x4e6e0c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6E08u, 0x4E6E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6E10u;
label_4e6e10:
    // 0x4e6e10: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4e6e10u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4e6e14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e6e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6e18: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E6E18u;
    SET_GPR_U32(ctx, 31, 0x4E6E20u);
    ctx->pc = 0x4E6E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6E18u;
    // 0x4e6e1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E6E18u, 0x4E6E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6E20u;
label_4e6e20:
    // 0x4e6e20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4E6E20u;
    {
        const bool branch_taken_0x4e6e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6E20u;
        // 0x4e6e24: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6e20) {
            ctx->pc = 0x4E6E40u;
            goto label_4e6e40;
        }
    }
    ctx->pc = 0x4E6E28u;
label_4e6e28:
    // 0x4e6e28: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6E28u;
    SET_GPR_U32(ctx, 31, 0x4E6E30u);
    ctx->pc = 0x4E6E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6E28u;
    // 0x4e6e2c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6E28u, 0x4E6E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6E30u;
label_4e6e30:
    // 0x4e6e30: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4e6e30u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4e6e34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e6e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6e38: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E6E38u;
    SET_GPR_U32(ctx, 31, 0x4E6E40u);
    ctx->pc = 0x4E6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6E38u;
    // 0x4e6e3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E6E38u, 0x4E6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6E40u;
label_4e6e40:
    // 0x4e6e40: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4e6e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6e44: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E6E44u;
    SET_GPR_U32(ctx, 31, 0x4E6E4Cu);
    ctx->pc = 0x4E6E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6E44u;
    // 0x4e6e48: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E6E44u, 0x4E6E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6E4Cu;
label_4e6e4c:
    // 0x4e6e4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e6e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e6e50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e6e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6e54: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e6e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e6e58: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e6e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e6e5c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e6e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e6e60: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4e6e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6e64: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e6e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e6e68: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4e6e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e6e6c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4e6e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e6e70: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4e6e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e6e74: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4e6e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e6e78: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4E6E78u;
    SET_GPR_U32(ctx, 31, 0x4E6E80u);
    ctx->pc = 0x4E6E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6E78u;
    // 0x4e6e7c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4E6E78u, 0x4E6E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6E80u;
label_4e6e80:
    // 0x4e6e80: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4e6e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6e84: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E6E84u;
    SET_GPR_U32(ctx, 31, 0x4E6E8Cu);
    ctx->pc = 0x4E6E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6E84u;
    // 0x4e6e88: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E6E84u, 0x4E6E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6E8Cu;
label_4e6e8c:
    // 0x4e6e8c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e6e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e6e90: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4e6e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4e6e94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e6e94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e6e98: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e6e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e6e9c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e6e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e6ea0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4e6ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4e6ea4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4e6ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4e6ea8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4e6ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6eac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4e6eacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4e6eb0: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x4e6eb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x4e6eb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4e6eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4e6eb8:
    // 0x4e6eb8: 0xc1337e4  jal         func_4CDF90
    ctx->pc = 0x4E6EB8u;
    SET_GPR_U32(ctx, 31, 0x4E6EC0u);
    ctx->pc = 0x4E6EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6EB8u;
    // 0x4e6ebc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CDF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CDF90u, 0x4E6EB8u, 0x4E6EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6EC0u;
label_4e6ec0:
    // 0x4e6ec0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4e6ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e6ec4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4e6ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e6ec8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4e6ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e6ecc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4e6eccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e6ed0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4e6ed0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e6ed4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4e6ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e6ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x4E6ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6ED8u;
        // 0x4e6edc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E6ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6EE0u;
}
