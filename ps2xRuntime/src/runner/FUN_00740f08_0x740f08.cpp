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

// Function: FUN_00740f08
// Address: 0x740f08 - 0x7412e0
void FUN_00740f08_0x740f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00740f08_0x740f08");
#endif

    switch (ctx->pc) {
        case 0x740f30u: goto label_740f30;
        case 0x740f38u: goto label_740f38;
        case 0x740f40u: goto label_740f40;
        case 0x740f48u: goto label_740f48;
        case 0x740f50u: goto label_740f50;
        case 0x740f58u: goto label_740f58;
        case 0x740f60u: goto label_740f60;
        case 0x741130u: goto label_741130;
        case 0x74116cu: goto label_74116c;
        case 0x74118cu: goto label_74118c;
        case 0x7411c8u: goto label_7411c8;
        case 0x7411e0u: goto label_7411e0;
        case 0x741208u: goto label_741208;
        case 0x741250u: goto label_741250;
        default: break;
    }

    ctx->pc = 0x740f08u;

    // 0x740f08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x740f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x740f0c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x740f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x740f10: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x740f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x740f14: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x740f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x740f18: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x740f18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x740f1c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x740f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x740f20: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x740f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x740f24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x740f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x740f28: 0xc1cf490  jal         func_73D240
    ctx->pc = 0x740F28u;
    SET_GPR_U32(ctx, 31, 0x740F30u);
    ctx->pc = 0x740F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740F28u;
    // 0x740f2c: 0x3c120001  lui         $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x740F28u, 0x740F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740F30u;
label_740f30:
    // 0x740f30: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x740F30u;
    SET_GPR_U32(ctx, 31, 0x740F38u);
    ctx->pc = 0x740F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740F30u;
    // 0x740f34: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x740F30u, 0x740F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740F38u;
label_740f38:
    // 0x740f38: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x740F38u;
    SET_GPR_U32(ctx, 31, 0x740F40u);
    ctx->pc = 0x740F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740F38u;
    // 0x740f3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x740F38u, 0x740F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740F40u;
label_740f40:
    // 0x740f40: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x740F40u;
    SET_GPR_U32(ctx, 31, 0x740F48u);
    ctx->pc = 0x740F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740F40u;
    // 0x740f44: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x740F40u, 0x740F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740F48u;
label_740f48:
    // 0x740f48: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x740F48u;
    SET_GPR_U32(ctx, 31, 0x740F50u);
    ctx->pc = 0x740F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740F48u;
    // 0x740f4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x740F48u, 0x740F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740F50u;
label_740f50:
    // 0x740f50: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x740F50u;
    SET_GPR_U32(ctx, 31, 0x740F58u);
    ctx->pc = 0x740F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740F50u;
    // 0x740f54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x740F50u, 0x740F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740F58u;
label_740f58:
    // 0x740f58: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x740F58u;
    SET_GPR_U32(ctx, 31, 0x740F60u);
    ctx->pc = 0x740F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740F58u;
    // 0x740f5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x740F58u, 0x740F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740F60u;
label_740f60:
    // 0x740f60: 0x8c441554  lw          $a0, 0x1554($v0)
    ctx->pc = 0x740f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x740f64: 0x8e0301e0  lw          $v1, 0x1E0($s0)
    ctx->pc = 0x740f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x740f68: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x740f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x740f6c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x740F6Cu;
    {
        const bool branch_taken_0x740f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x740F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740F6Cu;
        // 0x740f70: 0x2c620022  sltiu       $v0, $v1, 0x22 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x740f6c) {
            ctx->pc = 0x740FA0u;
            goto label_740fa0;
        }
    }
    ctx->pc = 0x740F74u;
    // 0x740f74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x740F74u;
    {
        const bool branch_taken_0x740f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740F74u;
        // 0x740f78: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740f74) {
            ctx->pc = 0x740F8Cu;
            goto label_740f8c;
        }
    }
    ctx->pc = 0x740F7Cu;
    // 0x740f7c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x740F7Cu;
    {
        const bool branch_taken_0x740f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x740F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740F7Cu;
        // 0x740f80: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740f7c) {
            ctx->pc = 0x740FA8u;
            goto label_740fa8;
        }
    }
    ctx->pc = 0x740F84u;
    // 0x740f84: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x740F84u;
    {
        const bool branch_taken_0x740f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x740f84) {
            ctx->pc = 0x740FB0u;
            goto label_740fb0;
        }
    }
    ctx->pc = 0x740F8Cu;
