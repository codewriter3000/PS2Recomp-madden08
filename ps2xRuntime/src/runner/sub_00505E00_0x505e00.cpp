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

// Function: sub_00505E00
// Address: 0x505e00 - 0x5060c8
void sub_00505E00_0x505e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00505E00_0x505e00");
#endif

    switch (ctx->pc) {
        case 0x505e1cu: goto label_505e1c;
        case 0x505e34u: goto label_505e34;
        case 0x505e50u: goto label_505e50;
        case 0x505e7cu: goto label_505e7c;
        case 0x505e9cu: goto label_505e9c;
        case 0x505eb4u: goto label_505eb4;
        case 0x505ef0u: goto label_505ef0;
        case 0x505fc4u: goto label_505fc4;
        case 0x506004u: goto label_506004;
        case 0x506010u: goto label_506010;
        case 0x506038u: goto label_506038;
        case 0x506050u: goto label_506050;
        case 0x50607cu: goto label_50607c;
        case 0x506094u: goto label_506094;
        default: break;
    }

    ctx->pc = 0x505e00u;

    // 0x505e00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x505e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x505e04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x505e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x505e08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x505e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x505e0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x505e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505e10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x505e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x505e14: 0xc141712  jal         func_505C48
    ctx->pc = 0x505E14u;
    SET_GPR_U32(ctx, 31, 0x505E1Cu);
    ctx->pc = 0x505E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505E14u;
    // 0x505e18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505C48u, 0x505E14u, 0x505E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505E1Cu;
label_505e1c:
    // 0x505e1c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x505E1Cu;
    {
        const bool branch_taken_0x505e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x505E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505E1Cu;
        // 0x505e20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505e1c) {
            ctx->pc = 0x505E50u;
            goto label_505e50;
        }
    }
    ctx->pc = 0x505E24u;
    // 0x505e24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x505e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505e28: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x505e28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x505e2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x505E2Cu;
    SET_GPR_U32(ctx, 31, 0x505E34u);
    ctx->pc = 0x505E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505E2Cu;
    // 0x505e30: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x505E2Cu, 0x505E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505E34u;
label_505e34:
    // 0x505e34: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x505e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x505e38: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x505e38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x505e3c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x505e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x505e40: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x505e40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505e44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x505e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505e48: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x505E48u;
    SET_GPR_U32(ctx, 31, 0x505E50u);
    ctx->pc = 0x505E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505E48u;
    // 0x505e4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x505E48u, 0x505E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505E50u;
label_505e50:
    // 0x505e50: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x505e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505e54: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x505e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x505e58: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x505e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x505e5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x505e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505e60: 0x3e00008  jr          $ra
    ctx->pc = 0x505E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505E60u;
        // 0x505e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505E68u;
    // 0x505e68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x505e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x505e6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x505e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x505e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x505e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x505e74: 0xc141682  jal         func_505A08
    ctx->pc = 0x505E74u;
    SET_GPR_U32(ctx, 31, 0x505E7Cu);
    ctx->pc = 0x505E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505E74u;
    // 0x505e78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505A08u, 0x505E74u, 0x505E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505E7Cu;
label_505e7c:
    // 0x505e7c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x505e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x505e80: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x505e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x505e84: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x505e84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x505e88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x505e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505e8c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x505e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x505e90: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x505e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x505e94: 0xc1864c0  jal         func_619300
    ctx->pc = 0x505E94u;
    SET_GPR_U32(ctx, 31, 0x505E9Cu);
    ctx->pc = 0x505E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505E94u;
    // 0x505e98: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x505E94u, 0x505E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505E9Cu;
label_505e9c:
    // 0x505e9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x505e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505ea0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x505ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x505ea4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x505ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x505ea8: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x505ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x505eac: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x505EACu;
    SET_GPR_U32(ctx, 31, 0x505EB4u);
    ctx->pc = 0x505EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505EACu;
    // 0x505eb0: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x505EACu, 0x505EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505EB4u;
