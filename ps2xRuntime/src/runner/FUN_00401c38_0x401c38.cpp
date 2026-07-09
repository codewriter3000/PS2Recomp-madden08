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

// Function: FUN_00401c38
// Address: 0x401c38 - 0x401df0
void FUN_00401c38_0x401c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00401c38_0x401c38");
#endif

    switch (ctx->pc) {
        case 0x401c88u: goto label_401c88;
        case 0x401c9cu: goto label_401c9c;
        case 0x401cb8u: goto label_401cb8;
        case 0x401cc8u: goto label_401cc8;
        case 0x401cdcu: goto label_401cdc;
        case 0x401cf0u: goto label_401cf0;
        case 0x401d00u: goto label_401d00;
        case 0x401d14u: goto label_401d14;
        case 0x401d24u: goto label_401d24;
        case 0x401d38u: goto label_401d38;
        case 0x401d48u: goto label_401d48;
        case 0x401d54u: goto label_401d54;
        case 0x401d60u: goto label_401d60;
        case 0x401d80u: goto label_401d80;
        case 0x401d98u: goto label_401d98;
        case 0x401db8u: goto label_401db8;
        default: break;
    }

    ctx->pc = 0x401c38u;

    // 0x401c38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x401c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x401c3c: 0x24060684  addiu       $a2, $zero, 0x684
    ctx->pc = 0x401c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1668));
    // 0x401c40: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x401c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x401c44: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x401c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x401c48: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x401c48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401c4c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x401c4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401c50: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x401c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x401c54: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x401c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x401c58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x401c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401c5c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x401c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x401c60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x401c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401c64: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x401c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x401c68: 0x26910314  addiu       $s1, $s4, 0x314
    ctx->pc = 0x401c68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 788));
    // 0x401c6c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x401c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x401c70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x401c70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401c74: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x401c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x401c78: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x401c78u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x401c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x401c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x401c80: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x401C80u;
    SET_GPR_U32(ctx, 31, 0x401C88u);
    ctx->pc = 0x401C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401C80u;
    // 0x401c84: 0x3c170010  lui         $s7, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x401C80u, 0x401C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401C88u;
label_401c88:
    // 0x401c88: 0x2415002d  addiu       $s5, $zero, 0x2D
    ctx->pc = 0x401c88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x401c8c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401c90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401c94: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401C94u;
    SET_GPR_U32(ctx, 31, 0x401C9Cu);
    ctx->pc = 0x401C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401C94u;
    // 0x401c98: 0x24a52cf8  addiu       $a1, $a1, 0x2CF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401C94u, 0x401C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401C9Cu;
label_401c9c:
    // 0x401c9c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x401c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x401ca0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x401ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x401ca4: 0x26102a68  addiu       $s0, $s0, 0x2A68
    ctx->pc = 0x401ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10856));
    // 0x401ca8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x401ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401cac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401cacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401cb0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401CB0u;
    SET_GPR_U32(ctx, 31, 0x401CB8u);
    ctx->pc = 0x401CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401CB0u;
    // 0x401cb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401CB0u, 0x401CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401CB8u;
label_401cb8:
    // 0x401cb8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401cbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401cc0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401CC0u;
    SET_GPR_U32(ctx, 31, 0x401CC8u);
    ctx->pc = 0x401CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401CC0u;
    // 0x401cc4: 0x24a52d00  addiu       $a1, $a1, 0x2D00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401CC0u, 0x401CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401CC8u;
label_401cc8:
    // 0x401cc8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401cc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401ccc: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x401cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x401cd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x401cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401cd4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401CD4u;
    SET_GPR_U32(ctx, 31, 0x401CDCu);
    ctx->pc = 0x401CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401CD4u;
    // 0x401cd8: 0x26650040  addiu       $a1, $s3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401CD4u, 0x401CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401CDCu;
label_401cdc:
    // 0x401cdc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401ce0: 0x26650440  addiu       $a1, $s3, 0x440
    ctx->pc = 0x401ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1088));
    // 0x401ce4: 0x24c62d18  addiu       $a2, $a2, 0x2D18
    ctx->pc = 0x401ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11544));
    // 0x401ce8: 0xc0ffdda  jal         func_3FF768
    ctx->pc = 0x401CE8u;
    SET_GPR_U32(ctx, 31, 0x401CF0u);
    ctx->pc = 0x401CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401CE8u;
    // 0x401cec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF768u, 0x401CE8u, 0x401CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401CF0u;
label_401cf0:
    // 0x401cf0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401cf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401cf8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401CF8u;
    SET_GPR_U32(ctx, 31, 0x401D00u);
    ctx->pc = 0x401CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401CF8u;
    // 0x401cfc: 0x24a52e78  addiu       $a1, $a1, 0x2E78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401CF8u, 0x401D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401D00u;
