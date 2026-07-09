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

// Function: FUN_00190cb0
// Address: 0x190cb0 - 0x190e10
void FUN_00190cb0_0x190cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00190cb0_0x190cb0");
#endif

    switch (ctx->pc) {
        case 0x190cf0u: goto label_190cf0;
        case 0x190d14u: goto label_190d14;
        case 0x190d30u: goto label_190d30;
        case 0x190d38u: goto label_190d38;
        case 0x190d48u: goto label_190d48;
        case 0x190d54u: goto label_190d54;
        case 0x190d60u: goto label_190d60;
        case 0x190d78u: goto label_190d78;
        case 0x190d80u: goto label_190d80;
        case 0x190d88u: goto label_190d88;
        case 0x190d9cu: goto label_190d9c;
        case 0x190db0u: goto label_190db0;
        case 0x190dccu: goto label_190dcc;
        case 0x190df0u: goto label_190df0;
        default: break;
    }

    ctx->pc = 0x190cb0u;

    // 0x190cb0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x190cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x190cb4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x190cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x190cb8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x190cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x190cbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x190cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190cc0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x190cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x190cc4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x190cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x190cc8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x190cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x190ccc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x190cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190cd0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x190cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x190cd4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x190cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190cd8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x190cd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190cdc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x190cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x190ce0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x190ce0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ce4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x190ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ce8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x190CE8u;
    SET_GPR_U32(ctx, 31, 0x190CF0u);
    ctx->pc = 0x190CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190CE8u;
    // 0x190cec: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x190CE8u, 0x190CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CF0u;
label_190cf0:
    // 0x190cf0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x190cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x190cf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x190cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190cf8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x190cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x190cfc: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x190cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x190d00: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x190d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x190d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d08: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x190d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x190d0c: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x190D0Cu;
    SET_GPR_U32(ctx, 31, 0x190D14u);
    ctx->pc = 0x190D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D0Cu;
    // 0x190d10: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x190D0Cu, 0x190D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D14u;
label_190d14:
    // 0x190d14: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190d18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d1c: 0x24a54838  addiu       $a1, $a1, 0x4838
    ctx->pc = 0x190d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18488));
    // 0x190d20: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x190d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x190d24: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x190d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190D28u;
    SET_GPR_U32(ctx, 31, 0x190D30u);
    ctx->pc = 0x190D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D28u;
    // 0x190d2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190D28u, 0x190D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D30u;
label_190d30:
    // 0x190d30: 0xc07614c  jal         func_1D8530
    ctx->pc = 0x190D30u;
    SET_GPR_U32(ctx, 31, 0x190D38u);
    ctx->pc = 0x1D8530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8530u, 0x190D30u, 0x190D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D38u;
label_190d38:
    // 0x190d38: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x190D38u;
    {
        const bool branch_taken_0x190d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190D38u;
        // 0x190d3c: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190d38) {
            ctx->pc = 0x190DE0u;
            goto label_190de0;
        }
    }
    ctx->pc = 0x190D40u;
    // 0x190d40: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x190D40u;
    SET_GPR_U32(ctx, 31, 0x190D48u);
    ctx->pc = 0x190D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D40u;
    // 0x190d44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x190D40u, 0x190D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D48u;
label_190d48:
    // 0x190d48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x190d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d4c: 0xc0761d6  jal         func_1D8758
    ctx->pc = 0x190D4Cu;
    SET_GPR_U32(ctx, 31, 0x190D54u);
    ctx->pc = 0x190D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D4Cu;
    // 0x190d50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8758u, 0x190D4Cu, 0x190D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D54u;
label_190d54:
    // 0x190d54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x190d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d58: 0xc0761d8  jal         func_1D8760
    ctx->pc = 0x190D58u;
    SET_GPR_U32(ctx, 31, 0x190D60u);
    ctx->pc = 0x190D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D58u;
    // 0x190d5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8760u, 0x190D58u, 0x190D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D60u;
