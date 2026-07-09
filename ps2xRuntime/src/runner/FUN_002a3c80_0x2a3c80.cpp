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

// Function: FUN_002a3c80
// Address: 0x2a3c80 - 0x2a3eb8
void FUN_002a3c80_0x2a3c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a3c80_0x2a3c80");
#endif

    switch (ctx->pc) {
        case 0x2a3ce4u: goto label_2a3ce4;
        case 0x2a3d04u: goto label_2a3d04;
        case 0x2a3d1cu: goto label_2a3d1c;
        case 0x2a3d2cu: goto label_2a3d2c;
        case 0x2a3d3cu: goto label_2a3d3c;
        case 0x2a3d4cu: goto label_2a3d4c;
        case 0x2a3d5cu: goto label_2a3d5c;
        case 0x2a3d6cu: goto label_2a3d6c;
        case 0x2a3d7cu: goto label_2a3d7c;
        case 0x2a3d84u: goto label_2a3d84;
        case 0x2a3d94u: goto label_2a3d94;
        case 0x2a3dc4u: goto label_2a3dc4;
        case 0x2a3de4u: goto label_2a3de4;
        case 0x2a3df4u: goto label_2a3df4;
        case 0x2a3e10u: goto label_2a3e10;
        case 0x2a3e2cu: goto label_2a3e2c;
        case 0x2a3e40u: goto label_2a3e40;
        case 0x2a3e70u: goto label_2a3e70;
        case 0x2a3e88u: goto label_2a3e88;
        default: break;
    }

    ctx->pc = 0x2a3c80u;

    // 0x2a3c80: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2a3c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2a3c84: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2a3c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2a3c88: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2a3c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2a3c8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a3c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c90: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2a3c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2a3c94: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a3c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c98: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2a3c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2a3c9c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2a3c9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ca0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2a3ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2a3ca4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2a3ca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ca8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2a3ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2a3cac: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x2a3cacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cb0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2a3cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2a3cb4: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x2a3cb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cb8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2a3cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x2a3cbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a3cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cc0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2a3cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x2a3cc4: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2a3cc4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cc8: 0x8fb600d8  lw          $s6, 0xD8($sp)
    ctx->pc = 0x2a3cc8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2a3ccc: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a3cccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cd0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2a3cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2a3cd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a3cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cd8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2a3cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2a3cdc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2A3CDCu;
    SET_GPR_U32(ctx, 31, 0x2A3CE4u);
    ctx->pc = 0x2A3CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3CDCu;
    // 0x2a3ce0: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2A3CDCu, 0x2A3CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3CE4u;
label_2a3ce4:
    // 0x2a3ce4: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x2a3ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2a3ce8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a3ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a3cec: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x2a3cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x2a3cf0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3cf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cf4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2a3cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2a3cf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a3cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cfc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3CFCu;
    SET_GPR_U32(ctx, 31, 0x2A3D04u);
    ctx->pc = 0x2A3D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3CFCu;
    // 0x2a3d00: 0x24a5d670  addiu       $a1, $a1, -0x2990 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3CFCu, 0x2A3D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D04u;
label_2a3d04:
    // 0x2a3d04: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a3d04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a3d08: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d0c: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a3d0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a3d10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a3d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D14u;
    SET_GPR_U32(ctx, 31, 0x2A3D1Cu);
    ctx->pc = 0x2A3D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D14u;
    // 0x2a3d18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D14u, 0x2A3D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D1Cu;
label_2a3d1c:
    // 0x2a3d1c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d20: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a3d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D24u;
    SET_GPR_U32(ctx, 31, 0x2A3D2Cu);
    ctx->pc = 0x2A3D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D24u;
    // 0x2a3d28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D24u, 0x2A3D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D2Cu;
label_2a3d2c:
    // 0x2a3d2c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a3d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d34: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D34u;
    SET_GPR_U32(ctx, 31, 0x2A3D3Cu);
    ctx->pc = 0x2A3D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D34u;
    // 0x2a3d38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D34u, 0x2A3D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D3Cu;
