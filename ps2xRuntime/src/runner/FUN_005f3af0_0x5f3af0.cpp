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

// Function: FUN_005f3af0
// Address: 0x5f3af0 - 0x5f4054
void FUN_005f3af0_0x5f3af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f3af0_0x5f3af0");
#endif

    switch (ctx->pc) {
        case 0x5f3b2cu: goto label_5f3b2c;
        case 0x5f3b34u: goto label_5f3b34;
        case 0x5f3b44u: goto label_5f3b44;
        case 0x5f3b4cu: goto label_5f3b4c;
        case 0x5f3b58u: goto label_5f3b58;
        case 0x5f3b6cu: goto label_5f3b6c;
        case 0x5f3b78u: goto label_5f3b78;
        case 0x5f3b84u: goto label_5f3b84;
        case 0x5f3b90u: goto label_5f3b90;
        case 0x5f3b98u: goto label_5f3b98;
        case 0x5f3ba0u: goto label_5f3ba0;
        case 0x5f3bb8u: goto label_5f3bb8;
        case 0x5f3bc0u: goto label_5f3bc0;
        case 0x5f3bd0u: goto label_5f3bd0;
        case 0x5f3bd8u: goto label_5f3bd8;
        case 0x5f3becu: goto label_5f3bec;
        case 0x5f3bfcu: goto label_5f3bfc;
        case 0x5f3c04u: goto label_5f3c04;
        case 0x5f3c14u: goto label_5f3c14;
        case 0x5f3c20u: goto label_5f3c20;
        case 0x5f3c34u: goto label_5f3c34;
        case 0x5f3cc8u: goto label_5f3cc8;
        case 0x5f3d1cu: goto label_5f3d1c;
        case 0x5f3d34u: goto label_5f3d34;
        case 0x5f3d5cu: goto label_5f3d5c;
        case 0x5f3d64u: goto label_5f3d64;
        case 0x5f3d70u: goto label_5f3d70;
        case 0x5f3d78u: goto label_5f3d78;
        case 0x5f3d80u: goto label_5f3d80;
        case 0x5f3d88u: goto label_5f3d88;
        case 0x5f3d90u: goto label_5f3d90;
        case 0x5f3db4u: goto label_5f3db4;
        case 0x5f3dd4u: goto label_5f3dd4;
        case 0x5f3df4u: goto label_5f3df4;
        case 0x5f3e00u: goto label_5f3e00;
        case 0x5f3e08u: goto label_5f3e08;
        case 0x5f3e14u: goto label_5f3e14;
        case 0x5f3e20u: goto label_5f3e20;
        case 0x5f3e40u: goto label_5f3e40;
        case 0x5f3e48u: goto label_5f3e48;
        case 0x5f3e50u: goto label_5f3e50;
        case 0x5f3e58u: goto label_5f3e58;
        case 0x5f3e60u: goto label_5f3e60;
        case 0x5f3e68u: goto label_5f3e68;
        case 0x5f3e70u: goto label_5f3e70;
        case 0x5f3e78u: goto label_5f3e78;
        case 0x5f3e80u: goto label_5f3e80;
        case 0x5f3e88u: goto label_5f3e88;
        case 0x5f3e90u: goto label_5f3e90;
        case 0x5f3e98u: goto label_5f3e98;
        case 0x5f3ea0u: goto label_5f3ea0;
        case 0x5f3ea8u: goto label_5f3ea8;
        case 0x5f3eb4u: goto label_5f3eb4;
        case 0x5f3ec0u: goto label_5f3ec0;
        case 0x5f3ec8u: goto label_5f3ec8;
        case 0x5f3ed0u: goto label_5f3ed0;
        case 0x5f3ed8u: goto label_5f3ed8;
        case 0x5f3ee0u: goto label_5f3ee0;
        case 0x5f3ee8u: goto label_5f3ee8;
        case 0x5f3ef8u: goto label_5f3ef8;
        case 0x5f3f14u: goto label_5f3f14;
        case 0x5f3f44u: goto label_5f3f44;
        case 0x5f3f60u: goto label_5f3f60;
        case 0x5f3f98u: goto label_5f3f98;
        case 0x5f3fb0u: goto label_5f3fb0;
        case 0x5f4014u: goto label_5f4014;
        default: break;
    }

    ctx->pc = 0x5f3af0u;

    // 0x5f3af0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5f3af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5f3af4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3af8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5f3af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5f3afc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5f3afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f3b00: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5f3b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5f3b04: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x5f3b04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f3b08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5f3b08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3b0c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5f3b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5f3b10: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5f3b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5f3b14: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5f3b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5f3b18: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5f3b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5f3b1c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5f3b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5f3b20: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5f3b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5f3b24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F3B24u;
    SET_GPR_U32(ctx, 31, 0x5F3B2Cu);
    ctx->pc = 0x5F3B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B24u;
    // 0x5f3b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F3B24u, 0x5F3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B2Cu;
