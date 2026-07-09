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

// Function: sub_003F4C60
// Address: 0x3f4c60 - 0x3f4e00
void sub_003F4C60_0x3f4c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4C60_0x3f4c60");
#endif

    switch (ctx->pc) {
        case 0x3f4c9cu: goto label_3f4c9c;
        case 0x3f4ca8u: goto label_3f4ca8;
        case 0x3f4cb4u: goto label_3f4cb4;
        case 0x3f4cc0u: goto label_3f4cc0;
        case 0x3f4cccu: goto label_3f4ccc;
        case 0x3f4cd8u: goto label_3f4cd8;
        case 0x3f4ce4u: goto label_3f4ce4;
        case 0x3f4d00u: goto label_3f4d00;
        case 0x3f4d38u: goto label_3f4d38;
        case 0x3f4d44u: goto label_3f4d44;
        case 0x3f4d88u: goto label_3f4d88;
        case 0x3f4dccu: goto label_3f4dcc;
        default: break;
    }

    ctx->pc = 0x3f4c60u;

    // 0x3f4c60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3f4c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3f4c64: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3f4c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3f4c68: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3f4c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3f4c6c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3f4c6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4c70: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3f4c70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4c74: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3f4c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3f4c78: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3f4c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3f4c7c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3f4c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x3f4c80: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3f4c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x3f4c84: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3f4c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3f4c88: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3f4c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3f4c8c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3f4c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3f4c90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3f4c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3f4c94: 0xc0fd0c2  jal         func_3F4308
    ctx->pc = 0x3F4C94u;
    SET_GPR_U32(ctx, 31, 0x3F4C9Cu);
    ctx->pc = 0x3F4C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4C94u;
    // 0x3f4c98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4308u, 0x3F4C94u, 0x3F4C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4C9Cu;
label_3f4c9c:
    // 0x3f4c9c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f4c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f4ca0: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F4CA0u;
    SET_GPR_U32(ctx, 31, 0x3F4CA8u);
    ctx->pc = 0x3F4CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4CA0u;
    // 0x3f4ca4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F4CA0u, 0x3F4CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4CA8u;
label_3f4ca8:
    // 0x3f4ca8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3f4ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4cac: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F4CACu;
    SET_GPR_U32(ctx, 31, 0x3F4CB4u);
    ctx->pc = 0x3F4CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4CACu;
    // 0x3f4cb0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F4CACu, 0x3F4CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4CB4u;
label_3f4cb4:
    // 0x3f4cb4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3f4cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3f4cb8: 0xc0fd0c2  jal         func_3F4308
    ctx->pc = 0x3F4CB8u;
    SET_GPR_U32(ctx, 31, 0x3F4CC0u);
    ctx->pc = 0x3F4CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4CB8u;
    // 0x3f4cbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4308u, 0x3F4CB8u, 0x3F4CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4CC0u;
label_3f4cc0:
    // 0x3f4cc0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3f4cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x3f4cc4: 0xc0fd0ac  jal         func_3F42B0
    ctx->pc = 0x3F4CC4u;
    SET_GPR_U32(ctx, 31, 0x3F4CCCu);
    ctx->pc = 0x3F4CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4CC4u;
    // 0x3f4cc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F42B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F42B0u, 0x3F4CC4u, 0x3F4CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4CCCu;
label_3f4ccc:
    // 0x3f4ccc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3f4cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4cd0: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F4CD0u;
    SET_GPR_U32(ctx, 31, 0x3F4CD8u);
    ctx->pc = 0x3F4CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4CD0u;
    // 0x3f4cd4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F4CD0u, 0x3F4CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4CD8u;
label_3f4cd8:
    // 0x3f4cd8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3f4cd8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4cdc: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F4CDCu;
    SET_GPR_U32(ctx, 31, 0x3F4CE4u);
    ctx->pc = 0x3F4CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4CDCu;
    // 0x3f4ce0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F4CDCu, 0x3F4CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4CE4u;
label_3f4ce4:
    // 0x3f4ce4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3f4ce4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4ce8: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x3f4ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3f4cec: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x3F4CECu;
    {
        const bool branch_taken_0x3f4cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4CECu;
        // 0x3f4cf0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4cec) {
            ctx->pc = 0x3F4DD0u;
            goto label_3f4dd0;
        }
    }
    ctx->pc = 0x3F4CF4u;
    // 0x3f4cf4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3f4cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4cf8: 0xc0fd1d8  jal         func_3F4760
    ctx->pc = 0x3F4CF8u;
    SET_GPR_U32(ctx, 31, 0x3F4D00u);
    ctx->pc = 0x3F4CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4CF8u;
    // 0x3f4cfc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4760u, 0x3F4CF8u, 0x3F4D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4D00u;
label_3f4d00:
    // 0x3f4d00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f4d00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4d04: 0x12400031  beqz        $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x3F4D04u;
    {
        const bool branch_taken_0x3f4d04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F4D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4D04u;
        // 0x3f4d08: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4d04) {
            ctx->pc = 0x3F4DCCu;
            goto label_3f4dcc;
        }
    }
    ctx->pc = 0x3F4D0Cu;
    // 0x3f4d0c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x3f4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3f4d10: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x3f4d10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3f4d14: 0x26510010  addiu       $s1, $s2, 0x10
    ctx->pc = 0x3f4d14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3f4d18: 0xa6550004  sh          $s5, 0x4($s2)
    ctx->pc = 0x3f4d18u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 21));
    // 0x3f4d1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f4d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4d20: 0xa6560006  sh          $s6, 0x6($s2)
    ctx->pc = 0x3f4d20u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 22));
    // 0x3f4d24: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x3f4d24u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3f4d28: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3f4d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f4d2c: 0xa6430008  sh          $v1, 0x8($s2)
    ctx->pc = 0x3f4d2cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x3f4d30: 0xc0fd8b2  jal         func_3F62C8
    ctx->pc = 0x3F4D30u;
    SET_GPR_U32(ctx, 31, 0x3F4D38u);
    ctx->pc = 0x3F4D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4D30u;
    // 0x3f4d34: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F62C8u, 0x3F4D30u, 0x3F4D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4D38u;
