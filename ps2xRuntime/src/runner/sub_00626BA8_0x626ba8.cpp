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

// Function: sub_00626BA8
// Address: 0x626ba8 - 0x626dc0
void sub_00626BA8_0x626ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00626BA8_0x626ba8");
#endif

    switch (ctx->pc) {
        case 0x626bdcu: goto label_626bdc;
        case 0x626bf8u: goto label_626bf8;
        case 0x626c0cu: goto label_626c0c;
        case 0x626c14u: goto label_626c14;
        case 0x626c28u: goto label_626c28;
        case 0x626c68u: goto label_626c68;
        case 0x626c78u: goto label_626c78;
        case 0x626c9cu: goto label_626c9c;
        case 0x626cb0u: goto label_626cb0;
        case 0x626cbcu: goto label_626cbc;
        case 0x626cd0u: goto label_626cd0;
        case 0x626cdcu: goto label_626cdc;
        case 0x626ce8u: goto label_626ce8;
        case 0x626d14u: goto label_626d14;
        case 0x626d28u: goto label_626d28;
        case 0x626d3cu: goto label_626d3c;
        case 0x626d64u: goto label_626d64;
        default: break;
    }

    ctx->pc = 0x626ba8u;

    // 0x626ba8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x626ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x626bac: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x626bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x626bb0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x626bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x626bb4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x626bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x626bb8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x626bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x626bbc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x626bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x626bc0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x626bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x626bc4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x626bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x626bc8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x626bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x626bcc: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x626bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x626bd0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x626bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x626bd4: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x626BD4u;
    SET_GPR_U32(ctx, 31, 0x626BDCu);
    ctx->pc = 0x626BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626BD4u;
    // 0x626bd8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x626BD4u, 0x626BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626BDCu;
label_626bdc:
    // 0x626bdc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x626bdcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626be0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x626be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626be4: 0x26a20008  addiu       $v0, $s5, 0x8
    ctx->pc = 0x626be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x626be8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x626be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626bec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x626becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x626bf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x626BF0u;
    SET_GPR_U32(ctx, 31, 0x626BF8u);
    ctx->pc = 0x626BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626BF0u;
    // 0x626bf4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x626BF0u, 0x626BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626BF8u;
label_626bf8:
    // 0x626bf8: 0x26b70004  addiu       $s7, $s5, 0x4
    ctx->pc = 0x626bf8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x626bfc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x626bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x626c00: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x626c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x626c04: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x626C04u;
    SET_GPR_U32(ctx, 31, 0x626C0Cu);
    ctx->pc = 0x626C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626C04u;
    // 0x626c08: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x626C04u, 0x626C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626C0Cu;
label_626c0c:
    // 0x626c0c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x626C0Cu;
    SET_GPR_U32(ctx, 31, 0x626C14u);
    ctx->pc = 0x626C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626C0Cu;
    // 0x626c10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x626C0Cu, 0x626C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626C14u;
label_626c14:
    // 0x626c14: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x626c14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626c18: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x626c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x626c1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x626c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626c20: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x626c20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626c24: 0x0  nop
    ctx->pc = 0x626c24u;
    // NOP
label_626c28:
    // 0x626c28: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x626c28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x626c2c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x626c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x626c30: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x626c30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x626c34: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x626c34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x626c38: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x626c38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x626c3c: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x626c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x626c40: 0xa060000d  sb          $zero, 0xD($v1)
    ctx->pc = 0x626c40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x626c44: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x626C44u;
    {
        const bool branch_taken_0x626c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x626C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626C44u;
        // 0x626c48: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626c44) {
            ctx->pc = 0x626C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_626c28;
        }
    }
    ctx->pc = 0x626C4Cu;
    // 0x626c4c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x626c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x626c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x626c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626c54: 0x24a514c8  addiu       $a1, $a1, 0x14C8
    ctx->pc = 0x626c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5320));
    // 0x626c58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x626c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626c5c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x626c5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x626c60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x626C60u;
    SET_GPR_U32(ctx, 31, 0x626C68u);
    ctx->pc = 0x626C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626C60u;
    // 0x626c64: 0x138100  sll         $s0, $s3, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x626C60u, 0x626C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626C68u;
label_626c68:
    // 0x626c68: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x626C68u;
    {
        const bool branch_taken_0x626c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x626C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626C68u;
        // 0x626c6c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626c68) {
            ctx->pc = 0x626D54u;
            goto label_626d54;
        }
    }
    ctx->pc = 0x626C70u;
    // 0x626c70: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x626c70u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x626c74: 0x3c1e008c  lui         $fp, 0x8C
    ctx->pc = 0x626c74u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)140 << 16));
label_626c78:
    // 0x626c78: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x626c78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x626c7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x626c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626c80: 0x2a23821  addu        $a3, $s5, $v0
    ctx->pc = 0x626c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x626c84: 0x27c51538  addiu       $a1, $fp, 0x1538
    ctx->pc = 0x626c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 5432));
    // 0x626c88: 0x24e80008  addiu       $t0, $a3, 0x8
    ctx->pc = 0x626c88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x626c8c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x626c8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626c90: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x626c90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x626c94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x626C94u;
    SET_GPR_U32(ctx, 31, 0x626C9Cu);
    ctx->pc = 0x626C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626C94u;
    // 0x626c98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x626C94u, 0x626C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626C9Cu;
