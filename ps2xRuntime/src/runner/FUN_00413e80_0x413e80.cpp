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

// Function: FUN_00413e80
// Address: 0x413e80 - 0x4140d0
void FUN_00413e80_0x413e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00413e80_0x413e80");
#endif

    switch (ctx->pc) {
        case 0x413ec4u: goto label_413ec4;
        case 0x413efcu: goto label_413efc;
        case 0x413f4cu: goto label_413f4c;
        case 0x413f70u: goto label_413f70;
        case 0x413fc4u: goto label_413fc4;
        case 0x413ffcu: goto label_413ffc;
        case 0x414028u: goto label_414028;
        case 0x41405cu: goto label_41405c;
        case 0x4140a0u: goto label_4140a0;
        default: break;
    }

    ctx->pc = 0x413e80u;

    // 0x413e80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x413e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x413e84: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413e88: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x413e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x413e8c: 0x24a55a08  addiu       $a1, $a1, 0x5A08
    ctx->pc = 0x413e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23048));
    // 0x413e90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x413e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413e94: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x413e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x413e98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x413e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x413e9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413ea0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x413ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x413ea4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x413ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x413ea8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x413ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x413eac: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x413eacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x413eb0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x413eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x413eb4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x413eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413eb8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x413eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x413ebc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413EBCu;
    SET_GPR_U32(ctx, 31, 0x413EC4u);
    ctx->pc = 0x413EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413EBCu;
    // 0x413ec0: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413EBCu, 0x413EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413EC4u;
label_413ec4:
    // 0x413ec4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x413ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x413ec8: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x413EC8u;
    {
        const bool branch_taken_0x413ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x413ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413EC8u;
        // 0x413ecc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413ec8) {
            ctx->pc = 0x413F08u;
            goto label_413f08;
        }
    }
    ctx->pc = 0x413ED0u;
    // 0x413ed0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x413ed0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413ed4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413ed8: 0x24a55a40  addiu       $a1, $a1, 0x5A40
    ctx->pc = 0x413ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23104));
    // 0x413edc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413ee0: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x413ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x413ee4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x413ee4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413ee8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x413ee8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413eec: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x413eecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x413ef0: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x413ef0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x413ef4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413EF4u;
    SET_GPR_U32(ctx, 31, 0x413EFCu);
    ctx->pc = 0x413EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413EF4u;
    // 0x413ef8: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413EF4u, 0x413EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413EFCu;
label_413efc:
    // 0x413efc: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x413efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x413f00: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x413F00u;
    {
        const bool branch_taken_0x413f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x413F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413F00u;
        // 0x413f04: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413f00) {
            ctx->pc = 0x4140B4u;
            goto label_4140b4;
        }
    }
    ctx->pc = 0x413F08u;
label_413f08:
    // 0x413f08: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x413F08u;
    {
        const bool branch_taken_0x413f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x413F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413F08u;
        // 0x413f0c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413f08) {
            ctx->pc = 0x413F18u;
            goto label_413f18;
        }
    }
    ctx->pc = 0x413F10u;
    // 0x413f10: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x413F10u;
    {
        const bool branch_taken_0x413f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x413F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413F10u;
        // 0x413f14: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413f10) {
            ctx->pc = 0x4140B4u;
            goto label_4140b4;
        }
    }
    ctx->pc = 0x413F18u;
label_413f18:
    // 0x413f18: 0x14620046  bne         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x413F18u;
    {
        const bool branch_taken_0x413f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x413F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413F18u;
        // 0x413f1c: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413f18) {
            ctx->pc = 0x414034u;
            goto label_414034;
        }
    }
    ctx->pc = 0x413F20u;
    // 0x413f20: 0x27b20018  addiu       $s2, $sp, 0x18
    ctx->pc = 0x413f20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x413f24: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413f28: 0x24a55a40  addiu       $a1, $a1, 0x5A40
    ctx->pc = 0x413f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23104));
    // 0x413f2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413f30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x413f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413f34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x413f34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413f38: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x413f38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413f3c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x413f3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413f40: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x413f40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x413f44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413F44u;
    SET_GPR_U32(ctx, 31, 0x413F4Cu);
    ctx->pc = 0x413F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413F44u;
    // 0x413f48: 0x240b0006  addiu       $t3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413F44u, 0x413F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413F4Cu;
