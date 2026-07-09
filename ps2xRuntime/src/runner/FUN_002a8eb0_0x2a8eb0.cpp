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

// Function: FUN_002a8eb0
// Address: 0x2a8eb0 - 0x2a8fe8
void FUN_002a8eb0_0x2a8eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8eb0_0x2a8eb0");
#endif

    switch (ctx->pc) {
        case 0x2a8edcu: goto label_2a8edc;
        case 0x2a8f34u: goto label_2a8f34;
        case 0x2a8f48u: goto label_2a8f48;
        case 0x2a8f78u: goto label_2a8f78;
        case 0x2a8f8cu: goto label_2a8f8c;
        case 0x2a8fa8u: goto label_2a8fa8;
        case 0x2a8fc4u: goto label_2a8fc4;
        case 0x2a8fd8u: goto label_2a8fd8;
        default: break;
    }

    ctx->pc = 0x2a8eb0u;

    // 0x2a8eb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a8eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a8eb4: 0x8f82ffe8  lw          $v0, -0x18($gp)
    ctx->pc = 0x2a8eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967272)));
    // 0x2a8eb8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2a8eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2a8ebc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2a8ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2a8ec0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2a8ec0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2a8ec4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A8EC4u;
    {
        const bool branch_taken_0x2a8ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A8EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8EC4u;
        // 0x2a8ec8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8ec4) {
            ctx->pc = 0x2A8EE4u;
            goto label_2a8ee4;
        }
    }
    ctx->pc = 0x2A8ECCu;
    // 0x2a8ecc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a8eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a8ed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a8ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8ed4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A8ED4u;
    SET_GPR_U32(ctx, 31, 0x2A8EDCu);
    ctx->pc = 0x2A8ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8ED4u;
    // 0x2a8ed8: 0x24a5d768  addiu       $a1, $a1, -0x2898 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A8ED4u, 0x2A8EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8EDCu;
label_2a8edc:
    // 0x2a8edc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2A8EDCu;
    {
        const bool branch_taken_0x2a8edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8EDCu;
        // 0x2a8ee0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8edc) {
            ctx->pc = 0x2A8FDCu;
            goto label_2a8fdc;
        }
    }
    ctx->pc = 0x2A8EE4u;
label_2a8ee4:
    // 0x2a8ee4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a8ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a8ee8: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2A8EE8u;
    {
        const bool branch_taken_0x2a8ee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2A8EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8EE8u;
        // 0x2a8eec: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8ee8) {
            ctx->pc = 0x2A8F60u;
            goto label_2a8f60;
        }
    }
    ctx->pc = 0x2A8EF0u;
    // 0x2a8ef0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A8EF0u;
    {
        const bool branch_taken_0x2a8ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a8ef0) {
            ctx->pc = 0x2A8EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A8EF0u;
            // 0x2a8ef4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A8F08u;
            goto label_2a8f08;
        }
    }
    ctx->pc = 0x2A8EF8u;
    // 0x2a8ef8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A8EF8u;
    {
        const bool branch_taken_0x2a8ef8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8EF8u;
        // 0x2a8efc: 0x8f87fff0  lw          $a3, -0x10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8ef8) {
            ctx->pc = 0x2A8F20u;
            goto label_2a8f20;
        }
    }
    ctx->pc = 0x2A8F00u;
    // 0x2a8f00: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2A8F00u;
    {
        const bool branch_taken_0x2a8f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8F00u;
        // 0x2a8f04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8f00) {
            ctx->pc = 0x2A8FDCu;
            goto label_2a8fdc;
        }
    }
    ctx->pc = 0x2A8F08u;
label_2a8f08:
    // 0x2a8f08: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2A8F08u;
    {
        const bool branch_taken_0x2a8f08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A8F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8F08u;
        // 0x2a8f0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8f08) {
            ctx->pc = 0x2A8FB0u;
            goto label_2a8fb0;
        }
    }
    ctx->pc = 0x2A8F10u;
    // 0x2a8f10: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2A8F10u;
    {
        const bool branch_taken_0x2a8f10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A8F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8F10u;
        // 0x2a8f14: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8f10) {
            ctx->pc = 0x2A8FCCu;
            goto label_2a8fcc;
        }
    }
    ctx->pc = 0x2A8F18u;
    // 0x2a8f18: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2A8F18u;
    {
        const bool branch_taken_0x2a8f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8F18u;
        // 0x2a8f1c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8f18) {
            ctx->pc = 0x2A8FDCu;
            goto label_2a8fdc;
        }
    }
    ctx->pc = 0x2A8F20u;
