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

// Function: sub_00228DA8
// Address: 0x228da8 - 0x228f48
void sub_00228DA8_0x228da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228DA8_0x228da8");
#endif

    switch (ctx->pc) {
        case 0x228e08u: goto label_228e08;
        case 0x228e30u: goto label_228e30;
        case 0x228e40u: goto label_228e40;
        case 0x228e4cu: goto label_228e4c;
        case 0x228e5cu: goto label_228e5c;
        case 0x228e60u: goto label_228e60;
        case 0x228e7cu: goto label_228e7c;
        case 0x228ed8u: goto label_228ed8;
        case 0x228ef4u: goto label_228ef4;
        case 0x228f0cu: goto label_228f0c;
        default: break;
    }

    ctx->pc = 0x228da8u;

    // 0x228da8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x228da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x228dac: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x228dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x228db0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x228db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x228db4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x228db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x228db8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x228db8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x228dbc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x228dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x228dc0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x228dc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228dc4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x228dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x228dc8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x228dc8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228dcc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x228dccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228dd0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x228dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x228dd4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x228dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x228dd8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x228dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x228ddc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x228ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x228de0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228de4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x228de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x228de8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x228de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228dec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x228decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x228df0: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x228df0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228df4: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x228df4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x228df8: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x228df8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x228dfc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x228dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x228e00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x228E00u;
    SET_GPR_U32(ctx, 31, 0x228E08u);
    ctx->pc = 0x228E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E00u;
    // 0x228e04: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x228E00u, 0x228E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E08u;
label_228e08:
    // 0x228e08: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x228e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x228e0c: 0x3c055452  lui         $a1, 0x5452
    ctx->pc = 0x228e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21586 << 16));
    // 0x228e10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x228e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x228e14: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x228e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x228e18: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x228e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x228e1c: 0x34a54450  ori         $a1, $a1, 0x4450
    ctx->pc = 0x228e1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17488);
    // 0x228e20: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x228e20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x228e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228e28: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x228E28u;
    SET_GPR_U32(ctx, 31, 0x228E30u);
    ctx->pc = 0x228E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E28u;
    // 0x228e2c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x228E28u, 0x228E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E30u;
label_228e30:
    // 0x228e30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228e34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x228e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228e38: 0xc08a1b2  jal         func_2286C8
    ctx->pc = 0x228E38u;
    SET_GPR_U32(ctx, 31, 0x228E40u);
    ctx->pc = 0x228E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E38u;
    // 0x228e3c: 0xa382d9e8  sb          $v0, -0x2618($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957544), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2286C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2286C8u, 0x228E38u, 0x228E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E40u;
label_228e40:
    // 0x228e40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x228e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228e44: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x228E44u;
    SET_GPR_U32(ctx, 31, 0x228E4Cu);
    ctx->pc = 0x228E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E44u;
    // 0x228e48: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x228E44u, 0x228E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E4Cu;
label_228e4c:
    // 0x228e4c: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x228e4cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228e50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x228e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228e54: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x228E54u;
    SET_GPR_U32(ctx, 31, 0x228E5Cu);
    ctx->pc = 0x228E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E54u;
    // 0x228e58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x228E54u, 0x228E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E5Cu;
label_228e5c:
    // 0x228e5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_228e60:
    // 0x228e60: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x228E60u;
    {
        const bool branch_taken_0x228e60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x228E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E60u;
        // 0x228e64: 0xa7b00004  sh          $s0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228e60) {
            ctx->pc = 0x228E8Cu;
            goto label_228e8c;
        }
    }
    ctx->pc = 0x228E68u;
    // 0x228e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228e6c: 0x26855da0  addiu       $a1, $s4, 0x5DA0
    ctx->pc = 0x228e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 23968));
    // 0x228e70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x228e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228e74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228E74u;
    SET_GPR_U32(ctx, 31, 0x228E7Cu);
    ctx->pc = 0x228E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E74u;
    // 0x228e78: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228E74u, 0x228E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E7Cu;