label_740f8c:
    // 0x740f8c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x740f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x740f90: 0x38630024  xori        $v1, $v1, 0x24
    ctx->pc = 0x740f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)36);
    // 0x740f94: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x740f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x740f98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x740F98u;
    {
        const bool branch_taken_0x740f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740F98u;
        // 0x740f9c: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740f98) {
            ctx->pc = 0x740FACu;
            goto label_740fac;
        }
    }
    ctx->pc = 0x740FA0u;
label_740fa0:
    // 0x740fa0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x740FA0u;
    {
        const bool branch_taken_0x740fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FA0u;
        // 0x740fa4: 0x34118001  ori         $s1, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x740fa0) {
            ctx->pc = 0x740FACu;
            goto label_740fac;
        }
    }
    ctx->pc = 0x740FA8u;
label_740fa8:
    // 0x740fa8: 0x24110401  addiu       $s1, $zero, 0x401
    ctx->pc = 0x740fa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1025));
label_740fac:
    // 0x740fac: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x740facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
label_740fb0:
    // 0x740fb0: 0x1082004c  beq         $a0, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x740FB0u;
    {
        const bool branch_taken_0x740fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x740FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FB0u;
        // 0x740fb4: 0x2882007e  slti        $v0, $a0, 0x7E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)126) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x740fb0) {
            ctx->pc = 0x7410E4u;
            goto label_7410e4;
        }
    }
    ctx->pc = 0x740FB8u;
    // 0x740fb8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x740FB8u;
    {
        const bool branch_taken_0x740fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FB8u;
        // 0x740fbc: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740fb8) {
            ctx->pc = 0x74104Cu;
            goto label_74104c;
        }
    }
    ctx->pc = 0x740FC0u;
    // 0x740fc0: 0x1082004e  beq         $a0, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x740FC0u;
    {
        const bool branch_taken_0x740fc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x740FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FC0u;
        // 0x740fc4: 0x28820025  slti        $v0, $a0, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x740fc0) {
            ctx->pc = 0x7410FCu;
            goto label_7410fc;
        }
    }
    ctx->pc = 0x740FC8u;
    // 0x740fc8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x740FC8u;
    {
        const bool branch_taken_0x740fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FC8u;
        // 0x740fcc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740fc8) {
            ctx->pc = 0x74100Cu;
            goto label_74100c;
        }
    }
    ctx->pc = 0x740FD0u;
    // 0x740fd0: 0x1082004e  beq         $a0, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x740FD0u;
    {
        const bool branch_taken_0x740fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x740FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FD0u;
        // 0x740fd4: 0x2882000a  slti        $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x740fd0) {
            ctx->pc = 0x74110Cu;
            goto label_74110c;
        }
    }
    ctx->pc = 0x740FD8u;
    // 0x740fd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x740FD8u;
    {
        const bool branch_taken_0x740fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FD8u;
        // 0x740fdc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740fd8) {
            ctx->pc = 0x740FF0u;
            goto label_740ff0;
        }
    }
    ctx->pc = 0x740FE0u;
    // 0x740fe0: 0x1082004b  beq         $a0, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x740FE0u;
    {
        const bool branch_taken_0x740fe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x740FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FE0u;
        // 0x740fe4: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740fe0) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x740FE8u;
    // 0x740fe8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x740FE8u;
    {
        const bool branch_taken_0x740fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FE8u;
        // 0x740fec: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740fe8) {
            ctx->pc = 0x741118u;
            goto label_741118;
        }
    }
    ctx->pc = 0x740FF0u;
label_740ff0:
    // 0x740ff0: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x740ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x740ff4: 0x10820039  beq         $a0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x740FF4u;
    {
        const bool branch_taken_0x740ff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x740FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FF4u;
        // 0x740ff8: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740ff4) {
            ctx->pc = 0x7410DCu;
            goto label_7410dc;
        }
    }
    ctx->pc = 0x740FFCu;
    // 0x740ffc: 0x10820044  beq         $a0, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x740FFCu;
    {
        const bool branch_taken_0x740ffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740FFCu;
        // 0x741000: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740ffc) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x741004u;
    // 0x741004: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x741004u;
    {
        const bool branch_taken_0x741004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741004u;
        // 0x741008: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741004) {
            ctx->pc = 0x741118u;
            goto label_741118;
        }
    }
    ctx->pc = 0x74100Cu;
