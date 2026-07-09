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

// Function: sub_002BDE20
// Address: 0x2bde20 - 0x2bdf20
void sub_002BDE20_0x2bde20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BDE20_0x2bde20");
#endif

    switch (ctx->pc) {
        case 0x2bde68u: goto label_2bde68;
        case 0x2bde78u: goto label_2bde78;
        case 0x2bde94u: goto label_2bde94;
        case 0x2bdeacu: goto label_2bdeac;
        case 0x2bdec8u: goto label_2bdec8;
        case 0x2bdef8u: goto label_2bdef8;
        default: break;
    }

    ctx->pc = 0x2bde20u;

    // 0x2bde20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bde20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bde24: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2bde24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2bde28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2bde28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2bde2c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2bde2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2bde30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bde30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bde34: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x2bde34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bde38: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x2bde38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2bde3c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2BDE3Cu;
    {
        const bool branch_taken_0x2bde3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDE3Cu;
        // 0x2bde40: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bde3c) {
            ctx->pc = 0x2BDF00u;
            goto label_2bdf00;
        }
    }
    ctx->pc = 0x2BDE44u;
    // 0x2bde44: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2bde44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2bde48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bde48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bde4c: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x2bde4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x2bde50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bde50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bde54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bde54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bde58: 0x800008  jr          $a0
    ctx->pc = 0x2BDE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BDE60u: goto label_2bde60;
            case 0x2BDE70u: goto label_2bde70;
            case 0x2BDE80u: goto label_2bde80;
            case 0x2BDE9Cu: goto label_2bde9c;
            case 0x2BDEB4u: goto label_2bdeb4;
            case 0x2BDED0u: goto label_2bded0;
            case 0x2BDF00u: goto label_2bdf00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDE58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BDE60u;
label_2bde60:
    // 0x2bde60: 0xc0af74a  jal         func_2BDD28
    ctx->pc = 0x2BDE60u;
    SET_GPR_U32(ctx, 31, 0x2BDE68u);
    ctx->pc = 0x2BDE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDE60u;
    // 0x2bde64: 0x81440000  lb          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BDD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDD28u, 0x2BDE60u, 0x2BDE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDE68u;
label_2bde68:
    // 0x2bde68: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2BDE68u;
    {
        const bool branch_taken_0x2bde68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDE68u;
        // 0x2bde6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bde68) {
            ctx->pc = 0x2BDF0Cu;
            goto label_2bdf0c;
        }
    }
    ctx->pc = 0x2BDE70u;
label_2bde70:
    // 0x2bde70: 0xc0af73a  jal         func_2BDCE8
    ctx->pc = 0x2BDE70u;
    SET_GPR_U32(ctx, 31, 0x2BDE78u);
    ctx->pc = 0x2BDCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDCE8u, 0x2BDE70u, 0x2BDE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDE78u;
label_2bde78:
    // 0x2bde78: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2BDE78u;
    {
        const bool branch_taken_0x2bde78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDE78u;
        // 0x2bde7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bde78) {
            ctx->pc = 0x2BDF08u;
            goto label_2bdf08;
        }
    }
    ctx->pc = 0x2BDE80u;
label_2bde80:
    // 0x2bde80: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x2bde80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2bde84: 0x83840418  lb          $a0, 0x418($gp)
    ctx->pc = 0x2bde84u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1048)));
    // 0x2bde88: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2bde88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2bde8c: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x2BDE8Cu;
    SET_GPR_U32(ctx, 31, 0x2BDE94u);
    ctx->pc = 0x2BDE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDE8Cu;
    // 0x2bde90: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x2BDE8Cu, 0x2BDE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDE94u;
label_2bde94:
    // 0x2bde94: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2BDE94u;
    {
        const bool branch_taken_0x2bde94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDE94u;
        // 0x2bde98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bde94) {
            ctx->pc = 0x2BDF0Cu;
            goto label_2bdf0c;
        }
    }
    ctx->pc = 0x2BDE9Cu;
label_2bde9c:
    // 0x2bde9c: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2bde9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2bdea0: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2bdea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2bdea4: 0xc0af73c  jal         func_2BDCF0
    ctx->pc = 0x2BDEA4u;
    SET_GPR_U32(ctx, 31, 0x2BDEACu);
    ctx->pc = 0x2BDEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDEA4u;
    // 0x2bdea8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BDCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDCF0u, 0x2BDEA4u, 0x2BDEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDEACu;
label_2bdeac:
    // 0x2bdeac: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2BDEACu;
    {
        const bool branch_taken_0x2bdeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDEACu;
        // 0x2bdeb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdeac) {
            ctx->pc = 0x2BDF0Cu;
            goto label_2bdf0c;
        }
    }
    ctx->pc = 0x2BDEB4u;
label_2bdeb4:
    // 0x2bdeb4: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x2bdeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2bdeb8: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2bdeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2bdebc: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2bdebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2bdec0: 0xc0af748  jal         func_2BDD20
    ctx->pc = 0x2BDEC0u;
    SET_GPR_U32(ctx, 31, 0x2BDEC8u);
    ctx->pc = 0x2BDEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDEC0u;
    // 0x2bdec4: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BDD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDD20u, 0x2BDEC0u, 0x2BDEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDEC8u;
label_2bdec8:
    // 0x2bdec8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BDEC8u;
    {
        const bool branch_taken_0x2bdec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDEC8u;
        // 0x2bdecc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdec8) {
            ctx->pc = 0x2BDF0Cu;
            goto label_2bdf0c;
        }
    }
    ctx->pc = 0x2BDED0u;
label_2bded0:
    // 0x2bded0: 0x8d48000c  lw          $t0, 0xC($t2)
    ctx->pc = 0x2bded0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2bded4: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2bded4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2bded8: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x2bded8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2bdedc: 0x8d490010  lw          $t1, 0x10($t2)
    ctx->pc = 0x2bdedcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x2bdee0: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x2bdee0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2bdee4: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2bdee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2bdee8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2bdee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2bdeec: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x2bdeecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2bdef0: 0xc0af74c  jal         func_2BDD30
    ctx->pc = 0x2BDEF0u;
    SET_GPR_U32(ctx, 31, 0x2BDEF8u);
    ctx->pc = 0x2BDEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDEF0u;
    // 0x2bdef4: 0x8d280008  lw          $t0, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BDD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDD30u, 0x2BDEF0u, 0x2BDEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDEF8u;
label_2bdef8:
    // 0x2bdef8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BDEF8u;
    {
        const bool branch_taken_0x2bdef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDEF8u;
        // 0x2bdefc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdef8) {
            ctx->pc = 0x2BDF0Cu;
            goto label_2bdf0c;
        }
    }
    ctx->pc = 0x2BDF00u;
label_2bdf00:
    // 0x2bdf00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BDF00u;
    {
        const bool branch_taken_0x2bdf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDF00u;
        // 0x2bdf04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdf00) {
            ctx->pc = 0x2BDF0Cu;
            goto label_2bdf0c;
        }
    }
    ctx->pc = 0x2BDF08u;
label_2bdf08:
    // 0x2bdf08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bdf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bdf0c:
    // 0x2bdf0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2bdf0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bdf10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bdf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bdf14: 0x3e00008  jr          $ra
    ctx->pc = 0x2BDF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BDF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDF14u;
        // 0x2bdf18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDF1Cu;
    // 0x2bdf1c: 0x0  nop
    ctx->pc = 0x2bdf1cu;
    // NOP
}
