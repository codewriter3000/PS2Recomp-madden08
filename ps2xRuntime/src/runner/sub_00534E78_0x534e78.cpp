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

// Function: sub_00534E78
// Address: 0x534e78 - 0x535040
void sub_00534E78_0x534e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00534E78_0x534e78");
#endif

    switch (ctx->pc) {
        case 0x534eb0u: goto label_534eb0;
        case 0x534ec0u: goto label_534ec0;
        case 0x534ee0u: goto label_534ee0;
        case 0x534f20u: goto label_534f20;
        default: break;
    }

    ctx->pc = 0x534e78u;

label_534e78:
    // 0x534e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x534e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x534e7c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x534e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x534e80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x534e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x534e84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x534e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x534e88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x534e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x534e8c: 0xc28824  and         $s1, $a2, $v0
    ctx->pc = 0x534e8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x534e90: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x534e90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x534e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x534e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x534e98: 0x225182a  slt         $v1, $s1, $a1
    ctx->pc = 0x534e98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x534e9c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x534E9Cu;
    {
        const bool branch_taken_0x534e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x534EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534E9Cu;
        // 0x534ea0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534e9c) {
            ctx->pc = 0x534EC8u;
            goto label_534ec8;
        }
    }
    ctx->pc = 0x534EA4u;
    // 0x534ea4: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x534ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x534ea8: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x534EA8u;
    SET_GPR_U32(ctx, 31, 0x534EB0u);
    ctx->pc = 0x534EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534EA8u;
    // 0x534eac: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    goto label_534e78;
    ctx->pc = 0x534EB0u;
label_534eb0:
    // 0x534eb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x534eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534eb4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x534eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534eb8: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x534EB8u;
    SET_GPR_U32(ctx, 31, 0x534EC0u);
    ctx->pc = 0x534EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534EB8u;
    // 0x534ebc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    goto label_534e78;
    ctx->pc = 0x534EC0u;
label_534ec0:
    // 0x534ec0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x534EC0u;
    {
        const bool branch_taken_0x534ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x534EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534EC0u;
        // 0x534ec4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534ec0) {
            ctx->pc = 0x53502Cu;
            goto label_53502c;
        }
    }
    ctx->pc = 0x534EC8u;
label_534ec8:
    // 0x534ec8: 0x8e020140  lw          $v0, 0x140($s0)
    ctx->pc = 0x534ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x534ecc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x534eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534ed0: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x534ED0u;
    {
        const bool branch_taken_0x534ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534ED0u;
        // 0x534ed4: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534ed0) {
            ctx->pc = 0x535028u;
            goto label_535028;
        }
    }
    ctx->pc = 0x534ED8u;
    // 0x534ed8: 0x260a0004  addiu       $t2, $s0, 0x4
    ctx->pc = 0x534ed8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x534edc: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x534edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_534ee0:
    // 0x534ee0: 0x1431021  addu        $v0, $t2, $v1
    ctx->pc = 0x534ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x534ee4: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x534ee4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534ee8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x534ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x534eec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x534eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x534ef0: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x534ef0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x534ef4: 0x10480046  beq         $v0, $t0, . + 4 + (0x46 << 2)
    ctx->pc = 0x534EF4u;
    {
        const bool branch_taken_0x534ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x534EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534EF4u;
        // 0x534ef8: 0x24cc0001  addiu       $t4, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534ef4) {
            ctx->pc = 0x535010u;
            goto label_535010;
        }
    }
    ctx->pc = 0x534EFCu;
    // 0x534efc: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x534efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x534f00: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x534F00u;
    {
        const bool branch_taken_0x534f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x534F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534F00u;
        // 0x534f04: 0x1491021  addu        $v0, $t2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534f00) {
            ctx->pc = 0x534F94u;
            goto label_534f94;
        }
    }
    ctx->pc = 0x534F08u;
    // 0x534f08: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x534f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x534f0c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x534F0Cu;
    {
        const bool branch_taken_0x534f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x534F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534F0Cu;
        // 0x534f10: 0x1491021  addu        $v0, $t2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534f0c) {
            ctx->pc = 0x534F94u;
            goto label_534f94;
        }
    }
    ctx->pc = 0x534F14u;
    // 0x534f14: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x534f14u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534f18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x534F18u;
    {
        const bool branch_taken_0x534f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x534F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534F18u;
        // 0x534f1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534f18) {
            ctx->pc = 0x534F24u;
            goto label_534f24;
        }
    }
    ctx->pc = 0x534F20u;
label_534f20:
    // 0x534f20: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x534f20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_534f24:
    // 0x534f24: 0xed102b  sltu        $v0, $a3, $t5
    ctx->pc = 0x534f24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x534f28: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x534F28u;
    {
        const bool branch_taken_0x534f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534F28u;
        // 0x534f2c: 0x710c0  sll         $v0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534f28) {
            ctx->pc = 0x534F54u;
            goto label_534f54;
        }
    }
    ctx->pc = 0x534F30u;
    // 0x534f30: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x534f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x534f34: 0x1422021  addu        $a0, $t2, $v0
    ctx->pc = 0x534f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x534f38: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x534f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x534f3c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x534f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x534f40: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x534F40u;
    {
        const bool branch_taken_0x534f40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x534F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534F40u;
        // 0x534f44: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534f40) {
            ctx->pc = 0x534F20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_534f20;
        }
    }
    ctx->pc = 0x534F48u;
    // 0x534f48: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x534f48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x534f4c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x534f4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x534f50: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x534f50u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