label_74100c:
    // 0x74100c: 0x24020062  addiu       $v0, $zero, 0x62
    ctx->pc = 0x74100cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x741010: 0x10820036  beq         $a0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x741010u;
    {
        const bool branch_taken_0x741010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741010u;
        // 0x741014: 0x28820063  slti        $v0, $a0, 0x63 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)99) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x741010) {
            ctx->pc = 0x7410ECu;
            goto label_7410ec;
        }
    }
    ctx->pc = 0x741018u;
    // 0x741018: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x741018u;
    {
        const bool branch_taken_0x741018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741018u;
        // 0x74101c: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741018) {
            ctx->pc = 0x741030u;
            goto label_741030;
        }
    }
    ctx->pc = 0x741020u;
    // 0x741020: 0x1082003b  beq         $a0, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x741020u;
    {
        const bool branch_taken_0x741020 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741020u;
        // 0x741024: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741020) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x741028u;
    // 0x741028: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x741028u;
    {
        const bool branch_taken_0x741028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741028u;
        // 0x74102c: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741028) {
            ctx->pc = 0x741118u;
            goto label_741118;
        }
    }
    ctx->pc = 0x741030u;
label_741030:
    // 0x741030: 0x2402006d  addiu       $v0, $zero, 0x6D
    ctx->pc = 0x741030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x741034: 0x10820033  beq         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x741034u;
    {
        const bool branch_taken_0x741034 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741034u;
        // 0x741038: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741034) {
            ctx->pc = 0x741104u;
            goto label_741104;
        }
    }
    ctx->pc = 0x74103Cu;
    // 0x74103c: 0x10820034  beq         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x74103Cu;
    {
        const bool branch_taken_0x74103c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74103Cu;
        // 0x741040: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74103c) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x741044u;
    // 0x741044: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x741044u;
    {
        const bool branch_taken_0x741044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741044u;
        // 0x741048: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741044) {
            ctx->pc = 0x741118u;
            goto label_741118;
        }
    }
    ctx->pc = 0x74104Cu;
label_74104c:
    // 0x74104c: 0x288200f9  slti        $v0, $a0, 0xF9
    ctx->pc = 0x74104cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)249) ? 1 : 0);
    // 0x741050: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x741050u;
    {
        const bool branch_taken_0x741050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741050u;
        // 0x741054: 0x288200f6  slti        $v0, $a0, 0xF6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)246) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x741050) {
            ctx->pc = 0x74109Cu;
            goto label_74109c;
        }
    }
    ctx->pc = 0x741058u;
    // 0x741058: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x741058u;
    {
        const bool branch_taken_0x741058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741058u;
        // 0x74105c: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741058) {
            ctx->pc = 0x7410DCu;
            goto label_7410dc;
        }
    }
    ctx->pc = 0x741060u;
    // 0x741060: 0x10820028  beq         $a0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x741060u;
    {
        const bool branch_taken_0x741060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741060u;
        // 0x741064: 0x28820083  slti        $v0, $a0, 0x83 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)131) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x741060) {
            ctx->pc = 0x741104u;
            goto label_741104;
        }
    }
    ctx->pc = 0x741068u;
    // 0x741068: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x741068u;
    {
        const bool branch_taken_0x741068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741068u;
        // 0x74106c: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741068) {
            ctx->pc = 0x741080u;
            goto label_741080;
        }
    }
    ctx->pc = 0x741070u;
    // 0x741070: 0x10820027  beq         $a0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x741070u;
    {
        const bool branch_taken_0x741070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741070u;
        // 0x741074: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741070) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x741078u;
    // 0x741078: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x741078u;
    {
        const bool branch_taken_0x741078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741078u;
        // 0x74107c: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741078) {
            ctx->pc = 0x741118u;
            goto label_741118;
        }
    }
    ctx->pc = 0x741080u;
label_741080:
    // 0x741080: 0x2402009a  addiu       $v0, $zero, 0x9A
    ctx->pc = 0x741080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x741084: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x741084u;
    {
        const bool branch_taken_0x741084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741084u;
        // 0x741088: 0x2402009d  addiu       $v0, $zero, 0x9D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741084) {
            ctx->pc = 0x741104u;
            goto label_741104;
        }
    }
    ctx->pc = 0x74108Cu;
    // 0x74108c: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x74108Cu;
    {
        const bool branch_taken_0x74108c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74108Cu;
        // 0x741090: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74108c) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x741094u;
    // 0x741094: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x741094u;
    {
        const bool branch_taken_0x741094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741094u;
        // 0x741098: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741094) {
            ctx->pc = 0x741118u;
            goto label_741118;
        }
    }
    ctx->pc = 0x74109Cu;
