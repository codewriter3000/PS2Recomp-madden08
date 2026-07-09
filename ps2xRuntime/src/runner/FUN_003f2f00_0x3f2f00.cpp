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

// Function: FUN_003f2f00
// Address: 0x3f2f00 - 0x3f30c8
void FUN_003f2f00_0x3f2f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2f00_0x3f2f00");
#endif

    ctx->pc = 0x3f2f00u;

    // 0x3f2f00: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x3f2f00u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2f04: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3f2f04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2f08: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x3f2f08u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
    // 0x3f2f0c: 0x24e80001  addiu       $t0, $a3, 0x1
    ctx->pc = 0x3f2f0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3f2f10: 0x24e90002  addiu       $t1, $a3, 0x2
    ctx->pc = 0x3f2f10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x3f2f14: 0x24ea0003  addiu       $t2, $a3, 0x3
    ctx->pc = 0x3f2f14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x3f2f18: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x3f2f18u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3f2f1c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F2F1Cu;
    {
        const bool branch_taken_0x3f2f1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2F1Cu;
        // 0x3f2f20: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2f1c) {
            ctx->pc = 0x3F2F48u;
            goto label_3f2f48;
        }
    }
    ctx->pc = 0x3F2F24u;
    // 0x3f2f24: 0x80e20001  lb          $v0, 0x1($a3)
    ctx->pc = 0x3f2f24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3f2f28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F2F28u;
    {
        const bool branch_taken_0x3f2f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2f28) {
            ctx->pc = 0x3F2F48u;
            goto label_3f2f48;
        }
    }
    ctx->pc = 0x3F2F30u;
    // 0x3f2f30: 0x80e20002  lb          $v0, 0x2($a3)
    ctx->pc = 0x3f2f30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x3f2f34: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F2F34u;
    {
        const bool branch_taken_0x3f2f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2f34) {
            ctx->pc = 0x3F2F48u;
            goto label_3f2f48;
        }
    }
    ctx->pc = 0x3F2F3Cu;
    // 0x3f2f3c: 0x80e20003  lb          $v0, 0x3($a3)
    ctx->pc = 0x3f2f3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x3f2f40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F2F40u;
    {
        const bool branch_taken_0x3f2f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2F40u;
        // 0x3f2f44: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2f40) {
            ctx->pc = 0x3F2F50u;
            goto label_3f2f50;
        }
    }
    ctx->pc = 0x3F2F48u;
label_3f2f48:
    // 0x3f2f48: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2F48u;
        // 0x3f2f4c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2F50u;
label_3f2f50:
    // 0x3f2f50: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F2F50u;
    {
        const bool branch_taken_0x3f2f50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F2F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2F50u;
        // 0x3f2f54: 0x2462ffd0  addiu       $v0, $v1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2f50) {
            ctx->pc = 0x3F2F84u;
            goto label_3f2f84;
        }
    }
    ctx->pc = 0x3F2F58u;
    // 0x3f2f58: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f2f58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f2f5c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3F2F5Cu;
    {
        const bool branch_taken_0x3f2f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f2f5c) {
            ctx->pc = 0x3F2F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2F5Cu;
            // 0x3f2f60: 0x81030000  lb          $v1, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2F88u;
            goto label_3f2f88;
        }
    }
    ctx->pc = 0x3F2F64u;
    // 0x3f2f64: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3f2f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3f2f68: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f2f68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f2f6c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F2F6Cu;
    {
        const bool branch_taken_0x3f2f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f2f6c) {
            ctx->pc = 0x3F2F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2F6Cu;
            // 0x3f2f70: 0x81030000  lb          $v1, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2F88u;
            goto label_3f2f88;
        }
    }
    ctx->pc = 0x3F2F74u;
    // 0x3f2f74: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x3f2f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x3f2f78: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f2f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f2f7c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x3F2F7Cu;
    {
        const bool branch_taken_0x3f2f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2F7Cu;
        // 0x3f2f80: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2f7c) {
            ctx->pc = 0x3F30C0u;
            goto label_3f30c0;
        }
    }
    ctx->pc = 0x3F2F84u;
label_3f2f84:
    // 0x3f2f84: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x3f2f84u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