label_413f4c:
    // 0x413f4c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x413f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x413f50: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x413F50u;
    {
        const bool branch_taken_0x413f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x413F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413F50u;
        // 0x413f54: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413f50) {
            ctx->pc = 0x413F84u;
            goto label_413f84;
        }
    }
    ctx->pc = 0x413F58u;
    // 0x413f58: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x413f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413f5c: 0x24a55ac0  addiu       $a1, $a1, 0x5AC0
    ctx->pc = 0x413f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23232));
    // 0x413f60: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x413f60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413f64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413f68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413F68u;
    SET_GPR_U32(ctx, 31, 0x413F70u);
    ctx->pc = 0x413F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413F68u;
    // 0x413f6c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413F68u, 0x413F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413F70u;
label_413f70:
    // 0x413f70: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x413f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x413f74: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x413f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x413f78: 0x28630001  slti        $v1, $v1, 0x1
    ctx->pc = 0x413f78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x413f7c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x413F7Cu;
    {
        const bool branch_taken_0x413f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x413F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413F7Cu;
        // 0x413f80: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413f7c) {
            ctx->pc = 0x4140B4u;
            goto label_4140b4;
        }
    }
    ctx->pc = 0x413F84u;
label_413f84:
    // 0x413f84: 0x1840004b  blez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x413F84u;
    {
        const bool branch_taken_0x413f84 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x413F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413F84u;
        // 0x413f88: 0x8fa90010  lw          $t1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413f84) {
            ctx->pc = 0x4140B4u;
            goto label_4140b4;
        }
    }
    ctx->pc = 0x413F8Cu;
    // 0x413f8c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x413f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x413f90: 0x27b2001c  addiu       $s2, $sp, 0x1C
    ctx->pc = 0x413f90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x413f94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x413f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x413f98: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413f98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413f9c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x413f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x413fa0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x413fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x413fa4: 0x24a55af8  addiu       $a1, $a1, 0x5AF8
    ctx->pc = 0x413fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23288));
    // 0x413fa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413fac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x413facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413fb0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x413fb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413fb4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x413fb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413fb8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x413fb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413fbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413FBCu;
    SET_GPR_U32(ctx, 31, 0x413FC4u);
    ctx->pc = 0x413FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413FBCu;
    // 0x413fc0: 0x120582d  daddu       $t3, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413FBCu, 0x413FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413FC4u;
label_413fc4:
    // 0x413fc4: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x413fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x413fc8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x413FC8u;
    {
        const bool branch_taken_0x413fc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x413FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413FC8u;
        // 0x413fcc: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413fc8) {
            ctx->pc = 0x413FD8u;
            goto label_413fd8;
        }
    }
    ctx->pc = 0x413FD0u;
    // 0x413fd0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x413FD0u;
    {
        const bool branch_taken_0x413fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x413FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413FD0u;
        // 0x413fd4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413fd0) {
            ctx->pc = 0x4140B4u;
            goto label_4140b4;
        }
    }
    ctx->pc = 0x413FD8u;
label_413fd8:
    // 0x413fd8: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x413fd8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x413fdc: 0x24a55b98  addiu       $a1, $a1, 0x5B98
    ctx->pc = 0x413fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23448));
    // 0x413fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413fe4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x413fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413fe8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x413fe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413fec: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x413fecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413ff0: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x413ff0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x413ff4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413FF4u;
    SET_GPR_U32(ctx, 31, 0x413FFCu);
    ctx->pc = 0x413FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413FF4u;
    // 0x413ff8: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413FF4u, 0x413FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413FFCu;