label_2a3d3c:
    // 0x2a3d3c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d40: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a3d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d44: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D44u;
    SET_GPR_U32(ctx, 31, 0x2A3D4Cu);
    ctx->pc = 0x2A3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D44u;
    // 0x2a3d48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D44u, 0x2A3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D4Cu;
label_2a3d4c:
    // 0x2a3d4c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a3d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d54: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D54u;
    SET_GPR_U32(ctx, 31, 0x2A3D5Cu);
    ctx->pc = 0x2A3D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D54u;
    // 0x2a3d58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D54u, 0x2A3D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D5Cu;
label_2a3d5c:
    // 0x2a3d5c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a3d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D64u;
    SET_GPR_U32(ctx, 31, 0x2A3D6Cu);
    ctx->pc = 0x2A3D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D64u;
    // 0x2a3d68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D64u, 0x2A3D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D6Cu;
label_2a3d6c:
    // 0x2a3d6c: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2a3d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a3d70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D74u;
    SET_GPR_U32(ctx, 31, 0x2A3D7Cu);
    ctx->pc = 0x2A3D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D74u;
    // 0x2a3d78: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D74u, 0x2A3D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D7Cu;
label_2a3d7c:
    // 0x2a3d7c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2A3D7Cu;
    SET_GPR_U32(ctx, 31, 0x2A3D84u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2A3D7Cu, 0x2A3D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D84u;
label_2a3d84:
    // 0x2a3d84: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x2a3d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x2a3d88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a3d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d8c: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2A3D8Cu;
    SET_GPR_U32(ctx, 31, 0x2A3D94u);
    ctx->pc = 0x2A3D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D8Cu;
    // 0x2a3d90: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2A3D8Cu, 0x2A3D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D94u;
label_2a3d94:
    // 0x2a3d94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2a3d94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d98: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x2a3d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x2a3d9c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A3D9Cu;
    {
        const bool branch_taken_0x2a3d9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3D9Cu;
        // 0x2a3da0: 0x2c630001  sltiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3d9c) {
            ctx->pc = 0x2A3DA8u;
            goto label_2a3da8;
        }
    }
    ctx->pc = 0x2A3DA4u;
    // 0x2a3da4: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x2a3da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_2a3da8:
    // 0x2a3da8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3dac: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x2a3dacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2a3db0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x2a3db0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3db4: 0x24a5cd40  addiu       $a1, $a1, -0x32C0
    ctx->pc = 0x2a3db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954304));
    // 0x2a3db8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3dbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3DBCu;
    SET_GPR_U32(ctx, 31, 0x2A3DC4u);
    ctx->pc = 0x2A3DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3DBCu;
    // 0x2a3dc0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3DBCu, 0x2A3DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3DC4u;
label_2a3dc4:
    // 0x2a3dc4: 0x2410002d  addiu       $s0, $zero, 0x2D
    ctx->pc = 0x2a3dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2a3dc8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x2a3dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3dcc: 0x10f00009  beq         $a3, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A3DCCu;
    {
        const bool branch_taken_0x2a3dcc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x2A3DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3DCCu;
        // 0x2a3dd0: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3dcc) {
            ctx->pc = 0x2A3DF4u;
            goto label_2a3df4;
        }
    }
    ctx->pc = 0x2A3DD4u;
    // 0x2a3dd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3dd8: 0x24a5cd88  addiu       $a1, $a1, -0x3278
    ctx->pc = 0x2a3dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954376));
    // 0x2a3ddc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3DDCu;
    SET_GPR_U32(ctx, 31, 0x2A3DE4u);
    ctx->pc = 0x2A3DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3DDCu;
    // 0x2a3de0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3DDCu, 0x2A3DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3DE4u;
label_2a3de4:
    // 0x2a3de4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a3de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3de8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a3de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3dec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3DECu;
    SET_GPR_U32(ctx, 31, 0x2A3DF4u);
    ctx->pc = 0x2A3DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3DECu;
    // 0x2a3df0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3DECu, 0x2A3DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3DF4u;
