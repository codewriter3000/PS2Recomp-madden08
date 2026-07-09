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

// Function: sub_004A5B98
// Address: 0x4a5b98 - 0x4a5d40
void sub_004A5B98_0x4a5b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A5B98_0x4a5b98");
#endif

    switch (ctx->pc) {
        case 0x4a5be8u: goto label_4a5be8;
        case 0x4a5bf4u: goto label_4a5bf4;
        case 0x4a5c04u: goto label_4a5c04;
        case 0x4a5c24u: goto label_4a5c24;
        case 0x4a5c34u: goto label_4a5c34;
        case 0x4a5c50u: goto label_4a5c50;
        case 0x4a5c70u: goto label_4a5c70;
        case 0x4a5c78u: goto label_4a5c78;
        case 0x4a5c88u: goto label_4a5c88;
        case 0x4a5ca0u: goto label_4a5ca0;
        case 0x4a5cccu: goto label_4a5ccc;
        case 0x4a5cdcu: goto label_4a5cdc;
        case 0x4a5ce4u: goto label_4a5ce4;
        case 0x4a5cecu: goto label_4a5cec;
        case 0x4a5cfcu: goto label_4a5cfc;
        case 0x4a5d04u: goto label_4a5d04;
        default: break;
    }

    ctx->pc = 0x4a5b98u;

    // 0x4a5b98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4a5b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4a5b9c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4a5b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4a5ba0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4a5ba0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5ba4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4a5ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4a5ba8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4a5ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4a5bac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4a5bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4a5bb0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4a5bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4a5bb4: 0x30b700ff  andi        $s7, $a1, 0xFF
    ctx->pc = 0x4a5bb4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4a5bb8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4a5bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4a5bbc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4a5bbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4a5bc0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4a5bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4a5bc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4a5bc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5bc8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4a5bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4a5bcc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4a5bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4a5bd0: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x4a5bd0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x4a5bd4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4a5bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4a5bd8: 0x241e0248  addiu       $fp, $zero, 0x248
    ctx->pc = 0x4a5bd8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a5bdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a5bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a5be0: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x4A5BE0u;
    SET_GPR_U32(ctx, 31, 0x4A5BE8u);
    ctx->pc = 0x4A5BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5BE0u;
    // 0x4a5be4: 0x36b5ffff  ori         $s5, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x4A5BE0u, 0x4A5BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5BE8u;
label_4a5be8:
    // 0x4a5be8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4a5be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a5bec: 0xc11b7bc  jal         func_46DEF0
    ctx->pc = 0x4A5BECu;
    SET_GPR_U32(ctx, 31, 0x4A5BF4u);
    ctx->pc = 0x4A5BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5BECu;
    // 0x4a5bf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEF0u, 0x4A5BECu, 0x4A5BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5BF4u;
label_4a5bf4:
    // 0x4a5bf4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4a5bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4a5bf8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4a5bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5bfc: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x4A5BFCu;
    SET_GPR_U32(ctx, 31, 0x4A5C04u);
    ctx->pc = 0x4A5C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5BFCu;
    // 0x4a5c00: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x4A5BFCu, 0x4A5C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5C04u;
label_4a5c04:
    // 0x4a5c04: 0x3c08616e  lui         $t0, 0x616E
    ctx->pc = 0x4a5c04u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24942 << 16));
    // 0x4a5c08: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a5c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a5c0c: 0x24a52704  addiu       $a1, $a1, 0x2704
    ctx->pc = 0x4a5c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9988));
    // 0x4a5c10: 0x35086d73  ori         $t0, $t0, 0x6D73
    ctx->pc = 0x4a5c10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28019);
    // 0x4a5c14: 0x240625a4  addiu       $a2, $zero, 0x25A4
    ctx->pc = 0x4a5c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9636));
    // 0x4a5c18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4a5c18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5c1c: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x4A5C1Cu;
    SET_GPR_U32(ctx, 31, 0x4A5C24u);
    ctx->pc = 0x4A5C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5C1Cu;
    // 0x4a5c20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x4A5C1Cu, 0x4A5C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5C24u;
