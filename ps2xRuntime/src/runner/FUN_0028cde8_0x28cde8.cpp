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

// Function: FUN_0028cde8
// Address: 0x28cde8 - 0x28d080
void FUN_0028cde8_0x28cde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028cde8_0x28cde8");
#endif

    switch (ctx->pc) {
        case 0x28ce3cu: goto label_28ce3c;
        case 0x28ce74u: goto label_28ce74;
        case 0x28cea0u: goto label_28cea0;
        case 0x28cedcu: goto label_28cedc;
        case 0x28cf08u: goto label_28cf08;
        case 0x28cf7cu: goto label_28cf7c;
        case 0x28cf98u: goto label_28cf98;
        case 0x28cfa8u: goto label_28cfa8;
        case 0x28cfd0u: goto label_28cfd0;
        case 0x28d00cu: goto label_28d00c;
        case 0x28d040u: goto label_28d040;
        default: break;
    }

    ctx->pc = 0x28cde8u;

    // 0x28cde8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28cde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28cdec: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28cdecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28cdf0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x28cdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x28cdf4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x28cdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x28cdf8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28cdf8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28cdfc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28cdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28ce00: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x28ce00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x28ce04: 0x24525b20  addiu       $s2, $v0, 0x5B20
    ctx->pc = 0x28ce04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 23328));
    // 0x28ce08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28ce08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28ce0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x28ce0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ce10: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28ce14: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x28ce14u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885B24u));
    // 0x28ce18: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28CE18u;
    {
        const bool branch_taken_0x28ce18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CE18u;
        // 0x28ce1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ce18) {
            ctx->pc = 0x28CE34u;
            goto label_28ce34;
        }
    }
    ctx->pc = 0x28CE20u;
    // 0x28ce20: 0x8f82f810  lw          $v0, -0x7F0($gp)
    ctx->pc = 0x28ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
    // 0x28ce24: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x28ce24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28ce28: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x28ce28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x28ce2c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28CE2Cu;
    {
        const bool branch_taken_0x28ce2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CE2Cu;
        // 0x28ce30: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ce2c) {
            ctx->pc = 0x28CE54u;
            goto label_28ce54;
        }
    }
    ctx->pc = 0x28CE34u;
label_28ce34:
    // 0x28ce34: 0xc0a3214  jal         func_28C850
    ctx->pc = 0x28CE34u;
    SET_GPR_U32(ctx, 31, 0x28CE3Cu);
    ctx->pc = 0x28C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C850u, 0x28CE34u, 0x28CE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CE3Cu;
label_28ce3c:
    // 0x28ce3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28ce3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28ce40: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28CE40u;
    {
        const bool branch_taken_0x28ce40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28CE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CE40u;
        // 0x28ce44: 0x8f82f810  lw          $v0, -0x7F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ce40) {
            ctx->pc = 0x28CE50u;
            goto label_28ce50;
        }
    }
    ctx->pc = 0x28CE48u;
    // 0x28ce48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28CE48u;
    {
        const bool branch_taken_0x28ce48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CE48u;
        // 0x28ce4c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ce48) {
            ctx->pc = 0x28CE54u;
            goto label_28ce54;
        }
    }
    ctx->pc = 0x28CE50u;
label_28ce50:
    // 0x28ce50: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x28ce50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_28ce54:
    // 0x28ce54: 0x1620007b  bnez        $s1, . + 4 + (0x7B << 2)
    ctx->pc = 0x28CE54u;
    {
        const bool branch_taken_0x28ce54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CE54u;
        // 0x28ce58: 0x26645b20  addiu       $a0, $s3, 0x5B20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ce54) {
            ctx->pc = 0x28D044u;
            goto label_28d044;
        }
    }
    ctx->pc = 0x28CE5Cu;
    // 0x28ce5c: 0x9783f816  lhu         $v1, -0x7EA($gp)
    ctx->pc = 0x28ce5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
    // 0x28ce60: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x28ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x28ce64: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x28CE64u;
    {
        const bool branch_taken_0x28ce64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28ce64) {
            ctx->pc = 0x28CFA0u;
            goto label_28cfa0;
        }
    }
    ctx->pc = 0x28CE6Cu;
    // 0x28ce6c: 0xc0a34de  jal         func_28D378
    ctx->pc = 0x28CE6Cu;
    SET_GPR_U32(ctx, 31, 0x28CE74u);
    ctx->pc = 0x28CE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CE6Cu;
    // 0x28ce70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D378u, 0x28CE6Cu, 0x28CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CE74u;
