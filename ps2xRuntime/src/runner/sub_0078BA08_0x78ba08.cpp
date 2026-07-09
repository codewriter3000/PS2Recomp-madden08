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

// Function: sub_0078BA08
// Address: 0x78ba08 - 0x78baf8
void sub_0078BA08_0x78ba08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078BA08_0x78ba08");
#endif

    switch (ctx->pc) {
        case 0x78ba78u: goto label_78ba78;
        case 0x78bac0u: goto label_78bac0;
        case 0x78bac8u: goto label_78bac8;
        default: break;
    }

    ctx->pc = 0x78ba08u;

    // 0x78ba08: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x78ba08u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x78ba0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x78ba0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ba10: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x78ba10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x78ba14: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x78ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x78ba18: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x78ba18u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78ba1c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78BA1Cu;
    {
        const bool branch_taken_0x78ba1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BA1Cu;
        // 0x78ba20: 0x852018  mult        $a0, $a0, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ba1c) {
            ctx->pc = 0x78BA2Cu;
            goto label_78ba2c;
        }
    }
    ctx->pc = 0x78BA24u;
    // 0x78ba24: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x78BA24u;
    {
        const bool branch_taken_0x78ba24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BA24u;
        // 0x78ba28: 0x24060092  addiu       $a2, $zero, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ba24) {
            ctx->pc = 0x78BA88u;
            goto label_78ba88;
        }
    }
    ctx->pc = 0x78BA2Cu;
label_78ba2c:
    // 0x78ba2c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x78ba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x78ba30: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78BA30u;
    {
        const bool branch_taken_0x78ba30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x78ba30) {
            ctx->pc = 0x78BA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78BA30u;
            // 0x78ba34: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78BA40u;
            goto label_78ba40;
        }
    }
    ctx->pc = 0x78BA38u;
    // 0x78ba38: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x78BA38u;
    {
        const bool branch_taken_0x78ba38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BA38u;
        // 0x78ba3c: 0x24060088  addiu       $a2, $zero, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ba38) {
            ctx->pc = 0x78BA88u;
            goto label_78ba88;
        }
    }
    ctx->pc = 0x78BA40u;
label_78ba40:
    // 0x78ba40: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78BA40u;
    {
        const bool branch_taken_0x78ba40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x78ba40) {
            ctx->pc = 0x78BA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78BA40u;
            // 0x78ba44: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78BA50u;
            goto label_78ba50;
        }
    }
    ctx->pc = 0x78BA48u;
    // 0x78ba48: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x78BA48u;
    {
        const bool branch_taken_0x78ba48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BA48u;
        // 0x78ba4c: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ba48) {
            ctx->pc = 0x78BA88u;
            goto label_78ba88;
        }
    }
    ctx->pc = 0x78BA50u;
label_78ba50:
    // 0x78ba50: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78BA50u;
    {
        const bool branch_taken_0x78ba50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x78ba50) {
            ctx->pc = 0x78BA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78BA50u;
            // 0x78ba54: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78BA60u;
            goto label_78ba60;
        }
    }
    ctx->pc = 0x78BA58u;
    // 0x78ba58: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x78BA58u;
    {
        const bool branch_taken_0x78ba58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BA58u;
        // 0x78ba5c: 0x24060066  addiu       $a2, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ba58) {
            ctx->pc = 0x78BA88u;
            goto label_78ba88;
        }
    }
    ctx->pc = 0x78BA60u;
label_78ba60:
    // 0x78ba60: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78BA60u;
    {
        const bool branch_taken_0x78ba60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x78ba60) {
            ctx->pc = 0x78BA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78BA60u;
            // 0x78ba64: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78BA70u;
            goto label_78ba70;
        }
    }
    ctx->pc = 0x78BA68u;
    // 0x78ba68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x78BA68u;
    {
        const bool branch_taken_0x78ba68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BA68u;
        // 0x78ba6c: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ba68) {
            ctx->pc = 0x78BA88u;
            goto label_78ba88;
        }
    }
    ctx->pc = 0x78BA70u;
label_78ba70:
    // 0x78ba70: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78BA70u;
    {
        const bool branch_taken_0x78ba70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BA70u;
        // 0x78ba74: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ba70) {
            ctx->pc = 0x78BA80u;
            goto label_78ba80;
        }
    }
    ctx->pc = 0x78BA78u;
label_78ba78:
    // 0x78ba78: 0x3e00008  jr          $ra
    ctx->pc = 0x78BA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BA78u;
        // 0x78ba7c: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BA80u;
label_78ba80:
    // 0x78ba80: 0x1062fffd  beq         $v1, $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x78BA80u;
    {
        const bool branch_taken_0x78ba80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x78ba80) {
            ctx->pc = 0x78BA78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ba78;
        }
    }
    ctx->pc = 0x78BA88u;
label_78ba88:
    // 0x78ba88: 0x861018  mult        $v0, $a0, $a2
    ctx->pc = 0x78ba88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78ba8c: 0x3e00008  jr          $ra
    ctx->pc = 0x78BA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BA8Cu;
        // 0x78ba90: 0x21203  sra         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BA94u;
    // 0x78ba94: 0x0  nop
    ctx->pc = 0x78ba94u;
    // NOP
    // 0x78ba98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78ba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78ba9c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78ba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78baa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78baa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78baa4: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x78baa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x78baa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78baa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78baac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78baacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78bab0: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x78bab0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950236u));
    // 0x78bab4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x78BAB4u;
    {
        const bool branch_taken_0x78bab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BAB4u;
        // 0x78bab8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bab4) {
            ctx->pc = 0x78BADCu;
            goto label_78badc;
        }
    }
    ctx->pc = 0x78BABCu;
    // 0x78babc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x78babcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_78bac0:
    // 0x78bac0: 0xc1e3278  jal         func_78C9E0
    ctx->pc = 0x78BAC0u;
    SET_GPR_U32(ctx, 31, 0x78BAC8u);
    ctx->pc = 0x78BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BAC0u;
    // 0x78bac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C9E0u, 0x78BAC0u, 0x78BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BAC8u;
label_78bac8:
    // 0x78bac8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x78bac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x78bacc: 0x9222003e  lbu         $v0, 0x3E($s1)
    ctx->pc = 0x78baccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x78bad0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x78bad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78bad4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78BAD4u;
    {
        const bool branch_taken_0x78bad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78bad4) {
            ctx->pc = 0x78BAC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78bac0;
        }
    }
    ctx->pc = 0x78BADCu;
label_78badc:
    // 0x78badc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78badcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78bae0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78bae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78bae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78bae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78bae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78bae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78baec: 0x3e00008  jr          $ra
    ctx->pc = 0x78BAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BAECu;
        // 0x78baf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BAF4u;
    // 0x78baf4: 0x0  nop
    ctx->pc = 0x78baf4u;
    // NOP
}
