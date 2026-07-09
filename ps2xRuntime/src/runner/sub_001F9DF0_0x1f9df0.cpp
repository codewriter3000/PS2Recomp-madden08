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

// Function: sub_001F9DF0
// Address: 0x1f9df0 - 0x1fa108
void sub_001F9DF0_0x1f9df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9DF0_0x1f9df0");
#endif

    switch (ctx->pc) {
        case 0x1f9e40u: goto label_1f9e40;
        case 0x1f9e54u: goto label_1f9e54;
        case 0x1f9e84u: goto label_1f9e84;
        case 0x1f9ea8u: goto label_1f9ea8;
        case 0x1f9ec8u: goto label_1f9ec8;
        case 0x1f9ed8u: goto label_1f9ed8;
        case 0x1f9ef0u: goto label_1f9ef0;
        case 0x1f9f5cu: goto label_1f9f5c;
        case 0x1f9f74u: goto label_1f9f74;
        case 0x1f9f90u: goto label_1f9f90;
        case 0x1f9fa8u: goto label_1f9fa8;
        case 0x1f9fc0u: goto label_1f9fc0;
        case 0x1fa008u: goto label_1fa008;
        case 0x1fa048u: goto label_1fa048;
        case 0x1fa098u: goto label_1fa098;
        case 0x1fa0b0u: goto label_1fa0b0;
        case 0x1fa0c0u: goto label_1fa0c0;
        case 0x1fa0d0u: goto label_1fa0d0;
        default: break;
    }

    ctx->pc = 0x1f9df0u;

    // 0x1f9df0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1f9df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1f9df4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f9df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9df8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1f9df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1f9dfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f9dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9e00: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1f9e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1f9e04: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f9e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f9e08: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1f9e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1f9e0c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1f9e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1f9e10: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1f9e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1f9e14: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1f9e14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1f9e18: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1f9e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1f9e1c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1f9e1cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9e20: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1f9e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1f9e24: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f9e24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9e28: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1f9e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1f9e2c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1f9e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1f9e30: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1f9e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1f9e34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f9e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f9e38: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F9E38u;
    SET_GPR_U32(ctx, 31, 0x1F9E40u);
    ctx->pc = 0x1F9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9E38u;
    // 0x1f9e3c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F9E38u, 0x1F9E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9E40u;
label_1f9e40:
    // 0x1f9e40: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f9e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f9e44: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1f9e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1f9e48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f9e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9e4c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F9E4Cu;
    SET_GPR_U32(ctx, 31, 0x1F9E54u);
    ctx->pc = 0x1F9E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9E4Cu;
    // 0x1f9e50: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F9E4Cu, 0x1F9E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9E54u;
label_1f9e54:
    // 0x1f9e54: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1f9e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f9e58: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1f9e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f9e5c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1f9e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1f9e60: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1f9e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1f9e64: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x1f9e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x1f9e68: 0x24a58ff8  addiu       $a1, $a1, -0x7008
    ctx->pc = 0x1f9e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938616));
    // 0x1f9e6c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1f9e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1f9e70: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1f9e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f9e74: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1f9e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x1f9e78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f9e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9E7Cu;
    SET_GPR_U32(ctx, 31, 0x1F9E84u);
    ctx->pc = 0x1F9E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9E7Cu;
    // 0x1f9e80: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9E7Cu, 0x1F9E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9E84u;
label_1f9e84:
    // 0x1f9e84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9e88: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F9E88u;
    {
        const bool branch_taken_0x1f9e88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E88u;
        // 0x1f9e8c: 0x97a40020  lhu         $a0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e88) {
            ctx->pc = 0x1F9F18u;
            goto label_1f9f18;
        }
    }
    ctx->pc = 0x1F9E90u;
    // 0x1f9e90: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1f9e90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1f9e94: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1f9e94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1f9e98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f9e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9e9c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1f9e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1f9ea0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1F9EA0u;
    SET_GPR_U32(ctx, 31, 0x1F9EA8u);
    ctx->pc = 0x1F9EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9EA0u;
    // 0x1f9ea4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1F9EA0u, 0x1F9EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9EA8u;
