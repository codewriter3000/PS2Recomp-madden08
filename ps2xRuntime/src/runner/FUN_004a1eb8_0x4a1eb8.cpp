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

// Function: FUN_004a1eb8
// Address: 0x4a1eb8 - 0x4a2008
void FUN_004a1eb8_0x4a1eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a1eb8_0x4a1eb8");
#endif

    switch (ctx->pc) {
        case 0x4a1f20u: goto label_4a1f20;
        case 0x4a1f34u: goto label_4a1f34;
        case 0x4a1f40u: goto label_4a1f40;
        case 0x4a1f64u: goto label_4a1f64;
        case 0x4a1f88u: goto label_4a1f88;
        case 0x4a1f98u: goto label_4a1f98;
        case 0x4a1fa8u: goto label_4a1fa8;
        case 0x4a1fb8u: goto label_4a1fb8;
        case 0x4a1fc4u: goto label_4a1fc4;
        default: break;
    }

    ctx->pc = 0x4a1eb8u;

    // 0x4a1eb8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4a1eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4a1ebc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a1ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a1ec0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4a1ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4a1ec4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x4a1ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x4a1ec8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4a1ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4a1ecc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a1eccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1ed0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4a1ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4a1ed4: 0x129900  sll         $s3, $s2, 4
    ctx->pc = 0x4a1ed4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x4a1ed8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4a1ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4a1edc: 0x24559fc8  addiu       $s5, $v0, -0x6038
    ctx->pc = 0x4a1edcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942664));
    // 0x4a1ee0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4a1ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4a1ee4: 0x2758021  addu        $s0, $s3, $s5
    ctx->pc = 0x4a1ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x4a1ee8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4a1ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4a1eec: 0x30d400ff  andi        $s4, $a2, 0xFF
    ctx->pc = 0x4a1eecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4a1ef0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4a1ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4a1ef4: 0x5b603  sra         $s6, $a1, 24
    ctx->pc = 0x4a1ef4u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 5), 24));
    // 0x4a1ef8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4a1ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4a1efc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4a1efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4a1f00: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4a1f00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1f04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a1f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1f08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4a1f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4a1f0c: 0x8203000d  lb          $v1, 0xD($s0)
    ctx->pc = 0x4a1f0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x4a1f10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A1F10u;
    {
        const bool branch_taken_0x4a1f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A1F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1F10u;
        // 0x4a1f14: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1f10) {
            ctx->pc = 0x4A1F20u;
            goto label_4a1f20;
        }
    }
    ctx->pc = 0x4A1F18u;
    // 0x4a1f18: 0xc128802  jal         func_4A2008
    ctx->pc = 0x4A1F18u;
    SET_GPR_U32(ctx, 31, 0x4A1F20u);
    ctx->pc = 0x4A2008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2008u, 0x4A1F18u, 0x4A1F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1F20u;
label_4a1f20:
    // 0x4a1f20: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4a1f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a1f24: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x4a1f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x4a1f28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4a1f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a1f2c: 0xc1ea0ee  jal         func_7A83B8
    ctx->pc = 0x4A1F2Cu;
    SET_GPR_U32(ctx, 31, 0x4A1F34u);
    ctx->pc = 0x4A1F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1F2Cu;
    // 0x4a1f30: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A83B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83B8u, 0x4A1F2Cu, 0x4A1F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1F34u;
label_4a1f34:
    // 0x4a1f34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a1f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1f38: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x4A1F38u;
    SET_GPR_U32(ctx, 31, 0x4A1F40u);
    ctx->pc = 0x4A1F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1F38u;
    // 0x4a1f3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x4A1F38u, 0x4A1F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1F40u;
label_4a1f40:
    // 0x4a1f40: 0x26a30004  addiu       $v1, $s5, 0x4
    ctx->pc = 0x4a1f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x4a1f44: 0x2638021  addu        $s0, $s3, $v1
    ctx->pc = 0x4a1f44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x4a1f48: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4a1f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a1f4c: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x4A1F4Cu;
    {
        const bool branch_taken_0x4a1f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a1f4c) {
            ctx->pc = 0x4A1F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A1F4Cu;
            // 0x4a1f50: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A1FDCu;
            goto label_4a1fdc;
        }
    }
    ctx->pc = 0x4A1F54u;
    // 0x4a1f54: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x4A1F54u;
    {
        const bool branch_taken_0x4a1f54 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a1f54) {
            ctx->pc = 0x4A1F90u;
            goto label_4a1f90;
        }
    }
    ctx->pc = 0x4A1F5Cu;
    // 0x4a1f5c: 0xc1ea0ee  jal         func_7A83B8
    ctx->pc = 0x4A1F5Cu;
    SET_GPR_U32(ctx, 31, 0x4A1F64u);
    ctx->pc = 0x7A83B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83B8u, 0x4A1F5Cu, 0x4A1F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1F64u;
