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

// Function: sub_00478E98
// Address: 0x478e98 - 0x478fd0
void sub_00478E98_0x478e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00478E98_0x478e98");
#endif

    switch (ctx->pc) {
        case 0x478eb8u: goto label_478eb8;
        case 0x478ec0u: goto label_478ec0;
        case 0x478ee4u: goto label_478ee4;
        case 0x478f04u: goto label_478f04;
        case 0x478f14u: goto label_478f14;
        case 0x478f34u: goto label_478f34;
        case 0x478f44u: goto label_478f44;
        case 0x478f6cu: goto label_478f6c;
        case 0x478f84u: goto label_478f84;
        case 0x478f98u: goto label_478f98;
        case 0x478fa8u: goto label_478fa8;
        case 0x478fb4u: goto label_478fb4;
        default: break;
    }

    ctx->pc = 0x478e98u;

    // 0x478e98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x478e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x478e9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x478e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x478ea0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x478ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478ea4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x478ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x478ea8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x478ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x478eac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x478eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x478eb0: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x478EB0u;
    SET_GPR_U32(ctx, 31, 0x478EB8u);
    ctx->pc = 0x478EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478EB0u;
    // 0x478eb4: 0x26241c60  addiu       $a0, $s1, 0x1C60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 7264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x478EB0u, 0x478EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478EB8u;
label_478eb8:
    // 0x478eb8: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x478EB8u;
    SET_GPR_U32(ctx, 31, 0x478EC0u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x478EB8u, 0x478EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478EC0u;
label_478ec0:
    // 0x478ec0: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x478EC0u;
    {
        const bool branch_taken_0x478ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x478EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478EC0u;
        // 0x478ec4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478ec0) {
            ctx->pc = 0x478FB8u;
            goto label_478fb8;
        }
    }
    ctx->pc = 0x478EC8u;
    // 0x478ec8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x478ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x478ecc: 0x8e241c40  lw          $a0, 0x1C40($s1)
    ctx->pc = 0x478eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7232)));
    // 0x478ed0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x478ed0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x478ed4: 0x50900038  beql        $a0, $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x478ED4u;
    {
        const bool branch_taken_0x478ed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x478ed4) {
            ctx->pc = 0x478ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478ED4u;
            // 0x478ed8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478FB8u;
            goto label_478fb8;
        }
    }
    ctx->pc = 0x478EDCu;
    // 0x478edc: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x478EDCu;
    SET_GPR_U32(ctx, 31, 0x478EE4u);
    ctx->pc = 0x478EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478EDCu;
    // 0x478ee0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x478EDCu, 0x478EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478EE4u;
label_478ee4:
    // 0x478ee4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x478ee4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478ee8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x478ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x478eec: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x478eecu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x478ef0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x478EF0u;
    {
        const bool branch_taken_0x478ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478ef0) {
            ctx->pc = 0x478F0Cu;
            goto label_478f0c;
        }
    }
    ctx->pc = 0x478EF8u;
    // 0x478ef8: 0x82241c40  lb          $a0, 0x1C40($s1)
    ctx->pc = 0x478ef8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7232)));
    // 0x478efc: 0xc19f990  jal         func_67E640
    ctx->pc = 0x478EFCu;
    SET_GPR_U32(ctx, 31, 0x478F04u);
    ctx->pc = 0x478F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478EFCu;
    // 0x478f00: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x478EFCu, 0x478F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478F04u;
label_478f04:
    // 0x478f04: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x478F04u;
    {
        const bool branch_taken_0x478f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x478F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478F04u;
        // 0x478f08: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478f04) {
            ctx->pc = 0x478F78u;
            goto label_478f78;
        }
    }
    ctx->pc = 0x478F0Cu;
label_478f0c:
    // 0x478f0c: 0xc1bae72  jal         func_6EB9C8
    ctx->pc = 0x478F0Cu;
    SET_GPR_U32(ctx, 31, 0x478F14u);
    ctx->pc = 0x6EB9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB9C8u, 0x478F0Cu, 0x478F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478F14u;