label_1f9ea8:
    // 0x1f9ea8: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1f9ea8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1f9eac: 0x97a40020  lhu         $a0, 0x20($sp)
    ctx->pc = 0x1f9eacu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9eb0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1f9eb0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9eb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f9eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9eb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f9eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ebc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1f9ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1f9ec0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1F9EC0u;
    SET_GPR_U32(ctx, 31, 0x1F9EC8u);
    ctx->pc = 0x1F9EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9EC0u;
    // 0x1f9ec4: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1F9EC0u, 0x1F9EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9EC8u;
label_1f9ec8:
    // 0x1f9ec8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f9ec8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ecc: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x1f9eccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1f9ed0: 0x27b30034  addiu       $s3, $sp, 0x34
    ctx->pc = 0x1f9ed0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1f9ed4: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x1f9ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1f9ed8:
    // 0x1f9ed8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9edc: 0x27c59028  addiu       $a1, $fp, -0x6FD8
    ctx->pc = 0x1f9edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294938664));
    // 0x1f9ee0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f9ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ee4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1f9ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ee8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9EE8u;
    SET_GPR_U32(ctx, 31, 0x1F9EF0u);
    ctx->pc = 0x1F9EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9EE8u;
    // 0x1f9eec: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9EE8u, 0x1F9EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9EF0u;
label_1f9ef0:
    // 0x1f9ef0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ef4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F9EF4u;
    {
        const bool branch_taken_0x1f9ef4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9EF4u;
        // 0x1f9ef8: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9ef4) {
            ctx->pc = 0x1F9F18u;
            goto label_1f9f18;
        }
    }
    ctx->pc = 0x1F9EFCu;
    // 0x1f9efc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1f9efcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1f9f00: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1f9f00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1f9f04: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1f9f04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1f9f08: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1f9f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1f9f0c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1f9f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1f9f10: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1F9F10u;
    {
        const bool branch_taken_0x1f9f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F10u;
        // 0x1f9f14: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f10) {
            ctx->pc = 0x1F9ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f9ed8;
        }
    }
    ctx->pc = 0x1F9F18u;
label_1f9f18:
    // 0x1f9f18: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F9F18u;
    {
        const bool branch_taken_0x1f9f18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F18u;
        // 0x1f9f1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f18) {
            ctx->pc = 0x1F9F3Cu;
            goto label_1f9f3c;
        }
    }
    ctx->pc = 0x1F9F20u;
    // 0x1f9f20: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f9f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f9f24: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F9F24u;
    {
        const bool branch_taken_0x1f9f24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F9F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F24u;
        // 0x1f9f28: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f24) {
            ctx->pc = 0x1F9F3Cu;
            goto label_1f9f3c;
        }
    }
    ctx->pc = 0x1F9F2Cu;
    // 0x1f9f2c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9F2Cu;
    {
        const bool branch_taken_0x1f9f2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F9F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F2Cu;
        // 0x1f9f30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f2c) {
            ctx->pc = 0x1F9F3Cu;
            goto label_1f9f3c;
        }
    }
    ctx->pc = 0x1F9F34u;
    // 0x1f9f34: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9F34u;
    {
        const bool branch_taken_0x1f9f34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F9F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F34u;
        // 0x1f9f38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f34) {
            ctx->pc = 0x1F9F44u;
            goto label_1f9f44;
        }
    }
    ctx->pc = 0x1F9F3Cu;
label_1f9f3c:
    // 0x1f9f3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f9f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9f40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f9f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9f44:
    // 0x1f9f44: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F9F44u;
    {
        const bool branch_taken_0x1f9f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F9F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F44u;
        // 0x1f9f48: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f44) {
            ctx->pc = 0x1F9F64u;
            goto label_1f9f64;
        }
    }
    ctx->pc = 0x1F9F4Cu;
    // 0x1f9f4c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F9F4Cu;
    {
        const bool branch_taken_0x1f9f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F4Cu;
        // 0x1f9f50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f4c) {
            ctx->pc = 0x1F9F74u;
            goto label_1f9f74;
        }
    }
    ctx->pc = 0x1F9F54u;
    // 0x1f9f54: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F9F54u;
    SET_GPR_U32(ctx, 31, 0x1F9F5Cu);
    ctx->pc = 0x1F9F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9F54u;
    // 0x1f9f58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F9F54u, 0x1F9F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F5Cu;