label_28ce74:
    // 0x28ce74: 0x26635b20  addiu       $v1, $s3, 0x5B20
    ctx->pc = 0x28ce74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
    // 0x28ce78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x28ce78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ce7c: 0x90640044  lbu         $a0, 0x44($v1)
    ctx->pc = 0x28ce7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x28ce80: 0x224102b  sltu        $v0, $s1, $a0
    ctx->pc = 0x28ce80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x28ce84: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28CE84u;
    {
        const bool branch_taken_0x28ce84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CE84u;
        // 0x28ce88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ce84) {
            ctx->pc = 0x28CEE4u;
            goto label_28cee4;
        }
    }
    ctx->pc = 0x28CE8Cu;
    // 0x28ce8c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x28ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x28ce90: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x28CE90u;
    {
        const bool branch_taken_0x28ce90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x28CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CE90u;
        // 0x28ce94: 0x24650008  addiu       $a1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ce90) {
            ctx->pc = 0x28CEC0u;
            goto label_28cec0;
        }
    }
    ctx->pc = 0x28CE98u;
    // 0x28ce98: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x28ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28ce9c: 0x0  nop
    ctx->pc = 0x28ce9cu;
    // NOP
label_28cea0:
    // 0x28cea0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x28cea0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x28cea4: 0x204182b  sltu        $v1, $s0, $a0
    ctx->pc = 0x28cea4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x28cea8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x28CEA8u;
    {
        const bool branch_taken_0x28cea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CEA8u;
        // 0x28ceac: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cea8) {
            ctx->pc = 0x28CEE4u;
            goto label_28cee4;
        }
    }
    ctx->pc = 0x28CEB0u;
    // 0x28ceb0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x28ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x28ceb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x28ceb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28ceb8: 0x1643fff9  bne         $s2, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x28CEB8u;
    {
        const bool branch_taken_0x28ceb8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x28CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CEB8u;
        // 0x28cebc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ceb8) {
            ctx->pc = 0x28CEA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28cea0;
        }
    }
    ctx->pc = 0x28CEC0u;
label_28cec0:
    // 0x28cec0: 0x26645b20  addiu       $a0, $s3, 0x5B20
    ctx->pc = 0x28cec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
    // 0x28cec4: 0x90820044  lbu         $v0, 0x44($a0)
    ctx->pc = 0x28cec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x28cec8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x28cec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28cecc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28CECCu;
    {
        const bool branch_taken_0x28cecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CECCu;
        // 0x28ced0: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cecc) {
            ctx->pc = 0x28CEE8u;
            goto label_28cee8;
        }
    }
    ctx->pc = 0x28CED4u;
    // 0x28ced4: 0xc0761f2  jal         func_1D87C8
    ctx->pc = 0x28CED4u;
    SET_GPR_U32(ctx, 31, 0x28CEDCu);
    ctx->pc = 0x28CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CED4u;
    // 0x28ced8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D87C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D87C8u, 0x28CED4u, 0x28CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CEDCu;
label_28cedc:
    // 0x28cedc: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x28CEDCu;
    {
        const bool branch_taken_0x28cedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CEDCu;
        // 0x28cee0: 0x26645b20  addiu       $a0, $s3, 0x5B20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cedc) {
            ctx->pc = 0x28D044u;
            goto label_28d044;
        }
    }
    ctx->pc = 0x28CEE4u;
label_28cee4:
    // 0x28cee4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28cee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_28cee8:
    // 0x28cee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28cee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ceec: 0x24a56300  addiu       $a1, $a1, 0x6300
    ctx->pc = 0x28ceecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25344));
    // 0x28cef0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x28cef0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x28cef4: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x28cef4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x28cef8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x28cef8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cefc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x28cefcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cf00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28CF00u;
    SET_GPR_U32(ctx, 31, 0x28CF08u);
    ctx->pc = 0x28CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CF00u;
    // 0x28cf04: 0x26705b20  addiu       $s0, $s3, 0x5B20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28CF00u, 0x28CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CF08u;
