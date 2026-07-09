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

// Function: FUN_0078da80
// Address: 0x78da80 - 0x78db80
void FUN_0078da80_0x78da80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078da80_0x78da80");
#endif

    switch (ctx->pc) {
        case 0x78da80u: goto label_78da80;
        case 0x78da84u: goto label_78da84;
        case 0x78da88u: goto label_78da88;
        case 0x78da8cu: goto label_78da8c;
        case 0x78da90u: goto label_78da90;
        case 0x78da94u: goto label_78da94;
        case 0x78da98u: goto label_78da98;
        case 0x78da9cu: goto label_78da9c;
        case 0x78daa0u: goto label_78daa0;
        case 0x78daa4u: goto label_78daa4;
        case 0x78daa8u: goto label_78daa8;
        case 0x78daacu: goto label_78daac;
        case 0x78dab0u: goto label_78dab0;
        case 0x78dab4u: goto label_78dab4;
        case 0x78dab8u: goto label_78dab8;
        case 0x78dabcu: goto label_78dabc;
        case 0x78dac0u: goto label_78dac0;
        case 0x78dac4u: goto label_78dac4;
        case 0x78dac8u: goto label_78dac8;
        case 0x78daccu: goto label_78dacc;
        case 0x78dad0u: goto label_78dad0;
        case 0x78dad4u: goto label_78dad4;
        case 0x78dad8u: goto label_78dad8;
        case 0x78dadcu: goto label_78dadc;
        case 0x78dae0u: goto label_78dae0;
        case 0x78dae4u: goto label_78dae4;
        case 0x78dae8u: goto label_78dae8;
        case 0x78daecu: goto label_78daec;
        case 0x78daf0u: goto label_78daf0;
        case 0x78daf4u: goto label_78daf4;
        case 0x78daf8u: goto label_78daf8;
        case 0x78dafcu: goto label_78dafc;
        case 0x78db00u: goto label_78db00;
        case 0x78db04u: goto label_78db04;
        case 0x78db08u: goto label_78db08;
        case 0x78db0cu: goto label_78db0c;
        case 0x78db10u: goto label_78db10;
        case 0x78db14u: goto label_78db14;
        case 0x78db18u: goto label_78db18;
        case 0x78db1cu: goto label_78db1c;
        case 0x78db20u: goto label_78db20;
        case 0x78db24u: goto label_78db24;
        case 0x78db28u: goto label_78db28;
        case 0x78db2cu: goto label_78db2c;
        case 0x78db30u: goto label_78db30;
        case 0x78db34u: goto label_78db34;
        case 0x78db38u: goto label_78db38;
        case 0x78db3cu: goto label_78db3c;
        case 0x78db40u: goto label_78db40;
        case 0x78db44u: goto label_78db44;
        case 0x78db48u: goto label_78db48;
        case 0x78db4cu: goto label_78db4c;
        case 0x78db50u: goto label_78db50;
        case 0x78db54u: goto label_78db54;
        case 0x78db58u: goto label_78db58;
        case 0x78db5cu: goto label_78db5c;
        case 0x78db60u: goto label_78db60;
        case 0x78db64u: goto label_78db64;
        case 0x78db68u: goto label_78db68;
        case 0x78db6cu: goto label_78db6c;
        case 0x78db70u: goto label_78db70;
        case 0x78db74u: goto label_78db74;
        case 0x78db78u: goto label_78db78;
        case 0x78db7cu: goto label_78db7c;
        default: break;
    }

    ctx->pc = 0x78da80u;

label_78da80:
    // 0x78da80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78da80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_78da84:
    // 0x78da84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78da84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_78da88:
    // 0x78da88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78da88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_78da8c:
    // 0x78da8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78da8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78da90:
    // 0x78da90: 0xc1e54b8  jal         func_7952E0
label_78da94:
    if (ctx->pc == 0x78DA94u) {
        ctx->pc = 0x78DA98u;
        goto label_78da98;
    }
    ctx->pc = 0x78DA90u;
    SET_GPR_U32(ctx, 31, 0x78DA98u);
    ctx->pc = 0x7952E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7952E0u, 0x78DA90u, 0x78DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DA98u;