label_5f3b2c:
    // 0x5f3b2c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F3B2Cu;
    SET_GPR_U32(ctx, 31, 0x5F3B34u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F3B2Cu, 0x5F3B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B34u;
label_5f3b34:
    // 0x5f3b34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f3b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3b38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3b3c: 0xc147406  jal         func_51D018
    ctx->pc = 0x5F3B3Cu;
    SET_GPR_U32(ctx, 31, 0x5F3B44u);
    ctx->pc = 0x5F3B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B3Cu;
    // 0x5f3b40: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5F3B3Cu, 0x5F3B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B44u;
label_5f3b44:
    // 0x5f3b44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F3B44u;
    SET_GPR_U32(ctx, 31, 0x5F3B4Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F3B44u, 0x5F3B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B4Cu;
label_5f3b4c:
    // 0x5f3b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3b50: 0xc147514  jal         func_51D450
    ctx->pc = 0x5F3B50u;
    SET_GPR_U32(ctx, 31, 0x5F3B58u);
    ctx->pc = 0x5F3B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B50u;
    // 0x5f3b54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x5F3B50u, 0x5F3B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B58u;
label_5f3b58:
    // 0x5f3b58: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x5f3b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x5f3b5c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x5f3b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x5f3b60: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x5f3b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x5f3b64: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F3B64u;
    SET_GPR_U32(ctx, 31, 0x5F3B6Cu);
    ctx->pc = 0x5F3B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B64u;
    // 0x5f3b68: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F3B64u, 0x5F3B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B6Cu;
label_5f3b6c:
    // 0x5f3b6c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x5f3b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5f3b70: 0xc148036  jal         func_5200D8
    ctx->pc = 0x5F3B70u;
    SET_GPR_U32(ctx, 31, 0x5F3B78u);
    ctx->pc = 0x5F3B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B70u;
    // 0x5f3b74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x5F3B70u, 0x5F3B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B78u;
label_5f3b78:
    // 0x5f3b78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f3b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3b7c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F3B7Cu;
    SET_GPR_U32(ctx, 31, 0x5F3B84u);
    ctx->pc = 0x5F3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B7Cu;
    // 0x5f3b80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F3B7Cu, 0x5F3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B84u;
label_5f3b84:
    // 0x5f3b84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3b88: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F3B88u;
    SET_GPR_U32(ctx, 31, 0x5F3B90u);
    ctx->pc = 0x5F3B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B88u;
    // 0x5f3b8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F3B88u, 0x5F3B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B90u;
label_5f3b90:
    // 0x5f3b90: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5F3B90u;
    SET_GPR_U32(ctx, 31, 0x5F3B98u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5F3B90u, 0x5F3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B98u;
label_5f3b98:
    // 0x5f3b98: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F3B98u;
    SET_GPR_U32(ctx, 31, 0x5F3BA0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F3B98u, 0x5F3BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BA0u;
label_5f3ba0:
    // 0x5f3ba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3ba4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5f3ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f3ba8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5f3ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f3bac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f3bacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3bb0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5F3BB0u;
    SET_GPR_U32(ctx, 31, 0x5F3BB8u);
    ctx->pc = 0x5F3BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3BB0u;
    // 0x5f3bb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5F3BB0u, 0x5F3BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BB8u;
label_5f3bb8:
    // 0x5f3bb8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F3BB8u;
    SET_GPR_U32(ctx, 31, 0x5F3BC0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F3BB8u, 0x5F3BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BC0u;
label_5f3bc0:
    // 0x5f3bc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3bc4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5f3bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f3bc8: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x5F3BC8u;
    SET_GPR_U32(ctx, 31, 0x5F3BD0u);
    ctx->pc = 0x5F3BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3BC8u;
    // 0x5f3bcc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x5F3BC8u, 0x5F3BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BD0u;
label_5f3bd0:
    // 0x5f3bd0: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F3BD0u;
    SET_GPR_U32(ctx, 31, 0x5F3BD8u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F3BD0u, 0x5F3BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BD8u;
label_5f3bd8:
    // 0x5f3bd8: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F3BD8u;
    {
        const bool branch_taken_0x5f3bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f3bd8) {
            ctx->pc = 0x5F3BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3BD8u;
            // 0x5f3bdc: 0x8e420088  lw          $v0, 0x88($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3C38u;
            goto label_5f3c38;
        }
    }
    ctx->pc = 0x5F3BE0u;
    // 0x5f3be0: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5f3be0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5f3be4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F3BE4u;
    SET_GPR_U32(ctx, 31, 0x5F3BECu);
    ctx->pc = 0x5F3BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3BE4u;
    // 0x5f3be8: 0x2610da60  addiu       $s0, $s0, -0x25A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F3BE4u, 0x5F3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BECu;
label_5f3bec:
    // 0x5f3bec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f3becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3bf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f3bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3bf4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F3BF4u;
    SET_GPR_U32(ctx, 31, 0x5F3BFCu);
    ctx->pc = 0x5F3BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3BF4u;
    // 0x5f3bf8: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F3BF4u, 0x5F3BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BFCu;
label_5f3bfc:
    // 0x5f3bfc: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F3BFCu;
    SET_GPR_U32(ctx, 31, 0x5F3C04u);
    ctx->pc = 0x5F3C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3BFCu;
    // 0x5f3c00: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F3BFCu, 0x5F3C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3C04u;
label_5f3c04:
    // 0x5f3c04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f3c04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c0c: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F3C0Cu;
    SET_GPR_U32(ctx, 31, 0x5F3C14u);
    ctx->pc = 0x5F3C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3C0Cu;
    // 0x5f3c10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F3C0Cu, 0x5F3C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3C14u;
label_5f3c14:
    // 0x5f3c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c18: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F3C18u;
    SET_GPR_U32(ctx, 31, 0x5F3C20u);
    ctx->pc = 0x5F3C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3C18u;
    // 0x5f3c1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F3C18u, 0x5F3C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3C20u;
label_5f3c20:
    // 0x5f3c20: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f3c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f3c24: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f3c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f3c28: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f3c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f3c2c: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F3C2Cu;
    SET_GPR_U32(ctx, 31, 0x5F3C34u);
    ctx->pc = 0x5F3C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3C2Cu;
    // 0x5f3c30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F3C2Cu, 0x5F3C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3C34u;
label_5f3c34:
    // 0x5f3c34: 0x8e420088  lw          $v0, 0x88($s2)
    ctx->pc = 0x5f3c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 136)));
label_5f3c38:
    // 0x5f3c38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f3c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3c3c: 0xae400098  sw          $zero, 0x98($s2)
    ctx->pc = 0x5f3c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 0));
    // 0x5f3c40: 0x26560044  addiu       $s6, $s2, 0x44
    ctx->pc = 0x5f3c40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
    // 0x5f3c44: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5f3c44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5f3c48: 0x26550064  addiu       $s5, $s2, 0x64
    ctx->pc = 0x5f3c48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x5f3c4c: 0x26530078  addiu       $s3, $s2, 0x78
    ctx->pc = 0x5f3c4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    // 0x5f3c50: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5f3c50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c54: 0x8e42008c  lw          $v0, 0x8C($s2)
    ctx->pc = 0x5f3c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x5f3c58: 0x240b0037  addiu       $t3, $zero, 0x37
    ctx->pc = 0x5f3c58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f3c5c: 0x264c0074  addiu       $t4, $s2, 0x74
    ctx->pc = 0x5f3c5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x5f3c60: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x5f3c60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c64: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5f3c64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5f3c68: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x5f3c68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c6c: 0x26470054  addiu       $a3, $s2, 0x54
    ctx->pc = 0x5f3c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
    // 0x5f3c70: 0x26460024  addiu       $a2, $s2, 0x24
    ctx->pc = 0x5f3c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x5f3c74: 0x8e420090  lw          $v0, 0x90($s2)
    ctx->pc = 0x5f3c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x5f3c78: 0x26450014  addiu       $a1, $s2, 0x14
    ctx->pc = 0x5f3c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x5f3c7c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5f3c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c80: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5f3c80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5f3c84: 0xa243009c  sb          $v1, 0x9C($s2)
    ctx->pc = 0x5f3c84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 156), (uint8_t)GPR_U32(ctx, 3));
    // 0x5f3c88: 0xa240009d  sb          $zero, 0x9D($s2)
    ctx->pc = 0x5f3c88u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 157), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f3c8c: 0x26430034  addiu       $v1, $s2, 0x34
    ctx->pc = 0x5f3c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x5f3c90: 0xa2400008  sb          $zero, 0x8($s2)
    ctx->pc = 0x5f3c90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f3c94: 0xae4000a0  sw          $zero, 0xA0($s2)
    ctx->pc = 0x5f3c94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 0));
    // 0x5f3c98: 0xae4000b4  sw          $zero, 0xB4($s2)
    ctx->pc = 0x5f3c98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 0));
    // 0x5f3c9c: 0xae4000a4  sw          $zero, 0xA4($s2)
    ctx->pc = 0x5f3c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 164), GPR_U32(ctx, 0));
    // 0x5f3ca0: 0xae4000b0  sw          $zero, 0xB0($s2)
    ctx->pc = 0x5f3ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 0));
    // 0x5f3ca4: 0xae4000a8  sw          $zero, 0xA8($s2)
    ctx->pc = 0x5f3ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 168), GPR_U32(ctx, 0));
    // 0x5f3ca8: 0xae4000ac  sw          $zero, 0xAC($s2)
    ctx->pc = 0x5f3ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 0));
    // 0x5f3cac: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x5f3cacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x5f3cb0: 0xae4000b8  sw          $zero, 0xB8($s2)
    ctx->pc = 0x5f3cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 184), GPR_U32(ctx, 0));
    // 0x5f3cb4: 0xae4000bc  sw          $zero, 0xBC($s2)
    ctx->pc = 0x5f3cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 188), GPR_U32(ctx, 0));
    // 0x5f3cb8: 0xa24000c4  sb          $zero, 0xC4($s2)
    ctx->pc = 0x5f3cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 196), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f3cbc: 0xae4000c0  sw          $zero, 0xC0($s2)
    ctx->pc = 0x5f3cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 0));
    // 0x5f3cc0: 0xa24000c5  sb          $zero, 0xC5($s2)
    ctx->pc = 0x5f3cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 197), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f3cc4: 0x0  nop
    ctx->pc = 0x5f3cc4u;
    // NOP
