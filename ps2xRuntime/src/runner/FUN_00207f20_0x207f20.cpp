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

// Function: FUN_00207f20
// Address: 0x207f20 - 0x208058
void FUN_00207f20_0x207f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00207f20_0x207f20");
#endif

    switch (ctx->pc) {
        case 0x207f7cu: goto label_207f7c;
        case 0x207fd4u: goto label_207fd4;
        case 0x208028u: goto label_208028;
        case 0x208040u: goto label_208040;
        default: break;
    }

    ctx->pc = 0x207f20u;

    // 0x207f20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x207f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x207f24: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x207f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x207f28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x207f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x207f2c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x207f2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207f30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x207f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x207f34: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x207f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207f38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x207f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x207f3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x207f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207f40: 0x1100003f  beqz        $t0, . + 4 + (0x3F << 2)
    ctx->pc = 0x207F40u;
    {
        const bool branch_taken_0x207f40 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x207F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F40u;
        // 0x207f44: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f40) {
            ctx->pc = 0x208040u;
            goto label_208040;
        }
    }
    ctx->pc = 0x207F48u;
    // 0x207f48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x207f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x207f4c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x207f4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207f50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x207f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x207f54: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x207f54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x207f58: 0x24a57330  addiu       $a1, $a1, 0x7330
    ctx->pc = 0x207f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29488));
    // 0x207f5c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x207f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x207f60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x207f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x207f64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207f68: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x207f68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x207f6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x207f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207f70: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x207f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x207f74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x207F74u;
    SET_GPR_U32(ctx, 31, 0x207F7Cu);
    ctx->pc = 0x207F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207F74u;
    // 0x207f78: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x207F74u, 0x207F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207F7Cu;
label_207f7c:
    // 0x207f7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207f80: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x207F80u;
    {
        const bool branch_taken_0x207f80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F80u;
        // 0x207f84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f80) {
            ctx->pc = 0x207FA4u;
            goto label_207fa4;
        }
    }
    ctx->pc = 0x207F88u;
    // 0x207f88: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x207f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x207f8c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207F8Cu;
    {
        const bool branch_taken_0x207f8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F8Cu;
        // 0x207f90: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f8c) {
            ctx->pc = 0x207FA4u;
            goto label_207fa4;
        }
    }
    ctx->pc = 0x207F94u;
    // 0x207f94: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207F94u;
    {
        const bool branch_taken_0x207f94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F94u;
        // 0x207f98: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f94) {
            ctx->pc = 0x207FA4u;
            goto label_207fa4;
        }
    }
    ctx->pc = 0x207F9Cu;
    // 0x207f9c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207F9Cu;
    {
        const bool branch_taken_0x207f9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x207FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F9Cu;
        // 0x207fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f9c) {
            ctx->pc = 0x207FACu;
            goto label_207fac;
        }
    }
    ctx->pc = 0x207FA4u;
label_207fa4:
    // 0x207fa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207fa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207fac:
    // 0x207fac: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x207FACu;
    {
        const bool branch_taken_0x207fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x207fac) {
            ctx->pc = 0x207FE4u;
            goto label_207fe4;
        }
    }
    ctx->pc = 0x207FB4u;
    // 0x207fb4: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x207FB4u;
    {
        const bool branch_taken_0x207fb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207FB4u;
        // 0x207fb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207fb4) {
            ctx->pc = 0x207FE4u;
            goto label_207fe4;
        }
    }
    ctx->pc = 0x207FBCu;
    // 0x207fbc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x207fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x207fc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207fc4: 0x24a55690  addiu       $a1, $a1, 0x5690
    ctx->pc = 0x207fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22160));
    // 0x207fc8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x207fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207fcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x207FCCu;
    SET_GPR_U32(ctx, 31, 0x207FD4u);
    ctx->pc = 0x207FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207FCCu;
    // 0x207fd0: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x207FCCu, 0x207FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207FD4u;
label_207fd4:
    // 0x207fd4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207FD4u;
    {
        const bool branch_taken_0x207fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207FD4u;
        // 0x207fd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207fd4) {
            ctx->pc = 0x207FE4u;
            goto label_207fe4;
        }
    }
    ctx->pc = 0x207FDCu;
    // 0x207fdc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x207fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207fe0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x207fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_207fe4:
    // 0x207fe4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x207FE4u;
    {
        const bool branch_taken_0x207fe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207FE4u;
        // 0x207fe8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207fe4) {
            ctx->pc = 0x208008u;
            goto label_208008;
        }
    }
    ctx->pc = 0x207FECu;
    // 0x207fec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x207fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x207ff0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207FF0u;
    {
        const bool branch_taken_0x207ff0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207FF0u;
        // 0x207ff4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ff0) {
            ctx->pc = 0x208008u;
            goto label_208008;
        }
    }
    ctx->pc = 0x207FF8u;
    // 0x207ff8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207FF8u;
    {
        const bool branch_taken_0x207ff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207FF8u;
        // 0x207ffc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ff8) {
            ctx->pc = 0x208008u;
            goto label_208008;
        }
    }
    ctx->pc = 0x208000u;
    // 0x208000: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208000u;
    {
        const bool branch_taken_0x208000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x208004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208000u;
        // 0x208004: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208000) {
            ctx->pc = 0x208010u;
            goto label_208010;
        }
    }
    ctx->pc = 0x208008u;
label_208008:
    // 0x208008: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20800c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20800cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_208010:
    // 0x208010: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x208010u;
    {
        const bool branch_taken_0x208010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x208014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208010u;
        // 0x208014: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208010) {
            ctx->pc = 0x208030u;
            goto label_208030;
        }
    }
    ctx->pc = 0x208018u;
    // 0x208018: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x208018u;
    {
        const bool branch_taken_0x208018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208018u;
        // 0x20801c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208018) {
            ctx->pc = 0x208040u;
            goto label_208040;
        }
    }
    ctx->pc = 0x208020u;
    // 0x208020: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x208020u;
    SET_GPR_U32(ctx, 31, 0x208028u);
    ctx->pc = 0x208024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208020u;
    // 0x208024: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x208020u, 0x208028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208028u;
label_208028:
    // 0x208028: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x208028u;
    {
        const bool branch_taken_0x208028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208028u;
        // 0x20802c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208028) {
            ctx->pc = 0x208040u;
            goto label_208040;
        }
    }
    ctx->pc = 0x208030u;
label_208030:
    // 0x208030: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x208030u;
    {
        const bool branch_taken_0x208030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208030u;
        // 0x208034: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208030) {
            ctx->pc = 0x208044u;
            goto label_208044;
        }
    }
    ctx->pc = 0x208038u;
    // 0x208038: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x208038u;
    SET_GPR_U32(ctx, 31, 0x208040u);
    ctx->pc = 0x20803Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208038u;
    // 0x20803c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x208038u, 0x208040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208040u;
label_208040:
    // 0x208040: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x208040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_208044:
    // 0x208044: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x208044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x208048: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x208048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20804c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20804cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208050: 0x3e00008  jr          $ra
    ctx->pc = 0x208050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208050u;
        // 0x208054: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208058u;
}
