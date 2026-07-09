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

// Function: FUN_001b6e38
// Address: 0x1b6e38 - 0x1b7018
void FUN_001b6e38_0x1b6e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b6e38_0x1b6e38");
#endif

    switch (ctx->pc) {
        case 0x1b6e7cu: goto label_1b6e7c;
        case 0x1b6ea4u: goto label_1b6ea4;
        case 0x1b6ebcu: goto label_1b6ebc;
        case 0x1b6ed8u: goto label_1b6ed8;
        case 0x1b6f10u: goto label_1b6f10;
        case 0x1b6f30u: goto label_1b6f30;
        case 0x1b6f58u: goto label_1b6f58;
        case 0x1b6f90u: goto label_1b6f90;
        default: break;
    }

    ctx->pc = 0x1b6e38u;

    // 0x1b6e38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1b6e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1b6e3c: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1b6e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1b6e40: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1b6e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1b6e44: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x1b6e44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x1b6e48: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1b6e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1b6e4c: 0x2450d650  addiu       $s0, $v0, -0x29B0
    ctx->pc = 0x1b6e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956624));
    // 0x1b6e50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b6e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e54: 0x24e7aec0  addiu       $a3, $a3, -0x5140
    ctx->pc = 0x1b6e54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946496));
    // 0x1b6e58: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1b6e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1b6e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b6e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e60: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1b6e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1b6e64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b6e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b6e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b6e6c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1b6e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1b6e70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b6e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b6e74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B6E74u;
    SET_GPR_U32(ctx, 31, 0x1B6E7Cu);
    ctx->pc = 0x1B6E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6E74u;
    // 0x1b6e78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B6E74u, 0x1B6E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E7Cu;
label_1b6e7c:
    // 0x1b6e7c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b6e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b6e80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1b6e80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e84: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B6E84u;
    {
        const bool branch_taken_0x1b6e84 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E84u;
        // 0x1b6e88: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6e84) {
            ctx->pc = 0x1B6EA8u;
            goto label_1b6ea8;
        }
    }
    ctx->pc = 0x1B6E8Cu;
    // 0x1b6e8c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x1b6e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x1b6e90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b6e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e94: 0x24e7aec8  addiu       $a3, $a3, -0x5138
    ctx->pc = 0x1b6e94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946504));
    // 0x1b6e98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b6e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B6E9Cu;
    SET_GPR_U32(ctx, 31, 0x1B6EA4u);
    ctx->pc = 0x1B6EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6E9Cu;
    // 0x1b6ea0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B6E9Cu, 0x1B6EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6EA4u;
label_1b6ea4:
    // 0x1b6ea4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1b6ea4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6ea8:
    // 0x1b6ea8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1b6ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b6eac: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6EACu;
    {
        const bool branch_taken_0x1b6eac = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EACu;
        // 0x1b6eb0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6eac) {
            ctx->pc = 0x1B6EC0u;
            goto label_1b6ec0;
        }
    }
    ctx->pc = 0x1B6EB4u;
    // 0x1b6eb4: 0xc074248  jal         func_1D0920
    ctx->pc = 0x1B6EB4u;
    SET_GPR_U32(ctx, 31, 0x1B6EBCu);
    ctx->pc = 0x1B6EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6EB4u;
    // 0x1b6eb8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0920u, 0x1B6EB4u, 0x1B6EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6EBCu;
label_1b6ebc:
    // 0x1b6ebc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1b6ebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6ec0:
    // 0x1b6ec0: 0x14e0004b  bnez        $a3, . + 4 + (0x4B << 2)
    ctx->pc = 0x1B6EC0u;
    {
        const bool branch_taken_0x1b6ec0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EC0u;
        // 0x1b6ec4: 0x8e330004  lw          $s3, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6ec0) {
            ctx->pc = 0x1B6FF0u;
            goto label_1b6ff0;
        }
    }
    ctx->pc = 0x1B6EC8u;
    // 0x1b6ec8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b6ec8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ecc: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1b6eccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1b6ed0: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1b6ed0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1b6ed4: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x1b6ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1b6ed8:
    // 0x1b6ed8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1b6ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b6edc: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x1b6edcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1b6ee0: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x1b6ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b6ee4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1b6ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b6ee8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b6ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b6eec: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1B6EECu;
    {
        const bool branch_taken_0x1b6eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EECu;
        // 0x1b6ef0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6eec) {
            ctx->pc = 0x1B6FDCu;
            goto label_1b6fdc;
        }
    }
    ctx->pc = 0x1B6EF4u;
    // 0x1b6ef4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1b6ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6ef8: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x1b6ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b6efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b6efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6f00: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1b6f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1b6f04: 0x26a5d688  addiu       $a1, $s5, -0x2978
    ctx->pc = 0x1b6f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294956680));
    // 0x1b6f08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B6F08u;
    SET_GPR_U32(ctx, 31, 0x1B6F10u);
    ctx->pc = 0x1B6F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6F08u;
    // 0x1b6f0c: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B6F08u, 0x1B6F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F10u;
label_1b6f10:
    // 0x1b6f10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1b6f10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6f14: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B6F14u;
    {
        const bool branch_taken_0x1b6f14 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F14u;
        // 0x1b6f18: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6f14) {
            ctx->pc = 0x1B6F38u;
            goto label_1b6f38;
        }
    }
    ctx->pc = 0x1B6F1Cu;
    // 0x1b6f1c: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1b6f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b6f20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b6f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6f24: 0x2685d6d0  addiu       $a1, $s4, -0x2930
    ctx->pc = 0x1b6f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294956752));
    // 0x1b6f28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B6F28u;
    SET_GPR_U32(ctx, 31, 0x1B6F30u);
    ctx->pc = 0x1B6F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6F28u;
    // 0x1b6f2c: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B6F28u, 0x1B6F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F30u;