label_5f3cc8:
    // 0x5f3cc8: 0xac6b0000  sw          $t3, 0x0($v1)
    ctx->pc = 0x5f3cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 11));
    // 0x5f3ccc: 0x18a1021  addu        $v0, $t4, $t2
    ctx->pc = 0x5f3cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x5f3cd0: 0xac8b0000  sw          $t3, 0x0($a0)
    ctx->pc = 0x5f3cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 11));
    // 0x5f3cd4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x5f3cd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x5f3cd8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x5f3cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x5f3cdc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5f3cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5f3ce0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x5f3ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x5f3ce4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5f3ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5f3ce8: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x5f3ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x5f3cec: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x5f3cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x5f3cf0: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x5f3cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x5f3cf4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x5f3cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x5f3cf8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x5f3cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f3cfc: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x5f3cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x5f3d00: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x5f3d00u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x5f3d04: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x5f3d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x5f3d08: 0x2d420004  sltiu       $v0, $t2, 0x4
    ctx->pc = 0x5f3d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f3d0c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5F3D0Cu;
    {
        const bool branch_taken_0x5f3d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3D0Cu;
        // 0x5f3d10: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3d0c) {
            ctx->pc = 0x5F3CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3cc8;
        }
    }
    ctx->pc = 0x5F3D14u;
    // 0x5f3d14: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3D14u;
    SET_GPR_U32(ctx, 31, 0x5F3D1Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3D14u, 0x5F3D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D1Cu;
label_5f3d1c:
    // 0x5f3d1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f3d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3d20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f3d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3d24: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5F3D24u;
    {
        const bool branch_taken_0x5f3d24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f3d24) {
            ctx->pc = 0x5F3D54u;
            goto label_5f3d54;
        }
    }
    ctx->pc = 0x5F3D2Cu;
    // 0x5f3d2c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F3D2Cu;
    SET_GPR_U32(ctx, 31, 0x5F3D34u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F3D2Cu, 0x5F3D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D34u;
label_5f3d34:
    // 0x5f3d34: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f3d34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f3d38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F3D38u;
    {
        const bool branch_taken_0x5f3d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3D38u;
        // 0x5f3d3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3d38) {
            ctx->pc = 0x5F3D48u;
            goto label_5f3d48;
        }
    }
    ctx->pc = 0x5F3D40u;
    // 0x5f3d40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F3D40u;
    {
        const bool branch_taken_0x5f3d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3D40u;
        // 0x5f3d44: 0xae5000b0  sw          $s0, 0xB0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3d40) {
            ctx->pc = 0x5F3D4Cu;
            goto label_5f3d4c;
        }
    }
    ctx->pc = 0x5F3D48u;
