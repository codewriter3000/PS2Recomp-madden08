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

// Function: sub_003C59E0
// Address: 0x3c59e0 - 0x3c5b38
void sub_003C59E0_0x3c59e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C59E0_0x3c59e0");
#endif

    switch (ctx->pc) {
        case 0x3c59f4u: goto label_3c59f4;
        case 0x3c5a04u: goto label_3c5a04;
        case 0x3c5a18u: goto label_3c5a18;
        case 0x3c5a20u: goto label_3c5a20;
        case 0x3c5a28u: goto label_3c5a28;
        case 0x3c5a38u: goto label_3c5a38;
        case 0x3c5a4cu: goto label_3c5a4c;
        case 0x3c5a54u: goto label_3c5a54;
        case 0x3c5a5cu: goto label_3c5a5c;
        case 0x3c5a6cu: goto label_3c5a6c;
        case 0x3c5a80u: goto label_3c5a80;
        case 0x3c5a88u: goto label_3c5a88;
        case 0x3c5a90u: goto label_3c5a90;
        case 0x3c5aa0u: goto label_3c5aa0;
        case 0x3c5ab4u: goto label_3c5ab4;
        case 0x3c5abcu: goto label_3c5abc;
        case 0x3c5ac4u: goto label_3c5ac4;
        case 0x3c5ad4u: goto label_3c5ad4;
        case 0x3c5ae8u: goto label_3c5ae8;
        case 0x3c5af0u: goto label_3c5af0;
        case 0x3c5af8u: goto label_3c5af8;
        case 0x3c5b08u: goto label_3c5b08;
        case 0x3c5b1cu: goto label_3c5b1c;
        case 0x3c5b24u: goto label_3c5b24;
        default: break;
    }

    ctx->pc = 0x3c59e0u;

    // 0x3c59e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c59e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c59e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c59e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c59e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c59e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c59ec: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3C59ECu;
    SET_GPR_U32(ctx, 31, 0x3C59F4u);
    ctx->pc = 0x3C59F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C59ECu;
    // 0x3c59f0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3C59ECu, 0x3C59F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C59F4u;
label_3c59f4:
    // 0x3c59f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c59f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c59f8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x3c59f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3c59fc: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3C59FCu;
    SET_GPR_U32(ctx, 31, 0x3C5A04u);
    ctx->pc = 0x3C5A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C59FCu;
    // 0x3c5a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3C59FCu, 0x3C5A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A04u;
label_3c5a04:
    // 0x3c5a04: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c5a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c5a08: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3c5a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3c5a0c: 0x246334c0  addiu       $v1, $v1, 0x34C0
    ctx->pc = 0x3c5a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13504));
    // 0x3c5a10: 0xc0f4104  jal         func_3D0410
    ctx->pc = 0x3C5A10u;
    SET_GPR_U32(ctx, 31, 0x3C5A18u);
    ctx->pc = 0x3C5A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A10u;
    // 0x3c5a14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0410u, 0x3C5A10u, 0x3C5A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A18u;
label_3c5a18:
    // 0x3c5a18: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3C5A18u;
    SET_GPR_U32(ctx, 31, 0x3C5A20u);
    ctx->pc = 0x3C5A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A18u;
    // 0x3c5a1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3C5A18u, 0x3C5A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A20u;
label_3c5a20:
    // 0x3c5a20: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3C5A20u;
    SET_GPR_U32(ctx, 31, 0x3C5A28u);
    ctx->pc = 0x3C5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A20u;
    // 0x3c5a24: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3C5A20u, 0x3C5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A28u;
label_3c5a28:
    // 0x3c5a28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c5a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5a2c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x3c5a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3c5a30: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3C5A30u;
    SET_GPR_U32(ctx, 31, 0x3C5A38u);
    ctx->pc = 0x3C5A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A30u;
    // 0x3c5a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3C5A30u, 0x3C5A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A38u;
label_3c5a38:
    // 0x3c5a38: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c5a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c5a3c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3c5a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3c5a40: 0x246336e8  addiu       $v1, $v1, 0x36E8
    ctx->pc = 0x3c5a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14056));
    // 0x3c5a44: 0xc0f440e  jal         func_3D1038
    ctx->pc = 0x3C5A44u;
    SET_GPR_U32(ctx, 31, 0x3C5A4Cu);
    ctx->pc = 0x3C5A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A44u;
    // 0x3c5a48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1038u, 0x3C5A44u, 0x3C5A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A4Cu;
label_3c5a4c:
    // 0x3c5a4c: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3C5A4Cu;
    SET_GPR_U32(ctx, 31, 0x3C5A54u);
    ctx->pc = 0x3C5A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A4Cu;
    // 0x3c5a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3C5A4Cu, 0x3C5A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A54u;
label_3c5a54:
    // 0x3c5a54: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3C5A54u;
    SET_GPR_U32(ctx, 31, 0x3C5A5Cu);
    ctx->pc = 0x3C5A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A54u;
    // 0x3c5a58: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3C5A54u, 0x3C5A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A5Cu;
label_3c5a5c:
    // 0x3c5a5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c5a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5a60: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c5a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c5a64: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3C5A64u;
    SET_GPR_U32(ctx, 31, 0x3C5A6Cu);
    ctx->pc = 0x3C5A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A64u;
    // 0x3c5a68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3C5A64u, 0x3C5A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A6Cu;