label_4a5c24:
    // 0x4a5c24: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4a5c24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4a5c28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a5c28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5c2c: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x4A5C2Cu;
    SET_GPR_U32(ctx, 31, 0x4A5C34u);
    ctx->pc = 0x4A5C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5C2Cu;
    // 0x4a5c30: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x4A5C2Cu, 0x4A5C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5C34u;
label_4a5c34:
    // 0x4a5c34: 0x3c08004a  lui         $t0, 0x4A
    ctx->pc = 0x4a5c34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)74 << 16));
    // 0x4a5c38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a5c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5c3c: 0x250848a8  addiu       $t0, $t0, 0x48A8
    ctx->pc = 0x4a5c3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 18600));
    // 0x4a5c40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4a5c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5c44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4a5c44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5c48: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x4A5C48u;
    SET_GPR_U32(ctx, 31, 0x4A5C50u);
    ctx->pc = 0x4A5C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5C48u;
    // 0x4a5c4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x4A5C48u, 0x4A5C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5C50u;
label_4a5c50:
    // 0x4a5c50: 0x3c05004a  lui         $a1, 0x4A
    ctx->pc = 0x4a5c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)74 << 16));
    // 0x4a5c54: 0x3c06004a  lui         $a2, 0x4A
    ctx->pc = 0x4a5c54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)74 << 16));
    // 0x4a5c58: 0x3c07004a  lui         $a3, 0x4A
    ctx->pc = 0x4a5c58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)74 << 16));
    // 0x4a5c5c: 0x24a547c8  addiu       $a1, $a1, 0x47C8
    ctx->pc = 0x4a5c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18376));
    // 0x4a5c60: 0x24c648a0  addiu       $a2, $a2, 0x48A0
    ctx->pc = 0x4a5c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18592));
    // 0x4a5c64: 0x24e747f8  addiu       $a3, $a3, 0x47F8
    ctx->pc = 0x4a5c64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18424));
    // 0x4a5c68: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x4A5C68u;
    SET_GPR_U32(ctx, 31, 0x4A5C70u);
    ctx->pc = 0x4A5C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5C68u;
    // 0x4a5c6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x4A5C68u, 0x4A5C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5C70u;
label_4a5c70:
    // 0x4a5c70: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x4A5C70u;
    SET_GPR_U32(ctx, 31, 0x4A5C78u);
    ctx->pc = 0x4A5C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5C70u;
    // 0x4a5c74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x4A5C70u, 0x4A5C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5C78u;
label_4a5c78:
    // 0x4a5c78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a5c78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5c7c: 0xae360000  sw          $s6, 0x0($s1)
    ctx->pc = 0x4a5c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 22));
    // 0x4a5c80: 0x26340124  addiu       $s4, $s1, 0x124
    ctx->pc = 0x4a5c80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 292));
    // 0x4a5c84: 0x0  nop
    ctx->pc = 0x4a5c84u;
    // NOP
label_4a5c88:
    // 0x4a5c88: 0x27e8018  mult        $s0, $s3, $fp
    ctx->pc = 0x4a5c88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4a5c8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a5c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5c90: 0x24060248  addiu       $a2, $zero, 0x248
    ctx->pc = 0x4a5c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a5c94: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x4a5c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x4a5c98: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A5C98u;
    SET_GPR_U32(ctx, 31, 0x4A5CA0u);
    ctx->pc = 0x4A5C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5C98u;
    // 0x4a5c9c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A5C98u, 0x4A5CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5CA0u;
