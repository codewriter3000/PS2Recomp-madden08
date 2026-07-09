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

// Function: sub_00411F28
// Address: 0x411f28 - 0x412130
void sub_00411F28_0x411f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00411F28_0x411f28");
#endif

    switch (ctx->pc) {
        case 0x411f70u: goto label_411f70;
        case 0x411facu: goto label_411fac;
        case 0x411fd8u: goto label_411fd8;
        case 0x412030u: goto label_412030;
        case 0x412058u: goto label_412058;
        case 0x4120bcu: goto label_4120bc;
        case 0x4120d0u: goto label_4120d0;
        default: break;
    }

    ctx->pc = 0x411f28u;

    // 0x411f28: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x411f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x411f2c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x411f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x411f30: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x411f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x411f34: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x411f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x411f38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x411f38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411f3c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x411f3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411f40: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x411f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x411f44: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x411f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x411f48: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x411f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x411f4c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x411f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x411f50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x411f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411f54: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x411f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x411f58: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x411f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x411f5c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x411f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x411f60: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x411f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x411f64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x411f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x411f68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x411F68u;
    SET_GPR_U32(ctx, 31, 0x411F70u);
    ctx->pc = 0x411F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411F68u;
    // 0x411f6c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x411F68u, 0x411F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411F70u;
label_411f70:
    // 0x411f70: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x411f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x411f74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x411f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x411f78: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x411f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x411f7c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x411f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x411f80: 0x8c84e088  lw          $a0, -0x1F78($a0)
    ctx->pc = 0x411f80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90E088u));
    // 0x411f84: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x411f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x411f88: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x411f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x411f8c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x411f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x411f90: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x411f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x411f94: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x411f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x411f98: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x411f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x411f9c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x411F9Cu;
    {
        const bool branch_taken_0x411f9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x411FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411F9Cu;
        // 0x411fa0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411f9c) {
            ctx->pc = 0x411FB4u;
            goto label_411fb4;
        }
    }
    ctx->pc = 0x411FA4u;
    // 0x411fa4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x411FA4u;
    SET_GPR_U32(ctx, 31, 0x411FACu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x411FA4u, 0x411FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411FACu;
label_411fac:
    // 0x411fac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x411FACu;
    {
        const bool branch_taken_0x411fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411FACu;
        // 0x411fb0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x411fac) {
            ctx->pc = 0x411FBCu;
            goto label_411fbc;
        }
    }
    ctx->pc = 0x411FB4u;
label_411fb4:
    // 0x411fb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x411fb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411fb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x411fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_411fbc:
    // 0x411fbc: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x411FBCu;
    {
        const bool branch_taken_0x411fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411FBCu;
        // 0x411fc0: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411fbc) {
            ctx->pc = 0x4120F8u;
            goto label_4120f8;
        }
    }
    ctx->pc = 0x411FC4u;
    // 0x411fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x411fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411fc8: 0x24a549b8  addiu       $a1, $a1, 0x49B8
    ctx->pc = 0x411fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18872));
    // 0x411fcc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x411fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x411fd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x411FD0u;
    SET_GPR_U32(ctx, 31, 0x411FD8u);
    ctx->pc = 0x411FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411FD0u;
    // 0x411fd4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x411FD0u, 0x411FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411FD8u;
label_411fd8:
    // 0x411fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x411fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411fdc: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x411FDCu;
    {
        const bool branch_taken_0x411fdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x411FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411FDCu;
        // 0x411fe0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411fdc) {
            ctx->pc = 0x412004u;
            goto label_412004;
        }
    }
    ctx->pc = 0x411FE4u;
    // 0x411fe4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x411FE4u;
    {
        const bool branch_taken_0x411fe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x411FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411FE4u;
        // 0x411fe8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411fe4) {
            ctx->pc = 0x411FFCu;
            goto label_411ffc;
        }
    }
    ctx->pc = 0x411FECu;
    // 0x411fec: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x411FECu;
    {
        const bool branch_taken_0x411fec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x411FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411FECu;
        // 0x411ff0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411fec) {
            ctx->pc = 0x411FFCu;
            goto label_411ffc;
        }
    }
    ctx->pc = 0x411FF4u;
    // 0x411ff4: 0x16020034  bne         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x411FF4u;
    {
        const bool branch_taken_0x411ff4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x411FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411FF4u;
        // 0x411ff8: 0x119880  sll         $s3, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411ff4) {
            ctx->pc = 0x4120C8u;
            goto label_4120c8;
        }
    }
    ctx->pc = 0x411FFCu;
label_411ffc:
    // 0x411ffc: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x411FFCu;
    {
        const bool branch_taken_0x411ffc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x412000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411FFCu;
        // 0x412000: 0x119880  sll         $s3, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411ffc) {
            ctx->pc = 0x4120C8u;
            goto label_4120c8;
        }
    }
    ctx->pc = 0x412004u;
label_412004:
    // 0x412004: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x412004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x412008: 0x27be0028  addiu       $fp, $sp, 0x28
    ctx->pc = 0x412008u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x41200c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x41200cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x412010: 0x27b6002c  addiu       $s6, $sp, 0x2C
    ctx->pc = 0x412010u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x412014: 0x27a20024  addiu       $v0, $sp, 0x24
    ctx->pc = 0x412014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x412018: 0x27b50030  addiu       $s5, $sp, 0x30
    ctx->pc = 0x412018u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x41201c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x41201cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x412020: 0x27b40034  addiu       $s4, $sp, 0x34
    ctx->pc = 0x412020u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x412024: 0x119880  sll         $s3, $s1, 2
    ctx->pc = 0x412024u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x412028: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x412028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x41202c: 0x0  nop
    ctx->pc = 0x41202cu;
    // NOP