label_74109c:
    // 0x74109c: 0x24020107  addiu       $v0, $zero, 0x107
    ctx->pc = 0x74109cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
    // 0x7410a0: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7410A0u;
    {
        const bool branch_taken_0x7410a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7410A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410A0u;
        // 0x7410a4: 0x28820108  slti        $v0, $a0, 0x108 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)264) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410a0) {
            ctx->pc = 0x7410F4u;
            goto label_7410f4;
        }
    }
    ctx->pc = 0x7410A8u;
    // 0x7410a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7410A8u;
    {
        const bool branch_taken_0x7410a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7410ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410A8u;
        // 0x7410ac: 0x240200f9  addiu       $v0, $zero, 0xF9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410a8) {
            ctx->pc = 0x7410C0u;
            goto label_7410c0;
        }
    }
    ctx->pc = 0x7410B0u;
    // 0x7410b0: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7410B0u;
    {
        const bool branch_taken_0x7410b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7410B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410B0u;
        // 0x7410b4: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410b0) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x7410B8u;
    // 0x7410b8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7410B8u;
    {
        const bool branch_taken_0x7410b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7410BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410B8u;
        // 0x7410bc: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410b8) {
            ctx->pc = 0x741118u;
            goto label_741118;
        }
    }
    ctx->pc = 0x7410C0u;
label_7410c0:
    // 0x7410c0: 0x2882010c  slti        $v0, $a0, 0x10C
    ctx->pc = 0x7410c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x7410c4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7410C4u;
    {
        const bool branch_taken_0x7410c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7410C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410C4u;
        // 0x7410c8: 0x2882010a  slti        $v0, $a0, 0x10A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)266) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410c4) {
            ctx->pc = 0x741114u;
            goto label_741114;
        }
    }
    ctx->pc = 0x7410CCu;
    // 0x7410cc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x7410CCu;
    {
        const bool branch_taken_0x7410cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7410cc) {
            ctx->pc = 0x7410D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7410CCu;
            // 0x7410d0: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x741118u;
            goto label_741118;
        }
    }
    ctx->pc = 0x7410D4u;
    // 0x7410d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7410D4u;
    {
        const bool branch_taken_0x7410d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7410D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410D4u;
        // 0x7410d8: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410d4) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x7410DCu;
label_7410dc:
    // 0x7410dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7410DCu;
    {
        const bool branch_taken_0x7410dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7410E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410DCu;
        // 0x7410e0: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410dc) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x7410E4u;
label_7410e4:
    // 0x7410e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7410E4u;
    {
        const bool branch_taken_0x7410e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7410E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410E4u;
        // 0x7410e8: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410e4) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x7410ECu;
label_7410ec:
    // 0x7410ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7410ECu;
    {
        const bool branch_taken_0x7410ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7410F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410ECu;
        // 0x7410f0: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410ec) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x7410F4u;
label_7410f4:
    // 0x7410f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7410F4u;
    {
        const bool branch_taken_0x7410f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7410F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410F4u;
        // 0x7410f8: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410f4) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x7410FCu;
label_7410fc:
    // 0x7410fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7410FCu;
    {
        const bool branch_taken_0x7410fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7410FCu;
        // 0x741100: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7410fc) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x741104u;
label_741104:
    // 0x741104: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x741104u;
    {
        const bool branch_taken_0x741104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741104u;
        // 0x741108: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741104) {
            ctx->pc = 0x741110u;
            goto label_741110;
        }
    }
    ctx->pc = 0x74110Cu;
label_74110c:
    // 0x74110c: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x74110cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
label_741110:
    // 0x741110: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x741110u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_741114:
    // 0x741114: 0x8e820044  lw          $v0, 0x44($s4)
    ctx->pc = 0x741114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
label_741118:
    // 0x741118: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x741118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x74111c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x74111cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x741120: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x741120u;
    {
        const bool branch_taken_0x741120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x741120) {
            ctx->pc = 0x741164u;
            goto label_741164;
        }
    }
    ctx->pc = 0x741128u;
    // 0x741128: 0xc187750  jal         func_61DD40
    ctx->pc = 0x741128u;
    SET_GPR_U32(ctx, 31, 0x741130u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x741128u, 0x741130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741130u;
label_741130:
    // 0x741130: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x741130u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741134: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x741134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x741138: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x741138u;
    {
        const bool branch_taken_0x741138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x74113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741138u;
        // 0x74113c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741138) {
            ctx->pc = 0x741150u;
            goto label_741150;
        }
    }
    ctx->pc = 0x741140u;
    // 0x741140: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x741140u;
    {
        const bool branch_taken_0x741140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x741144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741140u;
        // 0x741144: 0x3c020800  lui         $v0, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741140) {
            ctx->pc = 0x74115Cu;
            goto label_74115c;
        }
    }
    ctx->pc = 0x741148u;
    // 0x741148: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x741148u;
    {
        const bool branch_taken_0x741148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741148u;
        // 0x74114c: 0xaf925590  sw          $s2, 0x5590($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21904), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741148) {
            ctx->pc = 0x7412B8u;
            goto label_7412b8;
        }
    }
    ctx->pc = 0x741150u;
label_741150:
    // 0x741150: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x741150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x741154: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x741154u;
    {
        const bool branch_taken_0x741154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741154u;
        // 0x741158: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741154) {
            ctx->pc = 0x7412B0u;
            goto label_7412b0;
        }
    }
    ctx->pc = 0x74115Cu;
label_74115c:
    // 0x74115c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x74115Cu;
    {
        const bool branch_taken_0x74115c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74115Cu;
        // 0x741160: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74115c) {
            ctx->pc = 0x7412B0u;
            goto label_7412b0;
        }
    }
    ctx->pc = 0x741164u;