label_228e7c:
    // 0x228e7c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x228e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x228e80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x228e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228e84: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x228e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x228e88: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x228e88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_228e8c:
    // 0x228e8c: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x228e8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228e90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x228e90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x228e94: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x228e94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x228e98: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x228e98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x228e9c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x228e9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x228ea0: 0x641ffef  bgez        $s2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x228EA0u;
    {
        const bool branch_taken_0x228ea0 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x228EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EA0u;
        // 0x228ea4: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228ea0) {
            ctx->pc = 0x228E60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_228e60;
        }
    }
    ctx->pc = 0x228EA8u;
    // 0x228ea8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x228ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228eac: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x228eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x228eb0: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x228eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x228eb4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x228eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x228eb8: 0xaec40000  sw          $a0, 0x0($s6)
    ctx->pc = 0x228eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 4));
    // 0x228ebc: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x228EBCu;
    {
        const bool branch_taken_0x228ebc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x228EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EBCu;
        // 0x228ec0: 0xaee30000  sw          $v1, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228ebc) {
            ctx->pc = 0x228EE0u;
            goto label_228ee0;
        }
    }
    ctx->pc = 0x228EC4u;
    // 0x228ec4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x228ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228ec8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x228EC8u;
    {
        const bool branch_taken_0x228ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x228ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EC8u;
        // 0x228ecc: 0x9382d9e8  lbu         $v0, -0x2618($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228ec8) {
            ctx->pc = 0x228EF8u;
            goto label_228ef8;
        }
    }
    ctx->pc = 0x228ED0u;
    // 0x228ed0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x228ED0u;
    SET_GPR_U32(ctx, 31, 0x228ED8u);
    ctx->pc = 0x228ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228ED0u;
    // 0x228ed4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x228ED0u, 0x228ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228ED8u;
label_228ed8:
    // 0x228ed8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x228ED8u;
    {
        const bool branch_taken_0x228ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228ED8u;
        // 0x228edc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228ed8) {
            ctx->pc = 0x228EF4u;
            goto label_228ef4;
        }
    }
    ctx->pc = 0x228EE0u;
label_228ee0:
    // 0x228ee0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x228ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228ee4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x228EE4u;
    {
        const bool branch_taken_0x228ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x228EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EE4u;
        // 0x228ee8: 0x9382d9e8  lbu         $v0, -0x2618($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228ee4) {
            ctx->pc = 0x228EF8u;
            goto label_228ef8;
        }
    }
    ctx->pc = 0x228EECu;
    // 0x228eec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x228EECu;
    SET_GPR_U32(ctx, 31, 0x228EF4u);
    ctx->pc = 0x228EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228EECu;
    // 0x228ef0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x228EECu, 0x228EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228EF4u;
label_228ef4:
    // 0x228ef4: 0x9382d9e8  lbu         $v0, -0x2618($gp)
    ctx->pc = 0x228ef4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957544)));
label_228ef8:
    // 0x228ef8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x228EF8u;
    {
        const bool branch_taken_0x228ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x228EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EF8u;
        // 0x228efc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228ef8) {
            ctx->pc = 0x228F14u;
            goto label_228f14;
        }
    }
    ctx->pc = 0x228F00u;
    // 0x228f00: 0x3c055452  lui         $a1, 0x5452
    ctx->pc = 0x228f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21586 << 16));
    // 0x228f04: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x228F04u;
    SET_GPR_U32(ctx, 31, 0x228F0Cu);
    ctx->pc = 0x228F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228F04u;
    // 0x228f08: 0x34a54450  ori         $a1, $a1, 0x4450 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17488);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x228F04u, 0x228F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F0Cu;
label_228f0c:
    // 0x228f0c: 0xa380d9e8  sb          $zero, -0x2618($gp)
    ctx->pc = 0x228f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957544), (uint8_t)GPR_U32(ctx, 0));
    // 0x228f10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x228f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_228f14:
    // 0x228f14: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x228f14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228f18: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x228f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x228f1c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x228f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x228f20: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x228f20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x228f24: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x228f24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x228f28: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x228f28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x228f2c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x228f2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x228f30: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x228f30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x228f34: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x228f34u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228f38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x228f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x228F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F3Cu;
        // 0x228f40: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228F44u;
    // 0x228f44: 0x0  nop
    ctx->pc = 0x228f44u;
    // NOP
}
