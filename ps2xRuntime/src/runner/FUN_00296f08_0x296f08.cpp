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

// Function: FUN_00296f08
// Address: 0x296f08 - 0x297010
void FUN_00296f08_0x296f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00296f08_0x296f08");
#endif

    switch (ctx->pc) {
        case 0x296f18u: goto label_296f18;
        case 0x296fb8u: goto label_296fb8;
        case 0x296fe4u: goto label_296fe4;
        case 0x296ff4u: goto label_296ff4;
        case 0x297004u: goto label_297004;
        default: break;
    }

    ctx->pc = 0x296f08u;

    // 0x296f08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x296f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x296f0c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x296f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x296f10: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x296F10u;
    SET_GPR_U32(ctx, 31, 0x296F18u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x296F10u, 0x296F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296F18u;
label_296f18:
    // 0x296f18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x296f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296f1c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x296f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x296f20: 0xac202f00  sw          $zero, 0x2F00($at)
    ctx->pc = 0x296f20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912F00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F00u, _value); } while (0);
    // 0x296f24: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x296f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x296f28: 0x8c435fd8  lw          $v1, 0x5FD8($v0)
    ctx->pc = 0x296f28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885FD8u));
    // 0x296f2c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x296f2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296f30: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x296F30u;
    {
        const bool branch_taken_0x296f30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x296F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F30u;
        // 0x296f34: 0x24475fd8  addiu       $a3, $v0, 0x5FD8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 24536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296f30) {
            ctx->pc = 0x296FECu;
            goto label_296fec;
        }
    }
    ctx->pc = 0x296F38u;
    // 0x296f38: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x296f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x296f3c: 0xad005fd8  sw          $zero, 0x5FD8($t0)
    ctx->pc = 0x296f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24536), GPR_U32(ctx, 0));
    // 0x296f40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x296f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x296f44: 0xa4e00004  sh          $zero, 0x4($a3)
    ctx->pc = 0x296f44u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x296f48: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x296f48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x296f4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x296f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x296f50: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x296f50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x296f54: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x296F54u;
    {
        const bool branch_taken_0x296f54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x296F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F54u;
        // 0x296f58: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296f54) {
            ctx->pc = 0x296F70u;
            goto label_296f70;
        }
    }
    ctx->pc = 0x296F5Cu;
    // 0x296f5c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x296f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x296f60: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x296F60u;
    {
        const bool branch_taken_0x296f60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x296F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F60u;
        // 0x296f64: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296f60) {
            ctx->pc = 0x296F70u;
            goto label_296f70;
        }
    }
    ctx->pc = 0x296F68u;
    // 0x296f68: 0x54820015  bnel        $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x296F68u;
    {
        const bool branch_taken_0x296f68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x296f68) {
            ctx->pc = 0x296F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296F68u;
            // 0x296f6c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296FC0u;
            goto label_296fc0;
        }
    }
    ctx->pc = 0x296F70u;
label_296f70:
    // 0x296f70: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296f74: 0x240201f0  addiu       $v0, $zero, 0x1F0
    ctx->pc = 0x296f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    // 0x296f78: 0x240303f1  addiu       $v1, $zero, 0x3F1
    ctx->pc = 0x296f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x296f7c: 0x25075fd8  addiu       $a3, $t0, 0x5FD8
    ctx->pc = 0x296f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 24536));
    // 0x296f80: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x296f80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x296f84: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x296f84u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x296f88: 0x24a594b0  addiu       $a1, $a1, -0x6B50
    ctx->pc = 0x296f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939824));
    // 0x296f8c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x296f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x296f90: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x296f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x296f94: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x296f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x296f98: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x296f98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x296f9c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x296f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x296fa0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x296fa0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296fa4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x296fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x296fa8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x296fa8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296fac: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x296facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x296fb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296FB0u;
    SET_GPR_U32(ctx, 31, 0x296FB8u);
    ctx->pc = 0x296FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296FB0u;
    // 0x296fb4: 0x240b03e0  addiu       $t3, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296FB0u, 0x296FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296FB8u;
label_296fb8:
    // 0x296fb8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x296FB8u;
    {
        const bool branch_taken_0x296fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296FB8u;
        // 0x296fbc: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296fb8) {
            ctx->pc = 0x296FE8u;
            goto label_296fe8;
        }
    }
    ctx->pc = 0x296FC0u;
label_296fc0:
    // 0x296fc0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x296fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x296fc4: 0x24a59618  addiu       $a1, $a1, -0x69E8
    ctx->pc = 0x296fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940184));
    // 0x296fc8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x296fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x296fcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x296fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296fd0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x296fd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296fd4: 0x240903e0  addiu       $t1, $zero, 0x3E0
    ctx->pc = 0x296fd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x296fd8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x296fd8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296fdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296FDCu;
    SET_GPR_U32(ctx, 31, 0x296FE4u);
    ctx->pc = 0x296FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296FDCu;
    // 0x296fe0: 0x240b01f0  addiu       $t3, $zero, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296FDCu, 0x296FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296FE4u;
label_296fe4:
    // 0x296fe4: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x296fe4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
label_296fe8:
    // 0x296fe8: 0xa782fbb6  sh          $v0, -0x44A($gp)
    ctx->pc = 0x296fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966198), (uint16_t)GPR_U32(ctx, 2));
label_296fec:
    // 0x296fec: 0xc1ba53c  jal         func_6E94F0
    ctx->pc = 0x296FECu;
    SET_GPR_U32(ctx, 31, 0x296FF4u);
    ctx->pc = 0x296FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296FECu;
    // 0x296ff0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94F0u, 0x296FECu, 0x296FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296FF4u;
label_296ff4:
    // 0x296ff4: 0x3c05434e  lui         $a1, 0x434E
    ctx->pc = 0x296ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17230 << 16));
    // 0x296ff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296ffc: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x296FFCu;
    SET_GPR_U32(ctx, 31, 0x297004u);
    ctx->pc = 0x297000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296FFCu;
    // 0x297000: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x296FFCu, 0x297004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297004u;
label_297004:
    // 0x297004: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x297004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x297008: 0x3e00008  jr          $ra
    ctx->pc = 0x297008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297008u;
        // 0x29700c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x297010u;
}