label_741164:
    // 0x741164: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x741164u;
    SET_GPR_U32(ctx, 31, 0x74116Cu);
    ctx->pc = 0x741168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741164u;
    // 0x741168: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x741164u, 0x74116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74116Cu;
label_74116c:
    // 0x74116c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x74116Cu;
    {
        const bool branch_taken_0x74116c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74116c) {
            ctx->pc = 0x7411D8u;
            goto label_7411d8;
        }
    }
    ctx->pc = 0x741174u;
    // 0x741174: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x741174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x741178: 0x36310020  ori         $s1, $s1, 0x20
    ctx->pc = 0x741178u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x74117c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x74117Cu;
    {
        const bool branch_taken_0x74117c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74117Cu;
        // 0x741180: 0x36520010  ori         $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74117c) {
            ctx->pc = 0x7411A0u;
            goto label_7411a0;
        }
    }
    ctx->pc = 0x741184u;
    // 0x741184: 0xc14df20  jal         func_537C80
    ctx->pc = 0x741184u;
    SET_GPR_U32(ctx, 31, 0x74118Cu);
    ctx->pc = 0x741188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741184u;
    // 0x741188: 0x26840028  addiu       $a0, $s4, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x741184u, 0x74118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74118Cu;
label_74118c:
    // 0x74118c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x74118cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x741190: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x741190u;
    {
        const bool branch_taken_0x741190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x741190) {
            ctx->pc = 0x741194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x741190u;
            // 0x741194: 0x8e6301e0  lw          $v1, 0x1E0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7411A4u;
            goto label_7411a4;
        }
    }
    ctx->pc = 0x741198u;
    // 0x741198: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x741198u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x74119c: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x74119cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
label_7411a0:
    // 0x7411a0: 0x8e6301e0  lw          $v1, 0x1E0($s3)
    ctx->pc = 0x7411a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 480)));
label_7411a4:
    // 0x7411a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7411a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7411a8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7411A8u;
    {
        const bool branch_taken_0x7411a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7411ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7411A8u;
        // 0x7411ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7411a8) {
            ctx->pc = 0x7411B8u;
            goto label_7411b8;
        }
    }
    ctx->pc = 0x7411B0u;
    // 0x7411b0: 0x36314000  ori         $s1, $s1, 0x4000
    ctx->pc = 0x7411b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x7411b4: 0x36528000  ori         $s2, $s2, 0x8000
    ctx->pc = 0x7411b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32768);