label_190d60:
    // 0x190d60: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x190d60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x190d64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x190d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190d68: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x190d68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x190d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d70: 0xc0761e8  jal         func_1D87A0
    ctx->pc = 0x190D70u;
    SET_GPR_U32(ctx, 31, 0x190D78u);
    ctx->pc = 0x190D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D70u;
    // 0x190d74: 0x24e7fff1  addiu       $a3, $a3, -0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967281));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D87A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D87A0u, 0x190D70u, 0x190D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D78u;
label_190d78:
    // 0x190d78: 0xc07630a  jal         func_1D8C28
    ctx->pc = 0x190D78u;
    SET_GPR_U32(ctx, 31, 0x190D80u);
    ctx->pc = 0x190D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D78u;
    // 0x190d7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8C28u, 0x190D78u, 0x190D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D80u;
label_190d80:
    // 0x190d80: 0xc076678  jal         func_1D99E0
    ctx->pc = 0x190D80u;
    SET_GPR_U32(ctx, 31, 0x190D88u);
    ctx->pc = 0x190D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D80u;
    // 0x190d84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D99E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D99E0u, 0x190D80u, 0x190D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D88u;
label_190d88:
    // 0x190d88: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190d88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190d8c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x190d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x190d90: 0x24a54870  addiu       $a1, $a1, 0x4870
    ctx->pc = 0x190d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18544));
    // 0x190d94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190D94u;
    SET_GPR_U32(ctx, 31, 0x190D9Cu);
    ctx->pc = 0x190D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D94u;
    // 0x190d98: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190D94u, 0x190D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D9Cu;
label_190d9c:
    // 0x190d9c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x190D9Cu;
    {
        const bool branch_taken_0x190d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190D9Cu;
        // 0x190da0: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190d9c) {
            ctx->pc = 0x190DE0u;
            goto label_190de0;
        }
    }
    ctx->pc = 0x190DA4u;
    // 0x190da4: 0x97a50060  lhu         $a1, 0x60($sp)
    ctx->pc = 0x190da4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x190da8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x190DA8u;
    SET_GPR_U32(ctx, 31, 0x190DB0u);
    ctx->pc = 0x190DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190DA8u;
    // 0x190dac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x190DA8u, 0x190DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190DB0u;
label_190db0:
    // 0x190db0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190db4: 0xa7a20054  sh          $v0, 0x54($sp)
    ctx->pc = 0x190db4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 2));
    // 0x190db8: 0x24a548a0  addiu       $a1, $a1, 0x48A0
    ctx->pc = 0x190db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18592));
    // 0x190dbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190dc0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x190dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190dc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190DC4u;
    SET_GPR_U32(ctx, 31, 0x190DCCu);
    ctx->pc = 0x190DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190DC4u;
    // 0x190dc8: 0x27a70074  addiu       $a3, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190DC4u, 0x190DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190DCCu;
label_190dcc:
    // 0x190dcc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190DCCu;
    {
        const bool branch_taken_0x190dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190DCCu;
        // 0x190dd0: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190dcc) {
            ctx->pc = 0x190DE0u;
            goto label_190de0;
        }
    }
    ctx->pc = 0x190DD4u;
    // 0x190dd4: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x190dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x190dd8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x190dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x190ddc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x190ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_190de0:
    // 0x190de0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190DE0u;
    {
        const bool branch_taken_0x190de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190DE0u;
        // 0x190de4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190de0) {
            ctx->pc = 0x190DF4u;
            goto label_190df4;
        }
    }
    ctx->pc = 0x190DE8u;
    // 0x190de8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x190DE8u;
    SET_GPR_U32(ctx, 31, 0x190DF0u);
    ctx->pc = 0x190DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190DE8u;
    // 0x190dec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x190DE8u, 0x190DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190DF0u;
label_190df0:
    // 0x190df0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x190df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_190df4:
    // 0x190df4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x190df4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x190df8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x190df8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x190dfc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x190dfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x190e00: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x190e00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x190e04: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x190e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x190e08: 0x3e00008  jr          $ra
    ctx->pc = 0x190E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E08u;
        // 0x190e0c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190E10u;
}
