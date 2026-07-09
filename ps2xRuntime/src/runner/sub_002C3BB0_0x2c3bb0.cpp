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

// Function: sub_002C3BB0
// Address: 0x2c3bb0 - 0x2c3e20
void sub_002C3BB0_0x2c3bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3BB0_0x2c3bb0");
#endif

    switch (ctx->pc) {
        case 0x2c3becu: goto label_2c3bec;
        case 0x2c3bf4u: goto label_2c3bf4;
        case 0x2c3bfcu: goto label_2c3bfc;
        case 0x2c3c04u: goto label_2c3c04;
        case 0x2c3c10u: goto label_2c3c10;
        case 0x2c3c18u: goto label_2c3c18;
        case 0x2c3c20u: goto label_2c3c20;
        case 0x2c3c3cu: goto label_2c3c3c;
        case 0x2c3c48u: goto label_2c3c48;
        case 0x2c3c6cu: goto label_2c3c6c;
        case 0x2c3c8cu: goto label_2c3c8c;
        case 0x2c3cacu: goto label_2c3cac;
        case 0x2c3cbcu: goto label_2c3cbc;
        case 0x2c3cccu: goto label_2c3ccc;
        case 0x2c3cd8u: goto label_2c3cd8;
        case 0x2c3ce4u: goto label_2c3ce4;
        case 0x2c3cf0u: goto label_2c3cf0;
        case 0x2c3cfcu: goto label_2c3cfc;
        case 0x2c3d08u: goto label_2c3d08;
        case 0x2c3d14u: goto label_2c3d14;
        case 0x2c3d20u: goto label_2c3d20;
        case 0x2c3d2cu: goto label_2c3d2c;
        case 0x2c3d48u: goto label_2c3d48;
        case 0x2c3d5cu: goto label_2c3d5c;
        case 0x2c3d64u: goto label_2c3d64;
        case 0x2c3d74u: goto label_2c3d74;
        case 0x2c3d84u: goto label_2c3d84;
        case 0x2c3d94u: goto label_2c3d94;
        case 0x2c3da4u: goto label_2c3da4;
        case 0x2c3db4u: goto label_2c3db4;
        case 0x2c3dc4u: goto label_2c3dc4;
        case 0x2c3dd4u: goto label_2c3dd4;
        case 0x2c3de4u: goto label_2c3de4;
        case 0x2c3decu: goto label_2c3dec;
        default: break;
    }

    ctx->pc = 0x2c3bb0u;

    // 0x2c3bb0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2c3bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2c3bb4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2c3bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2c3bb8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2c3bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2c3bbc: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x2c3bbcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2c3bc0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2c3bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2c3bc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c3bc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3bc8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2c3bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2c3bcc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2c3bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2c3bd0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2c3bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2c3bd4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2c3bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2c3bd8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2c3bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2c3bdc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2c3bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x2c3be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3be4: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C3BE4u;
    SET_GPR_U32(ctx, 31, 0x2C3BECu);
    ctx->pc = 0x2C3BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3BE4u;
    // 0x2c3be8: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C3BE4u, 0x2C3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3BECu;
label_2c3bec:
    // 0x2c3bec: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C3BECu;
    SET_GPR_U32(ctx, 31, 0x2C3BF4u);
    ctx->pc = 0x2C3BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3BECu;
    // 0x2c3bf0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C3BECu, 0x2C3BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3BF4u;
label_2c3bf4:
    // 0x2c3bf4: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3BF4u;
    SET_GPR_U32(ctx, 31, 0x2C3BFCu);
    ctx->pc = 0x2C3BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3BF4u;
    // 0x2c3bf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3BF4u, 0x2C3BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3BFCu;
label_2c3bfc:
    // 0x2c3bfc: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x2C3BFCu;
    SET_GPR_U32(ctx, 31, 0x2C3C04u);
    ctx->pc = 0x2C3C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3BFCu;
    // 0x2c3c00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x2C3BFCu, 0x2C3C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3C04u;