label_478f14:
    // 0x478f14: 0x14500018  bne         $v0, $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x478F14u;
    {
        const bool branch_taken_0x478f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x478F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478F14u;
        // 0x478f18: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478f14) {
            ctx->pc = 0x478F78u;
            goto label_478f78;
        }
    }
    ctx->pc = 0x478F1Cu;
    // 0x478f1c: 0x92221ff5  lbu         $v0, 0x1FF5($s1)
    ctx->pc = 0x478f1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8181)));
    // 0x478f20: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x478F20u;
    {
        const bool branch_taken_0x478f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x478F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478F20u;
        // 0x478f24: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478f20) {
            ctx->pc = 0x478F7Cu;
            goto label_478f7c;
        }
    }
    ctx->pc = 0x478F28u;
    // 0x478f28: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x478f28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x478f2c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x478F2Cu;
    SET_GPR_U32(ctx, 31, 0x478F34u);
    ctx->pc = 0x478F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478F2Cu;
    // 0x478f30: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x478F2Cu, 0x478F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478F34u;
label_478f34:
    // 0x478f34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x478f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478f38: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x478f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478f3c: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x478F3Cu;
    SET_GPR_U32(ctx, 31, 0x478F44u);
    ctx->pc = 0x478F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478F3Cu;
    // 0x478f40: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x478F3Cu, 0x478F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478F44u;
label_478f44:
    // 0x478f44: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x478f44u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x478f48: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x478f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x478f4c: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x478F4Cu;
    {
        const bool branch_taken_0x478f4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x478f4c) {
            ctx->pc = 0x478F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478F4Cu;
            // 0x478f50: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478F78u;
            goto label_478f78;
        }
    }
    ctx->pc = 0x478F54u;
    // 0x478f54: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x478f54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x478f58: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x478F58u;
    {
        const bool branch_taken_0x478f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478f58) {
            ctx->pc = 0x478F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478F58u;
            // 0x478f5c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478F78u;
            goto label_478f78;
        }
    }
    ctx->pc = 0x478F60u;
    // 0x478f60: 0x82241c40  lb          $a0, 0x1C40($s1)
    ctx->pc = 0x478f60u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7232)));
    // 0x478f64: 0xc19f990  jal         func_67E640
    ctx->pc = 0x478F64u;
    SET_GPR_U32(ctx, 31, 0x478F6Cu);
    ctx->pc = 0x478F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478F64u;
    // 0x478f68: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x478F64u, 0x478F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478F6Cu;
label_478f6c:
    // 0x478f6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x478f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x478f70: 0xa3828364  sb          $v0, -0x7C9C($gp)
    ctx->pc = 0x478f70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935396), (uint8_t)GPR_U32(ctx, 2));
    // 0x478f74: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x478f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_478f78:
    // 0x478f78: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x478f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_478f7c:
    // 0x478f7c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x478F7Cu;
    SET_GPR_U32(ctx, 31, 0x478F84u);
    ctx->pc = 0x478F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478F7Cu;
    // 0x478f80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x478F7Cu, 0x478F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478F84u;
label_478f84:
    // 0x478f84: 0x3c060047  lui         $a2, 0x47
    ctx->pc = 0x478f84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)71 << 16));
    // 0x478f88: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x478f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x478f8c: 0x24c6aef0  addiu       $a2, $a2, -0x5110
    ctx->pc = 0x478f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946544));
    // 0x478f90: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x478F90u;
    SET_GPR_U32(ctx, 31, 0x478F98u);
    ctx->pc = 0x478F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478F90u;
    // 0x478f94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x478F90u, 0x478F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478F98u;
label_478f98:
    // 0x478f98: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x478f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x478f9c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x478f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x478fa0: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x478FA0u;
    SET_GPR_U32(ctx, 31, 0x478FA8u);
    ctx->pc = 0x478FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478FA0u;
    // 0x478fa4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x478FA0u, 0x478FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478FA8u;
label_478fa8:
    // 0x478fa8: 0x8e251c40  lw          $a1, 0x1C40($s1)
    ctx->pc = 0x478fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7232)));
    // 0x478fac: 0xc1f4eee  jal         func_7D3BB8
    ctx->pc = 0x478FACu;
    SET_GPR_U32(ctx, 31, 0x478FB4u);
    ctx->pc = 0x478FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478FACu;
    // 0x478fb0: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3BB8u, 0x478FACu, 0x478FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478FB4u;
label_478fb4:
    // 0x478fb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x478fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_478fb8:
    // 0x478fb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x478fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x478fbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x478fbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x478fc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x478fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x478fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x478FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x478FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478FC4u;
        // 0x478fc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x478FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x478FCCu;
    // 0x478fcc: 0x0  nop
    ctx->pc = 0x478fccu;
    // NOP
}
