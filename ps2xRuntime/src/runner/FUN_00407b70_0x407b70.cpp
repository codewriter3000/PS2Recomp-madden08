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

// Function: FUN_00407b70
// Address: 0x407b70 - 0x407d20
void FUN_00407b70_0x407b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00407b70_0x407b70");
#endif

    switch (ctx->pc) {
        case 0x407ba8u: goto label_407ba8;
        case 0x407bb8u: goto label_407bb8;
        case 0x407bccu: goto label_407bcc;
        case 0x407bd8u: goto label_407bd8;
        case 0x407becu: goto label_407bec;
        case 0x407bf8u: goto label_407bf8;
        case 0x407c0cu: goto label_407c0c;
        case 0x407c18u: goto label_407c18;
        case 0x407c2cu: goto label_407c2c;
        case 0x407c38u: goto label_407c38;
        case 0x407c4cu: goto label_407c4c;
        case 0x407c58u: goto label_407c58;
        case 0x407c60u: goto label_407c60;
        case 0x407c74u: goto label_407c74;
        case 0x407c80u: goto label_407c80;
        case 0x407ca4u: goto label_407ca4;
        case 0x407cb4u: goto label_407cb4;
        case 0x407cc8u: goto label_407cc8;
        case 0x407cdcu: goto label_407cdc;
        case 0x407cecu: goto label_407cec;
        case 0x407d00u: goto label_407d00;
        default: break;
    }

    ctx->pc = 0x407b70u;

    // 0x407b70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x407b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x407b74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x407b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x407b78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x407b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x407b7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x407b7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407b80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x407b80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407b84: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407b88: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x407b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x407b8c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x407b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x407b90: 0x24a53458  addiu       $a1, $a1, 0x3458
    ctx->pc = 0x407b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13400));
    // 0x407b94: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x407b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x407b98: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x407b98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407b9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x407b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x407ba0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407BA0u;
    SET_GPR_U32(ctx, 31, 0x407BA8u);
    ctx->pc = 0x407BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407BA0u;
    // 0x407ba4: 0x3c140010  lui         $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407BA0u, 0x407BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407BA8u;
label_407ba8:
    // 0x407ba8: 0x26500018  addiu       $s0, $s2, 0x18
    ctx->pc = 0x407ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x407bac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407bb0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407BB0u;
    SET_GPR_U32(ctx, 31, 0x407BB8u);
    ctx->pc = 0x407BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407BB0u;
    // 0x407bb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407BB0u, 0x407BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407BB8u;
label_407bb8:
    // 0x407bb8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407bbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407bc0: 0x24a53478  addiu       $a1, $a1, 0x3478
    ctx->pc = 0x407bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13432));
    // 0x407bc4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407BC4u;
    SET_GPR_U32(ctx, 31, 0x407BCCu);
    ctx->pc = 0x407BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407BC4u;
    // 0x407bc8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407BC4u, 0x407BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407BCCu;
label_407bcc:
    // 0x407bcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407bd0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407BD0u;
    SET_GPR_U32(ctx, 31, 0x407BD8u);
    ctx->pc = 0x407BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407BD0u;
    // 0x407bd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407BD0u, 0x407BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407BD8u;
label_407bd8:
    // 0x407bd8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407be0: 0x24a533f0  addiu       $a1, $a1, 0x33F0
    ctx->pc = 0x407be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13296));
    // 0x407be4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407BE4u;
    SET_GPR_U32(ctx, 31, 0x407BECu);
    ctx->pc = 0x407BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407BE4u;
    // 0x407be8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407BE4u, 0x407BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407BECu;
label_407bec:
    // 0x407bec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407bf0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407BF0u;
    SET_GPR_U32(ctx, 31, 0x407BF8u);
    ctx->pc = 0x407BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407BF0u;
    // 0x407bf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407BF0u, 0x407BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407BF8u;
label_407bf8:
    // 0x407bf8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407bfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407c00: 0x24a53480  addiu       $a1, $a1, 0x3480
    ctx->pc = 0x407c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13440));
    // 0x407c04: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407C04u;
    SET_GPR_U32(ctx, 31, 0x407C0Cu);
    ctx->pc = 0x407C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407C04u;
    // 0x407c08: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407C04u, 0x407C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407C0Cu;
label_407c0c:
    // 0x407c0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407c10: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407C10u;
    SET_GPR_U32(ctx, 31, 0x407C18u);
    ctx->pc = 0x407C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407C10u;
    // 0x407c14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407C10u, 0x407C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407C18u;
label_407c18:
    // 0x407c18: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407c1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407c20: 0x24a53468  addiu       $a1, $a1, 0x3468
    ctx->pc = 0x407c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13416));
    // 0x407c24: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407C24u;
    SET_GPR_U32(ctx, 31, 0x407C2Cu);
    ctx->pc = 0x407C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407C24u;
    // 0x407c28: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407C24u, 0x407C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407C2Cu;
