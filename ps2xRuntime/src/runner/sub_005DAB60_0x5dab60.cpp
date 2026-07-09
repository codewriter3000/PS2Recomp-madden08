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

// Function: sub_005DAB60
// Address: 0x5dab60 - 0x5dac40
void sub_005DAB60_0x5dab60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DAB60_0x5dab60");
#endif

    switch (ctx->pc) {
        case 0x5dab94u: goto label_5dab94;
        case 0x5dac14u: goto label_5dac14;
        case 0x5dac24u: goto label_5dac24;
        default: break;
    }

    ctx->pc = 0x5dab60u;

    // 0x5dab60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dab60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dab64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5dab64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5dab68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5dab68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5dab6c: 0x24100024  addiu       $s0, $zero, 0x24
    ctx->pc = 0x5dab6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5dab70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5dab70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5dab74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dab74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dab78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dab78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dab7c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5dab7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dab80: 0x9224005e  lbu         $a0, 0x5E($s1)
    ctx->pc = 0x5dab80u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 94)));
    // 0x5dab84: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x5dab84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5dab88: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5dab88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5dab8c: 0xc176aac  jal         func_5DAAB0
    ctx->pc = 0x5DAB8Cu;
    SET_GPR_U32(ctx, 31, 0x5DAB94u);
    ctx->pc = 0x5DAB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAB8Cu;
    // 0x5dab90: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DAAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAAB0u, 0x5DAB8Cu, 0x5DAB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAB94u;
label_5dab94:
    // 0x5dab94: 0x9222005e  lbu         $v0, 0x5E($s1)
    ctx->pc = 0x5dab94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 94)));
    // 0x5dab98: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x5dab98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dab9c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x5dab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5daba0: 0x90430026  lbu         $v1, 0x26($v0)
    ctx->pc = 0x5daba0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x5daba4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DABA4u;
    {
        const bool branch_taken_0x5daba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5daba4) {
            ctx->pc = 0x5DABA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DABA4u;
            // 0x5daba8: 0x9222005e  lbu         $v0, 0x5E($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 94)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DABB8u;
            goto label_5dabb8;
        }
    }
    ctx->pc = 0x5DABACu;
    // 0x5dabac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dabacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dabb0: 0xa2220061  sb          $v0, 0x61($s1)
    ctx->pc = 0x5dabb0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 97), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dabb4: 0x9222005e  lbu         $v0, 0x5E($s1)
    ctx->pc = 0x5dabb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 94)));
label_5dabb8:
    // 0x5dabb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5dabb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5dabbc: 0xa222005e  sb          $v0, 0x5E($s1)
    ctx->pc = 0x5dabbcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 94), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dabc0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5dabc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5dabc4: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5dabc4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5dabc8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DABC8u;
    {
        const bool branch_taken_0x5dabc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DABC8u;
        // 0x5dabcc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dabc8) {
            ctx->pc = 0x5DABD8u;
            goto label_5dabd8;
        }
    }
    ctx->pc = 0x5DABD0u;
    // 0x5dabd0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x5dabd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x5dabd4: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x5dabd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5dabd8:
    // 0x5dabd8: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5DABD8u;
    {
        const bool branch_taken_0x5dabd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DABD8u;
        // 0x5dabdc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dabd8) {
            ctx->pc = 0x5DAC24u;
            goto label_5dac24;
        }
    }
    ctx->pc = 0x5DABE0u;
    // 0x5dabe0: 0x16500003  bne         $s2, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DABE0u;
    {
        const bool branch_taken_0x5dabe0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x5DABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DABE0u;
        // 0x5dabe4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dabe0) {
            ctx->pc = 0x5DABF0u;
            goto label_5dabf0;
        }
    }
    ctx->pc = 0x5DABE8u;
    // 0x5dabe8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5DABE8u;
    {
        const bool branch_taken_0x5dabe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DABE8u;
        // 0x5dabec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dabe8) {
            ctx->pc = 0x5DAC04u;
            goto label_5dac04;
        }
    }
    ctx->pc = 0x5DABF0u;
label_5dabf0:
    // 0x5dabf0: 0x1a400004  blez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DABF0u;
    {
        const bool branch_taken_0x5dabf0 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x5DABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DABF0u;
        // 0x5dabf4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dabf0) {
            ctx->pc = 0x5DAC04u;
            goto label_5dac04;
        }
    }
    ctx->pc = 0x5DABF8u;
    // 0x5dabf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5dabf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dabfc: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x5dabfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x5dac00: 0x202300b  movn        $a2, $s0, $v0
    ctx->pc = 0x5dac00u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
label_5dac04:
    // 0x5dac04: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DAC04u;
    {
        const bool branch_taken_0x5dac04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dac04) {
            ctx->pc = 0x5DAC14u;
            goto label_5dac14;
        }
    }
    ctx->pc = 0x5DAC0Cu;
    // 0x5dac0c: 0xc176ba4  jal         func_5DAE90
    ctx->pc = 0x5DAC0Cu;
    SET_GPR_U32(ctx, 31, 0x5DAC14u);
    ctx->pc = 0x5DAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAE90u, 0x5DAC0Cu, 0x5DAC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAC14u;
label_5dac14:
    // 0x5dac14: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DAC14u;
    {
        const bool branch_taken_0x5dac14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAC14u;
        // 0x5dac18: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dac14) {
            ctx->pc = 0x5DAC28u;
            goto label_5dac28;
        }
    }
    ctx->pc = 0x5DAC1Cu;
    // 0x5dac1c: 0xc1776de  jal         func_5DDB78
    ctx->pc = 0x5DAC1Cu;
    SET_GPR_U32(ctx, 31, 0x5DAC24u);
    ctx->pc = 0x5DDB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDB78u, 0x5DAC1Cu, 0x5DAC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAC24u;
label_5dac24:
    // 0x5dac24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5dac24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5dac28:
    // 0x5dac28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5dac28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dac2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5dac2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dac30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dac30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dac34: 0x3e00008  jr          $ra
    ctx->pc = 0x5DAC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DAC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAC34u;
        // 0x5dac38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DAC3Cu;
    // 0x5dac3c: 0x0  nop
    ctx->pc = 0x5dac3cu;
    // NOP
}
