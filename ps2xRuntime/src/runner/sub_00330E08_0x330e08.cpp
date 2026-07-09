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

// Function: sub_00330E08
// Address: 0x330e08 - 0x330fa0
void sub_00330E08_0x330e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00330E08_0x330e08");
#endif

    switch (ctx->pc) {
        case 0x330e44u: goto label_330e44;
        case 0x330e60u: goto label_330e60;
        case 0x330e74u: goto label_330e74;
        case 0x330e88u: goto label_330e88;
        case 0x330e9cu: goto label_330e9c;
        case 0x330eb0u: goto label_330eb0;
        case 0x330edcu: goto label_330edc;
        case 0x330eecu: goto label_330eec;
        case 0x330f00u: goto label_330f00;
        case 0x330f2cu: goto label_330f2c;
        case 0x330f3cu: goto label_330f3c;
        case 0x330f50u: goto label_330f50;
        case 0x330f64u: goto label_330f64;
        default: break;
    }

    ctx->pc = 0x330e08u;

    // 0x330e08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x330e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x330e0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x330e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x330e10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x330e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x330e14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x330e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330e18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x330e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x330e1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x330e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x330e20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x330e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330e24: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x330e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x330e28: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x330e28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330e2c: 0x8c452fc8  lw          $a1, 0x2FC8($v0)
    ctx->pc = 0x330e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892FC8u));
    // 0x330e30: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x330e30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x330e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x330e38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330e3c: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x330E3Cu;
    SET_GPR_U32(ctx, 31, 0x330E44u);
    ctx->pc = 0x330E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330E3Cu;
    // 0x330e40: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x330E3Cu, 0x330E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330E44u;
label_330e44:
    // 0x330e44: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x330E44u;
    {
        const bool branch_taken_0x330e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330E44u;
        // 0x330e48: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330e44) {
            ctx->pc = 0x330F80u;
            goto label_330f80;
        }
    }
    ctx->pc = 0x330E4Cu;
    // 0x330e4c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x330e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x330e50: 0x2610000a  addiu       $s0, $s0, 0xA
    ctx->pc = 0x330e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x330e54: 0x8c452fd4  lw          $a1, 0x2FD4($v0)
    ctx->pc = 0x330e54u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892FD4u));
    // 0x330e58: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x330E58u;
    SET_GPR_U32(ctx, 31, 0x330E60u);
    ctx->pc = 0x330E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330E58u;
    // 0x330e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x330E58u, 0x330E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330E60u;
label_330e60:
    // 0x330e60: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x330E60u;
    {
        const bool branch_taken_0x330e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330E60u;
        // 0x330e64: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330e60) {
            ctx->pc = 0x330E7Cu;
            goto label_330e7c;
        }
    }
    ctx->pc = 0x330E68u;
    // 0x330e68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x330e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330e6c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x330E6Cu;
    SET_GPR_U32(ctx, 31, 0x330E74u);
    ctx->pc = 0x330E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330E6Cu;
    // 0x330e70: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x330E6Cu, 0x330E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330E74u;
label_330e74:
    // 0x330e74: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x330E74u;
    {
        const bool branch_taken_0x330e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330E74u;
        // 0x330e78: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330e74) {
            ctx->pc = 0x330F7Cu;
            goto label_330f7c;
        }
    }
    ctx->pc = 0x330E7Cu;
label_330e7c:
    // 0x330e7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330e80: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x330E80u;
    SET_GPR_U32(ctx, 31, 0x330E88u);
    ctx->pc = 0x330E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330E80u;
    // 0x330e84: 0x8c452fe4  lw          $a1, 0x2FE4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x330E80u, 0x330E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330E88u;
label_330e88:
    // 0x330e88: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x330E88u;
    {
        const bool branch_taken_0x330e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330E88u;
        // 0x330e8c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330e88) {
            ctx->pc = 0x330EA4u;
            goto label_330ea4;
        }
    }
    ctx->pc = 0x330E90u;
    // 0x330e90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x330e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330e94: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x330E94u;
    SET_GPR_U32(ctx, 31, 0x330E9Cu);
    ctx->pc = 0x330E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330E94u;
    // 0x330e98: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x330E94u, 0x330E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330E9Cu;
label_330e9c:
    // 0x330e9c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x330E9Cu;
    {
        const bool branch_taken_0x330e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330E9Cu;
        // 0x330ea0: 0xa2220010  sb          $v0, 0x10($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330e9c) {
            ctx->pc = 0x330F7Cu;
            goto label_330f7c;
        }
    }
    ctx->pc = 0x330EA4u;
label_330ea4:
    // 0x330ea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ea8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x330EA8u;
    SET_GPR_U32(ctx, 31, 0x330EB0u);
    ctx->pc = 0x330EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330EA8u;
    // 0x330eac: 0x8c452fe8  lw          $a1, 0x2FE8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x330EA8u, 0x330EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330EB0u;