label_1f9f5c:
    // 0x1f9f5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F9F5Cu;
    {
        const bool branch_taken_0x1f9f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F5Cu;
        // 0x1f9f60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f5c) {
            ctx->pc = 0x1F9F74u;
            goto label_1f9f74;
        }
    }
    ctx->pc = 0x1F9F64u;
label_1f9f64:
    // 0x1f9f64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9F64u;
    {
        const bool branch_taken_0x1f9f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9f64) {
            ctx->pc = 0x1F9F74u;
            goto label_1f9f74;
        }
    }
    ctx->pc = 0x1F9F6Cu;
    // 0x1f9f6c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F9F6Cu;
    SET_GPR_U32(ctx, 31, 0x1F9F74u);
    ctx->pc = 0x1F9F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9F6Cu;
    // 0x1f9f70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F9F6Cu, 0x1F9F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F74u;
label_1f9f74:
    // 0x1f9f74: 0x1600004e  bnez        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1F9F74u;
    {
        const bool branch_taken_0x1f9f74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F74u;
        // 0x1f9f78: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f74) {
            ctx->pc = 0x1FA0B0u;
            goto label_1fa0b0;
        }
    }
    ctx->pc = 0x1F9F7Cu;
    // 0x1f9f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f80: 0x24a522e8  addiu       $a1, $a1, 0x22E8
    ctx->pc = 0x1f9f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8936));
    // 0x1f9f84: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1f9f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f9f88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9F88u;
    SET_GPR_U32(ctx, 31, 0x1F9F90u);
    ctx->pc = 0x1F9F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9F88u;
    // 0x1f9f8c: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9F88u, 0x1F9F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F90u;
label_1f9f90:
    // 0x1f9f90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f94: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1F9F94u;
    {
        const bool branch_taken_0x1f9f94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F94u;
        // 0x1f9f98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f94) {
            ctx->pc = 0x1FA054u;
            goto label_1fa054;
        }
    }
    ctx->pc = 0x1F9F9Cu;
    // 0x1f9f9c: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1f9f9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1f9fa0: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1f9fa0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x1f9fa4: 0x0  nop
    ctx->pc = 0x1f9fa4u;
    // NOP
label_1f9fa8:
    // 0x1f9fa8: 0x26452360  addiu       $a1, $s2, 0x2360
    ctx->pc = 0x1f9fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 9056));
    // 0x1f9fac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1f9facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f9fb0: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x1f9fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1f9fb4: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x1f9fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1f9fb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9FB8u;
    SET_GPR_U32(ctx, 31, 0x1F9FC0u);
    ctx->pc = 0x1F9FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9FB8u;
    // 0x1f9fbc: 0x27a90030  addiu       $t1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9FB8u, 0x1F9FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9FC0u;