label_78da98:
    // 0x78da98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_78da9c:
    if (ctx->pc == 0x78DA9Cu) {
        ctx->pc = 0x78DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DA98u;
        // 0x78da9c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DAA0u;
        goto label_78daa0;
    }
    ctx->pc = 0x78DA98u;
    {
        const bool branch_taken_0x78da98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DA98u;
        // 0x78da9c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78da98) {
            ctx->pc = 0x78DAA8u;
            goto label_78daa8;
        }
    }
    ctx->pc = 0x78DAA0u;
label_78daa0:
    // 0x78daa0: 0x10000032  b           . + 4 + (0x32 << 2)
label_78daa4:
    if (ctx->pc == 0x78DAA4u) {
        ctx->pc = 0x78DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DAA0u;
        // 0x78daa4: 0x2402fff2  addiu       $v0, $zero, -0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DAA8u;
        goto label_78daa8;
    }
    ctx->pc = 0x78DAA0u;
    {
        const bool branch_taken_0x78daa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DAA0u;
        // 0x78daa4: 0x2402fff2  addiu       $v0, $zero, -0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78daa0) {
            ctx->pc = 0x78DB6Cu;
            goto label_78db6c;
        }
    }
    ctx->pc = 0x78DAA8u;
label_78daa8:
    // 0x78daa8: 0x245101f8  addiu       $s1, $v0, 0x1F8
    ctx->pc = 0x78daa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_78daac:
    // 0x78daac: 0x8e2201b4  lw          $v0, 0x1B4($s1)
    ctx->pc = 0x78daacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
label_78dab0:
    // 0x78dab0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_78dab4:
    if (ctx->pc == 0x78DAB4u) {
        ctx->pc = 0x78DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DAB0u;
        // 0x78dab4: 0x8e2201bc  lw          $v0, 0x1BC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DAB8u;
        goto label_78dab8;
    }
    ctx->pc = 0x78DAB0u;
    {
        const bool branch_taken_0x78dab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78dab0) {
            ctx->pc = 0x78DAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78DAB0u;
            // 0x78dab4: 0x8e2201bc  lw          $v0, 0x1BC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78DAC4u;
            goto label_78dac4;
        }
    }
    ctx->pc = 0x78DAB8u;
label_78dab8:
    // 0x78dab8: 0x40f809  jalr        $v0
label_78dabc:
    if (ctx->pc == 0x78DABCu) {
        ctx->pc = 0x78DAC0u;
        goto label_78dac0;
    }
    ctx->pc = 0x78DAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78DAC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DAB8u, 0x78DAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78DAC0u;
label_78dac0:
    // 0x78dac0: 0x8e2201bc  lw          $v0, 0x1BC($s1)
    ctx->pc = 0x78dac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
label_78dac4:
    // 0x78dac4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_78dac8:
    if (ctx->pc == 0x78DAC8u) {
        ctx->pc = 0x78DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DAC4u;
        // 0x78dac8: 0x8e2201c0  lw          $v0, 0x1C0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DACCu;
        goto label_78dacc;
    }
    ctx->pc = 0x78DAC4u;
    {
        const bool branch_taken_0x78dac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78dac4) {
            ctx->pc = 0x78DAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78DAC4u;
            // 0x78dac8: 0x8e2201c0  lw          $v0, 0x1C0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78DAD8u;
            goto label_78dad8;
        }
    }
    ctx->pc = 0x78DACCu;
label_78dacc:
    // 0x78dacc: 0x40f809  jalr        $v0
label_78dad0:
    if (ctx->pc == 0x78DAD0u) {
        ctx->pc = 0x78DAD4u;
        goto label_78dad4;
    }
    ctx->pc = 0x78DACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78DAD4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DACCu, 0x78DAD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78DAD4u;
label_78dad4:
    // 0x78dad4: 0x8e2201c0  lw          $v0, 0x1C0($s1)
    ctx->pc = 0x78dad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 448)));
label_78dad8:
    // 0x78dad8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_78dadc:
    if (ctx->pc == 0x78DADCu) {
        ctx->pc = 0x78DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DAD8u;
        // 0x78dadc: 0x8e2201cc  lw          $v0, 0x1CC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DAE0u;
        goto label_78dae0;
    }
    ctx->pc = 0x78DAD8u;
    {
        const bool branch_taken_0x78dad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78dad8) {
            ctx->pc = 0x78DADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78DAD8u;
            // 0x78dadc: 0x8e2201cc  lw          $v0, 0x1CC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78DAECu;
            goto label_78daec;
        }
    }
    ctx->pc = 0x78DAE0u;
