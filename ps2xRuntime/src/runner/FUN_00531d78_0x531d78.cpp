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

// Function: FUN_00531d78
// Address: 0x531d78 - 0x531e98
void FUN_00531d78_0x531d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00531d78_0x531d78");
#endif

    switch (ctx->pc) {
        case 0x531dc8u: goto label_531dc8;
        case 0x531dd8u: goto label_531dd8;
        case 0x531de4u: goto label_531de4;
        case 0x531e14u: goto label_531e14;
        default: break;
    }

    ctx->pc = 0x531d78u;

    // 0x531d78: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x531d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x531d7c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x531d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x531d80: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x531d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x531d84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x531d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531d88: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x531d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x531d8c: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x531d8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x531d90: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x531d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x531d94: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x531d94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531d98: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x531d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x531d9c: 0x30d400ff  andi        $s4, $a2, 0xFF
    ctx->pc = 0x531d9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x531da0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x531da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x531da4: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x531da4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x531da8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x531da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x531dac: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x531dacu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x531db0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x531db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x531db4: 0x24170200  addiu       $s7, $zero, 0x200
    ctx->pc = 0x531db4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x531db8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x531db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x531dbc: 0x241e0400  addiu       $fp, $zero, 0x400
    ctx->pc = 0x531dbcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x531dc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x531dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x531dc4: 0x0  nop
    ctx->pc = 0x531dc4u;
    // NOP
label_531dc8:
    // 0x531dc8: 0x12340022  beq         $s1, $s4, . + 4 + (0x22 << 2)
    ctx->pc = 0x531DC8u;
    {
        const bool branch_taken_0x531dc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x531DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531DC8u;
        // 0x531dcc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531dc8) {
            ctx->pc = 0x531E54u;
            goto label_531e54;
        }
    }
    ctx->pc = 0x531DD0u;
    // 0x531dd0: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x531DD0u;
    SET_GPR_U32(ctx, 31, 0x531DD8u);
    ctx->pc = 0x531DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531DD0u;
    // 0x531dd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x531DD0u, 0x531DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531DD8u;
label_531dd8:
    // 0x531dd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x531dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531ddc: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x531DDCu;
    SET_GPR_U32(ctx, 31, 0x531DE4u);
    ctx->pc = 0x531DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531DDCu;
    // 0x531de0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x531DDCu, 0x531DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531DE4u;
label_531de4:
    // 0x531de4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x531DE4u;
    {
        const bool branch_taken_0x531de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531DE4u;
        // 0x531de8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531de4) {
            ctx->pc = 0x531E54u;
            goto label_531e54;
        }
    }
    ctx->pc = 0x531DECu;
    // 0x531dec: 0x5200001a  beql        $s0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x531DECu;
    {
        const bool branch_taken_0x531dec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x531dec) {
            ctx->pc = 0x531DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531DECu;
            // 0x531df0: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x531E58u;
            goto label_531e58;
        }
    }
    ctx->pc = 0x531DF4u;
    // 0x531df4: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x531DF4u;
    {
        const bool branch_taken_0x531df4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x531df4) {
            ctx->pc = 0x531E0Cu;
            goto label_531e0c;
        }
    }
    ctx->pc = 0x531DFCu;
    // 0x531dfc: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x531dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x531e00: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x531e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x531e04: 0x105e0013  beq         $v0, $fp, . + 4 + (0x13 << 2)
    ctx->pc = 0x531E04u;
    {
        const bool branch_taken_0x531e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x531E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531E04u;
        // 0x531e08: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531e04) {
            ctx->pc = 0x531E54u;
            goto label_531e54;
        }
    }
    ctx->pc = 0x531E0Cu;
label_531e0c:
    // 0x531e0c: 0xc129ade  jal         func_4A6B78
    ctx->pc = 0x531E0Cu;
    SET_GPR_U32(ctx, 31, 0x531E14u);
    ctx->pc = 0x531E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531E0Cu;
    // 0x531e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6B78u, 0x531E0Cu, 0x531E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531E14u;
label_531e14:
    // 0x531e14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x531e14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531e18: 0x2c6200f1  sltiu       $v0, $v1, 0xF1
    ctx->pc = 0x531e18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)241) ? 1 : 0);
    // 0x531e1c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x531E1Cu;
    {
        const bool branch_taken_0x531e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x531E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531E1Cu;
        // 0x531e20: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531e1c) {
            ctx->pc = 0x531E54u;
            goto label_531e54;
        }
    }
    ctx->pc = 0x531E24u;
    // 0x531e24: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x531E24u;
    {
        const bool branch_taken_0x531e24 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x531E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531E24u;
        // 0x531e28: 0x263102b  sltu        $v0, $s3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x531e24) {
            ctx->pc = 0x531E44u;
            goto label_531e44;
        }
    }
    ctx->pc = 0x531E2Cu;
    // 0x531e2c: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x531e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x531e30: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x531e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x531e34: 0x14570003  bne         $v0, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x531E34u;
    {
        const bool branch_taken_0x531e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x531E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531E34u;
        // 0x531e38: 0x263102b  sltu        $v0, $s3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x531e34) {
            ctx->pc = 0x531E44u;
            goto label_531e44;
        }
    }
    ctx->pc = 0x531E3Cu;
    // 0x531e3c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x531E3Cu;
    {
        const bool branch_taken_0x531e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x531E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531E3Cu;
        // 0x531e40: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531e3c) {
            ctx->pc = 0x531E64u;
            goto label_531e64;
        }
    }
    ctx->pc = 0x531E44u;
label_531e44:
    // 0x531e44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x531E44u;
    {
        const bool branch_taken_0x531e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531E44u;
        // 0x531e48: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531e44) {
            ctx->pc = 0x531E54u;
            goto label_531e54;
        }
    }
    ctx->pc = 0x531E4Cu;
    // 0x531e4c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x531e4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531e50: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x531e50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_531e54:
    // 0x531e54: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x531e54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_531e58:
    // 0x531e58: 0x2e230010  sltiu       $v1, $s1, 0x10
    ctx->pc = 0x531e58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x531e5c: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x531E5Cu;
    {
        const bool branch_taken_0x531e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x531e5c) {
            ctx->pc = 0x531DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_531dc8;
        }
    }
    ctx->pc = 0x531E64u;
label_531e64:
    // 0x531e64: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x531e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531e68: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x531e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x531e6c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x531e6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x531e70: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x531e70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x531e74: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x531e74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x531e78: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x531e78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x531e7c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x531e7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x531e80: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x531e80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x531e84: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x531e84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x531e88: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x531e88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x531e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x531e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x531e90: 0x3e00008  jr          $ra
    ctx->pc = 0x531E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531E90u;
        // 0x531e94: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531E98u;
}