label_534f54:
    // 0x534f54: 0x1560000d  bnez        $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x534F54u;
    {
        const bool branch_taken_0x534f54 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x534F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534F54u;
        // 0x534f58: 0x2091021  addu        $v0, $s0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534f54) {
            ctx->pc = 0x534F8Cu;
            goto label_534f8c;
        }
    }
    ctx->pc = 0x534F5Cu;
    // 0x534f5c: 0x8e020140  lw          $v0, 0x140($s0)
    ctx->pc = 0x534f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x534f60: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x534f60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x534f64: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x534f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x534f68: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x534f68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x534f6c: 0x8e030140  lw          $v1, 0x140($s0)
    ctx->pc = 0x534f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x534f70: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x534f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x534f74: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x534f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x534f78: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x534f78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x534f7c: 0x8e020140  lw          $v0, 0x140($s0)
    ctx->pc = 0x534f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x534f80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x534f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x534f84: 0xae020140  sw          $v0, 0x140($s0)
    ctx->pc = 0x534f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 2));
    // 0x534f88: 0x2091021  addu        $v0, $s0, $t1
    ctx->pc = 0x534f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
label_534f8c:
    // 0x534f8c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x534F8Cu;
    {
        const bool branch_taken_0x534f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x534F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534F8Cu;
        // 0x534f90: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534f8c) {
            ctx->pc = 0x535010u;
            goto label_535010;
        }
    }
    ctx->pc = 0x534F94u;
label_534f94:
    // 0x534f94: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x534f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x534f98: 0x224182a  slt         $v1, $s1, $a0
    ctx->pc = 0x534f98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x534f9c: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x534F9Cu;
    {
        const bool branch_taken_0x534f9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x534f9c) {
            ctx->pc = 0x534FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534F9Cu;
            // 0x534fa0: 0x2092021  addu        $a0, $s0, $t1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x534FC4u;
            goto label_534fc4;
        }
    }
    ctx->pc = 0x534FA4u;
    // 0x534fa4: 0x2091821  addu        $v1, $s0, $t1
    ctx->pc = 0x534fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x534fa8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x534fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x534fac: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x534facu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x534fb0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x534FB0u;
    {
        const bool branch_taken_0x534fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x534fb0) {
            ctx->pc = 0x534FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534FB0u;
            // 0x534fb4: 0x2092021  addu        $a0, $s0, $t1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x534FC4u;
            goto label_534fc4;
        }
    }
    ctx->pc = 0x534FB8u;
    // 0x534fb8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x534fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x534fbc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x534FBCu;
    {
        const bool branch_taken_0x534fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x534FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534FBCu;
        // 0x534fc0: 0x24cc0001  addiu       $t4, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534fbc) {
            ctx->pc = 0x535010u;
            goto label_535010;
        }
    }
    ctx->pc = 0x534FC4u;
label_534fc4:
    // 0x534fc4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x534fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x534fc8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x534fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x534fcc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x534FCCu;
    {
        const bool branch_taken_0x534fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x534FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534FCCu;
        // 0x534fd0: 0x2091821  addu        $v1, $s0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534fcc) {
            ctx->pc = 0x534FECu;
            goto label_534fec;
        }
    }
    ctx->pc = 0x534FD4u;
    // 0x534fd4: 0x1491821  addu        $v1, $t2, $t1
    ctx->pc = 0x534fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x534fd8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x534fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x534fdc: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x534fdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x534fe0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x534FE0u;
    {
        const bool branch_taken_0x534fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x534fe0) {
            ctx->pc = 0x534FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534FE0u;
            // 0x534fe4: 0xac910000  sw          $s1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x534FE8u;
            goto label_534fe8;
        }
    }
    ctx->pc = 0x534FE8u;
label_534fe8:
    // 0x534fe8: 0x2091821  addu        $v1, $s0, $t1
    ctx->pc = 0x534fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
label_534fec:
    // 0x534fec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x534fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x534ff0: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x534ff0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x534ff4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x534FF4u;
    {
        const bool branch_taken_0x534ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x534FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534FF4u;
        // 0x534ff8: 0x24cc0001  addiu       $t4, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534ff4) {
            ctx->pc = 0x535010u;
            goto label_535010;
        }
    }
    ctx->pc = 0x534FFCu;
    // 0x534ffc: 0x1491821  addu        $v1, $t2, $t1
    ctx->pc = 0x534ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x535000: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x535000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x535004: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x535004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x535008: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x535008u;
    {
        const bool branch_taken_0x535008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x535008) {
            ctx->pc = 0x53500Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535008u;
            // 0x53500c: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x535010u;
            goto label_535010;
        }
    }
    ctx->pc = 0x535010u;
label_535010:
    // 0x535010: 0x8e020140  lw          $v0, 0x140($s0)
    ctx->pc = 0x535010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x535014: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x535014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535018: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x535018u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53501c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x53501cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x535020: 0x5440ffaf  bnel        $v0, $zero, . + 4 + (-0x51 << 2)
    ctx->pc = 0x535020u;
    {
        const bool branch_taken_0x535020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x535020) {
            ctx->pc = 0x535024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535020u;
            // 0x535024: 0x618c0  sll         $v1, $a2, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x534EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_534ee0;
        }
    }
    ctx->pc = 0x535028u;
label_535028:
    // 0x535028: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x535028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_53502c:
    // 0x53502c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53502cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x535030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x535030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x535034: 0x3e00008  jr          $ra
    ctx->pc = 0x535034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x535038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535034u;
        // 0x535038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x535034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53503Cu;
    // 0x53503c: 0x0  nop
    ctx->pc = 0x53503cu;
    // NOP
}
