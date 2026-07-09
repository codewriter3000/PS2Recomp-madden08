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

// Function: FUN_006caeb8
// Address: 0x6caeb8 - 0x6cb038
void FUN_006caeb8_0x6caeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006caeb8_0x6caeb8");
#endif

    switch (ctx->pc) {
        case 0x6caee0u: goto label_6caee0;
        case 0x6caf10u: goto label_6caf10;
        case 0x6caf28u: goto label_6caf28;
        case 0x6caf60u: goto label_6caf60;
        case 0x6caf6cu: goto label_6caf6c;
        case 0x6caf78u: goto label_6caf78;
        case 0x6cafe4u: goto label_6cafe4;
        default: break;
    }

    ctx->pc = 0x6caeb8u;

    // 0x6caeb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6caeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6caebc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6caebcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6caec0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6caec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6caec4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6caec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6caec8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6caec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6caecc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6caeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6caed0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6caed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6caed4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6caed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6caed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6caed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6caedc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6caedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_6caee0:
    // 0x6caee0: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x6caee0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x6caee4: 0x0  nop
    ctx->pc = 0x6caee4u;
    // NOP
    // 0x6caee8: 0x0  nop
    ctx->pc = 0x6caee8u;
    // NOP
    // 0x6caeec: 0x0  nop
    ctx->pc = 0x6caeecu;
    // NOP
    // 0x6caef0: 0x0  nop
    ctx->pc = 0x6caef0u;
    // NOP
    // 0x6caef4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6CAEF4u;
    {
        const bool branch_taken_0x6caef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CAEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAEF4u;
        // 0x6caef8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caef4) {
            ctx->pc = 0x6CAEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6caee0;
        }
    }
    ctx->pc = 0x6CAEFCu;
    // 0x6caefc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6caefcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6caf00: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6caf00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6caf04: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x6caf04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6caf08: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6caf08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6caf0c: 0x0  nop
    ctx->pc = 0x6caf0cu;
    // NOP
label_6caf10:
    // 0x6caf10: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x6caf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6caf14: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x6caf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6caf18: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x6caf18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6caf1c: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x6CAF1Cu;
    {
        const bool branch_taken_0x6caf1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6CAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAF1Cu;
        // 0x6caf20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caf1c) {
            ctx->pc = 0x6CAF50u;
            goto label_6caf50;
        }
    }
    ctx->pc = 0x6CAF24u;
    // 0x6caf24: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6caf24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6caf28:
    // 0x6caf28: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x6caf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6caf2c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x6caf2cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6caf30: 0x0  nop
    ctx->pc = 0x6caf30u;
    // NOP
    // 0x6caf34: 0x0  nop
    ctx->pc = 0x6caf34u;
    // NOP
    // 0x6caf38: 0x0  nop
    ctx->pc = 0x6caf38u;
    // NOP
    // 0x6caf3c: 0x5064fffa  beql        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6CAF3Cu;
    {
        const bool branch_taken_0x6caf3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x6caf3c) {
            ctx->pc = 0x6CAF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CAF3Cu;
            // 0x6caf40: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CAF28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6caf28;
        }
    }
    ctx->pc = 0x6CAF44u;
    // 0x6caf44: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x6caf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6caf48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6caf48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6caf4c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x6caf4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_6caf50:
    // 0x6caf50: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CAF50u;
    {
        const bool branch_taken_0x6caf50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CAF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAF50u;
        // 0x6caf54: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caf50) {
            ctx->pc = 0x6CAF78u;
            goto label_6caf78;
        }
    }
    ctx->pc = 0x6CAF58u;
    // 0x6caf58: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6CAF58u;
    {
        const bool branch_taken_0x6caf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAF58u;
        // 0x6caf5c: 0x8f82bdc8  lw          $v0, -0x4238($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caf58) {
            ctx->pc = 0x6CAFCCu;
            goto label_6cafcc;
        }
    }
    ctx->pc = 0x6CAF60u;
label_6caf60:
    // 0x6caf60: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6caf60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6caf64: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6CAF64u;
    {
        const bool branch_taken_0x6caf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAF64u;
        // 0x6caf68: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caf64) {
            ctx->pc = 0x6CAFC8u;
            goto label_6cafc8;
        }
    }
    ctx->pc = 0x6CAF6Cu;
label_6caf6c:
    // 0x6caf6c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6CAF6Cu;
    {
        const bool branch_taken_0x6caf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAF6Cu;
        // 0x6caf70: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caf6c) {
            ctx->pc = 0x6CAFC8u;
            goto label_6cafc8;
        }
    }
    ctx->pc = 0x6CAF74u;
    // 0x6caf74: 0x0  nop
    ctx->pc = 0x6caf74u;
    // NOP