label_412030:
    // 0x412030: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x412030u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x412034: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x412034u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x412038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41203c: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x41203cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x412040: 0x24454a80  addiu       $a1, $v0, 0x4A80
    ctx->pc = 0x412040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19072));
    // 0x412044: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x412044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x412048: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x412048u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41204c: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x41204cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412050: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412050u;
    SET_GPR_U32(ctx, 31, 0x412058u);
    ctx->pc = 0x412054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412050u;
    // 0x412054: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412050u, 0x412058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412058u;
label_412058:
    // 0x412058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x412058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41205c: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x41205Cu;
    {
        const bool branch_taken_0x41205c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x412060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41205Cu;
        // 0x412060: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41205c) {
            ctx->pc = 0x4120C8u;
            goto label_4120c8;
        }
    }
    ctx->pc = 0x412064u;
    // 0x412064: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x412064u;
    {
        const bool branch_taken_0x412064 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x412068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412064u;
        // 0x412068: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412064) {
            ctx->pc = 0x41207Cu;
            goto label_41207c;
        }
    }
    ctx->pc = 0x41206Cu;
    // 0x41206c: 0x8f820930  lw          $v0, 0x930($gp)
    ctx->pc = 0x41206cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x412070: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x412070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x412074: 0x18600012  blez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x412074u;
    {
        const bool branch_taken_0x412074 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x412078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412074u;
        // 0x412078: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412074) {
            ctx->pc = 0x4120C0u;
            goto label_4120c0;
        }
    }
    ctx->pc = 0x41207Cu;
label_41207c:
    // 0x41207c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x41207Cu;
    {
        const bool branch_taken_0x41207c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x412080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41207Cu;
        // 0x412080: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41207c) {
            ctx->pc = 0x41208Cu;
            goto label_41208c;
        }
    }
    ctx->pc = 0x412084u;
    // 0x412084: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x412084u;
    {
        const bool branch_taken_0x412084 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x412088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412084u;
        // 0x412088: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412084) {
            ctx->pc = 0x4120A0u;
            goto label_4120a0;
        }
    }
    ctx->pc = 0x41208Cu;
label_41208c:
    // 0x41208c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x41208cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x412090: 0x121823  negu        $v1, $s2
    ctx->pc = 0x412090u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x412094: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x412094u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x412098: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x412098u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x41209c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x41209cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_4120a0:
    // 0x4120a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4120a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4120a4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x4120a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4120a8: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x4120a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4120ac: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x4120acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x4120b0: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x4120b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4120b4: 0xc1043fc  jal         func_410FF0
    ctx->pc = 0x4120B4u;
    SET_GPR_U32(ctx, 31, 0x4120BCu);
    ctx->pc = 0x4120B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4120B4u;
    // 0x4120b8: 0x8fa90034  lw          $t1, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410FF0u, 0x4120B4u, 0x4120BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4120BCu;
label_4120bc:
    // 0x4120bc: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x4120bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_4120c0:
    // 0x4120c0: 0x1200ffdb  beqz        $s0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x4120C0u;
    {
        const bool branch_taken_0x4120c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4120C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4120C0u;
        // 0x4120c4: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4120c0) {
            ctx->pc = 0x412030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_412030;
        }
    }
    ctx->pc = 0x4120C8u;
label_4120c8:
    // 0x4120c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x4120C8u;
    SET_GPR_U32(ctx, 31, 0x4120D0u);
    ctx->pc = 0x4120CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4120C8u;
    // 0x4120cc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x4120C8u, 0x4120D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4120D0u;
label_4120d0:
    // 0x4120d0: 0x8f830930  lw          $v1, 0x930($gp)
    ctx->pc = 0x4120d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x4120d4: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x4120d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x4120d8: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4120D8u;
    {
        const bool branch_taken_0x4120d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4120DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4120D8u;
        // 0x4120dc: 0xac570000  sw          $s7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4120d8) {
            ctx->pc = 0x4120ECu;
            goto label_4120ec;
        }
    }
    ctx->pc = 0x4120E0u;
    // 0x4120e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4120e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4120e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4120E4u;
    {
        const bool branch_taken_0x4120e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4120E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4120E4u;
        // 0x4120e8: 0xa0620079  sb          $v0, 0x79($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 121), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4120e4) {
            ctx->pc = 0x4120F8u;
            goto label_4120f8;
        }
    }
    ctx->pc = 0x4120ECu;
label_4120ec:
    // 0x4120ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4120ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4120f0: 0x52220001  beql        $s1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4120F0u;
    {
        const bool branch_taken_0x4120f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4120f0) {
            ctx->pc = 0x4120F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4120F0u;
            // 0x4120f4: 0xa0710078  sb          $s1, 0x78($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 120), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4120F8u;
            goto label_4120f8;
        }
    }
    ctx->pc = 0x4120F8u;
label_4120f8:
    // 0x4120f8: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x4120f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4120fc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4120fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x412100: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x412100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x412104: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x412104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x412108: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x412108u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x41210c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x41210cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x412110: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x412110u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x412114: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x412114u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x412118: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x412118u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41211c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x41211cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x412120: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x412120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x412124: 0x3e00008  jr          $ra
    ctx->pc = 0x412124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412124u;
        // 0x412128: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41212Cu;
    // 0x41212c: 0x0  nop
    ctx->pc = 0x41212cu;
    // NOP
}