label_2c3c04:
    // 0x2c3c04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c3c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c08: 0xc0b1bb8  jal         func_2C6EE0
    ctx->pc = 0x2C3C08u;
    SET_GPR_U32(ctx, 31, 0x2C3C10u);
    ctx->pc = 0x2C3C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3C08u;
    // 0x2c3c0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6EE0u, 0x2C3C08u, 0x2C3C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3C10u;
label_2c3c10:
    // 0x2c3c10: 0xc0b1c22  jal         func_2C7088
    ctx->pc = 0x2C3C10u;
    SET_GPR_U32(ctx, 31, 0x2C3C18u);
    ctx->pc = 0x2C7088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7088u, 0x2C3C10u, 0x2C3C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3C18u;
label_2c3c18:
    // 0x2c3c18: 0xc0b0c50  jal         func_2C3140
    ctx->pc = 0x2C3C18u;
    SET_GPR_U32(ctx, 31, 0x2C3C20u);
    ctx->pc = 0x2C3C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3C18u;
    // 0x2c3c1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3140u, 0x2C3C18u, 0x2C3C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3C20u;
label_2c3c20:
    // 0x2c3c20: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c3c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c3c24: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c3c24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c3c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c3c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c30: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c3c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c3c34: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x2C3C34u;
    SET_GPR_U32(ctx, 31, 0x2C3C3Cu);
    ctx->pc = 0x2C3C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3C34u;
    // 0x2c3c38: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x2C3C34u, 0x2C3C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3C3Cu;
label_2c3c3c:
    // 0x2c3c3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c3c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c40: 0xc09ab0c  jal         func_26AC30
    ctx->pc = 0x2C3C40u;
    SET_GPR_U32(ctx, 31, 0x2C3C48u);
    ctx->pc = 0x2C3C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3C40u;
    // 0x2c3c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AC30u, 0x2C3C40u, 0x2C3C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3C48u;
label_2c3c48:
    // 0x2c3c48: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c3c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c3c4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2c3c4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c3c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c54: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c3c54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c3c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c3c5c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2c3c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c3c60: 0x2657ffad  addiu       $s7, $s2, -0x53
    ctx->pc = 0x2c3c60u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967213));
    // 0x2c3c64: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x2C3C64u;
    SET_GPR_U32(ctx, 31, 0x2C3C6Cu);
    ctx->pc = 0x2C3C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3C64u;
    // 0x2c3c68: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x2C3C64u, 0x2C3C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3C6Cu;
label_2c3c6c:
    // 0x2c3c6c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c3c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c3c70: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2c3c70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c3c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c78: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c3c78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c7c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c3c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c3c80: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2c3c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c3c84: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x2C3C84u;
    SET_GPR_U32(ctx, 31, 0x2C3C8Cu);
    ctx->pc = 0x2C3C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3C84u;
    // 0x2c3c88: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x2C3C84u, 0x2C3C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3C8Cu;
label_2c3c8c:
    // 0x2c3c8c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c3c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c3c90: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2c3c90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c94: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c3c94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c3c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3c9c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c3c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c3ca0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x2c3ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2c3ca4: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x2C3CA4u;
    SET_GPR_U32(ctx, 31, 0x2C3CACu);
    ctx->pc = 0x2C3CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3CA4u;
    // 0x2c3ca8: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x2C3CA4u, 0x2C3CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3CACu;
label_2c3cac:
    // 0x2c3cac: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c3cacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c3cb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c3cb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3cb4: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x2C3CB4u;
    SET_GPR_U32(ctx, 31, 0x2C3CBCu);
    ctx->pc = 0x2C3CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3CB4u;
    // 0x2c3cb8: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x2C3CB4u, 0x2C3CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3CBCu;
label_2c3cbc:
    // 0x2c3cbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c3cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3cc0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2c3cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c3cc4: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C3CC4u;
    SET_GPR_U32(ctx, 31, 0x2C3CCCu);
    ctx->pc = 0x2C3CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3CC4u;
    // 0x2c3cc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C3CC4u, 0x2C3CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3CCCu;