label_28cf08:
    // 0x28cf08: 0x92020044  lbu         $v0, 0x44($s0)
    ctx->pc = 0x28cf08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x28cf0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28cf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28cf10: 0x92030045  lbu         $v1, 0x45($s0)
    ctx->pc = 0x28cf10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x28cf14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28cf18: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x28cf18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x28cf1c: 0x82880a  movz        $s1, $a0, $v0
    ctx->pc = 0x28cf1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x28cf20: 0x56200048  bnel        $s1, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x28CF20u;
    {
        const bool branch_taken_0x28cf20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cf20) {
            ctx->pc = 0x28CF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28CF20u;
            // 0x28cf24: 0x26645b20  addiu       $a0, $s3, 0x5B20 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28D044u;
            goto label_28d044;
        }
    }
    ctx->pc = 0x28CF28u;
    // 0x28cf28: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x28cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28cf2c: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x28cf2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x28cf30: 0x2442ffed  addiu       $v0, $v0, -0x13
    ctx->pc = 0x28cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
    // 0x28cf34: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x28cf34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28cf38: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x28cf38u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x28cf3c: 0x16200041  bnez        $s1, . + 4 + (0x41 << 2)
    ctx->pc = 0x28CF3Cu;
    {
        const bool branch_taken_0x28cf3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CF3Cu;
        // 0x28cf40: 0x26645b20  addiu       $a0, $s3, 0x5B20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cf3c) {
            ctx->pc = 0x28D044u;
            goto label_28d044;
        }
    }
    ctx->pc = 0x28CF44u;
    // 0x28cf44: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x28cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x28cf48: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x28cf48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x28cf4c: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x28cf4cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x28cf50: 0x5620003d  bnel        $s1, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x28CF50u;
    {
        const bool branch_taken_0x28cf50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cf50) {
            ctx->pc = 0x28CF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28CF50u;
            // 0x28cf54: 0x90820044  lbu         $v0, 0x44($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28D048u;
            goto label_28d048;
        }
    }
    ctx->pc = 0x28CF58u;
    // 0x28cf58: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x28cf58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28cf5c: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x28cf5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x28cf60: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x28cf60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x28cf64: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x28cf64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x28cf68: 0x56200037  bnel        $s1, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x28CF68u;
    {
        const bool branch_taken_0x28cf68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cf68) {
            ctx->pc = 0x28CF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28CF68u;
            // 0x28cf6c: 0x90820044  lbu         $v0, 0x44($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28D048u;
            goto label_28d048;
        }
    }
    ctx->pc = 0x28CF70u;
    // 0x28cf70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28cf70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cf74: 0xc199292  jal         func_664A48
    ctx->pc = 0x28CF74u;
    SET_GPR_U32(ctx, 31, 0x28CF7Cu);
    ctx->pc = 0x28CF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CF74u;
    // 0x28cf78: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x28CF74u, 0x28CF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CF7Cu;
label_28cf7c:
    // 0x28cf7c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x28cf7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x28cf80: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x28cf80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x28cf84: 0x1620002f  bnez        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x28CF84u;
    {
        const bool branch_taken_0x28cf84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CF84u;
        // 0x28cf88: 0x26645b20  addiu       $a0, $s3, 0x5B20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cf84) {
            ctx->pc = 0x28D044u;
            goto label_28d044;
        }
    }
    ctx->pc = 0x28CF8Cu;
    // 0x28cf8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28cf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cf90: 0xc0761d8  jal         func_1D8760
    ctx->pc = 0x28CF90u;
    SET_GPR_U32(ctx, 31, 0x28CF98u);
    ctx->pc = 0x28CF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CF90u;
    // 0x28cf94: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8760u, 0x28CF90u, 0x28CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CF98u;
label_28cf98:
    // 0x28cf98: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x28CF98u;
    {
        const bool branch_taken_0x28cf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CF98u;
        // 0x28cf9c: 0x26645b20  addiu       $a0, $s3, 0x5B20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cf98) {
            ctx->pc = 0x28D044u;
            goto label_28d044;
        }
    }
    ctx->pc = 0x28CFA0u;
label_28cfa0:
    // 0x28cfa0: 0xc0a34f0  jal         func_28D3C0
    ctx->pc = 0x28CFA0u;
    SET_GPR_U32(ctx, 31, 0x28CFA8u);
    ctx->pc = 0x28CFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CFA0u;
    // 0x28cfa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D3C0u, 0x28CFA0u, 0x28CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CFA8u;