label_7411b8:
    // 0x7411b8: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7411B8u;
    {
        const bool branch_taken_0x7411b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7411b8) {
            ctx->pc = 0x7411BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7411B8u;
            // 0x7411bc: 0x36310200  ori         $s1, $s1, 0x200 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7411D4u;
            goto label_7411d4;
        }
    }
    ctx->pc = 0x7411C0u;
    // 0x7411c0: 0xc16dc9c  jal         func_5B7270
    ctx->pc = 0x7411C0u;
    SET_GPR_U32(ctx, 31, 0x7411C8u);
    ctx->pc = 0x5B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7270u, 0x7411C0u, 0x7411C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7411C8u;
label_7411c8:
    // 0x7411c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7411C8u;
    {
        const bool branch_taken_0x7411c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7411c8) {
            ctx->pc = 0x7411D8u;
            goto label_7411d8;
        }
    }
    ctx->pc = 0x7411D0u;
    // 0x7411d0: 0x36310200  ori         $s1, $s1, 0x200
    ctx->pc = 0x7411d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
label_7411d4:
    // 0x7411d4: 0x36520200  ori         $s2, $s2, 0x200
    ctx->pc = 0x7411d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)512);
label_7411d8:
    // 0x7411d8: 0xc16886a  jal         func_5A21A8
    ctx->pc = 0x7411D8u;
    SET_GPR_U32(ctx, 31, 0x7411E0u);
    ctx->pc = 0x7411DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7411D8u;
    // 0x7411dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x7411D8u, 0x7411E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7411E0u;
label_7411e0:
    // 0x7411e0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7411E0u;
    {
        const bool branch_taken_0x7411e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7411E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7411E0u;
        // 0x7411e4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7411e0) {
            ctx->pc = 0x741248u;
            goto label_741248;
        }
    }
    ctx->pc = 0x7411E8u;
    // 0x7411e8: 0x8e6301e0  lw          $v1, 0x1E0($s3)
    ctx->pc = 0x7411e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 480)));
    // 0x7411ec: 0x36310010  ori         $s1, $s1, 0x10
    ctx->pc = 0x7411ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
    // 0x7411f0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7411F0u;
    {
        const bool branch_taken_0x7411f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7411F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7411F0u;
        // 0x7411f4: 0x36520008  ori         $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7411f0) {
            ctx->pc = 0x741200u;
            goto label_741200;
        }
    }
    ctx->pc = 0x7411F8u;
    // 0x7411f8: 0x36310004  ori         $s1, $s1, 0x4
    ctx->pc = 0x7411f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
    // 0x7411fc: 0x36520002  ori         $s2, $s2, 0x2
    ctx->pc = 0x7411fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
label_741200:
    // 0x741200: 0xc16d9bc  jal         func_5B66F0
    ctx->pc = 0x741200u;
    SET_GPR_U32(ctx, 31, 0x741208u);
    ctx->pc = 0x5B66F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66F0u, 0x741200u, 0x741208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741208u;
label_741208:
    // 0x741208: 0x36230008  ori         $v1, $s1, 0x8
    ctx->pc = 0x741208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x74120c: 0x8e6401e0  lw          $a0, 0x1E0($s3)
    ctx->pc = 0x74120cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 480)));
    // 0x741210: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x741210u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x741214: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x741214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x741218: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x741218u;
    {
        const bool branch_taken_0x741218 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x74121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741218u;
        // 0x74121c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741218) {
            ctx->pc = 0x741228u;
            goto label_741228;
        }
    }
    ctx->pc = 0x741220u;
    // 0x741220: 0x36310040  ori         $s1, $s1, 0x40
    ctx->pc = 0x741220u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
    // 0x741224: 0x36520020  ori         $s2, $s2, 0x20
    ctx->pc = 0x741224u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32);
label_741228:
    // 0x741228: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x741228u;
    {
        const bool branch_taken_0x741228 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x74122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741228u;
        // 0x74122c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741228) {
            ctx->pc = 0x741238u;
            goto label_741238;
        }
    }
    ctx->pc = 0x741230u;
    // 0x741230: 0x36310080  ori         $s1, $s1, 0x80
    ctx->pc = 0x741230u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
    // 0x741234: 0x36520040  ori         $s2, $s2, 0x40
    ctx->pc = 0x741234u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)64);
label_741238:
    // 0x741238: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x741238u;
    {
        const bool branch_taken_0x741238 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x741238) {
            ctx->pc = 0x741248u;
            goto label_741248;
        }
    }
    ctx->pc = 0x741240u;
    // 0x741240: 0x36310100  ori         $s1, $s1, 0x100
    ctx->pc = 0x741240u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
    // 0x741244: 0x36520080  ori         $s2, $s2, 0x80
    ctx->pc = 0x741244u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)128);