label_2c3ccc:
    // 0x2c3ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3cd0: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C3CD0u;
    SET_GPR_U32(ctx, 31, 0x2C3CD8u);
    ctx->pc = 0x2C3CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3CD0u;
    // 0x2c3cd4: 0x26850016  addiu       $a1, $s4, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C3CD0u, 0x2C3CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3CD8u;
label_2c3cd8:
    // 0x2c3cd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3cdc: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C3CDCu;
    SET_GPR_U32(ctx, 31, 0x2C3CE4u);
    ctx->pc = 0x2C3CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3CDCu;
    // 0x2c3ce0: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C3CDCu, 0x2C3CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3CE4u;
label_2c3ce4:
    // 0x2c3ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3ce8: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C3CE8u;
    SET_GPR_U32(ctx, 31, 0x2C3CF0u);
    ctx->pc = 0x2C3CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3CE8u;
    // 0x2c3cec: 0x26c5001a  addiu       $a1, $s6, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C3CE8u, 0x2C3CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3CF0u;
label_2c3cf0:
    // 0x2c3cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3cf4: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C3CF4u;
    SET_GPR_U32(ctx, 31, 0x2C3CFCu);
    ctx->pc = 0x2C3CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3CF4u;
    // 0x2c3cf8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C3CF4u, 0x2C3CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3CFCu;
label_2c3cfc:
    // 0x2c3cfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3d00: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C3D00u;
    SET_GPR_U32(ctx, 31, 0x2C3D08u);
    ctx->pc = 0x2C3D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D00u;
    // 0x2c3d04: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C3D00u, 0x2C3D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3D08u;
label_2c3d08:
    // 0x2c3d08: 0x2645ffef  addiu       $a1, $s2, -0x11
    ctx->pc = 0x2c3d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967279));
    // 0x2c3d0c: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C3D0Cu;
    SET_GPR_U32(ctx, 31, 0x2C3D14u);
    ctx->pc = 0x2C3D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D0Cu;
    // 0x2c3d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C3D0Cu, 0x2C3D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3D14u;
label_2c3d14:
    // 0x2c3d14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3d18: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C3D18u;
    SET_GPR_U32(ctx, 31, 0x2C3D20u);
    ctx->pc = 0x2C3D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D18u;
    // 0x2c3d1c: 0x26250025  addiu       $a1, $s1, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C3D18u, 0x2C3D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3D20u;
label_2c3d20:
    // 0x2c3d20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3d24: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C3D24u;
    SET_GPR_U32(ctx, 31, 0x2C3D2Cu);
    ctx->pc = 0x2C3D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D24u;
    // 0x2c3d28: 0x26a5001d  addiu       $a1, $s5, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C3D24u, 0x2C3D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3D2Cu;
label_2c3d2c:
    // 0x2c3d2c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2c3d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2c3d30: 0x90430f7a  lbu         $v1, 0xF7A($v0)
    ctx->pc = 0x2c3d30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3962)));
    // 0x2c3d34: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3D34u;
    {
        const bool branch_taken_0x2c3d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D34u;
        // 0x2c3d38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3d34) {
            ctx->pc = 0x2C3D50u;
            goto label_2c3d50;
        }
    }
    ctx->pc = 0x2C3D3Cu;
    // 0x2c3d3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c3d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3d40: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3D40u;
    SET_GPR_U32(ctx, 31, 0x2C3D48u);
    ctx->pc = 0x2C3D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D40u;
    // 0x2c3d44: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3D40u, 0x2C3D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3D48u;
label_2c3d48:
    // 0x2c3d48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C3D48u;
    {
        const bool branch_taken_0x2c3d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3d48) {
            ctx->pc = 0x2C3D5Cu;
            goto label_2c3d5c;
        }
    }
    ctx->pc = 0x2C3D50u;