label_626c9c:
    // 0x626c9c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x626c9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626ca0: 0x1680002b  bnez        $s4, . + 4 + (0x2B << 2)
    ctx->pc = 0x626CA0u;
    {
        const bool branch_taken_0x626ca0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x626CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626CA0u;
        // 0x626ca4: 0x2f01021  addu        $v0, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626ca0) {
            ctx->pc = 0x626D50u;
            goto label_626d50;
        }
    }
    ctx->pc = 0x626CA8u;
    // 0x626ca8: 0xc18916a  jal         func_6245A8
    ctx->pc = 0x626CA8u;
    SET_GPR_U32(ctx, 31, 0x626CB0u);
    ctx->pc = 0x626CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626CA8u;
    // 0x626cac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6245A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6245A8u, 0x626CA8u, 0x626CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626CB0u;
label_626cb0:
    // 0x626cb0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x626cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x626cb4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x626CB4u;
    SET_GPR_U32(ctx, 31, 0x626CBCu);
    ctx->pc = 0x626CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626CB4u;
    // 0x626cb8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x626CB4u, 0x626CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626CBCu;
label_626cbc:
    // 0x626cbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x626cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626cc0: 0x52000021  beql        $s0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x626CC0u;
    {
        const bool branch_taken_0x626cc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x626cc0) {
            ctx->pc = 0x626CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626CC0u;
            // 0x626cc4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626D48u;
            goto label_626d48;
        }
    }
    ctx->pc = 0x626CC8u;
    // 0x626cc8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x626CC8u;
    SET_GPR_U32(ctx, 31, 0x626CD0u);
    ctx->pc = 0x626CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626CC8u;
    // 0x626ccc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x626CC8u, 0x626CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626CD0u;
label_626cd0:
    // 0x626cd0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x626cd0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x626cd4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x626CD4u;
    SET_GPR_U32(ctx, 31, 0x626CDCu);
    ctx->pc = 0x626CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626CD4u;
    // 0x626cd8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x626CD4u, 0x626CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626CDCu;
label_626cdc:
    // 0x626cdc: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x626cdcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x626ce0: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x626CE0u;
    SET_GPR_U32(ctx, 31, 0x626CE8u);
    ctx->pc = 0x626CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626CE0u;
    // 0x626ce4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x626CE0u, 0x626CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626CE8u;
label_626ce8:
    // 0x626ce8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x626CE8u;
    {
        const bool branch_taken_0x626ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x626ce8) {
            ctx->pc = 0x626CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626CE8u;
            // 0x626cec: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626D00u;
            goto label_626d00;
        }
    }
    ctx->pc = 0x626CF0u;
    // 0x626cf0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x626cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x626cf4: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x626cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x626cf8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x626CF8u;
    {
        const bool branch_taken_0x626cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x626CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626CF8u;
        // 0x626cfc: 0x23402  srl         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626cf8) {
            ctx->pc = 0x626D18u;
            goto label_626d18;
        }
    }
    ctx->pc = 0x626D00u;
label_626d00:
    // 0x626d00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x626d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626d04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x626d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626d08: 0xb62824  and         $a1, $a1, $s6
    ctx->pc = 0x626d08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 22));
    // 0x626d0c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x626D0Cu;
    SET_GPR_U32(ctx, 31, 0x626D14u);
    ctx->pc = 0x626D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626D0Cu;
    // 0x626d10: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x626D0Cu, 0x626D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626D14u;
label_626d14:
    // 0x626d14: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x626d14u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_626d18:
    // 0x626d18: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x626d18u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x626d1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x626d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626d20: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x626D20u;
    SET_GPR_U32(ctx, 31, 0x626D28u);
    ctx->pc = 0x626D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626D20u;
    // 0x626d24: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x626D20u, 0x626D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626D28u;
label_626d28:
    // 0x626d28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x626d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626d2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x626d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626d30: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x626d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x626d34: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x626D34u;
    SET_GPR_U32(ctx, 31, 0x626D3Cu);
    ctx->pc = 0x626D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626D34u;
    // 0x626d38: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x626D34u, 0x626D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626D3Cu;
label_626d3c:
    // 0x626d3c: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x626d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x626d40: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x626d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x626d44: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x626d44u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_626d48:
    // 0x626d48: 0x1280ffcb  beqz        $s4, . + 4 + (-0x35 << 2)
    ctx->pc = 0x626D48u;
    {
        const bool branch_taken_0x626d48 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x626D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626D48u;
        // 0x626d4c: 0x138100  sll         $s0, $s3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626d48) {
            ctx->pc = 0x626C78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_626c78;
        }
    }
    ctx->pc = 0x626D50u;
label_626d50:
    // 0x626d50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x626d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_626d54:
    // 0x626d54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x626D54u;
    {
        const bool branch_taken_0x626d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x626D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626D54u;
        // 0x626d58: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626d54) {
            ctx->pc = 0x626D68u;
            goto label_626d68;
        }
    }
    ctx->pc = 0x626D5Cu;
    // 0x626d5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x626D5Cu;
    SET_GPR_U32(ctx, 31, 0x626D64u);
    ctx->pc = 0x626D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626D5Cu;
    // 0x626d60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x626D5Cu, 0x626D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626D64u;
label_626d64:
    // 0x626d64: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x626d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_626d68:
    // 0x626d68: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x626d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x626d6c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x626d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x626d70: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x626d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x626d74: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x626d74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x626d78: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x626d78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x626d7c: 0x2f01821  addu        $v1, $s7, $s0
    ctx->pc = 0x626d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x626d80: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x626d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x626d84: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x626d84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x626d88: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x626d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x626d8c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x626d8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x626d90: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x626d90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x626d94: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x626d94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x626d98: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x626d98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x626d9c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x626d9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x626da0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x626da0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x626da4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x626da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x626da8: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x626da8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x626dac: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x626dacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x626db0: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x626db0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x626db4: 0x3e00008  jr          $ra
    ctx->pc = 0x626DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x626DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626DB4u;
        // 0x626db8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x626DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x626DBCu;
    // 0x626dbc: 0x0  nop
    ctx->pc = 0x626dbcu;
    // NOP
}
