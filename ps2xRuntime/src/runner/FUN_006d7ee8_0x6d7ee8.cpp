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

// Function: FUN_006d7ee8
// Address: 0x6d7ee8 - 0x6d8010
void FUN_006d7ee8_0x6d7ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d7ee8_0x6d7ee8");
#endif

    switch (ctx->pc) {
        case 0x6d7f14u: goto label_6d7f14;
        case 0x6d7f20u: goto label_6d7f20;
        case 0x6d7f28u: goto label_6d7f28;
        case 0x6d7f40u: goto label_6d7f40;
        case 0x6d7f74u: goto label_6d7f74;
        case 0x6d7f7cu: goto label_6d7f7c;
        case 0x6d7f88u: goto label_6d7f88;
        case 0x6d7fa8u: goto label_6d7fa8;
        case 0x6d7fbcu: goto label_6d7fbc;
        case 0x6d7fc4u: goto label_6d7fc4;
        case 0x6d7fd0u: goto label_6d7fd0;
        case 0x6d7ff0u: goto label_6d7ff0;
        default: break;
    }

    ctx->pc = 0x6d7ee8u;

    // 0x6d7ee8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d7ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d7eec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6d7eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6d7ef0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6d7ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6d7ef4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6d7ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7ef8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6d7ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6d7efc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6d7efcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6d7f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6d7f04: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6d7f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6d7f08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d7f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d7f0c: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D7F0Cu;
    SET_GPR_U32(ctx, 31, 0x6D7F14u);
    ctx->pc = 0x6D7F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7F0Cu;
    // 0x6d7f10: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D7F0Cu, 0x6D7F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7F14u;
label_6d7f14:
    // 0x6d7f14: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7f14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7f18: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7F18u;
    SET_GPR_U32(ctx, 31, 0x6D7F20u);
    ctx->pc = 0x6D7F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7F18u;
    // 0x6d7f1c: 0x2610acf0  addiu       $s0, $s0, -0x5310 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7F18u, 0x6D7F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7F20u;
label_6d7f20:
    // 0x6d7f20: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D7F20u;
    SET_GPR_U32(ctx, 31, 0x6D7F28u);
    ctx->pc = 0x6D7F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7F20u;
    // 0x6d7f24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D7F20u, 0x6D7F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7F28u;
label_6d7f28:
    // 0x6d7f28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f34: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6d7f34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7F38u;
    SET_GPR_U32(ctx, 31, 0x6D7F40u);
    ctx->pc = 0x6D7F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7F38u;
    // 0x6d7f3c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7F38u, 0x6D7F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7F40u;
label_6d7f40:
    // 0x6d7f40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6d7f40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f44: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d7f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d7f48: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x6d7f48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x6d7f4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D7F4Cu;
    {
        const bool branch_taken_0x6d7f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D7F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7F4Cu;
        // 0x6d7f50: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7f4c) {
            ctx->pc = 0x6D7F60u;
            goto label_6d7f60;
        }
    }
    ctx->pc = 0x6D7F54u;
    // 0x6d7f54: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6D7F54u;
    {
        const bool branch_taken_0x6d7f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7F54u;
        // 0x6d7f58: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7f54) {
            ctx->pc = 0x6D7FF4u;
            goto label_6d7ff4;
        }
    }
    ctx->pc = 0x6D7F5Cu;
    // 0x6d7f5c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6d7f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_6d7f60:
    // 0x6d7f60: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6D7F60u;
    {
        const bool branch_taken_0x6d7f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D7F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7F60u;
        // 0x6d7f64: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7f60) {
            ctx->pc = 0x6D7FB0u;
            goto label_6d7fb0;
        }
    }
    ctx->pc = 0x6D7F68u;
    // 0x6d7f68: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7f68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7f6c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7F6Cu;
    SET_GPR_U32(ctx, 31, 0x6D7F74u);
    ctx->pc = 0x6D7F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7F6Cu;
    // 0x6d7f70: 0x2610ad30  addiu       $s0, $s0, -0x52D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7F6Cu, 0x6D7F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7F74u;
label_6d7f74:
    // 0x6d7f74: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D7F74u;
    SET_GPR_U32(ctx, 31, 0x6D7F7Cu);
    ctx->pc = 0x6D7F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7F74u;
    // 0x6d7f78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D7F74u, 0x6D7F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7F7Cu;
label_6d7f7c:
    // 0x6d7f7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d7f7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f80: 0xc1b5e0e  jal         func_6D7838
    ctx->pc = 0x6D7F80u;
    SET_GPR_U32(ctx, 31, 0x6D7F88u);
    ctx->pc = 0x6D7F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7F80u;
    // 0x6d7f84: 0x8fb20000  lw          $s2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7838u, 0x6D7F80u, 0x6D7F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7F88u;
label_6d7f88:
    // 0x6d7f88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d7f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f90: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6d7f90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f94: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6d7f94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f98: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x6d7f98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7f9c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x6d7f9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7fa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7FA0u;
    SET_GPR_U32(ctx, 31, 0x6D7FA8u);
    ctx->pc = 0x6D7FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7FA0u;
    // 0x6d7fa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7FA0u, 0x6D7FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7FA8u;
label_6d7fa8:
    // 0x6d7fa8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6D7FA8u;
    {
        const bool branch_taken_0x6d7fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7FA8u;
        // 0x6d7fac: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7fa8) {
            ctx->pc = 0x6D7FF4u;
            goto label_6d7ff4;
        }
    }
    ctx->pc = 0x6D7FB0u;
label_6d7fb0:
    // 0x6d7fb0: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7fb4: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7FB4u;
    SET_GPR_U32(ctx, 31, 0x6D7FBCu);
    ctx->pc = 0x6D7FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7FB4u;
    // 0x6d7fb8: 0x2610ad88  addiu       $s0, $s0, -0x5278 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7FB4u, 0x6D7FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7FBCu;
label_6d7fbc:
    // 0x6d7fbc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D7FBCu;
    SET_GPR_U32(ctx, 31, 0x6D7FC4u);
    ctx->pc = 0x6D7FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7FBCu;
    // 0x6d7fc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D7FBCu, 0x6D7FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7FC4u;
label_6d7fc4:
    // 0x6d7fc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d7fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7fc8: 0xc1b5e0e  jal         func_6D7838
    ctx->pc = 0x6D7FC8u;
    SET_GPR_U32(ctx, 31, 0x6D7FD0u);
    ctx->pc = 0x6D7FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7FC8u;
    // 0x6d7fcc: 0x8fb20000  lw          $s2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7838u, 0x6D7FC8u, 0x6D7FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7FD0u;
label_6d7fd0:
    // 0x6d7fd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7fd4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d7fd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7fd8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6d7fd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7fdc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6d7fdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7fe0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x6d7fe0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7fe4: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x6d7fe4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7fe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7FE8u;
    SET_GPR_U32(ctx, 31, 0x6D7FF0u);
    ctx->pc = 0x6D7FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7FE8u;
    // 0x6d7fec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7FE8u, 0x6D7FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7FF0u;
label_6d7ff0:
    // 0x6d7ff0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6d7ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6d7ff4:
    // 0x6d7ff4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6d7ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d7ff8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6d7ff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d7ffc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6d7ffcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d8000: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6d8000u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8004: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d8004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8008: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8008u;
        // 0x6d800c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8010u;
}