label_505eb4:
    // 0x505eb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x505eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505eb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x505eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x505ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x505EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505EC0u;
        // 0x505ec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505EC8u;
    // 0x505ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x505ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x505ecc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x505eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x505ed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x505ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x505ed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x505ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505ed8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x505ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x505edc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x505edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x505ee0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x505EE0u;
    {
        const bool branch_taken_0x505ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x505ee0) {
            ctx->pc = 0x505EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505EE0u;
            // 0x505ee4: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x505F04u;
            goto label_505f04;
        }
    }
    ctx->pc = 0x505EE8u;
    // 0x505ee8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x505EE8u;
    SET_GPR_U32(ctx, 31, 0x505EF0u);
    ctx->pc = 0x505EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505EE8u;
    // 0x505eec: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x505EE8u, 0x505EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505EF0u;
label_505ef0:
    // 0x505ef0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x505ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x505ef4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x505ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x505ef8: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x505EF8u;
    {
        const bool branch_taken_0x505ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x505EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505EF8u;
        // 0x505efc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505ef8) {
            ctx->pc = 0x505F38u;
            goto label_505f38;
        }
    }
    ctx->pc = 0x505F00u;
    // 0x505f00: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x505f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_505f04:
    // 0x505f04: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x505f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x505f08: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x505f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x505f0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x505f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505f10: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x505f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x505f14: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x505f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x505f18: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x505f18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x505f1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x505f1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x505f20: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x505f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x505f24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505f28: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x505f28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x505f2c: 0xa2050214  sb          $a1, 0x214($s0)
    ctx->pc = 0x505f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x505f30: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x505f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x505f34: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x505f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
label_505f38:
    // 0x505f38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x505f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x505f40: 0x3e00008  jr          $ra
    ctx->pc = 0x505F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505F40u;
        // 0x505f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505F48u;
    // 0x505f48: 0x8c8301c8  lw          $v1, 0x1C8($a0)
    ctx->pc = 0x505f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x505f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505f50: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x505f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x505f54: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x505f54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x505f58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x505f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x505f5c: 0xa0820214  sb          $v0, 0x214($a0)
    ctx->pc = 0x505f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x505f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505f64: 0xac83020c  sw          $v1, 0x20C($a0)
    ctx->pc = 0x505f64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 3));
    // 0x505f68: 0xe4800208  swc1        $f0, 0x208($a0)
    ctx->pc = 0x505f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 520), bits); }
    // 0x505f6c: 0xa0800215  sb          $zero, 0x215($a0)
    ctx->pc = 0x505f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x505f70: 0x3e00008  jr          $ra
    ctx->pc = 0x505F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505F70u;
        // 0x505f74: 0xac830210  sw          $v1, 0x210($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505F78u;
    // 0x505f78: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x505f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x505f7c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x505f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x505f80: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x505f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x505f84: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x505f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505f88: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x505f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x505f8c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x505f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505f90: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x505f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x505f94: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x505f94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x505f98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x505f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x505f9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x505f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505fa0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x505fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x505fa4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x505fa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505fa8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x505fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x505fac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x505facu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505fb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x505fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x505fb4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x505fb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505fb8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x505fb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x505fbc: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x505FBCu;
    SET_GPR_U32(ctx, 31, 0x505FC4u);
    ctx->pc = 0x505FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505FBCu;
    // 0x505fc0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x505FBCu, 0x505FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505FC4u;
label_505fc4:
    // 0x505fc4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x505fc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505fc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505fcc: 0x52020032  beql        $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x505FCCu;
    {
        const bool branch_taken_0x505fcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x505fcc) {
            ctx->pc = 0x505FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505FCCu;
            // 0x505fd0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506098u;
            goto label_506098;
        }
    }
    ctx->pc = 0x505FD4u;
    // 0x505fd4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x505FD4u;
    {
        const bool branch_taken_0x505fd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x505FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505FD4u;
        // 0x505fd8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505fd4) {
            ctx->pc = 0x505FECu;
            goto label_505fec;
        }
    }
    ctx->pc = 0x505FDCu;
    // 0x505fdc: 0x12020025  beq         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x505FDCu;
    {
        const bool branch_taken_0x505fdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x505FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505FDCu;
        // 0x505fe0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505fdc) {
            ctx->pc = 0x506074u;
            goto label_506074;
        }
    }
    ctx->pc = 0x505FE4u;
    // 0x505fe4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x505FE4u;
    {
        const bool branch_taken_0x505fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505FE4u;
        // 0x505fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505fe4) {
            ctx->pc = 0x50609Cu;
            goto label_50609c;
        }
    }
    ctx->pc = 0x505FECu;