label_5f3d48:
    // 0x5f3d48: 0xae4200b0  sw          $v0, 0xB0($s2)
    ctx->pc = 0x5f3d48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 2));
label_5f3d4c:
    // 0x5f3d4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f3d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3d50: 0xae4200a8  sw          $v0, 0xA8($s2)
    ctx->pc = 0x5f3d50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 168), GPR_U32(ctx, 2));
label_5f3d54:
    // 0x5f3d54: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5F3D54u;
    SET_GPR_U32(ctx, 31, 0x5F3D5Cu);
    ctx->pc = 0x5F3D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3D54u;
    // 0x5f3d58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5F3D54u, 0x5F3D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D5Cu;
label_5f3d5c:
    // 0x5f3d5c: 0xc17ca26  jal         func_5F2898
    ctx->pc = 0x5F3D5Cu;
    SET_GPR_U32(ctx, 31, 0x5F3D64u);
    ctx->pc = 0x5F3D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3D5Cu;
    // 0x5f3d60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F2898u, 0x5F3D5Cu, 0x5F3D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D64u;
label_5f3d64:
    // 0x5f3d64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3d68: 0xc17c9e6  jal         func_5F2798
    ctx->pc = 0x5F3D68u;
    SET_GPR_U32(ctx, 31, 0x5F3D70u);
    ctx->pc = 0x5F3D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3D68u;
    // 0x5f3d6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F2798u, 0x5F3D68u, 0x5F3D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D70u;
