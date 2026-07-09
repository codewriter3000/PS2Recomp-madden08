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

// Function: sub_0068CE28
// Address: 0x68ce28 - 0x68cec8
void sub_0068CE28_0x68ce28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068CE28_0x68ce28");
#endif

    switch (ctx->pc) {
        case 0x68ce64u: goto label_68ce64;
        case 0x68ce6cu: goto label_68ce6c;
        default: break;
    }

    ctx->pc = 0x68ce28u;

    // 0x68ce28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68ce28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68ce2c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68ce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68ce30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68ce30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68ce34: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68ce34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68ce38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68ce38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68ce3c: 0x2451b620  addiu       $s1, $v0, -0x49E0
    ctx->pc = 0x68ce3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68ce40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68ce40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68ce44: 0x24a5cee8  addiu       $a1, $a1, -0x3118
    ctx->pc = 0x68ce44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954728));
    // 0x68ce48: 0xa6240028  sh          $a0, 0x28($s1)
    ctx->pc = 0x68ce48u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86B648u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B648u, _value); } while (0);
    // 0x68ce4c: 0x26260024  addiu       $a2, $s1, 0x24
    ctx->pc = 0x68ce4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x68ce50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68ce50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ce54: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x68ce54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68ce58: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x68ce58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x68ce5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68CE5Cu;
    SET_GPR_U32(ctx, 31, 0x68CE64u);
    ctx->pc = 0x68CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CE5Cu;
    // 0x68ce60: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68CE5Cu, 0x68CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CE64u;
label_68ce64:
    // 0x68ce64: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68CE64u;
    SET_GPR_U32(ctx, 31, 0x68CE6Cu);
    ctx->pc = 0x68CE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CE64u;
    // 0x68ce68: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68CE64u, 0x68CE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CE6Cu;
label_68ce6c:
    // 0x68ce6c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x68ce6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x68ce70: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x68CE70u;
    {
        const bool branch_taken_0x68ce70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x68CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CE70u;
        // 0x68ce74: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ce70) {
            ctx->pc = 0x68CEACu;
            goto label_68ceac;
        }
    }
    ctx->pc = 0x68CE78u;
    // 0x68ce78: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x68ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68ce7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68ce7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ce80: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68CE80u;
    {
        const bool branch_taken_0x68ce80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x68CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CE80u;
        // 0x68ce84: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ce80) {
            ctx->pc = 0x68CE90u;
            goto label_68ce90;
        }
    }
    ctx->pc = 0x68CE88u;
    // 0x68ce88: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68CE88u;
    {
        const bool branch_taken_0x68ce88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CE88u;
        // 0x68ce8c: 0x38820012  xori        $v0, $a0, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)18);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ce88) {
            ctx->pc = 0x68CEA8u;
            goto label_68cea8;
        }
    }
    ctx->pc = 0x68CE90u;
label_68ce90:
    // 0x68ce90: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x68ce90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x68ce94: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x68ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68ce98: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68CE98u;
    {
        const bool branch_taken_0x68ce98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CE98u;
        // 0x68ce9c: 0x38820012  xori        $v0, $a0, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)18);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ce98) {
            ctx->pc = 0x68CEA8u;
            goto label_68cea8;
        }
    }
    ctx->pc = 0x68CEA0u;
    // 0x68cea0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68CEA0u;
    {
        const bool branch_taken_0x68cea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CEA0u;
        // 0x68cea4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cea0) {
            ctx->pc = 0x68CEACu;
            goto label_68ceac;
        }
    }
    ctx->pc = 0x68CEA8u;
label_68cea8:
    // 0x68cea8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x68cea8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_68ceac:
    // 0x68ceac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x68ceacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ceb0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68ceb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68ceb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68ceb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68ceb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68ceb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68cebc: 0x3e00008  jr          $ra
    ctx->pc = 0x68CEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CEBCu;
        // 0x68cec0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68CEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68CEC4u;
    // 0x68cec4: 0x0  nop
    ctx->pc = 0x68cec4u;
    // NOP
}