label_78dae0:
    // 0x78dae0: 0x40f809  jalr        $v0
label_78dae4:
    if (ctx->pc == 0x78DAE4u) {
        ctx->pc = 0x78DAE8u;
        goto label_78dae8;
    }
    ctx->pc = 0x78DAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78DAE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DAE0u, 0x78DAE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78DAE8u;
label_78dae8:
    // 0x78dae8: 0x8e2201cc  lw          $v0, 0x1CC($s1)
    ctx->pc = 0x78dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 460)));
label_78daec:
    // 0x78daec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_78daf0:
    if (ctx->pc == 0x78DAF0u) {
        ctx->pc = 0x78DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DAECu;
        // 0x78daf0: 0x8e2201c8  lw          $v0, 0x1C8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DAF4u;
        goto label_78daf4;
    }
    ctx->pc = 0x78DAECu;
    {
        const bool branch_taken_0x78daec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78daec) {
            ctx->pc = 0x78DAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78DAECu;
            // 0x78daf0: 0x8e2201c8  lw          $v0, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78DB00u;
            goto label_78db00;
        }
    }
    ctx->pc = 0x78DAF4u;
label_78daf4:
    // 0x78daf4: 0x40f809  jalr        $v0
label_78daf8:
    if (ctx->pc == 0x78DAF8u) {
        ctx->pc = 0x78DAFCu;
        goto label_78dafc;
    }
    ctx->pc = 0x78DAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78DAFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DAF4u, 0x78DAFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78DAFCu;
label_78dafc:
    // 0x78dafc: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x78dafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_78db00:
    // 0x78db00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_78db04:
    if (ctx->pc == 0x78DB04u) {
        ctx->pc = 0x78DB08u;
        goto label_78db08;
    }
    ctx->pc = 0x78DB00u;
    {
        const bool branch_taken_0x78db00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78db00) {
            ctx->pc = 0x78DB10u;
            goto label_78db10;
        }
    }
    ctx->pc = 0x78DB08u;
label_78db08:
    // 0x78db08: 0x40f809  jalr        $v0
label_78db0c:
    if (ctx->pc == 0x78DB0Cu) {
        ctx->pc = 0x78DB10u;
        goto label_78db10;
    }
    ctx->pc = 0x78DB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78DB10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DB08u, 0x78DB10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78DB10u;
label_78db10:
    // 0x78db10: 0xc1e4926  jal         func_792498
label_78db14:
    if (ctx->pc == 0x78DB14u) {
        ctx->pc = 0x78DB18u;
        goto label_78db18;
    }
    ctx->pc = 0x78DB10u;
    SET_GPR_U32(ctx, 31, 0x78DB18u);
    ctx->pc = 0x792498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792498u, 0x78DB10u, 0x78DB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DB18u;
label_78db18:
    // 0x78db18: 0x8e2201c4  lw          $v0, 0x1C4($s1)
    ctx->pc = 0x78db18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
label_78db1c:
    // 0x78db1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_78db20:
    if (ctx->pc == 0x78DB20u) {
        ctx->pc = 0x78DB24u;
        goto label_78db24;
    }
    ctx->pc = 0x78DB1Cu;
    {
        const bool branch_taken_0x78db1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78db1c) {
            ctx->pc = 0x78DB2Cu;
            goto label_78db2c;
        }
    }
    ctx->pc = 0x78DB24u;
label_78db24:
    // 0x78db24: 0x40f809  jalr        $v0
label_78db28:
    if (ctx->pc == 0x78DB28u) {
        ctx->pc = 0x78DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DB24u;
        // 0x78db28: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DB2Cu;
        goto label_78db2c;
    }
    ctx->pc = 0x78DB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78DB2Cu);
        ctx->pc = 0x78DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DB24u;
        // 0x78db28: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DB24u, 0x78DB2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78DB2Cu;
label_78db2c:
    // 0x78db2c: 0xc1e3fc2  jal         func_78FF08