label_1f9fc0:
    // 0x1f9fc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9fc4: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F9FC4u;
    {
        const bool branch_taken_0x1f9fc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9FC4u;
        // 0x1f9fc8: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9fc4) {
            ctx->pc = 0x1FA054u;
            goto label_1fa054;
        }
    }
    ctx->pc = 0x1F9FCCu;
    // 0x1f9fcc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1f9fccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9fd0: 0x2442fc1f  addiu       $v0, $v0, -0x3E1
    ctx->pc = 0x1f9fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966303));
    // 0x1f9fd4: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1f9fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1f9fd8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1F9FD8u;
    {
        const bool branch_taken_0x1f9fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9FD8u;
        // 0x1f9fdc: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9fd8) {
            ctx->pc = 0x1FA04Cu;
            goto label_1fa04c;
        }
    }
    ctx->pc = 0x1F9FE0u;
    // 0x1f9fe0: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x1f9fe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1f9fe4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F9FE4u;
    {
        const bool branch_taken_0x1f9fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9FE4u;
        // 0x1f9fe8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9fe4) {
            ctx->pc = 0x1FA030u;
            goto label_1fa030;
        }
    }
    ctx->pc = 0x1F9FECu;
    // 0x1f9fec: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x1f9fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1f9ff0: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x1f9ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1f9ff4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9FF4u;
    {
        const bool branch_taken_0x1f9ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f9ff4) {
            ctx->pc = 0x1F9FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9FF4u;
            // 0x1f9ff8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA008u;
            goto label_1fa008;
        }
    }
    ctx->pc = 0x1F9FFCu;
    // 0x1f9ffc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1F9FFCu;
    {
        const bool branch_taken_0x1f9ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9FFCu;
        // 0x1fa000: 0x8ee60000  lw          $a2, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9ffc) {
            ctx->pc = 0x1FA030u;
            goto label_1fa030;
        }
    }
    ctx->pc = 0x1FA004u;
    // 0x1fa004: 0x0  nop
    ctx->pc = 0x1fa004u;
    // NOP
label_1fa008:
    // 0x1fa008: 0xf5102b  sltu        $v0, $a3, $s5
    ctx->pc = 0x1fa008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1fa00c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FA00Cu;
    {
        const bool branch_taken_0x1fa00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA00Cu;
        // 0x1fa010: 0x72880  sll         $a1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa00c) {
            ctx->pc = 0x1FA030u;
            goto label_1fa030;
        }
    }
    ctx->pc = 0x1FA014u;
    // 0x1fa014: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x1fa014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1fa018: 0xb61821  addu        $v1, $a1, $s6
    ctx->pc = 0x1fa018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x1fa01c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fa01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fa020: 0x5482fff9  bnel        $a0, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1FA020u;
    {
        const bool branch_taken_0x1fa020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fa020) {
            ctx->pc = 0x1FA024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA020u;
            // 0x1fa024: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fa008;
        }
    }
    ctx->pc = 0x1FA028u;
    // 0x1fa028: 0xb71021  addu        $v0, $a1, $s7
    ctx->pc = 0x1fa028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x1fa02c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1fa02cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1fa030:
    // 0x1fa030: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FA030u;
    {
        const bool branch_taken_0x1fa030 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA030u;
        // 0x1fa034: 0x8fa70038  lw          $a3, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa030) {
            ctx->pc = 0x1FA054u;
            goto label_1fa054;
        }
    }
    ctx->pc = 0x1FA038u;
    // 0x1fa038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa03c: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x1fa03cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1fa040: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA040u;
    SET_GPR_U32(ctx, 31, 0x1FA048u);
    ctx->pc = 0x1FA044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA040u;
    // 0x1fa044: 0x262523b8  addiu       $a1, $s1, 0x23B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 9144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA040u, 0x1FA048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA048u;
label_1fa048:
    // 0x1fa048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fa04c:
    // 0x1fa04c: 0x1200ffd6  beqz        $s0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1FA04Cu;
    {
        const bool branch_taken_0x1fa04c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA04Cu;
        // 0x1fa050: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa04c) {
            ctx->pc = 0x1F9FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f9fa8;
        }
    }
    ctx->pc = 0x1FA054u;
label_1fa054:
    // 0x1fa054: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FA054u;
    {
        const bool branch_taken_0x1fa054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA054u;
        // 0x1fa058: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa054) {
            ctx->pc = 0x1FA078u;
            goto label_1fa078;
        }
    }
    ctx->pc = 0x1FA05Cu;
    // 0x1fa05c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fa05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fa060: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA060u;
    {
        const bool branch_taken_0x1fa060 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FA064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA060u;
        // 0x1fa064: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa060) {
            ctx->pc = 0x1FA078u;
            goto label_1fa078;
        }
    }
    ctx->pc = 0x1FA068u;
    // 0x1fa068: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA068u;
    {
        const bool branch_taken_0x1fa068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FA06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA068u;
        // 0x1fa06c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa068) {
            ctx->pc = 0x1FA078u;
            goto label_1fa078;
        }
    }
    ctx->pc = 0x1FA070u;
    // 0x1fa070: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA070u;
    {
        const bool branch_taken_0x1fa070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FA074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA070u;
        // 0x1fa074: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa070) {
            ctx->pc = 0x1FA080u;
            goto label_1fa080;
        }
    }
    ctx->pc = 0x1FA078u;
