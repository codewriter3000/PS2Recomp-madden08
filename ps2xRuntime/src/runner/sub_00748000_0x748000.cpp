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

// Function: sub_00748000
// Address: 0x748000 - 0x7480a0
void sub_00748000_0x748000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00748000_0x748000");
#endif

    switch (ctx->pc) {
        case 0x748000u: goto label_748000;
        case 0x748004u: goto label_748004;
        case 0x748008u: goto label_748008;
        case 0x74800cu: goto label_74800c;
        case 0x748010u: goto label_748010;
        case 0x748014u: goto label_748014;
        case 0x748018u: goto label_748018;
        case 0x74801cu: goto label_74801c;
        case 0x748020u: goto label_748020;
        case 0x748024u: goto label_748024;
        case 0x748028u: goto label_748028;
        case 0x74802cu: goto label_74802c;
        case 0x748030u: goto label_748030;
        case 0x748034u: goto label_748034;
        case 0x748038u: goto label_748038;
        case 0x74803cu: goto label_74803c;
        case 0x748040u: goto label_748040;
        case 0x748044u: goto label_748044;
        case 0x748048u: goto label_748048;
        case 0x74804cu: goto label_74804c;
        case 0x748050u: goto label_748050;
        case 0x748054u: goto label_748054;
        case 0x748058u: goto label_748058;
        case 0x74805cu: goto label_74805c;
        case 0x748060u: goto label_748060;
        case 0x748064u: goto label_748064;
        case 0x748068u: goto label_748068;
        case 0x74806cu: goto label_74806c;
        case 0x748070u: goto label_748070;
        case 0x748074u: goto label_748074;
        case 0x748078u: goto label_748078;
        case 0x74807cu: goto label_74807c;
        case 0x748080u: goto label_748080;
        case 0x748084u: goto label_748084;
        case 0x748088u: goto label_748088;
        case 0x74808cu: goto label_74808c;
        case 0x748090u: goto label_748090;
        case 0x748094u: goto label_748094;
        case 0x748098u: goto label_748098;
        case 0x74809cu: goto label_74809c;
        default: break;
    }

    ctx->pc = 0x748000u;

label_748000:
    // 0x748000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x748000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_748004:
    // 0x748004: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x748004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_748008:
    // 0x748008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_74800c:
    // 0x74800c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x74800cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_748010:
    // 0x748010: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x748010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_748014:
    // 0x748014: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
label_748018:
    if (ctx->pc == 0x748018u) {
        ctx->pc = 0x748018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748014u;
        // 0x748018: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74801Cu;
        goto label_74801c;
    }
    ctx->pc = 0x748014u;
    {
        const bool branch_taken_0x748014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x748014) {
            ctx->pc = 0x748018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x748014u;
            // 0x748018: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x748090u;
            goto label_748090;
        }
    }
    ctx->pc = 0x74801Cu;
label_74801c:
    // 0x74801c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x74801cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_748020:
    // 0x748020: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_748024:
    if (ctx->pc == 0x748024u) {
        ctx->pc = 0x748024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748020u;
        // 0x748024: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748028u;
        goto label_748028;
    }
    ctx->pc = 0x748020u;
    {
        const bool branch_taken_0x748020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x748020) {
            ctx->pc = 0x748024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x748020u;
            // 0x748024: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x748090u;
            goto label_748090;
        }
    }
    ctx->pc = 0x748028u;
label_748028:
    // 0x748028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74802c:
    // 0x74802c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x74802cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_748030:
    // 0x748030: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x748030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_748034:
    // 0x748034: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x748034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_748038:
    // 0x748038: 0x8f82cd9c  lw          $v0, -0x3264($gp)
    ctx->pc = 0x748038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
label_74803c:
    // 0x74803c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x74803cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_748040:
    // 0x748040: 0x5464000b  bnel        $v1, $a0, . + 4 + (0xB << 2)
label_748044:
    if (ctx->pc == 0x748044u) {
        ctx->pc = 0x748044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748040u;
        // 0x748044: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748048u;
        goto label_748048;
    }
    ctx->pc = 0x748040u;
    {
        const bool branch_taken_0x748040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x748040) {
            ctx->pc = 0x748044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x748040u;
            // 0x748044: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x748070u;
            goto label_748070;
        }
    }
    ctx->pc = 0x748048u;
label_748048:
    // 0x748048: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x748048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_74804c:
    // 0x74804c: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x74804cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_748050:
    // 0x748050: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x748050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_748054:
    // 0x748054: 0x26070040  addiu       $a3, $s0, 0x40
    ctx->pc = 0x748054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_748058:
    // 0x748058: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x748058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_74805c:
    // 0x74805c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x74805cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_748060:
    // 0x748060: 0x60f809  jalr        $v1
label_748064:
    if (ctx->pc == 0x748064u) {
        ctx->pc = 0x748064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748060u;
        // 0x748064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748068u;
        goto label_748068;
    }
    ctx->pc = 0x748060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x748068u);
        ctx->pc = 0x748064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748060u;
        // 0x748064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748060u, 0x748068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x748068u;
label_748068:
    // 0x748068: 0x10000004  b           . + 4 + (0x4 << 2)
label_74806c:
    if (ctx->pc == 0x74806Cu) {
        ctx->pc = 0x74806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748068u;
        // 0x74806c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748070u;
        goto label_748070;
    }
    ctx->pc = 0x748068u;
    {
        const bool branch_taken_0x748068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748068u;
        // 0x74806c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748068) {
            ctx->pc = 0x74807Cu;
            goto label_74807c;
        }
    }
    ctx->pc = 0x748070u;
label_748070:
    // 0x748070: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x748070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_748074:
    // 0x748074: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x748074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_748078:
    // 0x748078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74807c:
    // 0x74807c: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x74807cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_748080:
    // 0x748080: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_748084:
    if (ctx->pc == 0x748084u) {
        ctx->pc = 0x748084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748080u;
        // 0x748084: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748088u;
        goto label_748088;
    }
    ctx->pc = 0x748080u;
    {
        const bool branch_taken_0x748080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x748084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748080u;
        // 0x748084: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748080) {
            ctx->pc = 0x74808Cu;
            goto label_74808c;
        }
    }
    ctx->pc = 0x748088u;
label_748088:
    // 0x748088: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x748088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_74808c:
    // 0x74808c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74808cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_748090:
    // 0x748090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_748094:
    // 0x748094: 0x3e00008  jr          $ra
label_748098:
    if (ctx->pc == 0x748098u) {
        ctx->pc = 0x748098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748094u;
        // 0x748098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74809Cu;
        goto label_74809c;
    }
    ctx->pc = 0x748094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748094u;
        // 0x748098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74809Cu;
label_74809c:
    // 0x74809c: 0x0  nop
    ctx->pc = 0x74809cu;
    // NOP
}