label_4a1f64:
    // 0x4a1f64: 0x3c09004a  lui         $t1, 0x4A
    ctx->pc = 0x4a1f64u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)74 << 16));
    // 0x4a1f68: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x4a1f68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a1f6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a1f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1f70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4a1f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1f74: 0x25291d28  addiu       $t1, $t1, 0x1D28
    ctx->pc = 0x4a1f74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7464));
    // 0x4a1f78: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4a1f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a1f7c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x4a1f7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4a1f80: 0xc1f5e1c  jal         func_7D7870
    ctx->pc = 0x4A1F80u;
    SET_GPR_U32(ctx, 31, 0x4A1F88u);
    ctx->pc = 0x4A1F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1F80u;
    // 0x4a1f84: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7870u, 0x4A1F80u, 0x4A1F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1F88u;
label_4a1f88:
    // 0x4a1f88: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4A1F88u;
    {
        const bool branch_taken_0x4a1f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1F88u;
        // 0x4a1f8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1f88) {
            ctx->pc = 0x4A1FC4u;
            goto label_4a1fc4;
        }
    }
    ctx->pc = 0x4A1F90u;
label_4a1f90:
    // 0x4a1f90: 0xc1ea0ee  jal         func_7A83B8
    ctx->pc = 0x4A1F90u;
    SET_GPR_U32(ctx, 31, 0x4A1F98u);
    ctx->pc = 0x7A83B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83B8u, 0x4A1F90u, 0x4A1F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1F98u;
label_4a1f98:
    // 0x4a1f98: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x4a1f98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a1f9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a1f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1fa0: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x4A1FA0u;
    SET_GPR_U32(ctx, 31, 0x4A1FA8u);
    ctx->pc = 0x4A1FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1FA0u;
    // 0x4a1fa4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x4A1FA0u, 0x4A1FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1FA8u;
label_4a1fa8:
    // 0x4a1fa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a1fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1fac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a1facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1fb0: 0xc1e9bb8  jal         func_7A6EE0
    ctx->pc = 0x4A1FB0u;
    SET_GPR_U32(ctx, 31, 0x4A1FB8u);
    ctx->pc = 0x4A1FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1FB0u;
    // 0x4a1fb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6EE0u, 0x4A1FB0u, 0x4A1FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1FB8u;
label_4a1fb8:
    // 0x4a1fb8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a1fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a1fbc: 0xc1e9840  jal         func_7A6100
    ctx->pc = 0x4A1FBCu;
    SET_GPR_U32(ctx, 31, 0x4A1FC4u);
    ctx->pc = 0x4A1FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1FBCu;
    // 0x4a1fc0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6100u, 0x4A1FBCu, 0x4A1FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1FC4u;
label_4a1fc4:
    // 0x4a1fc4: 0x16e00005  bnez        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A1FC4u;
    {
        const bool branch_taken_0x4a1fc4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A1FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1FC4u;
        // 0x4a1fc8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1fc4) {
            ctx->pc = 0x4A1FDCu;
            goto label_4a1fdc;
        }
    }
    ctx->pc = 0x4A1FCCu;
    // 0x4a1fcc: 0x27c39fc8  addiu       $v1, $fp, -0x6038
    ctx->pc = 0x4a1fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294942664));
    // 0x4a1fd0: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x4a1fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x4a1fd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4a1fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a1fd8: 0xa056000d  sb          $s6, 0xD($v0)
    ctx->pc = 0x4a1fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 22));
label_4a1fdc:
    // 0x4a1fdc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4a1fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a1fe0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4a1fe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a1fe4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4a1fe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a1fe8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4a1fe8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a1fec: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4a1fecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a1ff0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4a1ff0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a1ff4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4a1ff4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a1ff8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4a1ff8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a1ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a2000: 0x3e00008  jr          $ra
    ctx->pc = 0x4A2000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A2004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2000u;
        // 0x4a2004: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A2008u;
}
