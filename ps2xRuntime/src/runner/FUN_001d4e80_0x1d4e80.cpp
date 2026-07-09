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

// Function: FUN_001d4e80
// Address: 0x1d4e80 - 0x1d4fe0
void FUN_001d4e80_0x1d4e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d4e80_0x1d4e80");
#endif

    switch (ctx->pc) {
        case 0x1d4ec8u: goto label_1d4ec8;
        case 0x1d4f1cu: goto label_1d4f1c;
        case 0x1d4f58u: goto label_1d4f58;
        case 0x1d4facu: goto label_1d4fac;
        default: break;
    }

    ctx->pc = 0x1d4e80u;

    // 0x1d4e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d4e84: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1d4e84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d4e88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d4e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d4e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4e90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4e94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d4e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4e98: 0x14c20025  bne         $a2, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D4E98u;
    {
        const bool branch_taken_0x1d4e98 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D4E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4E98u;
        // 0x1d4e9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4e98) {
            ctx->pc = 0x1D4F30u;
            goto label_1d4f30;
        }
    }
    ctx->pc = 0x1D4EA0u;
    // 0x1d4ea0: 0x92030044  lbu         $v1, 0x44($s0)
    ctx->pc = 0x1d4ea0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d4ea4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d4ea4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ea8: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D4EA8u;
    {
        const bool branch_taken_0x1d4ea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4EA8u;
        // 0x1d4eac: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ea8) {
            ctx->pc = 0x1D4F1Cu;
            goto label_1d4f1c;
        }
    }
    ctx->pc = 0x1D4EB0u;
    // 0x1d4eb0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1d4eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1d4eb4: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D4EB4u;
    {
        const bool branch_taken_0x1d4eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D4EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4EB4u;
        // 0x1d4eb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4eb4) {
            ctx->pc = 0x1D4EE8u;
            goto label_1d4ee8;
        }
    }
    ctx->pc = 0x1D4EBCu;
    // 0x1d4ebc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1d4ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ec0: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d4ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d4ec4: 0x0  nop
    ctx->pc = 0x1d4ec4u;
    // NOP
label_1d4ec8:
    // 0x1d4ec8: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1d4ec8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d4ecc: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x1d4eccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d4ed0: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D4ED0u;
    {
        const bool branch_taken_0x1d4ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4ED0u;
        // 0x1d4ed4: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ed0) {
            ctx->pc = 0x1D4F1Cu;
            goto label_1d4f1c;
        }
    }
    ctx->pc = 0x1D4ED8u;
    // 0x1d4ed8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d4ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d4edc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d4edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d4ee0: 0x1465fff9  bne         $v1, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D4EE0u;
    {
        const bool branch_taken_0x1d4ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1D4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4EE0u;
        // 0x1d4ee4: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ee0) {
            ctx->pc = 0x1D4EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d4ec8;
        }
    }
    ctx->pc = 0x1D4EE8u;
label_1d4ee8:
    // 0x1d4ee8: 0x92020044  lbu         $v0, 0x44($s0)
    ctx->pc = 0x1d4ee8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d4eec: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1d4eecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d4ef0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D4EF0u;
    {
        const bool branch_taken_0x1d4ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4EF0u;
        // 0x1d4ef4: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ef0) {
            ctx->pc = 0x1D4F1Cu;
            goto label_1d4f1c;
        }
    }
    ctx->pc = 0x1D4EF8u;
    // 0x1d4ef8: 0x92060044  lbu         $a2, 0x44($s0)
    ctx->pc = 0x1d4ef8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d4efc: 0x24850014  addiu       $a1, $a0, 0x14
    ctx->pc = 0x1d4efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1d4f00: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x1d4f00u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1d4f04: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1d4f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1d4f08: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1d4f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1d4f0c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1d4f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d4f10: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1d4f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1d4f14: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1D4F14u;
    SET_GPR_U32(ctx, 31, 0x1D4F1Cu);
    ctx->pc = 0x1D4F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4F14u;
    // 0x1d4f18: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1D4F14u, 0x1D4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F1Cu;