label_3f2f88:
    // 0x3f2f88: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x3f2f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x3f2f8c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3F2F8Cu;
    {
        const bool branch_taken_0x3f2f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2F8Cu;
        // 0x3f2f90: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2f8c) {
            ctx->pc = 0x3F2FC4u;
            goto label_3f2fc4;
        }
    }
    ctx->pc = 0x3F2F94u;
    // 0x3f2f94: 0x2482ffd0  addiu       $v0, $a0, -0x30
    ctx->pc = 0x3f2f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x3f2f98: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f2f98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f2f9c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3F2F9Cu;
    {
        const bool branch_taken_0x3f2f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f2f9c) {
            ctx->pc = 0x3F2FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2F9Cu;
            // 0x3f2fa0: 0x81230000  lb          $v1, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2FC8u;
            goto label_3f2fc8;
        }
    }
    ctx->pc = 0x3F2FA4u;
    // 0x3f2fa4: 0x2482ffbf  addiu       $v0, $a0, -0x41
    ctx->pc = 0x3f2fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967231));
    // 0x3f2fa8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f2fa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f2fac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F2FACu;
    {
        const bool branch_taken_0x3f2fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f2fac) {
            ctx->pc = 0x3F2FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2FACu;
            // 0x3f2fb0: 0x81230000  lb          $v1, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2FC8u;
            goto label_3f2fc8;
        }
    }
    ctx->pc = 0x3F2FB4u;
    // 0x3f2fb4: 0x2482ff9f  addiu       $v0, $a0, -0x61
    ctx->pc = 0x3f2fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967199));
    // 0x3f2fb8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f2fb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f2fbc: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x3F2FBCu;
    {
        const bool branch_taken_0x3f2fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2FBCu;
        // 0x3f2fc0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2fbc) {
            ctx->pc = 0x3F30C0u;
            goto label_3f30c0;
        }
    }
    ctx->pc = 0x3F2FC4u;
label_3f2fc4:
    // 0x3f2fc4: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x3f2fc4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_3f2fc8:
    // 0x3f2fc8: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x3f2fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x3f2fcc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3F2FCCu;
    {
        const bool branch_taken_0x3f2fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2FCCu;
        // 0x3f2fd0: 0x91250000  lbu         $a1, 0x0($t1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2fcc) {
            ctx->pc = 0x3F3004u;
            goto label_3f3004;
        }
    }
    ctx->pc = 0x3F2FD4u;
    // 0x3f2fd4: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x3f2fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x3f2fd8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f2fd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f2fdc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3F2FDCu;
    {
        const bool branch_taken_0x3f2fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f2fdc) {
            ctx->pc = 0x3F2FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2FDCu;
            // 0x3f2fe0: 0x81430000  lb          $v1, 0x0($t2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3008u;
            goto label_3f3008;
        }
    }
    ctx->pc = 0x3F2FE4u;
    // 0x3f2fe4: 0x24a2ffbf  addiu       $v0, $a1, -0x41
    ctx->pc = 0x3f2fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967231));
    // 0x3f2fe8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f2fe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f2fec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F2FECu;
    {
        const bool branch_taken_0x3f2fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f2fec) {
            ctx->pc = 0x3F2FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2FECu;
            // 0x3f2ff0: 0x81430000  lb          $v1, 0x0($t2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3008u;
            goto label_3f3008;
        }
    }
    ctx->pc = 0x3F2FF4u;
    // 0x3f2ff4: 0x24a2ff9f  addiu       $v0, $a1, -0x61
    ctx->pc = 0x3f2ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967199));
    // 0x3f2ff8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f2ff8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f2ffc: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x3F2FFCu;
    {
        const bool branch_taken_0x3f2ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2FFCu;
        // 0x3f3000: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2ffc) {
            ctx->pc = 0x3F30C0u;
            goto label_3f30c0;
        }
    }
    ctx->pc = 0x3F3004u;
label_3f3004:
    // 0x3f3004: 0x81430000  lb          $v1, 0x0($t2)
    ctx->pc = 0x3f3004u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