label_5f3d70:
    // 0x5f3d70: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F3D70u;
    SET_GPR_U32(ctx, 31, 0x5F3D78u);
    ctx->pc = 0x5F3D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3D70u;
    // 0x5f3d74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F3D70u, 0x5F3D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D78u;
label_5f3d78:
    // 0x5f3d78: 0xc154a0a  jal         func_552828
    ctx->pc = 0x5F3D78u;
    SET_GPR_U32(ctx, 31, 0x5F3D80u);
    ctx->pc = 0x552828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552828u, 0x5F3D78u, 0x5F3D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D80u;
label_5f3d80:
    // 0x5f3d80: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x5F3D80u;
    SET_GPR_U32(ctx, 31, 0x5F3D88u);
    ctx->pc = 0x5F3D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3D80u;
    // 0x5f3d84: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x5F3D80u, 0x5F3D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D88u;
label_5f3d88:
    // 0x5f3d88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F3D88u;
    SET_GPR_U32(ctx, 31, 0x5F3D90u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F3D88u, 0x5F3D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D90u;
label_5f3d90:
    // 0x5f3d90: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x5f3d90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5f3d94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f3d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3d98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3d9c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5f3d9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5f3da0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5f3da0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3da4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F3DA4u;
    {
        const bool branch_taken_0x5f3da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3DA4u;
        // 0x5f3da8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3da4) {
            ctx->pc = 0x5F3DBCu;
            goto label_5f3dbc;
        }
    }
    ctx->pc = 0x5F3DACu;
    // 0x5f3dac: 0xc16aebc  jal         func_5ABAF0
    ctx->pc = 0x5F3DACu;
    SET_GPR_U32(ctx, 31, 0x5F3DB4u);
    ctx->pc = 0x5F3DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3DACu;
    // 0x5f3db0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABAF0u, 0x5F3DACu, 0x5F3DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3DB4u;
label_5f3db4:
    // 0x5f3db4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5F3DB4u;
    {
        const bool branch_taken_0x5f3db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3DB4u;
        // 0x5f3db8: 0x2e020005  sltiu       $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3db4) {
            ctx->pc = 0x5F3DDCu;
            goto label_5f3ddc;
        }
    }
    ctx->pc = 0x5F3DBCu;
label_5f3dbc:
    // 0x5f3dbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3dc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3dc4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5f3dc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5f3dc8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5f3dc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3dcc: 0xc16aebc  jal         func_5ABAF0
    ctx->pc = 0x5F3DCCu;
    SET_GPR_U32(ctx, 31, 0x5F3DD4u);
    ctx->pc = 0x5F3DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3DCCu;
    // 0x5f3dd0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABAF0u, 0x5F3DCCu, 0x5F3DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3DD4u;
label_5f3dd4:
    // 0x5f3dd4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5f3dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5f3dd8: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x5f3dd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_5f3ddc:
    // 0x5f3ddc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x5F3DDCu;
    {
        const bool branch_taken_0x5f3ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3DDCu;
        // 0x5f3de0: 0x3c04005f  lui         $a0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3ddc) {
            ctx->pc = 0x5F3D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3d88;
        }
    }
    ctx->pc = 0x5F3DE4u;
    // 0x5f3de4: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x5f3de4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x5f3de8: 0x24842550  addiu       $a0, $a0, 0x2550
    ctx->pc = 0x5f3de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9552));
    // 0x5f3dec: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x5F3DECu;
    SET_GPR_U32(ctx, 31, 0x5F3DF4u);
    ctx->pc = 0x5F3DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3DECu;
    // 0x5f3df0: 0x26317218  addiu       $s1, $s1, 0x7218 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 29208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x5F3DECu, 0x5F3DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3DF4u;
label_5f3df4:
    // 0x5f3df4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3df8: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F3DF8u;
    SET_GPR_U32(ctx, 31, 0x5F3E00u);
    ctx->pc = 0x5F3DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3DF8u;
    // 0x5f3dfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F3DF8u, 0x5F3E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E00u;