label_2a3df4:
    // 0x2a3df4: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x2a3df4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2a3df8: 0x10f00011  beq         $a3, $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2A3DF8u;
    {
        const bool branch_taken_0x2a3df8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x2A3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3DF8u;
        // 0x2a3dfc: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3df8) {
            ctx->pc = 0x2A3E40u;
            goto label_2a3e40;
        }
    }
    ctx->pc = 0x2A3E00u;
    // 0x2a3e00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3e04: 0x24a5cd88  addiu       $a1, $a1, -0x3278
    ctx->pc = 0x2a3e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954376));
    // 0x2a3e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3E08u;
    SET_GPR_U32(ctx, 31, 0x2A3E10u);
    ctx->pc = 0x2A3E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E08u;
    // 0x2a3e0c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3E08u, 0x2A3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E10u;
label_2a3e10:
    // 0x2a3e10: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2a3e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3e14: 0x14700007  bne         $v1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3E14u;
    {
        const bool branch_taken_0x2a3e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x2A3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E14u;
        // 0x2a3e18: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e14) {
            ctx->pc = 0x2A3E34u;
            goto label_2a3e34;
        }
    }
    ctx->pc = 0x2A3E1Cu;
    // 0x2a3e1c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a3e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3e20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a3e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3e24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3E24u;
    SET_GPR_U32(ctx, 31, 0x2A3E2Cu);
    ctx->pc = 0x2A3E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E24u;
    // 0x2a3e28: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3E24u, 0x2A3E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E2Cu;
label_2a3e2c:
    // 0x2a3e2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A3E2Cu;
    {
        const bool branch_taken_0x2a3e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E2Cu;
        // 0x2a3e30: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e2c) {
            ctx->pc = 0x2A3E44u;
            goto label_2a3e44;
        }
    }
    ctx->pc = 0x2A3E34u;
label_2a3e34:
    // 0x2a3e34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a3e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3e38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3E38u;
    SET_GPR_U32(ctx, 31, 0x2A3E40u);
    ctx->pc = 0x2A3E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E38u;
    // 0x2a3e3c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3E38u, 0x2A3E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E40u;
label_2a3e40:
    // 0x2a3e40: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2a3e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2a3e44:
    // 0x2a3e44: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x2a3e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2a3e48: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A3E48u;
    {
        const bool branch_taken_0x2a3e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E48u;
        // 0x2a3e4c: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e48) {
            ctx->pc = 0x2A3E74u;
            goto label_2a3e74;
        }
    }
    ctx->pc = 0x2A3E50u;
    // 0x2a3e50: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x2a3e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2a3e54: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3E54u;
    {
        const bool branch_taken_0x2a3e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E54u;
        // 0x2a3e58: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e54) {
            ctx->pc = 0x2A3E74u;
            goto label_2a3e74;
        }
    }
    ctx->pc = 0x2A3E5Cu;
    // 0x2a3e5c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3e60: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a3e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3e64: 0x24a5cdc0  addiu       $a1, $a1, -0x3240
    ctx->pc = 0x2a3e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954432));
    // 0x2a3e68: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3E68u;
    SET_GPR_U32(ctx, 31, 0x2A3E70u);
    ctx->pc = 0x2A3E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E68u;
    // 0x2a3e6c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3E68u, 0x2A3E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E70u;
label_2a3e70:
    // 0x2a3e70: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x2a3e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_2a3e74:
    // 0x2a3e74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A3E74u;
    {
        const bool branch_taken_0x2a3e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E74u;
        // 0x2a3e78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e74) {
            ctx->pc = 0x2A3E88u;
            goto label_2a3e88;
        }
    }
    ctx->pc = 0x2A3E7Cu;
    // 0x2a3e7c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x2a3e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x2a3e80: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2A3E80u;
    SET_GPR_U32(ctx, 31, 0x2A3E88u);
    ctx->pc = 0x2A3E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E80u;
    // 0x2a3e84: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2A3E80u, 0x2A3E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E88u;
label_2a3e88:
    // 0x2a3e88: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2a3e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a3e8c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2a3e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a3e90: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2a3e90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a3e94: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x2a3e94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a3e98: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x2a3e98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a3e9c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2a3e9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a3ea0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2a3ea0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a3ea4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x2a3ea4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a3ea8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x2a3ea8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a3eac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2a3eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a3eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3EB0u;
        // 0x2a3eb4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3EB8u;
}