label_407c2c:
    // 0x407c2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407c30: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x407C30u;
    SET_GPR_U32(ctx, 31, 0x407C38u);
    ctx->pc = 0x407C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407C30u;
    // 0x407c34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x407C30u, 0x407C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407C38u;
label_407c38:
    // 0x407c38: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407c3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407c40: 0x24a53460  addiu       $a1, $a1, 0x3460
    ctx->pc = 0x407c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13408));
    // 0x407c44: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407C44u;
    SET_GPR_U32(ctx, 31, 0x407C4Cu);
    ctx->pc = 0x407C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407C44u;
    // 0x407c48: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407C44u, 0x407C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407C4Cu;
label_407c4c:
    // 0x407c4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x407c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407c50: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x407C50u;
    SET_GPR_U32(ctx, 31, 0x407C58u);
    ctx->pc = 0x407C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407C50u;
    // 0x407c54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x407C50u, 0x407C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407C58u;
label_407c58:
    // 0x407c58: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x407c58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x407c5c: 0x0  nop
    ctx->pc = 0x407c5cu;
    // NOP
label_407c60:
    // 0x407c60: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x407c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407c64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407c68: 0x26853488  addiu       $a1, $s4, 0x3488
    ctx->pc = 0x407c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 13448));
    // 0x407c6c: 0xc0f72ce  jal         func_3DCB38
    ctx->pc = 0x407C6Cu;
    SET_GPR_U32(ctx, 31, 0x407C74u);
    ctx->pc = 0x407C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407C6Cu;
    // 0x407c70: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x407C6Cu, 0x407C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407C74u;
label_407c74:
    // 0x407c74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x407c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407c78: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407C78u;
    SET_GPR_U32(ctx, 31, 0x407C80u);
    ctx->pc = 0x407C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407C78u;
    // 0x407c7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407C78u, 0x407C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407C80u;
label_407c80:
    // 0x407c80: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x407c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x407c84: 0x2a620008  slti        $v0, $s3, 0x8
    ctx->pc = 0x407c84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x407c88: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x407C88u;
    {
        const bool branch_taken_0x407c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x407C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407C88u;
        // 0x407c8c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407c88) {
            ctx->pc = 0x407C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_407c60;
        }
    }
    ctx->pc = 0x407C90u;
    // 0x407c90: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407c94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407c98: 0x24a53490  addiu       $a1, $a1, 0x3490
    ctx->pc = 0x407c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13456));
    // 0x407c9c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407C9Cu;
    SET_GPR_U32(ctx, 31, 0x407CA4u);
    ctx->pc = 0x407CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407C9Cu;
    // 0x407ca0: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407C9Cu, 0x407CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407CA4u;
label_407ca4:
    // 0x407ca4: 0x261033b0  addiu       $s0, $s0, 0x33B0
    ctx->pc = 0x407ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13232));
    // 0x407ca8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407cac: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x407CACu;
    SET_GPR_U32(ctx, 31, 0x407CB4u);
    ctx->pc = 0x407CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407CACu;
    // 0x407cb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x407CACu, 0x407CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407CB4u;
label_407cb4:
    // 0x407cb4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407cb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407cbc: 0x24a53428  addiu       $a1, $a1, 0x3428
    ctx->pc = 0x407cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13352));
    // 0x407cc0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407CC0u;
    SET_GPR_U32(ctx, 31, 0x407CC8u);
    ctx->pc = 0x407CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407CC0u;
    // 0x407cc4: 0xae420038  sw          $v0, 0x38($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407CC0u, 0x407CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407CC8u;
label_407cc8:
    // 0x407cc8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x407cc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407ccc: 0x2645003c  addiu       $a1, $s2, 0x3C
    ctx->pc = 0x407cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x407cd0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x407cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x407cd4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x407CD4u;
    SET_GPR_U32(ctx, 31, 0x407CDCu);
    ctx->pc = 0x407CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407CD4u;
    // 0x407cd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x407CD4u, 0x407CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407CDCu;
label_407cdc:
    // 0x407cdc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407ce0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407ce4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407CE4u;
    SET_GPR_U32(ctx, 31, 0x407CECu);
    ctx->pc = 0x407CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407CE4u;
    // 0x407ce8: 0x24a53498  addiu       $a1, $a1, 0x3498 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407CE4u, 0x407CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407CECu;
label_407cec:
    // 0x407cec: 0x26450040  addiu       $a1, $s2, 0x40
    ctx->pc = 0x407cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x407cf0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x407cf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407cf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x407cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407cf8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x407CF8u;
    SET_GPR_U32(ctx, 31, 0x407D00u);
    ctx->pc = 0x407CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407CF8u;
    // 0x407cfc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x407CF8u, 0x407D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407D00u;
label_407d00:
    // 0x407d00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x407d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x407d04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x407d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x407d08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x407d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x407d0c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x407d0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x407d10: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x407d10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x407d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x407d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x407d18: 0x3e00008  jr          $ra
    ctx->pc = 0x407D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407D18u;
        // 0x407d1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x407D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x407D20u;
}
