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

// Function: sub_007E2E90
// Address: 0x7e2e90 - 0x7e3040
void sub_007E2E90_0x7e2e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E2E90_0x7e2e90");
#endif

    switch (ctx->pc) {
        case 0x7e2f30u: goto label_7e2f30;
        case 0x7e2f4cu: goto label_7e2f4c;
        case 0x7e2fc0u: goto label_7e2fc0;
        case 0x7e2ff8u: goto label_7e2ff8;
        default: break;
    }

    ctx->pc = 0x7e2e90u;

label_7e2e90:
    // 0x7e2e90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7e2e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7e2e94: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7e2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7e2e98: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7e2e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7e2e9c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7e2e9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2ea0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7e2ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7e2ea4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7e2ea4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2ea8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7e2ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7e2eac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7e2eacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2eb0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7e2eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7e2eb4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7e2eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7e2eb8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7e2eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7e2ebc: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7e2ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7e2ec0: 0x12600052  beqz        $s3, . + 4 + (0x52 << 2)
    ctx->pc = 0x7E2EC0u;
    {
        const bool branch_taken_0x7e2ec0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2EC0u;
        // 0x7e2ec4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2ec0) {
            ctx->pc = 0x7E300Cu;
            goto label_7e300c;
        }
    }
    ctx->pc = 0x7E2EC8u;
    // 0x7e2ec8: 0x12400051  beqz        $s2, . + 4 + (0x51 << 2)
    ctx->pc = 0x7E2EC8u;
    {
        const bool branch_taken_0x7e2ec8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2EC8u;
        // 0x7e2ecc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2ec8) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2ED0u;
    // 0x7e2ed0: 0x1280004e  beqz        $s4, . + 4 + (0x4E << 2)
    ctx->pc = 0x7E2ED0u;
    {
        const bool branch_taken_0x7e2ed0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2ED0u;
        // 0x7e2ed4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2ed0) {
            ctx->pc = 0x7E300Cu;
            goto label_7e300c;
        }
    }
    ctx->pc = 0x7E2ED8u;
    // 0x7e2ed8: 0x10c20023  beq         $a2, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7E2ED8u;
    {
        const bool branch_taken_0x7e2ed8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2ED8u;
        // 0x7e2edc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2ed8) {
            ctx->pc = 0x7E2F68u;
            goto label_7e2f68;
        }
    }
    ctx->pc = 0x7E2EE0u;
    // 0x7e2ee0: 0x14c2004b  bne         $a2, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x7E2EE0u;
    {
        const bool branch_taken_0x7e2ee0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E2EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2EE0u;
        // 0x7e2ee4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2ee0) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2EE8u;
    // 0x7e2ee8: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x7e2ee8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2eec: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7e2eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7e2ef0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e2ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e2ef4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E2EF4u;
    {
        const bool branch_taken_0x7e2ef4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e2ef4) {
            ctx->pc = 0x7E2F08u;
            goto label_7e2f08;
        }
    }
    ctx->pc = 0x7E2EFCu;
    // 0x7e2efc: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x7e2efcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x7e2f00: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x7E2F00u;
    {
        const bool branch_taken_0x7e2f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2F00u;
        // 0x7e2f04: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2f00) {
            ctx->pc = 0x7E2F80u;
            goto label_7e2f80;
        }
    }
    ctx->pc = 0x7E2F08u;