label_330eb0:
    // 0x330eb0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x330EB0u;
    {
        const bool branch_taken_0x330eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330EB0u;
        // 0x330eb4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330eb0) {
            ctx->pc = 0x330EF4u;
            goto label_330ef4;
        }
    }
    ctx->pc = 0x330EB8u;
    // 0x330eb8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x330eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x330ebc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x330ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x330ec0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x330ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x330ec4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x330ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ec8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x330ec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x330ecc: 0x92310010  lbu         $s1, 0x10($s1)
    ctx->pc = 0x330eccu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x330ed0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x330ed0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x330ed4: 0xc1ebaaa  jal         func_7AEAA8
    ctx->pc = 0x330ED4u;
    SET_GPR_U32(ctx, 31, 0x330EDCu);
    ctx->pc = 0x330ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330ED4u;
    // 0x330ed8: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEAA8u, 0x330ED4u, 0x330EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330EDCu;
label_330edc:
    // 0x330edc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ee0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x330ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ee4: 0xc0cc4ce  jal         func_331338
    ctx->pc = 0x330EE4u;
    SET_GPR_U32(ctx, 31, 0x330EECu);
    ctx->pc = 0x330EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330EE4u;
    // 0x330ee8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x331338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331338u, 0x330EE4u, 0x330EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330EECu;
label_330eec:
    // 0x330eec: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x330EECu;
    {
        const bool branch_taken_0x330eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330EECu;
        // 0x330ef0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330eec) {
            ctx->pc = 0x330F80u;
            goto label_330f80;
        }
    }
    ctx->pc = 0x330EF4u;
label_330ef4:
    // 0x330ef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ef8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x330EF8u;
    SET_GPR_U32(ctx, 31, 0x330F00u);
    ctx->pc = 0x330EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330EF8u;
    // 0x330efc: 0x8c452fec  lw          $a1, 0x2FEC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x330EF8u, 0x330F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330F00u;
label_330f00:
    // 0x330f00: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x330F00u;
    {
        const bool branch_taken_0x330f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330F00u;
        // 0x330f04: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330f00) {
            ctx->pc = 0x330F44u;
            goto label_330f44;
        }
    }
    ctx->pc = 0x330F08u;
    // 0x330f08: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x330f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x330f0c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x330f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x330f10: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x330f10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x330f14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x330f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330f18: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x330f18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x330f1c: 0x92310010  lbu         $s1, 0x10($s1)
    ctx->pc = 0x330f1cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x330f20: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x330f20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x330f24: 0xc1ebaaa  jal         func_7AEAA8
    ctx->pc = 0x330F24u;
    SET_GPR_U32(ctx, 31, 0x330F2Cu);
    ctx->pc = 0x330F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330F24u;
    // 0x330f28: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEAA8u, 0x330F24u, 0x330F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330F2Cu;
label_330f2c:
    // 0x330f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330f30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x330f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330f34: 0xc0cc4d4  jal         func_331350
    ctx->pc = 0x330F34u;
    SET_GPR_U32(ctx, 31, 0x330F3Cu);
    ctx->pc = 0x330F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330F34u;
    // 0x330f38: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x331350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331350u, 0x330F34u, 0x330F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330F3Cu;
label_330f3c:
    // 0x330f3c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x330F3Cu;
    {
        const bool branch_taken_0x330f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330F3Cu;
        // 0x330f40: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330f3c) {
            ctx->pc = 0x330F80u;
            goto label_330f80;
        }
    }
    ctx->pc = 0x330F44u;
label_330f44:
    // 0x330f44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330f48: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x330F48u;
    SET_GPR_U32(ctx, 31, 0x330F50u);
    ctx->pc = 0x330F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330F48u;
    // 0x330f4c: 0x8c452ff0  lw          $a1, 0x2FF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x330F48u, 0x330F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330F50u;
label_330f50:
    // 0x330f50: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x330F50u;
    {
        const bool branch_taken_0x330f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330F50u;
        // 0x330f54: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330f50) {
            ctx->pc = 0x330F80u;
            goto label_330f80;
        }
    }
    ctx->pc = 0x330F58u;
    // 0x330f58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x330f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330f5c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x330F5Cu;
    SET_GPR_U32(ctx, 31, 0x330F64u);
    ctx->pc = 0x330F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330F5Cu;
    // 0x330f60: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x330F5Cu, 0x330F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330F64u;
label_330f64:
    // 0x330f64: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x330f64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x330f68: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x330f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x330f6c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x330f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x330f70: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x330f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x330f74: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x330f74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x330f78: 0xa602000e  sh          $v0, 0xE($s0)
    ctx->pc = 0x330f78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
label_330f7c:
    // 0x330f7c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x330f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_330f80:
    // 0x330f80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x330f80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x330f84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x330f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x330f88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x330f88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x330f8c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x330f8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x330f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x330f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x330f94: 0x3e00008  jr          $ra
    ctx->pc = 0x330F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330F94u;
        // 0x330f98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330F9Cu;
    // 0x330f9c: 0x0  nop
    ctx->pc = 0x330f9cu;
    // NOP
}