label_413ffc:
    // 0x413ffc: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x413ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x414000: 0x1860002c  blez        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x414000u;
    {
        const bool branch_taken_0x414000 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x414004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414000u;
        // 0x414004: 0x8fa90010  lw          $t1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414000) {
            ctx->pc = 0x4140B4u;
            goto label_4140b4;
        }
    }
    ctx->pc = 0x414008u;
    // 0x414008: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x414008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41400c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41400cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x414010: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x414010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414014: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x414014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x414018: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x414018u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x41401c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41401cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414020: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x414020u;
    SET_GPR_U32(ctx, 31, 0x414028u);
    ctx->pc = 0x414024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414020u;
    // 0x414024: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x414020u, 0x414028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414028u;
label_414028:
    // 0x414028: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x414028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x41402c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x41402Cu;
    {
        const bool branch_taken_0x41402c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x414030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41402Cu;
        // 0x414030: 0x2c710001  sltiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41402c) {
            ctx->pc = 0x4140B4u;
            goto label_4140b4;
        }
    }
    ctx->pc = 0x414034u;
label_414034:
    // 0x414034: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x414034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x414038: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x414038u;
    {
        const bool branch_taken_0x414038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414038u;
        // 0x41403c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414038) {
            ctx->pc = 0x4140B0u;
            goto label_4140b0;
        }
    }
    ctx->pc = 0x414040u;
    // 0x414040: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x414040u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414044: 0x24a55c78  addiu       $a1, $a1, 0x5C78
    ctx->pc = 0x414044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23672));
    // 0x414048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x414048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41404c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x41404cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x414050: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x414050u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x414054u;
    SET_GPR_U32(ctx, 31, 0x41405Cu);
    ctx->pc = 0x414058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414054u;
    // 0x414058: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x414054u, 0x41405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41405Cu;
label_41405c:
    // 0x41405c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x41405cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x414060: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x414060u;
    {
        const bool branch_taken_0x414060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x414060) {
            ctx->pc = 0x414064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x414060u;
            // 0x414064: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4140B4u;
            goto label_4140b4;
        }
    }
    ctx->pc = 0x414068u;
    // 0x414068: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x414068u;
    {
        const bool branch_taken_0x414068 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x41406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414068u;
        // 0x41406c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414068) {
            ctx->pc = 0x4140B4u;
            goto label_4140b4;
        }
    }
    ctx->pc = 0x414070u;
    // 0x414070: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x414070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x414074: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x414074u;
    {
        const bool branch_taken_0x414074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x414078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414074u;
        // 0x414078: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414074) {
            ctx->pc = 0x4140B8u;
            goto label_4140b8;
        }
    }
    ctx->pc = 0x41407Cu;
    // 0x41407c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41407cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414080: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x414080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x414084: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x414084u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414088: 0x24a55cd8  addiu       $a1, $a1, 0x5CD8
    ctx->pc = 0x414088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23768));
    // 0x41408c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41408cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414090: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x414090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x414094: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x414094u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x414098u;
    SET_GPR_U32(ctx, 31, 0x4140A0u);
    ctx->pc = 0x41409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414098u;
    // 0x41409c: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x414098u, 0x4140A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4140A0u;
label_4140a0:
    // 0x4140a0: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x4140a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4140a4: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x4140a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x4140a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4140A8u;
    {
        const bool branch_taken_0x4140a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4140ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4140A8u;
        // 0x4140ac: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4140a8) {
            ctx->pc = 0x4140B4u;
            goto label_4140b4;
        }
    }
    ctx->pc = 0x4140B0u;
label_4140b0:
    // 0x4140b0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x4140b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4140b4:
    // 0x4140b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4140b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4140b8:
    // 0x4140b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4140b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4140bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4140bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4140c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4140c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4140c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4140c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4140c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4140C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4140CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4140C8u;
        // 0x4140cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4140C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4140D0u;
}