label_3f3008:
    // 0x3f3008: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x3f3008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x3f300c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3F300Cu;
    {
        const bool branch_taken_0x3f300c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F3010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F300Cu;
        // 0x3f3010: 0x91460000  lbu         $a2, 0x0($t2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f300c) {
            ctx->pc = 0x3F3044u;
            goto label_3f3044;
        }
    }
    ctx->pc = 0x3F3014u;
    // 0x3f3014: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x3f3014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x3f3018: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f301c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3F301Cu;
    {
        const bool branch_taken_0x3f301c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f301c) {
            ctx->pc = 0x3F3020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F301Cu;
            // 0x3f3020: 0x80e30000  lb          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3048u;
            goto label_3f3048;
        }
    }
    ctx->pc = 0x3F3024u;
    // 0x3f3024: 0x24c2ffbf  addiu       $v0, $a2, -0x41
    ctx->pc = 0x3f3024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967231));
    // 0x3f3028: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f302c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F302Cu;
    {
        const bool branch_taken_0x3f302c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f302c) {
            ctx->pc = 0x3F3030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F302Cu;
            // 0x3f3030: 0x80e30000  lb          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3048u;
            goto label_3f3048;
        }
    }
    ctx->pc = 0x3F3034u;
    // 0x3f3034: 0x24c2ff9f  addiu       $v0, $a2, -0x61
    ctx->pc = 0x3f3034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967199));
    // 0x3f3038: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f303c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x3F303Cu;
    {
        const bool branch_taken_0x3f303c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F303Cu;
        // 0x3f3040: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f303c) {
            ctx->pc = 0x3F30C0u;
            goto label_3f30c0;
        }
    }
    ctx->pc = 0x3F3044u;
label_3f3044:
    // 0x3f3044: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x3f3044u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_3f3048:
    // 0x3f3048: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x3f3048u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x3f304c: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x3f304cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x3f3050: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x3f3050u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x3f3054: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x3f3054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x3f3058: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x3f3058u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x3f305c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3f305cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3f3060: 0x61600  sll         $v0, $a2, 24
    ctx->pc = 0x3f3060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x3f3064: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3f3064u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3f3068: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3f3068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3f306c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f306cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f3070: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x3f3070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x3f3074: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x3f3074u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x3f3078: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3f3078u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3f307c: 0x1044000a  beq         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F307Cu;
    {
        const bool branch_taken_0x3f307c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x3F3080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F307Cu;
        // 0x3f3080: 0x3c032a2a  lui         $v1, 0x2A2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10794 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f307c) {
            ctx->pc = 0x3F30A8u;
            goto label_3f30a8;
        }
    }
    ctx->pc = 0x3F3084u;
    // 0x3f3084: 0x81020000  lb          $v0, 0x0($t0)
    ctx->pc = 0x3f3084u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3f3088: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F3088u;
    {
        const bool branch_taken_0x3f3088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x3f3088) {
            ctx->pc = 0x3F30A8u;
            goto label_3f30a8;
        }
    }
    ctx->pc = 0x3F3090u;
    // 0x3f3090: 0x81220000  lb          $v0, 0x0($t1)
    ctx->pc = 0x3f3090u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x3f3094: 0x50440005  beql        $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F3094u;
    {
        const bool branch_taken_0x3f3094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x3f3094) {
            ctx->pc = 0x3F3098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3094u;
            // 0x3f3098: 0x8d640000  lw          $a0, 0x0($t3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F30ACu;
            goto label_3f30ac;
        }
    }
    ctx->pc = 0x3F309Cu;
    // 0x3f309c: 0x81420000  lb          $v0, 0x0($t2)
    ctx->pc = 0x3f309cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x3f30a0: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F30A0u;
    {
        const bool branch_taken_0x3f30a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x3f30a0) {
            ctx->pc = 0x3F30B8u;
            goto label_3f30b8;
        }
    }
    ctx->pc = 0x3F30A8u;
label_3f30a8:
    // 0x3f30a8: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x3f30a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_3f30ac:
    // 0x3f30ac: 0x34632a2a  ori         $v1, $v1, 0x2A2A
    ctx->pc = 0x3f30acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10794);
    // 0x3f30b0: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F30B0u;
    {
        const bool branch_taken_0x3f30b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3F30B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F30B0u;
        // 0x3f30b4: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f30b0) {
            ctx->pc = 0x3F30C0u;
            goto label_3f30c0;
        }
    }
    ctx->pc = 0x3F30B8u;
label_3f30b8:
    // 0x3f30b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F30B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F30BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F30B8u;
        // 0x3f30bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F30B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F30C0u;
label_3f30c0:
    // 0x3f30c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F30C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F30C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F30C8u;
}