label_401d00:
    // 0x401d00: 0x240600c8  addiu       $a2, $zero, 0xC8
    ctx->pc = 0x401d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x401d04: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401d04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401d08: 0x266504f8  addiu       $a1, $s3, 0x4F8
    ctx->pc = 0x401d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1272));
    // 0x401d0c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401D0Cu;
    SET_GPR_U32(ctx, 31, 0x401D14u);
    ctx->pc = 0x401D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401D0Cu;
    // 0x401d10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401D0Cu, 0x401D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401D14u;
label_401d14:
    // 0x401d14: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401d18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401d1c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401D1Cu;
    SET_GPR_U32(ctx, 31, 0x401D24u);
    ctx->pc = 0x401D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401D1Cu;
    // 0x401d20: 0x24a52e80  addiu       $a1, $a1, 0x2E80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401D1Cu, 0x401D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401D24u;
label_401d24:
    // 0x401d24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401d28: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x401d28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x401d2c: 0x266505c0  addiu       $a1, $s3, 0x5C0
    ctx->pc = 0x401d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1472));
    // 0x401d30: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401D30u;
    SET_GPR_U32(ctx, 31, 0x401D38u);
    ctx->pc = 0x401D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401D30u;
    // 0x401d34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401D30u, 0x401D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401D38u;
label_401d38:
    // 0x401d38: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401d3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401d40: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401D40u;
    SET_GPR_U32(ctx, 31, 0x401D48u);
    ctx->pc = 0x401D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401D40u;
    // 0x401d44: 0x24a52e88  addiu       $a1, $a1, 0x2E88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401D40u, 0x401D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401D48u;
label_401d48:
    // 0x401d48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x401d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401d4c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x401D4Cu;
    SET_GPR_U32(ctx, 31, 0x401D54u);
    ctx->pc = 0x401D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401D4Cu;
    // 0x401d50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x401D4Cu, 0x401D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401D54u;
label_401d54:
    // 0x401d54: 0xae620600  sw          $v0, 0x600($s3)
    ctx->pc = 0x401d54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1536), GPR_U32(ctx, 2));
    // 0x401d58: 0x2553018  mult        $a2, $s2, $s5
    ctx->pc = 0x401d58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x401d5c: 0x0  nop
    ctx->pc = 0x401d5cu;
    // NOP
label_401d60:
    // 0x401d60: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x401d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x401d64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x401d64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401d68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x401d68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401d6c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x401d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401d70: 0x26c52d28  addiu       $a1, $s6, 0x2D28
    ctx->pc = 0x401d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 11560));
    // 0x401d74: 0x24c60444  addiu       $a2, $a2, 0x444
    ctx->pc = 0x401d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1092));
    // 0x401d78: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401D78u;
    SET_GPR_U32(ctx, 31, 0x401D80u);
    ctx->pc = 0x401D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401D78u;
    // 0x401d7c: 0x2663021  addu        $a2, $s3, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401D78u, 0x401D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401D80u;
label_401d80:
    // 0x401d80: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x401d80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x401d84: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x401D84u;
    {
        const bool branch_taken_0x401d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x401D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401D84u;
        // 0x401d88: 0x2553018  mult        $a2, $s2, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x401d84) {
            ctx->pc = 0x401D60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_401d60;
        }
    }
    ctx->pc = 0x401D8Cu;
    // 0x401d8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x401d8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401d90: 0x123140  sll         $a2, $s2, 5
    ctx->pc = 0x401d90u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x401d94: 0x0  nop
    ctx->pc = 0x401d94u;
    // NOP
label_401d98:
    // 0x401d98: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x401d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x401d9c: 0x24c60604  addiu       $a2, $a2, 0x604
    ctx->pc = 0x401d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1540));
    // 0x401da0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x401da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401da4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x401da4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401da8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x401da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401dac: 0x2663021  addu        $a2, $s3, $a2
    ctx->pc = 0x401dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x401db0: 0xc1000a4  jal         func_400290
    ctx->pc = 0x401DB0u;
    SET_GPR_U32(ctx, 31, 0x401DB8u);
    ctx->pc = 0x401DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401DB0u;
    // 0x401db4: 0x26e52e68  addiu       $a1, $s7, 0x2E68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 11880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400290u, 0x401DB0u, 0x401DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401DB8u;
label_401db8:
    // 0x401db8: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x401db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x401dbc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x401DBCu;
    {
        const bool branch_taken_0x401dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x401DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401DBCu;
        // 0x401dc0: 0x123140  sll         $a2, $s2, 5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401dbc) {
            ctx->pc = 0x401D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_401d98;
        }
    }
    ctx->pc = 0x401DC4u;
    // 0x401dc4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x401dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x401dc8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x401dc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x401dcc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x401dccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x401dd0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x401dd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x401dd4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x401dd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x401dd8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x401dd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x401ddc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x401ddcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x401de0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x401de0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x401de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x401de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x401de8: 0x3e00008  jr          $ra
    ctx->pc = 0x401DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x401DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401DE8u;
        // 0x401dec: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x401DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x401DF0u;
}