label_5f3e00:
    // 0x5f3e00: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F3E00u;
    SET_GPR_U32(ctx, 31, 0x5F3E08u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F3E00u, 0x5F3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E08u;
label_5f3e08:
    // 0x5f3e08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3e0c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F3E0Cu;
    SET_GPR_U32(ctx, 31, 0x5F3E14u);
    ctx->pc = 0x5F3E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3E0Cu;
    // 0x5f3e10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F3E0Cu, 0x5F3E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E14u;
label_5f3e14:
    // 0x5f3e14: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5f3e14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f3e18: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5F3E18u;
    SET_GPR_U32(ctx, 31, 0x5F3E20u);
    ctx->pc = 0x5F3E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3E18u;
    // 0x5f3e1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5F3E18u, 0x5F3E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E20u;
label_5f3e20:
    // 0x5f3e20: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f3e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f3e24: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5f3e24u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5f3e28: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f3e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f3e2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3e30: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x5f3e30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x5f3e34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f3e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f3e38: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F3E38u;
    SET_GPR_U32(ctx, 31, 0x5F3E40u);
    ctx->pc = 0x5F3E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3E38u;
    // 0x5f3e3c: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F3E38u, 0x5F3E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E40u;
label_5f3e40:
    // 0x5f3e40: 0xc1597ac  jal         func_565EB0
    ctx->pc = 0x5F3E40u;
    SET_GPR_U32(ctx, 31, 0x5F3E48u);
    ctx->pc = 0x565EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565EB0u, 0x5F3E40u, 0x5F3E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E48u;
label_5f3e48:
    // 0x5f3e48: 0xc1598c4  jal         func_566310
    ctx->pc = 0x5F3E48u;
    SET_GPR_U32(ctx, 31, 0x5F3E50u);
    ctx->pc = 0x566310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566310u, 0x5F3E48u, 0x5F3E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E50u;
label_5f3e50:
    // 0x5f3e50: 0xc15c6d0  jal         func_571B40
    ctx->pc = 0x5F3E50u;
    SET_GPR_U32(ctx, 31, 0x5F3E58u);
    ctx->pc = 0x571B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B40u, 0x5F3E50u, 0x5F3E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E58u;
label_5f3e58:
    // 0x5f3e58: 0xc16855c  jal         func_5A1570
    ctx->pc = 0x5F3E58u;
    SET_GPR_U32(ctx, 31, 0x5F3E60u);
    ctx->pc = 0x5A1570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1570u, 0x5F3E58u, 0x5F3E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E60u;
label_5f3e60:
    // 0x5f3e60: 0xc189aea  jal         func_626BA8
    ctx->pc = 0x5F3E60u;
    SET_GPR_U32(ctx, 31, 0x5F3E68u);
    ctx->pc = 0x626BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626BA8u, 0x5F3E60u, 0x5F3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E68u;
label_5f3e68:
    // 0x5f3e68: 0xc18346c  jal         func_60D1B0
    ctx->pc = 0x5F3E68u;
    SET_GPR_U32(ctx, 31, 0x5F3E70u);
    ctx->pc = 0x60D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1B0u, 0x5F3E68u, 0x5F3E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E70u;
label_5f3e70:
    // 0x5f3e70: 0xc181556  jal         func_605558
    ctx->pc = 0x5F3E70u;
    SET_GPR_U32(ctx, 31, 0x5F3E78u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x5F3E70u, 0x5F3E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E78u;
label_5f3e78:
    // 0x5f3e78: 0xc172012  jal         func_5C8048
    ctx->pc = 0x5F3E78u;
    SET_GPR_U32(ctx, 31, 0x5F3E80u);
    ctx->pc = 0x5C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8048u, 0x5F3E78u, 0x5F3E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E80u;
label_5f3e80:
    // 0x5f3e80: 0xc189d52  jal         func_627548
    ctx->pc = 0x5F3E80u;
    SET_GPR_U32(ctx, 31, 0x5F3E88u);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x5F3E80u, 0x5F3E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E88u;
label_5f3e88:
    // 0x5f3e88: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x5F3E88u;
    SET_GPR_U32(ctx, 31, 0x5F3E90u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x5F3E88u, 0x5F3E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E90u;
label_5f3e90:
    // 0x5f3e90: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x5F3E90u;
    SET_GPR_U32(ctx, 31, 0x5F3E98u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x5F3E90u, 0x5F3E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E98u;
label_5f3e98:
    // 0x5f3e98: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5F3E98u;
    SET_GPR_U32(ctx, 31, 0x5F3EA0u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5F3E98u, 0x5F3EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EA0u;
label_5f3ea0:
    // 0x5f3ea0: 0xc167286  jal         func_59CA18
    ctx->pc = 0x5F3EA0u;
    SET_GPR_U32(ctx, 31, 0x5F3EA8u);
    ctx->pc = 0x59CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA18u, 0x5F3EA0u, 0x5F3EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EA8u;
label_5f3ea8:
    // 0x5f3ea8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5f3ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3eac: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F3EACu;
    SET_GPR_U32(ctx, 31, 0x5F3EB4u);
    ctx->pc = 0x5F3EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3EACu;
    // 0x5f3eb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F3EACu, 0x5F3EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EB4u;
label_5f3eb4:
    // 0x5f3eb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f3eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3eb8: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F3EB8u;
    SET_GPR_U32(ctx, 31, 0x5F3EC0u);
    ctx->pc = 0x5F3EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3EB8u;
    // 0x5f3ebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F3EB8u, 0x5F3EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EC0u;
label_5f3ec0:
    // 0x5f3ec0: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F3EC0u;
    SET_GPR_U32(ctx, 31, 0x5F3EC8u);
    ctx->pc = 0x5F3EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3EC0u;
    // 0x5f3ec4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F3EC0u, 0x5F3EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EC8u;
label_5f3ec8:
    // 0x5f3ec8: 0xc1837fe  jal         func_60DFF8
    ctx->pc = 0x5F3EC8u;
    SET_GPR_U32(ctx, 31, 0x5F3ED0u);
    ctx->pc = 0x5F3ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3EC8u;
    // 0x5f3ecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DFF8u, 0x5F3EC8u, 0x5F3ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3ED0u;
label_5f3ed0:
    // 0x5f3ed0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5F3ED0u;
    SET_GPR_U32(ctx, 31, 0x5F3ED8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5F3ED0u, 0x5F3ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3ED8u;
label_5f3ed8:
    // 0x5f3ed8: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x5F3ED8u;
    SET_GPR_U32(ctx, 31, 0x5F3EE0u);
    ctx->pc = 0x5F3EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3ED8u;
    // 0x5f3edc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x5F3ED8u, 0x5F3EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EE0u;
label_5f3ee0:
    // 0x5f3ee0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F3EE0u;
    SET_GPR_U32(ctx, 31, 0x5F3EE8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F3EE0u, 0x5F3EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EE8u;
label_5f3ee8:
    // 0x5f3ee8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F3EE8u;
    {
        const bool branch_taken_0x5f3ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f3ee8) {
            ctx->pc = 0x5F3F3Cu;
            goto label_5f3f3c;
        }
    }
    ctx->pc = 0x5F3EF0u;
    // 0x5f3ef0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3EF0u;
    SET_GPR_U32(ctx, 31, 0x5F3EF8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3EF0u, 0x5F3EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EF8u;
label_5f3ef8:
    // 0x5f3ef8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F3EF8u;
    {
        const bool branch_taken_0x5f3ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3EF8u;
        // 0x5f3efc: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3ef8) {
            ctx->pc = 0x5F3F0Cu;
            goto label_5f3f0c;
        }
    }
    ctx->pc = 0x5F3F00u;
    // 0x5f3f00: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x5f3f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5f3f04: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5F3F04u;
    {
        const bool branch_taken_0x5f3f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F04u;
        // 0x5f3f08: 0x24426908  addiu       $v0, $v0, 0x6908 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f04) {
            ctx->pc = 0x5F3F84u;
            goto label_5f3f84;
        }
    }
    ctx->pc = 0x5F3F0Cu;
label_5f3f0c:
    // 0x5f3f0c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3F0Cu;
    SET_GPR_U32(ctx, 31, 0x5F3F14u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3F0Cu, 0x5F3F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3F14u;
label_5f3f14:
    // 0x5f3f14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f3f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3f18: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F3F18u;
    {
        const bool branch_taken_0x5f3f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f3f18) {
            ctx->pc = 0x5F3F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3F18u;
            // 0x5f3f1c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3F30u;
            goto label_5f3f30;
        }
    }
    ctx->pc = 0x5F3F20u;
    // 0x5f3f20: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5f3f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5f3f24: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5f3f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f3f28: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5F3F28u;
    {
        const bool branch_taken_0x5f3f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F28u;
        // 0x5f3f2c: 0x24427958  addiu       $v0, $v0, 0x7958 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f28) {
            ctx->pc = 0x5F3F84u;
            goto label_5f3f84;
        }
    }
    ctx->pc = 0x5F3F30u;
label_5f3f30:
    // 0x5f3f30: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5f3f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f3f34: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5F3F34u;
    {
        const bool branch_taken_0x5f3f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F34u;
        // 0x5f3f38: 0x244282a0  addiu       $v0, $v0, -0x7D60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f34) {
            ctx->pc = 0x5F3F84u;
            goto label_5f3f84;
        }
    }
    ctx->pc = 0x5F3F3Cu;
label_5f3f3c:
    // 0x5f3f3c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3F3Cu;
    SET_GPR_U32(ctx, 31, 0x5F3F44u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3F3Cu, 0x5F3F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3F44u;
label_5f3f44:
    // 0x5f3f44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F3F44u;
    {
        const bool branch_taken_0x5f3f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F44u;
        // 0x5f3f48: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f44) {
            ctx->pc = 0x5F3F58u;
            goto label_5f3f58;
        }
    }
    ctx->pc = 0x5F3F4Cu;
    // 0x5f3f4c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5f3f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5f3f50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5F3F50u;
    {
        const bool branch_taken_0x5f3f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F50u;
        // 0x5f3f54: 0x24427058  addiu       $v0, $v0, 0x7058 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f50) {
            ctx->pc = 0x5F3F84u;
            goto label_5f3f84;
        }
    }
    ctx->pc = 0x5F3F58u;
label_5f3f58:
    // 0x5f3f58: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3F58u;
    SET_GPR_U32(ctx, 31, 0x5F3F60u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3F58u, 0x5F3F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3F60u;
label_5f3f60:
    // 0x5f3f60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f3f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3f64: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F3F64u;
    {
        const bool branch_taken_0x5f3f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f3f64) {
            ctx->pc = 0x5F3F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3F64u;
            // 0x5f3f68: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3F7Cu;
            goto label_5f3f7c;
        }
    }
    ctx->pc = 0x5F3F6Cu;
    // 0x5f3f6c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5f3f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5f3f70: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5f3f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5f3f74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F3F74u;
    {
        const bool branch_taken_0x5f3f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F74u;
        // 0x5f3f78: 0x24427be0  addiu       $v0, $v0, 0x7BE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f74) {
            ctx->pc = 0x5F3F84u;
            goto label_5f3f84;
        }
    }
    ctx->pc = 0x5F3F7Cu;
label_5f3f7c:
    // 0x5f3f7c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5f3f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f3f80: 0x24428528  addiu       $v0, $v0, -0x7AD8
    ctx->pc = 0x5f3f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935848));