label_505fec:
    // 0x505fec: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x505fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x505ff0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x505ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505ff4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x505ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x505ff8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x505ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x505ffc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x505FFCu;
    SET_GPR_U32(ctx, 31, 0x506004u);
    ctx->pc = 0x506000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505FFCu;
    // 0x506000: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x505FFCu, 0x506004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506004u;
label_506004:
    // 0x506004: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x506004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506008: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x506008u;
    SET_GPR_U32(ctx, 31, 0x506010u);
    ctx->pc = 0x50600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506008u;
    // 0x50600c: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x506008u, 0x506010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506010u;
label_506010:
    // 0x506010: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x506010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x506014: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x506014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506018: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x506018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x50601c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x50601cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506020: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x506020u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x506024: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x506024u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506028: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x506028u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x50602c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x50602cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506030: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x506030u;
    SET_GPR_U32(ctx, 31, 0x506038u);
    ctx->pc = 0x506034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506030u;
    // 0x506034: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x506030u, 0x506038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506038u;
label_506038:
    // 0x506038: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x506038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x50603c: 0xe6740000  swc1        $f20, 0x0($s3)
    ctx->pc = 0x50603cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x506040: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x506040u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x506044: 0x26650008  addiu       $a1, $s3, 0x8
    ctx->pc = 0x506044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x506048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x506048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50604c: 0x0  nop
    ctx->pc = 0x50604cu;
    // NOP
label_506050:
    // 0x506050: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x506050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x506054: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x506054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x506058: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x506058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x50605c: 0x0  nop
    ctx->pc = 0x50605cu;
    // NOP
    // 0x506060: 0x0  nop
    ctx->pc = 0x506060u;
    // NOP
    // 0x506064: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x506064u;
    {
        const bool branch_taken_0x506064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x506068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506064u;
        // 0x506068: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506064) {
            ctx->pc = 0x506050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_506050;
        }
    }
    ctx->pc = 0x50606Cu;
    // 0x50606c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x50606Cu;
    {
        const bool branch_taken_0x50606c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50606Cu;
        // 0x506070: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50606c) {
            ctx->pc = 0x506098u;
            goto label_506098;
        }
    }
    ctx->pc = 0x506074u;
label_506074:
    // 0x506074: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x506074u;
    SET_GPR_U32(ctx, 31, 0x50607Cu);
    ctx->pc = 0x506078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506074u;
    // 0x506078: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x506074u, 0x50607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50607Cu;
label_50607c:
    // 0x50607c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x50607cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x506080: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x506080u;
    {
        const bool branch_taken_0x506080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x506084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506080u;
        // 0x506084: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506080) {
            ctx->pc = 0x506098u;
            goto label_506098;
        }
    }
    ctx->pc = 0x506088u;
    // 0x506088: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x506088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50608c: 0xc141744  jal         func_505D10
    ctx->pc = 0x50608Cu;
    SET_GPR_U32(ctx, 31, 0x506094u);
    ctx->pc = 0x506090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50608Cu;
    // 0x506090: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505D10u, 0x50608Cu, 0x506094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506094u;
label_506094:
    // 0x506094: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x506094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_506098:
    // 0x506098: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x506098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50609c:
    // 0x50609c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x50609cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5060a0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5060a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5060a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5060a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5060a8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5060a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5060ac: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5060acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5060b0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5060b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5060b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5060b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5060b8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5060b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5060bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5060BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5060C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5060BCu;
        // 0x5060c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5060BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5060C4u;
    // 0x5060c4: 0x0  nop
    ctx->pc = 0x5060c4u;
    // NOP
}