label_28cfa8:
    // 0x28cfa8: 0x26635b20  addiu       $v1, $s3, 0x5B20
    ctx->pc = 0x28cfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
    // 0x28cfac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x28cfacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cfb0: 0x90640045  lbu         $a0, 0x45($v1)
    ctx->pc = 0x28cfb0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 69)));
    // 0x28cfb4: 0x224102b  sltu        $v0, $s1, $a0
    ctx->pc = 0x28cfb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x28cfb8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x28CFB8u;
    {
        const bool branch_taken_0x28cfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CFB8u;
        // 0x28cfbc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cfb8) {
            ctx->pc = 0x28D014u;
            goto label_28d014;
        }
    }
    ctx->pc = 0x28CFC0u;
    // 0x28cfc0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x28cfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x28cfc4: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28CFC4u;
    {
        const bool branch_taken_0x28cfc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x28CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CFC4u;
        // 0x28cfc8: 0x24660014  addiu       $a2, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cfc4) {
            ctx->pc = 0x28CFF0u;
            goto label_28cff0;
        }
    }
    ctx->pc = 0x28CFCCu;
    // 0x28cfcc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x28cfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_28cfd0:
    // 0x28cfd0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x28cfd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x28cfd4: 0x204182b  sltu        $v1, $s0, $a0
    ctx->pc = 0x28cfd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x28cfd8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x28CFD8u;
    {
        const bool branch_taken_0x28cfd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CFD8u;
        // 0x28cfdc: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cfd8) {
            ctx->pc = 0x28D014u;
            goto label_28d014;
        }
    }
    ctx->pc = 0x28CFE0u;
    // 0x28cfe0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x28cfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x28cfe4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x28cfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28cfe8: 0x14a3fff9  bne         $a1, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x28CFE8u;
    {
        const bool branch_taken_0x28cfe8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x28CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CFE8u;
        // 0x28cfec: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cfe8) {
            ctx->pc = 0x28CFD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28cfd0;
        }
    }
    ctx->pc = 0x28CFF0u;
label_28cff0:
    // 0x28cff0: 0x26645b20  addiu       $a0, $s3, 0x5B20
    ctx->pc = 0x28cff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
    // 0x28cff4: 0x90820045  lbu         $v0, 0x45($a0)
    ctx->pc = 0x28cff4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x28cff8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x28cff8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28cffc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28CFFCu;
    {
        const bool branch_taken_0x28cffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CFFCu;
        // 0x28d000: 0x26665b20  addiu       $a2, $s3, 0x5B20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cffc) {
            ctx->pc = 0x28D018u;
            goto label_28d018;
        }
    }
    ctx->pc = 0x28D004u;
    // 0x28d004: 0xc076222  jal         func_1D8888
    ctx->pc = 0x28D004u;
    SET_GPR_U32(ctx, 31, 0x28D00Cu);
    ctx->pc = 0x28D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D004u;
    // 0x28d008: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8888u, 0x28D004u, 0x28D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D00Cu;
label_28d00c:
    // 0x28d00c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28D00Cu;
    {
        const bool branch_taken_0x28d00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D00Cu;
        // 0x28d010: 0x26645b20  addiu       $a0, $s3, 0x5B20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d00c) {
            ctx->pc = 0x28D044u;
            goto label_28d044;
        }
    }
    ctx->pc = 0x28D014u;
label_28d014:
    // 0x28d014: 0x26665b20  addiu       $a2, $s3, 0x5B20
    ctx->pc = 0x28d014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
label_28d018:
    // 0x28d018: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28d018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d01c: 0x90c30044  lbu         $v1, 0x44($a2)
    ctx->pc = 0x28d01cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x28d020: 0x90c40045  lbu         $a0, 0x45($a2)
    ctx->pc = 0x28d020u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 69)));
    // 0x28d024: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28d024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28d028: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x28d028u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x28d02c: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x28d02cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x28d030: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28D030u;
    {
        const bool branch_taken_0x28d030 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x28D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D030u;
        // 0x28d034: 0x26645b20  addiu       $a0, $s3, 0x5B20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d030) {
            ctx->pc = 0x28D044u;
            goto label_28d044;
        }
    }
    ctx->pc = 0x28D038u;
    // 0x28d038: 0xc0761e0  jal         func_1D8780
    ctx->pc = 0x28D038u;
    SET_GPR_U32(ctx, 31, 0x28D040u);
    ctx->pc = 0x28D03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D038u;
    // 0x28d03c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8780u, 0x28D038u, 0x28D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D040u;
label_28d040:
    // 0x28d040: 0x26645b20  addiu       $a0, $s3, 0x5B20
    ctx->pc = 0x28d040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23328));
label_28d044:
    // 0x28d044: 0x90820044  lbu         $v0, 0x44($a0)
    ctx->pc = 0x28d044u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
label_28d048:
    // 0x28d048: 0x90830045  lbu         $v1, 0x45($a0)
    ctx->pc = 0x28d048u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x28d04c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d050: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28D050u;
    {
        const bool branch_taken_0x28d050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D050u;
        // 0x28d054: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d050) {
            ctx->pc = 0x28D064u;
            goto label_28d064;
        }
    }
    ctx->pc = 0x28D058u;
    // 0x28d058: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28d058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28d05c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x28d05cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x28d060: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x28d060u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_28d064:
    // 0x28d064: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x28d064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28d068: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x28d068u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28d06c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28d06cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28d070: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x28d070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28d074: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28d074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28d078: 0x3e00008  jr          $ra
    ctx->pc = 0x28D078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D078u;
        // 0x28d07c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28D080u;
}