label_3c5a6c:
    // 0x3c5a6c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c5a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c5a70: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3c5a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3c5a74: 0x246337a0  addiu       $v1, $v1, 0x37A0
    ctx->pc = 0x3c5a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14240));
    // 0x3c5a78: 0xc0f447c  jal         func_3D11F0
    ctx->pc = 0x3C5A78u;
    SET_GPR_U32(ctx, 31, 0x3C5A80u);
    ctx->pc = 0x3C5A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A78u;
    // 0x3c5a7c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D11F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D11F0u, 0x3C5A78u, 0x3C5A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A80u;
label_3c5a80:
    // 0x3c5a80: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3C5A80u;
    SET_GPR_U32(ctx, 31, 0x3C5A88u);
    ctx->pc = 0x3C5A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A80u;
    // 0x3c5a84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3C5A80u, 0x3C5A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A88u;
label_3c5a88:
    // 0x3c5a88: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3C5A88u;
    SET_GPR_U32(ctx, 31, 0x3C5A90u);
    ctx->pc = 0x3C5A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A88u;
    // 0x3c5a8c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3C5A88u, 0x3C5A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5A90u;
label_3c5a90:
    // 0x3c5a90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c5a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5a94: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c5a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c5a98: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3C5A98u;
    SET_GPR_U32(ctx, 31, 0x3C5AA0u);
    ctx->pc = 0x3C5A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5A98u;
    // 0x3c5a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3C5A98u, 0x3C5AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5AA0u;
label_3c5aa0:
    // 0x3c5aa0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c5aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c5aa4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3c5aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3c5aa8: 0x24633578  addiu       $v1, $v1, 0x3578
    ctx->pc = 0x3c5aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13688));
    // 0x3c5aac: 0xc0f4172  jal         func_3D05C8
    ctx->pc = 0x3C5AACu;
    SET_GPR_U32(ctx, 31, 0x3C5AB4u);
    ctx->pc = 0x3C5AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5AACu;
    // 0x3c5ab0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D05C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D05C8u, 0x3C5AACu, 0x3C5AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5AB4u;
label_3c5ab4:
    // 0x3c5ab4: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3C5AB4u;
    SET_GPR_U32(ctx, 31, 0x3C5ABCu);
    ctx->pc = 0x3C5AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5AB4u;
    // 0x3c5ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3C5AB4u, 0x3C5ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5ABCu;
label_3c5abc:
    // 0x3c5abc: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3C5ABCu;
    SET_GPR_U32(ctx, 31, 0x3C5AC4u);
    ctx->pc = 0x3C5AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5ABCu;
    // 0x3c5ac0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3C5ABCu, 0x3C5AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5AC4u;
label_3c5ac4:
    // 0x3c5ac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c5ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5ac8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c5ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c5acc: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3C5ACCu;
    SET_GPR_U32(ctx, 31, 0x3C5AD4u);
    ctx->pc = 0x3C5AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5ACCu;
    // 0x3c5ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3C5ACCu, 0x3C5AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5AD4u;
label_3c5ad4:
    // 0x3c5ad4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c5ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c5ad8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3c5ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3c5adc: 0x24633408  addiu       $v1, $v1, 0x3408
    ctx->pc = 0x3c5adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13320));
    // 0x3c5ae0: 0xc0f4096  jal         func_3D0258
    ctx->pc = 0x3C5AE0u;
    SET_GPR_U32(ctx, 31, 0x3C5AE8u);
    ctx->pc = 0x3C5AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5AE0u;
    // 0x3c5ae4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0258u, 0x3C5AE0u, 0x3C5AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5AE8u;
label_3c5ae8:
    // 0x3c5ae8: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3C5AE8u;
    SET_GPR_U32(ctx, 31, 0x3C5AF0u);
    ctx->pc = 0x3C5AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5AE8u;
    // 0x3c5aec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3C5AE8u, 0x3C5AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5AF0u;
label_3c5af0:
    // 0x3c5af0: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3C5AF0u;
    SET_GPR_U32(ctx, 31, 0x3C5AF8u);
    ctx->pc = 0x3C5AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5AF0u;
    // 0x3c5af4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3C5AF0u, 0x3C5AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5AF8u;
label_3c5af8:
    // 0x3c5af8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c5af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5afc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3c5afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3c5b00: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3C5B00u;
    SET_GPR_U32(ctx, 31, 0x3C5B08u);
    ctx->pc = 0x3C5B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5B00u;
    // 0x3c5b04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3C5B00u, 0x3C5B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5B08u;
label_3c5b08:
    // 0x3c5b08: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c5b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c5b0c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3c5b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3c5b10: 0x24633630  addiu       $v1, $v1, 0x3630
    ctx->pc = 0x3c5b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13872));
    // 0x3c5b14: 0xc0f421e  jal         func_3D0878
    ctx->pc = 0x3C5B14u;
    SET_GPR_U32(ctx, 31, 0x3C5B1Cu);
    ctx->pc = 0x3C5B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5B14u;
    // 0x3c5b18: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0878u, 0x3C5B14u, 0x3C5B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5B1Cu;
label_3c5b1c:
    // 0x3c5b1c: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3C5B1Cu;
    SET_GPR_U32(ctx, 31, 0x3C5B24u);
    ctx->pc = 0x3C5B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5B1Cu;
    // 0x3c5b20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3C5B1Cu, 0x3C5B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5B24u;
label_3c5b24:
    // 0x3c5b24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c5b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c5b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5B2Cu;
        // 0x3c5b30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5B34u;
    // 0x3c5b34: 0x0  nop
    ctx->pc = 0x3c5b34u;
    // NOP
}