label_78db30:
    if (ctx->pc == 0x78DB30u) {
        ctx->pc = 0x78DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DB2Cu;
        // 0x78db30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DB34u;
        goto label_78db34;
    }
    ctx->pc = 0x78DB2Cu;
    SET_GPR_U32(ctx, 31, 0x78DB34u);
    ctx->pc = 0x78DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DB2Cu;
    // 0x78db30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78FF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78FF08u, 0x78DB2Cu, 0x78DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DB34u;
label_78db34:
    // 0x78db34: 0xc1e2d82  jal         func_78B608
label_78db38:
    if (ctx->pc == 0x78DB38u) {
        ctx->pc = 0x78DB3Cu;
        goto label_78db3c;
    }
    ctx->pc = 0x78DB34u;
    SET_GPR_U32(ctx, 31, 0x78DB3Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78DB34u, 0x78DB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DB3Cu;
label_78db3c:
    // 0x78db3c: 0xc1e4cba  jal         func_7932E8
label_78db40:
    if (ctx->pc == 0x78DB40u) {
        ctx->pc = 0x78DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DB3Cu;
        // 0x78db40: 0x8e2401d4  lw          $a0, 0x1D4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 468)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DB44u;
        goto label_78db44;
    }
    ctx->pc = 0x78DB3Cu;
    SET_GPR_U32(ctx, 31, 0x78DB44u);
    ctx->pc = 0x78DB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DB3Cu;
    // 0x78db40: 0x8e2401d4  lw          $a0, 0x1D4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 468)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x78DB3Cu, 0x78DB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DB44u;
label_78db44:
    // 0x78db44: 0xc1e4cba  jal         func_7932E8
label_78db48:
    if (ctx->pc == 0x78DB48u) {
        ctx->pc = 0x78DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DB44u;
        // 0x78db48: 0x8e2401d8  lw          $a0, 0x1D8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DB4Cu;
        goto label_78db4c;
    }
    ctx->pc = 0x78DB44u;
    SET_GPR_U32(ctx, 31, 0x78DB4Cu);
    ctx->pc = 0x78DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DB44u;
    // 0x78db48: 0x8e2401d8  lw          $a0, 0x1D8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x78DB44u, 0x78DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DB4Cu;
label_78db4c:
    // 0x78db4c: 0xc1e2d90  jal         func_78B640
label_78db50:
    if (ctx->pc == 0x78DB50u) {
        ctx->pc = 0x78DB54u;
        goto label_78db54;
    }
    ctx->pc = 0x78DB4Cu;
    SET_GPR_U32(ctx, 31, 0x78DB54u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78DB4Cu, 0x78DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DB54u;
label_78db54:
    // 0x78db54: 0xc1e4c24  jal         func_793090
label_78db58:
    if (ctx->pc == 0x78DB58u) {
        ctx->pc = 0x78DB5Cu;
        goto label_78db5c;
    }
    ctx->pc = 0x78DB54u;
    SET_GPR_U32(ctx, 31, 0x78DB5Cu);
    ctx->pc = 0x793090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793090u, 0x78DB54u, 0x78DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DB5Cu;
label_78db5c:
    // 0x78db5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78db5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78db60:
    // 0x78db60: 0xc1e4322  jal         func_790C88
label_78db64:
    if (ctx->pc == 0x78DB64u) {
        ctx->pc = 0x78DB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DB60u;
        // 0x78db64: 0xa2200168  sb          $zero, 0x168($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 360), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DB68u;
        goto label_78db68;
    }
    ctx->pc = 0x78DB60u;
    SET_GPR_U32(ctx, 31, 0x78DB68u);
    ctx->pc = 0x78DB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DB60u;
    // 0x78db64: 0xa2200168  sb          $zero, 0x168($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 360), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790C88u, 0x78DB60u, 0x78DB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DB68u;
label_78db68:
    // 0x78db68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78db68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78db6c:
    // 0x78db6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78db6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_78db70:
    // 0x78db70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78db70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_78db74:
    // 0x78db74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78db74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78db78:
    // 0x78db78: 0x3e00008  jr          $ra
label_78db7c:
    if (ctx->pc == 0x78DB7Cu) {
        ctx->pc = 0x78DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DB78u;
        // 0x78db7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DB80u;
        goto label_fallthrough_0x78db78;
    }
    ctx->pc = 0x78DB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DB78u;
        // 0x78db7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x78db78:
    ctx->pc = 0x78DB80u;
}