label_4a5ca0:
    // 0x4a5ca0: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x4a5ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4a5ca4: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x4a5ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x4a5ca8: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x4a5ca8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4a5cac: 0x2e620010  sltiu       $v0, $s3, 0x10
    ctx->pc = 0x4a5cacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a5cb0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x4A5CB0u;
    {
        const bool branch_taken_0x4a5cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A5CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5CB0u;
        // 0x4a5cb4: 0xae150000  sw          $s5, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5cb0) {
            ctx->pc = 0x4A5C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a5c88;
        }
    }
    ctx->pc = 0x4A5CB8u;
    // 0x4a5cb8: 0xa3808b08  sb          $zero, -0x74F8($gp)
    ctx->pc = 0x4a5cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937352), (uint8_t)GPR_U32(ctx, 0));
    // 0x4a5cbc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x4a5cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x4a5cc0: 0xa420627a  sh          $zero, 0x627A($at)
    ctx->pc = 0x4a5cc0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90627Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x90627Au, _value); } while (0);
    // 0x4a5cc4: 0xc206862  jal         func_81A188
    ctx->pc = 0x4A5CC4u;
    SET_GPR_U32(ctx, 31, 0x4A5CCCu);
    ctx->pc = 0x4A5CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5CC4u;
    // 0x4a5cc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x4A5CC4u, 0x4A5CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5CCCu;
label_4a5ccc:
    // 0x4a5ccc: 0x12e00009  beqz        $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A5CCCu;
    {
        const bool branch_taken_0x4a5ccc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a5ccc) {
            ctx->pc = 0x4A5CF4u;
            goto label_4a5cf4;
        }
    }
    ctx->pc = 0x4A5CD4u;
    // 0x4a5cd4: 0xc12a0f0  jal         func_4A83C0
    ctx->pc = 0x4A5CD4u;
    SET_GPR_U32(ctx, 31, 0x4A5CDCu);
    ctx->pc = 0x4A5CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5CD4u;
    // 0x4a5cd8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A83C0u, 0x4A5CD4u, 0x4A5CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5CDCu;
label_4a5cdc:
    // 0x4a5cdc: 0xc16edd4  jal         func_5BB750
    ctx->pc = 0x4A5CDCu;
    SET_GPR_U32(ctx, 31, 0x4A5CE4u);
    ctx->pc = 0x4A5CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5CDCu;
    // 0x4a5ce0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BB750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BB750u, 0x4A5CDCu, 0x4A5CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5CE4u;
label_4a5ce4:
    // 0x4a5ce4: 0xc12923a  jal         func_4A48E8
    ctx->pc = 0x4A5CE4u;
    SET_GPR_U32(ctx, 31, 0x4A5CECu);
    ctx->pc = 0x4A48E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A48E8u, 0x4A5CE4u, 0x4A5CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5CECu;
label_4a5cec:
    // 0x4a5cec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A5CECu;
    {
        const bool branch_taken_0x4a5cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a5cec) {
            ctx->pc = 0x4A5CFCu;
            goto label_4a5cfc;
        }
    }
    ctx->pc = 0x4A5CF4u;
label_4a5cf4:
    // 0x4a5cf4: 0xc12928a  jal         func_4A4A28
    ctx->pc = 0x4A5CF4u;
    SET_GPR_U32(ctx, 31, 0x4A5CFCu);
    ctx->pc = 0x4A4A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4A28u, 0x4A5CF4u, 0x4A5CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5CFCu;
label_4a5cfc:
    // 0x4a5cfc: 0xc1707c0  jal         func_5C1F00
    ctx->pc = 0x4A5CFCu;
    SET_GPR_U32(ctx, 31, 0x4A5D04u);
    ctx->pc = 0x5C1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1F00u, 0x4A5CFCu, 0x4A5D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5D04u;
label_4a5d04:
    // 0x4a5d04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a5d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a5d08: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4a5d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a5d0c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4a5d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a5d10: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4a5d10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a5d14: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4a5d14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a5d18: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4a5d18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a5d1c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4a5d1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a5d20: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4a5d20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a5d24: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4a5d24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a5d28: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4a5d28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a5d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a5d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a5d30: 0xa3828b11  sb          $v0, -0x74EF($gp)
    ctx->pc = 0x4a5d30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937361), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a5d34: 0x3e00008  jr          $ra
    ctx->pc = 0x4A5D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A5D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5D34u;
        // 0x4a5d38: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A5D3Cu;
    // 0x4a5d3c: 0x0  nop
    ctx->pc = 0x4a5d3cu;
    // NOP
}