label_6caf78:
    // 0x6caf78: 0x8f82bdc8  lw          $v0, -0x4238($gp)
    ctx->pc = 0x6caf78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
    // 0x6caf7c: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x6caf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6caf80: 0xf21821  addu        $v1, $a3, $s2
    ctx->pc = 0x6caf80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x6caf84: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x6caf84u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6caf88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6caf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6caf8c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6caf8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6caf90: 0xa045000c  sb          $a1, 0xC($v0)
    ctx->pc = 0x6caf90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x6caf94: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x6caf94u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6caf98: 0x38620020  xori        $v0, $v1, 0x20
    ctx->pc = 0x6caf98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32);
    // 0x6caf9c: 0x1066fff0  beq         $v1, $a2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6CAF9Cu;
    {
        const bool branch_taken_0x6caf9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x6CAFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAF9Cu;
        // 0x6cafa0: 0xe2400a  movz        $t0, $a3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caf9c) {
            ctx->pc = 0x6CAF60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6caf60;
        }
    }
    ctx->pc = 0x6CAFA4u;
    // 0x6cafa4: 0x2ce2002e  sltiu       $v0, $a3, 0x2E
    ctx->pc = 0x6cafa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x6cafa8: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6CAFA8u;
    {
        const bool branch_taken_0x6cafa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAFA8u;
        // 0x6cafac: 0xe81023  subu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cafa8) {
            ctx->pc = 0x6CAF6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6caf6c;
        }
    }
    ctx->pc = 0x6CAFB0u;
    // 0x6cafb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6cafb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6cafb4: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x6cafb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6cafb8: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x6cafb8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6cafbc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6CAFBCu;
    {
        const bool branch_taken_0x6cafbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CAFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAFBCu;
        // 0x6cafc0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cafbc) {
            ctx->pc = 0x6CAF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6caf78;
        }
    }
    ctx->pc = 0x6CAFC4u;
    // 0x6cafc4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6cafc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6cafc8:
    // 0x6cafc8: 0x8f82bdc8  lw          $v0, -0x4238($gp)
    ctx->pc = 0x6cafc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
label_6cafcc:
    // 0x6cafcc: 0x1121821  addu        $v1, $t0, $s2
    ctx->pc = 0x6cafccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x6cafd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6cafd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6cafd4: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x6cafd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x6cafd8: 0x8f84bdc8  lw          $a0, -0x4238($gp)
    ctx->pc = 0x6cafd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
    // 0x6cafdc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6CAFDCu;
    SET_GPR_U32(ctx, 31, 0x6CAFE4u);
    ctx->pc = 0x6CAFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CAFDCu;
    // 0x6cafe0: 0x942021  addu        $a0, $a0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6CAFDCu, 0x6CAFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CAFE4u;
label_6cafe4:
    // 0x6cafe4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CAFE4u;
    {
        const bool branch_taken_0x6cafe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6cafe4) {
            ctx->pc = 0x6CAFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CAFE4u;
            // 0x6cafe8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CB000u;
            goto label_6cb000;
        }
    }
    ctx->pc = 0x6CAFECu;
    // 0x6cafec: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x6cafecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6caff0: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x6caff0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6caff4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CAFF4u;
    {
        const bool branch_taken_0x6caff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAFF4u;
        // 0x6caff8: 0x8f82bdc8  lw          $v0, -0x4238($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caff4) {
            ctx->pc = 0x6CB014u;
            goto label_6cb014;
        }
    }
    ctx->pc = 0x6CAFFCu;
    // 0x6caffc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6caffcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6cb000:
    // 0x6cb000: 0x2694002f  addiu       $s4, $s4, 0x2F
    ctx->pc = 0x6cb000u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 47));
    // 0x6cb004: 0x2e620014  sltiu       $v0, $s3, 0x14
    ctx->pc = 0x6cb004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x6cb008: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x6CB008u;
    {
        const bool branch_taken_0x6cb008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CB00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB008u;
        // 0x6cb00c: 0x2652002f  addiu       $s2, $s2, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb008) {
            ctx->pc = 0x6CAF10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6caf10;
        }
    }
    ctx->pc = 0x6CB010u;
    // 0x6cb010: 0x8f82bdc8  lw          $v0, -0x4238($gp)
    ctx->pc = 0x6cb010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
label_6cb014:
    // 0x6cb014: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6cb014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6cb018: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x6cb018u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x6cb01c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6cb01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cb020: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6cb020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cb024: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6cb024u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cb028: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6cb028u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cb02c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cb02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb030: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB030u;
        // 0x6cb034: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB038u;
}