label_3f4d38:
    // 0x3f4d38: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x3f4d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3f4d3c: 0xc0fd912  jal         func_3F6448
    ctx->pc = 0x3F4D3Cu;
    SET_GPR_U32(ctx, 31, 0x3F4D44u);
    ctx->pc = 0x3F4D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4D3Cu;
    // 0x3f4d40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6448u, 0x3F4D3Cu, 0x3F4D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4D44u;
label_3f4d44:
    // 0x3f4d44: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x3f4d44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3f4d48: 0x2e0300c1  sltiu       $v1, $s0, 0xC1
    ctx->pc = 0x3f4d48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)193) ? 1 : 0);
    // 0x3f4d4c: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x3f4d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x3f4d50: 0xa25e0018  sb          $fp, 0x18($s2)
    ctx->pc = 0x3f4d50u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 30));
    // 0x3f4d54: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x3f4d54u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x3f4d58: 0xae45000c  sw          $a1, 0xC($s2)
    ctx->pc = 0x3f4d58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 5));
    // 0x3f4d5c: 0xa2570019  sb          $s7, 0x19($s2)
    ctx->pc = 0x3f4d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 25), (uint8_t)GPR_U32(ctx, 23));
    // 0x3f4d60: 0x26440024  addiu       $a0, $s2, 0x24
    ctx->pc = 0x3f4d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x3f4d64: 0xa2400020  sb          $zero, 0x20($s2)
    ctx->pc = 0x3f4d64u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f4d68: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f4d68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4d6c: 0xa2400021  sb          $zero, 0x21($s2)
    ctx->pc = 0x3f4d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f4d70: 0xa2400022  sb          $zero, 0x22($s2)
    ctx->pc = 0x3f4d70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f4d74: 0xa2500023  sb          $s0, 0x23($s2)
    ctx->pc = 0x3f4d74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 35), (uint8_t)GPR_U32(ctx, 16));
    // 0x3f4d78: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x3f4d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3f4d7c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x3f4d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3f4d80: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3F4D80u;
    SET_GPR_U32(ctx, 31, 0x3F4D88u);
    ctx->pc = 0x3F4D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4D80u;
    // 0x3f4d84: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3F4D80u, 0x3F4D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4D88u;
label_3f4d88:
    // 0x3f4d88: 0x9284018f  lbu         $a0, 0x18F($s4)
    ctx->pc = 0x3f4d88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 399)));
    // 0x3f4d8c: 0x92830190  lbu         $v1, 0x190($s4)
    ctx->pc = 0x3f4d8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 400)));
    // 0x3f4d90: 0x92820191  lbu         $v0, 0x191($s4)
    ctx->pc = 0x3f4d90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 401)));
    // 0x3f4d94: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3f4d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f4d98: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x3f4d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3f4d9c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x3f4d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x3f4da0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F4DA0u;
    {
        const bool branch_taken_0x3f4da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4DA0u;
        // 0x3f4da4: 0xae850028  sw          $a1, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4da0) {
            ctx->pc = 0x3F4DC4u;
            goto label_3f4dc4;
        }
    }
    ctx->pc = 0x3F4DA8u;
    // 0x3f4da8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F4DA8u;
    {
        const bool branch_taken_0x3f4da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f4da8) {
            ctx->pc = 0x3F4DC4u;
            goto label_3f4dc4;
        }
    }
    ctx->pc = 0x3F4DB0u;
    // 0x3f4db0: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x3f4db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x3f4db4: 0x2c4203e9  sltiu       $v0, $v0, 0x3E9
    ctx->pc = 0x3f4db4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1001) ? 1 : 0);
    // 0x3f4db8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F4DB8u;
    {
        const bool branch_taken_0x3f4db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4DB8u;
        // 0x3f4dbc: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4db8) {
            ctx->pc = 0x3F4DC4u;
            goto label_3f4dc4;
        }
    }
    ctx->pc = 0x3F4DC0u;
    // 0x3f4dc0: 0xae820018  sw          $v0, 0x18($s4)
    ctx->pc = 0x3f4dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
label_3f4dc4:
    // 0x3f4dc4: 0xc0fd19e  jal         func_3F4678
    ctx->pc = 0x3F4DC4u;
    SET_GPR_U32(ctx, 31, 0x3F4DCCu);
    ctx->pc = 0x3F4DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4DC4u;
    // 0x3f4dc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4678u, 0x3F4DC4u, 0x3F4DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4DCCu;
label_3f4dcc:
    // 0x3f4dcc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3f4dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3f4dd0:
    // 0x3f4dd0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3f4dd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3f4dd4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3f4dd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f4dd8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3f4dd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f4ddc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3f4ddcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f4de0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3f4de0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f4de4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3f4de4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f4de8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3f4de8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f4dec: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3f4decu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f4df0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3f4df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f4df4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4DF4u;
        // 0x3f4df8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4DFCu;
    // 0x3f4dfc: 0x0  nop
    ctx->pc = 0x3f4dfcu;
    // NOP
}