label_2c3d50:
    // 0x2c3d50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c3d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3d54: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3D54u;
    SET_GPR_U32(ctx, 31, 0x2C3D5Cu);
    ctx->pc = 0x2C3D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D54u;
    // 0x2c3d58: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3D54u, 0x2C3D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3D5Cu;
label_2c3d5c:
    // 0x2c3d5c: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x2C3D5Cu;
    SET_GPR_U32(ctx, 31, 0x2C3D64u);
    ctx->pc = 0x2C3D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D5Cu;
    // 0x2c3d60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x2C3D5Cu, 0x2C3D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3D64u;
label_2c3d64:
    // 0x2c3d64: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2c3d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3d68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c3d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3d6c: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3D6Cu;
    SET_GPR_U32(ctx, 31, 0x2C3D74u);
    ctx->pc = 0x2C3D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D6Cu;
    // 0x2c3d70: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3D6Cu, 0x2C3D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3D74u;
label_2c3d74:
    // 0x2c3d74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c3d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3d78: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2c3d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2c3d7c: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3D7Cu;
    SET_GPR_U32(ctx, 31, 0x2C3D84u);
    ctx->pc = 0x2C3D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D7Cu;
    // 0x2c3d80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3D7Cu, 0x2C3D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3D84u;
label_2c3d84:
    // 0x2c3d84: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2c3d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3d88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c3d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3d8c: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3D8Cu;
    SET_GPR_U32(ctx, 31, 0x2C3D94u);
    ctx->pc = 0x2C3D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D8Cu;
    // 0x2c3d90: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3D8Cu, 0x2C3D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3D94u;
label_2c3d94:
    // 0x2c3d94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c3d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3d98: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2c3d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2c3d9c: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3D9Cu;
    SET_GPR_U32(ctx, 31, 0x2C3DA4u);
    ctx->pc = 0x2C3DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3D9Cu;
    // 0x2c3da0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3D9Cu, 0x2C3DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3DA4u;
label_2c3da4:
    // 0x2c3da4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c3da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3da8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2c3da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2c3dac: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3DACu;
    SET_GPR_U32(ctx, 31, 0x2C3DB4u);
    ctx->pc = 0x2C3DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3DACu;
    // 0x2c3db0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3DACu, 0x2C3DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3DB4u;
label_2c3db4:
    // 0x2c3db4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2c3db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3db8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c3db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3dbc: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3DBCu;
    SET_GPR_U32(ctx, 31, 0x2C3DC4u);
    ctx->pc = 0x2C3DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3DBCu;
    // 0x2c3dc0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3DBCu, 0x2C3DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3DC4u;
label_2c3dc4:
    // 0x2c3dc4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c3dc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3dc8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c3dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3dcc: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3DCCu;
    SET_GPR_U32(ctx, 31, 0x2C3DD4u);
    ctx->pc = 0x2C3DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3DCCu;
    // 0x2c3dd0: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3DCCu, 0x2C3DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3DD4u;
label_2c3dd4:
    // 0x2c3dd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c3dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3dd8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2c3dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3ddc: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3DDCu;
    SET_GPR_U32(ctx, 31, 0x2C3DE4u);
    ctx->pc = 0x2C3DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3DDCu;
    // 0x2c3de0: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3DDCu, 0x2C3DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3DE4u;
label_2c3de4:
    // 0x2c3de4: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3DE4u;
    SET_GPR_U32(ctx, 31, 0x2C3DECu);
    ctx->pc = 0x2C3DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3DE4u;
    // 0x2c3de8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3DE4u, 0x2C3DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3DECu;
label_2c3dec:
    // 0x2c3dec: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2c3decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c3df0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2c3df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c3df4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2c3df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c3df8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2c3df8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c3dfc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2c3dfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c3e00: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2c3e00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c3e04: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2c3e04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c3e08: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2c3e08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c3e0c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2c3e0cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3e14: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E14u;
        // 0x2c3e18: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3E1Cu;
    // 0x2c3e1c: 0x0  nop
    ctx->pc = 0x2c3e1cu;
    // NOP
}
