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

// Function: FUN_00496e80
// Address: 0x496e80 - 0x496fc0
void FUN_00496e80_0x496e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00496e80_0x496e80");
#endif

    switch (ctx->pc) {
        case 0x496ef8u: goto label_496ef8;
        case 0x496f10u: goto label_496f10;
        case 0x496f28u: goto label_496f28;
        case 0x496f40u: goto label_496f40;
        case 0x496f5cu: goto label_496f5c;
        case 0x496f74u: goto label_496f74;
        case 0x496f94u: goto label_496f94;
        case 0x496facu: goto label_496fac;
        default: break;
    }

    ctx->pc = 0x496e80u;

    // 0x496e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x496e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x496e84: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x496e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x496e88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x496e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x496e8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x496e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x496e90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x496e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x496e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x496e98: 0x10c20038  beq         $a2, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x496E98u;
    {
        const bool branch_taken_0x496e98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x496E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496E98u;
        // 0x496e9c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496e98) {
            ctx->pc = 0x496F7Cu;
            goto label_496f7c;
        }
    }
    ctx->pc = 0x496EA0u;
    // 0x496ea0: 0x2cc20061  sltiu       $v0, $a2, 0x61
    ctx->pc = 0x496ea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x496ea4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x496EA4u;
    {
        const bool branch_taken_0x496ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496EA4u;
        // 0x496ea8: 0x2402005d  addiu       $v0, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496ea4) {
            ctx->pc = 0x496EC4u;
            goto label_496ec4;
        }
    }
    ctx->pc = 0x496EACu;
    // 0x496eac: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x496EACu;
    {
        const bool branch_taken_0x496eac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x496EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496EACu;
        // 0x496eb0: 0x2402005f  addiu       $v0, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496eac) {
            ctx->pc = 0x496EE0u;
            goto label_496ee0;
        }
    }
    ctx->pc = 0x496EB4u;
    // 0x496eb4: 0x10c2001d  beq         $a2, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x496EB4u;
    {
        const bool branch_taken_0x496eb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x496EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496EB4u;
        // 0x496eb8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496eb4) {
            ctx->pc = 0x496F2Cu;
            goto label_496f2c;
        }
    }
    ctx->pc = 0x496EBCu;
    // 0x496ebc: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x496EBCu;
    {
        const bool branch_taken_0x496ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496EBCu;
        // 0x496ec0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496ebc) {
            ctx->pc = 0x496FB0u;
            goto label_496fb0;
        }
    }
    ctx->pc = 0x496EC4u;
label_496ec4:
    // 0x496ec4: 0x240200a4  addiu       $v0, $zero, 0xA4
    ctx->pc = 0x496ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x496ec8: 0x10c20017  beq         $a2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x496EC8u;
    {
        const bool branch_taken_0x496ec8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x496ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496EC8u;
        // 0x496ecc: 0x240200b2  addiu       $v0, $zero, 0xB2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496ec8) {
            ctx->pc = 0x496F28u;
            goto label_496f28;
        }
    }
    ctx->pc = 0x496ED0u;
    // 0x496ed0: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x496ED0u;
    {
        const bool branch_taken_0x496ed0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x496ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496ED0u;
        // 0x496ed4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496ed0) {
            ctx->pc = 0x496F00u;
            goto label_496f00;
        }
    }
    ctx->pc = 0x496ED8u;
    // 0x496ed8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x496ED8u;
    {
        const bool branch_taken_0x496ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496ED8u;
        // 0x496edc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496ed8) {
            ctx->pc = 0x496FB0u;
            goto label_496fb0;
        }
    }
    ctx->pc = 0x496EE0u;
label_496ee0:
    // 0x496ee0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x496ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496ee4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x496ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x496ee8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x496ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x496eec: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x496eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x496ef0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x496EF0u;
    SET_GPR_U32(ctx, 31, 0x496EF8u);
    ctx->pc = 0x496EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496EF0u;
    // 0x496ef4: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x496EF0u, 0x496EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496EF8u;
label_496ef8:
    // 0x496ef8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x496EF8u;
    {
        const bool branch_taken_0x496ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496EF8u;
        // 0x496efc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496ef8) {
            ctx->pc = 0x496FB0u;
            goto label_496fb0;
        }
    }
    ctx->pc = 0x496F00u;
label_496f00:
    // 0x496f00: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x496f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x496f04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x496f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496f08: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x496F08u;
    SET_GPR_U32(ctx, 31, 0x496F10u);
    ctx->pc = 0x496F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496F08u;
    // 0x496f0c: 0x260701b0  addiu       $a3, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x496F08u, 0x496F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496F10u;
label_496f10:
    // 0x496f10: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x496f10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x496f14: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x496f14u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x496f18: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x496f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x496f1c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x496f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496f20: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x496F20u;
    SET_GPR_U32(ctx, 31, 0x496F28u);
    ctx->pc = 0x496F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496F20u;
    // 0x496f24: 0x262701b0  addiu       $a3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x496F20u, 0x496F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496F28u;
label_496f28:
    // 0x496f28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x496f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_496f2c:
    // 0x496f2c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x496f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x496f30: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x496f30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x496f34: 0x24c701b0  addiu       $a3, $a2, 0x1B0
    ctx->pc = 0x496f34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x496f38: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x496F38u;
    SET_GPR_U32(ctx, 31, 0x496F40u);
    ctx->pc = 0x496F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496F38u;
    // 0x496f3c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x496F38u, 0x496F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496F40u;
label_496f40:
    // 0x496f40: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x496f40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x496f44: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x496f44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x496f48: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x496f48u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x496f4c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x496f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x496f50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x496f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496f54: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x496F54u;
    SET_GPR_U32(ctx, 31, 0x496F5Cu);
    ctx->pc = 0x496F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496F54u;
    // 0x496f58: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x496F54u, 0x496F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496F5Cu;
label_496f5c:
    // 0x496f5c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x496f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x496f60: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x496f60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x496f64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x496f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496f68: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x496f68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496f6c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x496F6Cu;
    SET_GPR_U32(ctx, 31, 0x496F74u);
    ctx->pc = 0x496F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496F6Cu;
    // 0x496f70: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x496F6Cu, 0x496F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496F74u;
label_496f74:
    // 0x496f74: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x496F74u;
    {
        const bool branch_taken_0x496f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496F74u;
        // 0x496f78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496f74) {
            ctx->pc = 0x496FB0u;
            goto label_496fb0;
        }
    }
    ctx->pc = 0x496F7Cu;
label_496f7c:
    // 0x496f7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x496f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496f80: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x496f80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x496f84: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x496f84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x496f88: 0x24c701b0  addiu       $a3, $a2, 0x1B0
    ctx->pc = 0x496f88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x496f8c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x496F8Cu;
    SET_GPR_U32(ctx, 31, 0x496F94u);
    ctx->pc = 0x496F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496F8Cu;
    // 0x496f90: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x496F8Cu, 0x496F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496F94u;
label_496f94:
    // 0x496f94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x496f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496f98: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x496f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x496f9c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x496f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x496fa0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x496fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x496fa4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x496FA4u;
    SET_GPR_U32(ctx, 31, 0x496FACu);
    ctx->pc = 0x496FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496FA4u;
    // 0x496fa8: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x496FA4u, 0x496FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496FACu;
label_496fac:
    // 0x496fac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x496facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_496fb0:
    // 0x496fb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x496fb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x496fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x496fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x496fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x496FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x496FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496FB8u;
        // 0x496fbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x496FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x496FC0u;
}