label_5f3f84:
    // 0x5f3f84: 0xae4300b4  sw          $v1, 0xB4($s2)
    ctx->pc = 0x5f3f84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 3));
    // 0x5f3f88: 0xae420188  sw          $v0, 0x188($s2)
    ctx->pc = 0x5f3f88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 392), GPR_U32(ctx, 2));
    // 0x5f3f8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f3f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3f90: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F3F90u;
    SET_GPR_U32(ctx, 31, 0x5F3F98u);
    ctx->pc = 0x5F3F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3F90u;
    // 0x5f3f94: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F3F90u, 0x5F3F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3F98u;
label_5f3f98:
    // 0x5f3f98: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x5f3f98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3f9c: 0xae4200a0  sw          $v0, 0xA0($s2)
    ctx->pc = 0x5f3f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 2));
    // 0x5f3fa0: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x5f3fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3fa4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5f3fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3fa8: 0x24150048  addiu       $s5, $zero, 0x48
    ctx->pc = 0x5f3fa8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f3fac: 0x8e4300a0  lw          $v1, 0xA0($s2)
    ctx->pc = 0x5f3facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
label_5f3fb0:
    // 0x5f3fb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f3fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3fb4: 0x8e450188  lw          $a1, 0x188($s2)
    ctx->pc = 0x5f3fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 392)));
    // 0x5f3fb8: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x5f3fb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f3fbc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5f3fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5f3fc0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f3fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f3fc4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5f3fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5f3fc8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x5f3fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5f3fcc: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x5f3fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x5f3fd0: 0x8e450188  lw          $a1, 0x188($s2)
    ctx->pc = 0x5f3fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 392)));
    // 0x5f3fd4: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5f3fd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f3fd8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5f3fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5f3fdc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5f3fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5f3fe0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x5f3fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x5f3fe4: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x5f3fe4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5f3fe8: 0x8e4300a0  lw          $v1, 0xA0($s2)
    ctx->pc = 0x5f3fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x5f3fec: 0x8e420188  lw          $v0, 0x188($s2)
    ctx->pc = 0x5f3fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 392)));
    // 0x5f3ff0: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x5f3ff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f3ff4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f3ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f3ff8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f3ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f3ffc: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5f3ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x5f4000: 0x8e4200b0  lw          $v0, 0xB0($s2)
    ctx->pc = 0x5f4000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
    // 0x5f4004: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4004u;
    {
        const bool branch_taken_0x5f4004 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F4008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4004u;
        // 0x5f4008: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4004) {
            ctx->pc = 0x5F401Cu;
            goto label_5f401c;
        }
    }
    ctx->pc = 0x5F400Cu;
    // 0x5f400c: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F400Cu;
    SET_GPR_U32(ctx, 31, 0x5F4014u);
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F400Cu, 0x5F4014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4014u;
label_5f4014:
    // 0x5f4014: 0xae4200a0  sw          $v0, 0xA0($s2)
    ctx->pc = 0x5f4014u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 2));
    // 0x5f4018: 0x8e4200b0  lw          $v0, 0xB0($s2)
    ctx->pc = 0x5f4018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
label_5f401c:
    // 0x5f401c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5f401cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5f4020: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x5f4020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5f4024: 0x5040ffe2  beql        $v0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x5F4024u;
    {
        const bool branch_taken_0x5f4024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4024) {
            ctx->pc = 0x5F4028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4024u;
            // 0x5f4028: 0x8e4300a0  lw          $v1, 0xA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3FB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3fb0;
        }
    }
    ctx->pc = 0x5F402Cu;
    // 0x5f402c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5f402cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5f4030: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5f4030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5f4034: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5f4034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5f4038: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5f4038u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5f403c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5f403cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f4040: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5f4040u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f4044: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5f4044u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f4048: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5f4048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f404c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F404Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F4050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F404Cu;
        // 0x5f4050: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F404Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F4054u;
}