label_1d4f1c:
    // 0x1d4f1c: 0x92020044  lbu         $v0, 0x44($s0)
    ctx->pc = 0x1d4f1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d4f20: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x1d4f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d4f24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d4f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d4f28: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1D4F28u;
    {
        const bool branch_taken_0x1d4f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F28u;
        // 0x1d4f2c: 0xa2020044  sb          $v0, 0x44($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f28) {
            ctx->pc = 0x1D4FBCu;
            goto label_1d4fbc;
        }
    }
    ctx->pc = 0x1D4F30u;
label_1d4f30:
    // 0x1d4f30: 0x92030046  lbu         $v1, 0x46($s0)
    ctx->pc = 0x1d4f30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1d4f34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d4f34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f38: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D4F38u;
    {
        const bool branch_taken_0x1d4f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F38u;
        // 0x1d4f3c: 0x2611002c  addiu       $s1, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f38) {
            ctx->pc = 0x1D4FACu;
            goto label_1d4fac;
        }
    }
    ctx->pc = 0x1D4F40u;
    // 0x1d4f40: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1d4f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1d4f44: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D4F44u;
    {
        const bool branch_taken_0x1d4f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F44u;
        // 0x1d4f48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f44) {
            ctx->pc = 0x1D4F78u;
            goto label_1d4f78;
        }
    }
    ctx->pc = 0x1D4F4Cu;
    // 0x1d4f4c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1d4f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f50: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d4f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d4f54: 0x0  nop
    ctx->pc = 0x1d4f54u;
    // NOP
label_1d4f58:
    // 0x1d4f58: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1d4f58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d4f5c: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x1d4f5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d4f60: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D4F60u;
    {
        const bool branch_taken_0x1d4f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F60u;
        // 0x1d4f64: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f60) {
            ctx->pc = 0x1D4FACu;
            goto label_1d4fac;
        }
    }
    ctx->pc = 0x1D4F68u;
    // 0x1d4f68: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d4f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d4f6c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d4f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d4f70: 0x1465fff9  bne         $v1, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D4F70u;
    {
        const bool branch_taken_0x1d4f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1D4F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F70u;
        // 0x1d4f74: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f70) {
            ctx->pc = 0x1D4F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d4f58;
        }
    }
    ctx->pc = 0x1D4F78u;
label_1d4f78:
    // 0x1d4f78: 0x92020046  lbu         $v0, 0x46($s0)
    ctx->pc = 0x1d4f78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1d4f7c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1d4f7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d4f80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D4F80u;
    {
        const bool branch_taken_0x1d4f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F80u;
        // 0x1d4f84: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f80) {
            ctx->pc = 0x1D4FACu;
            goto label_1d4fac;
        }
    }
    ctx->pc = 0x1D4F88u;
    // 0x1d4f88: 0x92060046  lbu         $a2, 0x46($s0)
    ctx->pc = 0x1d4f88u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1d4f8c: 0x24850030  addiu       $a1, $a0, 0x30
    ctx->pc = 0x1d4f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x1d4f90: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x1d4f90u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1d4f94: 0x2484002c  addiu       $a0, $a0, 0x2C
    ctx->pc = 0x1d4f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x1d4f98: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1d4f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1d4f9c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1d4f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d4fa0: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1d4fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1d4fa4: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1D4FA4u;
    SET_GPR_U32(ctx, 31, 0x1D4FACu);
    ctx->pc = 0x1D4FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4FA4u;
    // 0x1d4fa8: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1D4FA4u, 0x1D4FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4FACu;
label_1d4fac:
    // 0x1d4fac: 0x92020046  lbu         $v0, 0x46($s0)
    ctx->pc = 0x1d4facu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1d4fb0: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x1d4fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d4fb4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d4fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d4fb8: 0xa2020046  sb          $v0, 0x46($s0)
    ctx->pc = 0x1d4fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 2));
label_1d4fbc:
    // 0x1d4fbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d4fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d4fc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d4fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d4fc4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1d4fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1d4fc8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1d4fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1d4fcc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d4fccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4fd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4fd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4fd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FD8u;
        // 0x1d4fdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4FE0u;
}