label_741248:
    // 0x741248: 0xc168888  jal         func_5A2220
    ctx->pc = 0x741248u;
    SET_GPR_U32(ctx, 31, 0x741250u);
    ctx->pc = 0x74124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741248u;
    // 0x74124c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2220u, 0x741248u, 0x741250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741250u;
label_741250:
    // 0x741250: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x741250u;
    {
        const bool branch_taken_0x741250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741250u;
        // 0x741254: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741250) {
            ctx->pc = 0x7412B0u;
            goto label_7412b0;
        }
    }
    ctx->pc = 0x741258u;
    // 0x741258: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x741258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x74125c: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x74125Cu;
    {
        const bool branch_taken_0x74125c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74125Cu;
        // 0x741260: 0x2c820004  sltiu       $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74125c) {
            ctx->pc = 0x741298u;
            goto label_741298;
        }
    }
    ctx->pc = 0x741264u;
    // 0x741264: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x741264u;
    {
        const bool branch_taken_0x741264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741264u;
        // 0x741268: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741264) {
            ctx->pc = 0x74127Cu;
            goto label_74127c;
        }
    }
    ctx->pc = 0x74126Cu;
    // 0x74126c: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x74126Cu;
    {
        const bool branch_taken_0x74126c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74126Cu;
        // 0x741270: 0x36312000  ori         $s1, $s1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74126c) {
            ctx->pc = 0x741290u;
            goto label_741290;
        }
    }
    ctx->pc = 0x741274u;
    // 0x741274: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x741274u;
    {
        const bool branch_taken_0x741274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741274u;
        // 0x741278: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741274) {
            ctx->pc = 0x7412ACu;
            goto label_7412ac;
        }
    }
    ctx->pc = 0x74127Cu;
label_74127c:
    // 0x74127c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x74127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x741280: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x741280u;
    {
        const bool branch_taken_0x741280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741280u;
        // 0x741284: 0x36310800  ori         $s1, $s1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x741280) {
            ctx->pc = 0x7412A4u;
            goto label_7412a4;
        }
    }
    ctx->pc = 0x741288u;
    // 0x741288: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x741288u;
    {
        const bool branch_taken_0x741288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741288u;
        // 0x74128c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741288) {
            ctx->pc = 0x7412ACu;
            goto label_7412ac;
        }
    }
    ctx->pc = 0x741290u;
label_741290:
    // 0x741290: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x741290u;
    {
        const bool branch_taken_0x741290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741290u;
        // 0x741294: 0x36524000  ori         $s2, $s2, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x741290) {
            ctx->pc = 0x7412B0u;
            goto label_7412b0;
        }
    }
    ctx->pc = 0x741298u;
label_741298:
    // 0x741298: 0x36311000  ori         $s1, $s1, 0x1000
    ctx->pc = 0x741298u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
    // 0x74129c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x74129Cu;
    {
        const bool branch_taken_0x74129c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7412A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74129Cu;
        // 0x7412a0: 0x36522000  ori         $s2, $s2, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74129c) {
            ctx->pc = 0x7412B0u;
            goto label_7412b0;
        }
    }
    ctx->pc = 0x7412A4u;
label_7412a4:
    // 0x7412a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7412A4u;
    {
        const bool branch_taken_0x7412a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7412A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7412A4u;
        // 0x7412a8: 0x36521000  ori         $s2, $s2, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7412a4) {
            ctx->pc = 0x7412B0u;
            goto label_7412b0;
        }
    }
    ctx->pc = 0x7412ACu;
label_7412ac:
    // 0x7412ac: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x7412acu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
label_7412b0:
    // 0x7412b0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7412b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7412b4: 0xac322d00  sw          $s2, 0x2D00($at)
    ctx->pc = 0x7412b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x912D00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D00u, _value); } while (0);
label_7412b8:
    // 0x7412b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7412b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7412bc: 0xac312d04  sw          $s1, 0x2D04($at)
    ctx->pc = 0x7412bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x912D04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D04u, _value); } while (0);
    // 0x7412c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7412c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7412c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7412c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7412c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7412c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7412cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7412ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7412d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7412d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7412d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7412d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7412d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7412D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7412DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7412D8u;
        // 0x7412dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7412D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7412E0u;
}