label_1fa078:
    // 0x1fa078: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fa078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa07c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fa07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fa080:
    // 0x1fa080: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA080u;
    {
        const bool branch_taken_0x1fa080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA080u;
        // 0x1fa084: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa080) {
            ctx->pc = 0x1FA0A0u;
            goto label_1fa0a0;
        }
    }
    ctx->pc = 0x1FA088u;
    // 0x1fa088: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA088u;
    {
        const bool branch_taken_0x1fa088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA088u;
        // 0x1fa08c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa088) {
            ctx->pc = 0x1FA0B0u;
            goto label_1fa0b0;
        }
    }
    ctx->pc = 0x1FA090u;
    // 0x1fa090: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FA090u;
    SET_GPR_U32(ctx, 31, 0x1FA098u);
    ctx->pc = 0x1FA094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA090u;
    // 0x1fa094: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FA090u, 0x1FA098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA098u;
label_1fa098:
    // 0x1fa098: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA098u;
    {
        const bool branch_taken_0x1fa098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA098u;
        // 0x1fa09c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa098) {
            ctx->pc = 0x1FA0B0u;
            goto label_1fa0b0;
        }
    }
    ctx->pc = 0x1FA0A0u;
label_1fa0a0:
    // 0x1fa0a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA0A0u;
    {
        const bool branch_taken_0x1fa0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa0a0) {
            ctx->pc = 0x1FA0B0u;
            goto label_1fa0b0;
        }
    }
    ctx->pc = 0x1FA0A8u;
    // 0x1fa0a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FA0A8u;
    SET_GPR_U32(ctx, 31, 0x1FA0B0u);
    ctx->pc = 0x1FA0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA0A8u;
    // 0x1fa0ac: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FA0A8u, 0x1FA0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA0B0u;
label_1fa0b0:
    // 0x1fa0b0: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA0B0u;
    {
        const bool branch_taken_0x1fa0b0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa0b0) {
            ctx->pc = 0x1FA0C0u;
            goto label_1fa0c0;
        }
    }
    ctx->pc = 0x1FA0B8u;
    // 0x1fa0b8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1FA0B8u;
    SET_GPR_U32(ctx, 31, 0x1FA0C0u);
    ctx->pc = 0x1FA0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA0B8u;
    // 0x1fa0bc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1FA0B8u, 0x1FA0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA0C0u;
label_1fa0c0:
    // 0x1fa0c0: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FA0C0u;
    {
        const bool branch_taken_0x1fa0c0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA0C0u;
        // 0x1fa0c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa0c0) {
            ctx->pc = 0x1FA0D4u;
            goto label_1fa0d4;
        }
    }
    ctx->pc = 0x1FA0C8u;
    // 0x1fa0c8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1FA0C8u;
    SET_GPR_U32(ctx, 31, 0x1FA0D0u);
    ctx->pc = 0x1FA0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA0C8u;
    // 0x1fa0cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1FA0C8u, 0x1FA0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA0D0u;
label_1fa0d0:
    // 0x1fa0d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fa0d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fa0d4:
    // 0x1fa0d4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1fa0d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fa0d8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1fa0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1fa0dc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1fa0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fa0e0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1fa0e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fa0e4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1fa0e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fa0e8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1fa0e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fa0ec: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1fa0ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fa0f0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1fa0f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fa0f4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1fa0f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fa0f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1fa0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fa0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA0FCu;
        // 0x1fa100: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA104u;
    // 0x1fa104: 0x0  nop
    ctx->pc = 0x1fa104u;
    // NOP
}