label_2a8f20:
    // 0x2a8f20: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a8f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8f24: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2a8f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a8f28: 0x24a5ee48  addiu       $a1, $a1, -0x11B8
    ctx->pc = 0x2a8f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962760));
    // 0x2a8f2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A8F2Cu;
    SET_GPR_U32(ctx, 31, 0x2A8F34u);
    ctx->pc = 0x2A8F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8F2Cu;
    // 0x2a8f30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A8F2Cu, 0x2A8F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8F34u;
label_2a8f34:
    // 0x2a8f34: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2a8f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a8f38: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a8f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8f3c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x2a8f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2a8f40: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2A8F40u;
    SET_GPR_U32(ctx, 31, 0x2A8F48u);
    ctx->pc = 0x2A8F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8F40u;
    // 0x2a8f44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2A8F40u, 0x2A8F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8F48u;
label_2a8f48:
    // 0x2a8f48: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a8f48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a8f4c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a8f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a8f50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a8f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8f54: 0x24a5d770  addiu       $a1, $a1, -0x2890
    ctx->pc = 0x2a8f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956912));
    // 0x2a8f58: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A8F58u;
    {
        const bool branch_taken_0x2a8f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8F58u;
        // 0x2a8f5c: 0x24c6ee80  addiu       $a2, $a2, -0x1180 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8f58) {
            ctx->pc = 0x2A8FA0u;
            goto label_2a8fa0;
        }
    }
    ctx->pc = 0x2A8F60u;
label_2a8f60:
    // 0x2a8f60: 0x8f87fff0  lw          $a3, -0x10($gp)
    ctx->pc = 0x2a8f60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967280)));
    // 0x2a8f64: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a8f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8f68: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2a8f68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a8f6c: 0x24a5ee98  addiu       $a1, $a1, -0x1168
    ctx->pc = 0x2a8f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962840));
    // 0x2a8f70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A8F70u;
    SET_GPR_U32(ctx, 31, 0x2A8F78u);
    ctx->pc = 0x2A8F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8F70u;
    // 0x2a8f74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A8F70u, 0x2A8F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8F78u;
label_2a8f78:
    // 0x2a8f78: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2a8f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a8f7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a8f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8f80: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x2a8f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2a8f84: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2A8F84u;
    SET_GPR_U32(ctx, 31, 0x2A8F8Cu);
    ctx->pc = 0x2A8F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8F84u;
    // 0x2a8f88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2A8F84u, 0x2A8F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8F8Cu;
label_2a8f8c:
    // 0x2a8f8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a8f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a8f90: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a8f90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a8f94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a8f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8f98: 0x24a5d770  addiu       $a1, $a1, -0x2890
    ctx->pc = 0x2a8f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956912));
    // 0x2a8f9c: 0x24c6eed0  addiu       $a2, $a2, -0x1130
    ctx->pc = 0x2a8f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962896));
label_2a8fa0:
    // 0x2a8fa0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2A8FA0u;
    SET_GPR_U32(ctx, 31, 0x2A8FA8u);
    ctx->pc = 0x2A8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8FA0u;
    // 0x2a8fa4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2A8FA0u, 0x2A8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8FA8u;
label_2a8fa8:
    // 0x2a8fa8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A8FA8u;
    {
        const bool branch_taken_0x2a8fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8FA8u;
        // 0x2a8fac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8fa8) {
            ctx->pc = 0x2A8FDCu;
            goto label_2a8fdc;
        }
    }
    ctx->pc = 0x2A8FB0u;
label_2a8fb0:
    // 0x2a8fb0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a8fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8fb4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2a8fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2a8fb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a8fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8fbc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A8FBCu;
    SET_GPR_U32(ctx, 31, 0x2A8FC4u);
    ctx->pc = 0x2A8FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8FBCu;
    // 0x2a8fc0: 0x24a5eef0  addiu       $a1, $a1, -0x1110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A8FBCu, 0x2A8FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8FC4u;
label_2a8fc4:
    // 0x2a8fc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A8FC4u;
    {
        const bool branch_taken_0x2a8fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8FC4u;
        // 0x2a8fc8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8fc4) {
            ctx->pc = 0x2A8FDCu;
            goto label_2a8fdc;
        }
    }
    ctx->pc = 0x2A8FCCu;
label_2a8fcc:
    // 0x2a8fcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a8fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8fd0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A8FD0u;
    SET_GPR_U32(ctx, 31, 0x2A8FD8u);
    ctx->pc = 0x2A8FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8FD0u;
    // 0x2a8fd4: 0x24a5d768  addiu       $a1, $a1, -0x2898 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A8FD0u, 0x2A8FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8FD8u;
label_2a8fd8:
    // 0x2a8fd8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2a8fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2a8fdc:
    // 0x2a8fdc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2a8fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a8fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8FE0u;
        // 0x2a8fe4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8FE8u;
}