label_7e2f08:
    // 0x7e2f08: 0x10800041  beqz        $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x7E2F08u;
    {
        const bool branch_taken_0x7e2f08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2F08u;
        // 0x7e2f0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2f08) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2F10u;
    // 0x7e2f10: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7e2f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e2f14: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x7E2F14u;
    {
        const bool branch_taken_0x7e2f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2F14u;
        // 0x7e2f18: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2f14) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2F1Cu;
    // 0x7e2f1c: 0x8c710004  lw          $s1, 0x4($v1)
    ctx->pc = 0x7e2f1cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e2f20: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x7E2F20u;
    {
        const bool branch_taken_0x7e2f20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2F20u;
        // 0x7e2f24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2f20) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2F28u;
    // 0x7e2f28: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x7e2f28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e2f2c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7e2f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7e2f30:
    // 0x7e2f30: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7e2f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7e2f34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7e2f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2f38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e2f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2f3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e2f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e2f40: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x7e2f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7e2f44: 0xc1f8ba4  jal         func_7E2E90
    ctx->pc = 0x7E2F44u;
    SET_GPR_U32(ctx, 31, 0x7E2F4Cu);
    ctx->pc = 0x7E2F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2F44u;
    // 0x7e2f48: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2E90u;
    goto label_7e2e90;
    ctx->pc = 0x7E2F4Cu;
label_7e2f4c:
    // 0x7e2f4c: 0x14550030  bne         $v0, $s5, . + 4 + (0x30 << 2)
    ctx->pc = 0x7E2F4Cu;
    {
        const bool branch_taken_0x7e2f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x7E2F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2F4Cu;
        // 0x7e2f50: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2f4c) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2F54u;
    // 0x7e2f54: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x7e2f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7e2f58: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x7E2F58u;
    {
        const bool branch_taken_0x7e2f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e2f58) {
            ctx->pc = 0x7E2F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2F58u;
            // 0x7e2f5c: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2f30;
        }
    }
    ctx->pc = 0x7E2F60u;
    // 0x7e2f60: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7E2F60u;
    {
        const bool branch_taken_0x7e2f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2F60u;
        // 0x7e2f64: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2f60) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2F68u;
label_7e2f68:
    // 0x7e2f68: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e2f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e2f6c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7e2f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7e2f70: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E2F70u;
    {
        const bool branch_taken_0x7e2f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e2f70) {
            ctx->pc = 0x7E2F8Cu;
            goto label_7e2f8c;
        }
    }
    ctx->pc = 0x7E2F78u;
    // 0x7e2f78: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x7e2f78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    // 0x7e2f7c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e2f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e2f80:
    // 0x7e2f80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e2f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e2f84: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7E2F84u;
    {
        const bool branch_taken_0x7e2f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2F84u;
        // 0x7e2f88: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2f84) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2F8Cu;
label_7e2f8c:
    // 0x7e2f8c: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x7E2F8Cu;
    {
        const bool branch_taken_0x7e2f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2F8Cu;
        // 0x7e2f90: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2f8c) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2F94u;
    // 0x7e2f94: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e2f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e2f98: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7E2F98u;
    {
        const bool branch_taken_0x7e2f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2F98u;
        // 0x7e2f9c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2f98) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2FA0u;
    // 0x7e2fa0: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x7e2fa0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7e2fa4: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x7E2FA4u;
    {
        const bool branch_taken_0x7e2fa4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2FA4u;
        // 0x7e2fa8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2fa4) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E2FACu;
    // 0x7e2fac: 0x3417ffff  ori         $s7, $zero, 0xFFFF
    ctx->pc = 0x7e2facu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e2fb0: 0x24160014  addiu       $s6, $zero, 0x14
    ctx->pc = 0x7e2fb0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e2fb4: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x7e2fb4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e2fb8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7e2fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7e2fbc: 0x0  nop
    ctx->pc = 0x7e2fbcu;
    // NOP
label_7e2fc0:
    // 0x7e2fc0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x7e2fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7e2fc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e2fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e2fc8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x7e2fc8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e2fcc: 0x5497000c  bnel        $a0, $s7, . + 4 + (0xC << 2)
    ctx->pc = 0x7E2FCCu;
    {
        const bool branch_taken_0x7e2fcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 23));
        if (branch_taken_0x7e2fcc) {
            ctx->pc = 0x7E2FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2FCCu;
            // 0x7e2fd0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3000u;
            goto label_7e3000;
        }
    }
    ctx->pc = 0x7E2FD4u;
    // 0x7e2fd4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7e2fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e2fd8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7e2fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2fdc: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x7e2fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x7e2fe0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e2fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2fe4: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x7e2fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e2fe8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x7e2fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7e2fec: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x7e2fecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e2ff0: 0xc1f8ba4  jal         func_7E2E90
    ctx->pc = 0x7E2FF0u;
    SET_GPR_U32(ctx, 31, 0x7E2FF8u);
    ctx->pc = 0x7E2FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2FF0u;
    // 0x7e2ff4: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2E90u;
    goto label_7e2e90;
    ctx->pc = 0x7E2FF8u;
label_7e2ff8:
    // 0x7e2ff8: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E2FF8u;
    {
        const bool branch_taken_0x7e2ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x7E2FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2FF8u;
        // 0x7e2ffc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2ff8) {
            ctx->pc = 0x7E3010u;
            goto label_7e3010;
        }
    }
    ctx->pc = 0x7E3000u;
label_7e3000:
    // 0x7e3000: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x7e3000u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7e3004: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7E3004u;
    {
        const bool branch_taken_0x7e3004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e3004) {
            ctx->pc = 0x7E3008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3004u;
            // 0x7e3008: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2fc0;
        }
    }
    ctx->pc = 0x7E300Cu;
label_7e300c:
    // 0x7e300c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7e300cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7e3010:
    // 0x7e3010: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7e3010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e3014: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7e3014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e3018: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7e3018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e301c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7e301cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e3020: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7e3020u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e3024: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7e3024u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e3028: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7e3028u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e302c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7e302cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e3030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e3030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e3034: 0x3e00008  jr          $ra
    ctx->pc = 0x7E3034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E3038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3034u;
        // 0x7e3038: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E3034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E303Cu;
    // 0x7e303c: 0x0  nop
    ctx->pc = 0x7e303cu;
    // NOP
}