label_1b6f30:
    // 0x1b6f30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1b6f30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6f34: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1b6f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1b6f38:
    // 0x1b6f38: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1b6f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6f3c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B6F3Cu;
    {
        const bool branch_taken_0x1b6f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B6F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F3Cu;
        // 0x1b6f40: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6f3c) {
            ctx->pc = 0x1B6F64u;
            goto label_1b6f64;
        }
    }
    ctx->pc = 0x1B6F44u;
    // 0x1b6f44: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b6f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b6f48: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B6F48u;
    {
        const bool branch_taken_0x1b6f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F48u;
        // 0x1b6f4c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6f48) {
            ctx->pc = 0x1B6F70u;
            goto label_1b6f70;
        }
    }
    ctx->pc = 0x1B6F50u;
    // 0x1b6f50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B6F50u;
    {
        const bool branch_taken_0x1b6f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F50u;
        // 0x1b6f54: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6f50) {
            ctx->pc = 0x1B6F70u;
            goto label_1b6f70;
        }
    }
    ctx->pc = 0x1B6F58u;
label_1b6f58:
    // 0x1b6f58: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1b6f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6f5c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1B6F5Cu;
    {
        const bool branch_taken_0x1b6f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F5Cu;
        // 0x1b6f60: 0xaca2000c  sw          $v0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6f5c) {
            ctx->pc = 0x1B6FD4u;
            goto label_1b6fd4;
        }
    }
    ctx->pc = 0x1B6F64u;
label_1b6f64:
    // 0x1b6f64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b6f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b6f68: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B6F68u;
    {
        const bool branch_taken_0x1b6f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6f68) {
            ctx->pc = 0x1B6F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B6F68u;
            // 0x1b6f6c: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6F70u;
            goto label_1b6f70;
        }
    }
    ctx->pc = 0x1B6F70u;
label_1b6f70:
    // 0x1b6f70: 0x54e00020  bnel        $a3, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B6F70u;
    {
        const bool branch_taken_0x1b6f70 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6f70) {
            ctx->pc = 0x1B6F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B6F70u;
            // 0x1b6f74: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6FF4u;
            goto label_1b6ff4;
        }
    }
    ctx->pc = 0x1B6F78u;
    // 0x1b6f78: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x1b6f78u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b6f7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b6f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6f80: 0x8e2b0000  lw          $t3, 0x0($s1)
    ctx->pc = 0x1b6f80u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b6f84: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x1b6f84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b6f88: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x1b6f88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b6f8c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1b6f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_1b6f90:
    // 0x1b6f90: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x1b6f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b6f94: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b6f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b6f98: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x1b6f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1b6f9c: 0x681018  mult        $v0, $v1, $t0
    ctx->pc = 0x1b6f9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1b6fa0: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x1b6fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1b6fa4: 0x881018  mult        $v0, $a0, $t0
    ctx->pc = 0x1b6fa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1b6fa8: 0x4b2021  addu        $a0, $v0, $t3
    ctx->pc = 0x1b6fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1b6fac: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1b6facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1b6fb0: 0x144a0004  bne         $v0, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6FB0u;
    {
        const bool branch_taken_0x1b6fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x1B6FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FB0u;
        // 0x1b6fb4: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6fb0) {
            ctx->pc = 0x1B6FC4u;
            goto label_1b6fc4;
        }
    }
    ctx->pc = 0x1B6FB8u;
    // 0x1b6fb8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1b6fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b6fbc: 0x1449ffe6  bne         $v0, $t1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1B6FBCu;
    {
        const bool branch_taken_0x1b6fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x1B6FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FBCu;
        // 0x1b6fc0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6fbc) {
            ctx->pc = 0x1B6F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6f58;
        }
    }
    ctx->pc = 0x1B6FC4u;
label_1b6fc4:
    // 0x1b6fc4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1b6fc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6fc8: 0x2cc30100  sltiu       $v1, $a2, 0x100
    ctx->pc = 0x1b6fc8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b6fcc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1B6FCCu;
    {
        const bool branch_taken_0x1b6fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FCCu;
        // 0x1b6fd0: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6fcc) {
            ctx->pc = 0x1B6F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6f90;
        }
    }
    ctx->pc = 0x1B6FD4u;
label_1b6fd4:
    // 0x1b6fd4: 0x14e00007  bnez        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B6FD4u;
    {
        const bool branch_taken_0x1b6fd4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FD4u;
        // 0x1b6fd8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6fd4) {
            ctx->pc = 0x1B6FF4u;
            goto label_1b6ff4;
        }
    }
    ctx->pc = 0x1B6FDCu;
label_1b6fdc:
    // 0x1b6fdc: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1b6fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b6fe0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1b6fe0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6fe4: 0x2e430020  sltiu       $v1, $s2, 0x20
    ctx->pc = 0x1b6fe4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1b6fe8: 0x1460ffbb  bnez        $v1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x1B6FE8u;
    {
        const bool branch_taken_0x1b6fe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FE8u;
        // 0x1b6fec: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6fe8) {
            ctx->pc = 0x1B6ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6ed8;
        }
    }
    ctx->pc = 0x1B6FF0u;
label_1b6ff0:
    // 0x1b6ff0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1b6ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1b6ff4:
    // 0x1b6ff4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x1b6ff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ff8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1b6ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b6ffc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1b6ffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b7000: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1b7000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7004: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b7004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7008: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1b7008u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b700c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b700cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7010: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7010u;
        // 0x1b7014: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7018u;
}
