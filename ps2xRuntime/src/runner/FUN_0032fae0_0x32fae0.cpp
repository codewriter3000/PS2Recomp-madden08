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

// Function: FUN_0032fae0
// Address: 0x32fae0 - 0x32fbf0
void FUN_0032fae0_0x32fae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032fae0_0x32fae0");
#endif

    switch (ctx->pc) {
        case 0x32fae0u: goto label_32fae0;
        case 0x32fae4u: goto label_32fae4;
        case 0x32fae8u: goto label_32fae8;
        case 0x32faecu: goto label_32faec;
        case 0x32faf0u: goto label_32faf0;
        case 0x32faf4u: goto label_32faf4;
        case 0x32faf8u: goto label_32faf8;
        case 0x32fafcu: goto label_32fafc;
        case 0x32fb00u: goto label_32fb00;
        case 0x32fb04u: goto label_32fb04;
        case 0x32fb08u: goto label_32fb08;
        case 0x32fb0cu: goto label_32fb0c;
        case 0x32fb10u: goto label_32fb10;
        case 0x32fb14u: goto label_32fb14;
        case 0x32fb18u: goto label_32fb18;
        case 0x32fb1cu: goto label_32fb1c;
        case 0x32fb20u: goto label_32fb20;
        case 0x32fb24u: goto label_32fb24;
        case 0x32fb28u: goto label_32fb28;
        case 0x32fb2cu: goto label_32fb2c;
        case 0x32fb30u: goto label_32fb30;
        case 0x32fb34u: goto label_32fb34;
        case 0x32fb38u: goto label_32fb38;
        case 0x32fb3cu: goto label_32fb3c;
        case 0x32fb40u: goto label_32fb40;
        case 0x32fb44u: goto label_32fb44;
        case 0x32fb48u: goto label_32fb48;
        case 0x32fb4cu: goto label_32fb4c;
        case 0x32fb50u: goto label_32fb50;
        case 0x32fb54u: goto label_32fb54;
        case 0x32fb58u: goto label_32fb58;
        case 0x32fb5cu: goto label_32fb5c;
        case 0x32fb60u: goto label_32fb60;
        case 0x32fb64u: goto label_32fb64;
        case 0x32fb68u: goto label_32fb68;
        case 0x32fb6cu: goto label_32fb6c;
        case 0x32fb70u: goto label_32fb70;
        case 0x32fb74u: goto label_32fb74;
        case 0x32fb78u: goto label_32fb78;
        case 0x32fb7cu: goto label_32fb7c;
        case 0x32fb80u: goto label_32fb80;
        case 0x32fb84u: goto label_32fb84;
        case 0x32fb88u: goto label_32fb88;
        case 0x32fb8cu: goto label_32fb8c;
        case 0x32fb90u: goto label_32fb90;
        case 0x32fb94u: goto label_32fb94;
        case 0x32fb98u: goto label_32fb98;
        case 0x32fb9cu: goto label_32fb9c;
        case 0x32fba0u: goto label_32fba0;
        case 0x32fba4u: goto label_32fba4;
        case 0x32fba8u: goto label_32fba8;
        case 0x32fbacu: goto label_32fbac;
        case 0x32fbb0u: goto label_32fbb0;
        case 0x32fbb4u: goto label_32fbb4;
        case 0x32fbb8u: goto label_32fbb8;
        case 0x32fbbcu: goto label_32fbbc;
        case 0x32fbc0u: goto label_32fbc0;
        case 0x32fbc4u: goto label_32fbc4;
        case 0x32fbc8u: goto label_32fbc8;
        case 0x32fbccu: goto label_32fbcc;
        case 0x32fbd0u: goto label_32fbd0;
        case 0x32fbd4u: goto label_32fbd4;
        case 0x32fbd8u: goto label_32fbd8;
        case 0x32fbdcu: goto label_32fbdc;
        case 0x32fbe0u: goto label_32fbe0;
        case 0x32fbe4u: goto label_32fbe4;
        case 0x32fbe8u: goto label_32fbe8;
        case 0x32fbecu: goto label_32fbec;
        default: break;
    }

    ctx->pc = 0x32fae0u;

label_32fae0:
    // 0x32fae0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x32fae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_32fae4:
    // 0x32fae4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x32fae4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32fae8:
    // 0x32fae8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x32fae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_32faec:
    // 0x32faec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x32faecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_32faf0:
    // 0x32faf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32faf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32faf4:
    // 0x32faf4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x32faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_32faf8:
    // 0x32faf8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x32faf8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_32fafc:
    // 0x32fafc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x32fafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_32fb00:
    // 0x32fb00: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x32fb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_32fb04:
    // 0x32fb04: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x32fb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_32fb08:
    // 0x32fb08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32fb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_32fb0c:
    // 0x32fb0c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x32fb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_32fb10:
    // 0x32fb10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32fb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32fb14:
    // 0x32fb14: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x32fb14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_32fb18:
    // 0x32fb18: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_32fb1c:
    if (ctx->pc == 0x32FB1Cu) {
        ctx->pc = 0x32FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FB18u;
        // 0x32fb1c: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FB20u;
        goto label_32fb20;
    }
    ctx->pc = 0x32FB18u;
    {
        const bool branch_taken_0x32fb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FB18u;
        // 0x32fb1c: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32fb18) {
            ctx->pc = 0x32FBC4u;
            goto label_32fbc4;
        }
    }
    ctx->pc = 0x32FB20u;
label_32fb20:
    // 0x32fb20: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x32fb20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_32fb24:
    // 0x32fb24: 0x0  nop
    ctx->pc = 0x32fb24u;
    // NOP
label_32fb28:
    // 0x32fb28: 0x398c0  sll         $s3, $v1, 3
    ctx->pc = 0x32fb28u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_32fb2c:
    // 0x32fb2c: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x32fb2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_32fb30:
    // 0x32fb30: 0x2641021  addu        $v0, $s3, $a0
    ctx->pc = 0x32fb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_32fb34:
    // 0x32fb34: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x32fb34u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_32fb38:
    // 0x32fb38: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
label_32fb3c:
    if (ctx->pc == 0x32FB3Cu) {
        ctx->pc = 0x32FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FB38u;
        // 0x32fb3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FB40u;
        goto label_32fb40;
    }
    ctx->pc = 0x32FB38u;
    {
        const bool branch_taken_0x32fb38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FB38u;
        // 0x32fb3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32fb38) {
            ctx->pc = 0x32FBB0u;
            goto label_32fbb0;
        }
    }
    ctx->pc = 0x32FB40u;
label_32fb40:
    // 0x32fb40: 0x24160034  addiu       $s6, $zero, 0x34
    ctx->pc = 0x32fb40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_32fb44:
    // 0x32fb44: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x32fb44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32fb48:
    // 0x32fb48: 0x2363018  mult        $a2, $s1, $s6
    ctx->pc = 0x32fb48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_32fb4c:
    // 0x32fb4c: 0x0  nop
    ctx->pc = 0x32fb4cu;
    // NOP
label_32fb50:
    // 0x32fb50: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x32fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_32fb54:
    // 0x32fb54: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32fb54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_32fb58:
    // 0x32fb58: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x32fb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_32fb5c:
    // 0x32fb5c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x32fb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_32fb60:
    // 0x32fb60: 0x5455000c  bnel        $v0, $s5, . + 4 + (0xC << 2)
label_32fb64:
    if (ctx->pc == 0x32FB64u) {
        ctx->pc = 0x32FB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FB60u;
        // 0x32fb64: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FB68u;
        goto label_32fb68;
    }
    ctx->pc = 0x32FB60u;
    {
        const bool branch_taken_0x32fb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x32fb60) {
            ctx->pc = 0x32FB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32FB60u;
            // 0x32fb64: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32FB94u;
            goto label_32fb94;
        }
    }
    ctx->pc = 0x32FB68u;
label_32fb68:
    // 0x32fb68: 0xac770010  sw          $s7, 0x10($v1)
    ctx->pc = 0x32fb68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 23));
label_32fb6c:
    // 0x32fb6c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x32fb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_32fb70:
    // 0x32fb70: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x32fb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_32fb74:
    // 0x32fb74: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x32fb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_32fb78:
    // 0x32fb78: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x32fb78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_32fb7c:
    // 0x32fb7c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x32fb7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_32fb80:
    // 0x32fb80: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x32fb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_32fb84:
    // 0x32fb84: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x32fb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_32fb88:
    // 0x32fb88: 0x40f809  jalr        $v0
label_32fb8c:
    if (ctx->pc == 0x32FB8Cu) {
        ctx->pc = 0x32FB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FB88u;
        // 0x32fb8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FB90u;
        goto label_32fb90;
    }
    ctx->pc = 0x32FB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32FB90u);
        ctx->pc = 0x32FB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FB88u;
        // 0x32fb8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FB88u, 0x32FB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32FB90u;
label_32fb90:
    // 0x32fb90: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x32fb90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_32fb94:
    // 0x32fb94: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x32fb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_32fb98:
    // 0x32fb98: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x32fb98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_32fb9c:
    // 0x32fb9c: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x32fb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_32fba0:
    // 0x32fba0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x32fba0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_32fba4:
    // 0x32fba4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x32fba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32fba8:
    // 0x32fba8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_32fbac:
    if (ctx->pc == 0x32FBACu) {
        ctx->pc = 0x32FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FBA8u;
        // 0x32fbac: 0x2363018  mult        $a2, $s1, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FBB0u;
        goto label_32fbb0;
    }
    ctx->pc = 0x32FBA8u;
    {
        const bool branch_taken_0x32fba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FBA8u;
        // 0x32fbac: 0x2363018  mult        $a2, $s1, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x32fba8) {
            ctx->pc = 0x32FB50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32fb50;
        }
    }
    ctx->pc = 0x32FBB0u;
label_32fbb0:
    // 0x32fbb0: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x32fbb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_32fbb4:
    // 0x32fbb4: 0x3283ffff  andi        $v1, $s4, 0xFFFF
    ctx->pc = 0x32fbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
label_32fbb8:
    // 0x32fbb8: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x32fbb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32fbbc:
    // 0x32fbbc: 0x5440ffda  bnel        $v0, $zero, . + 4 + (-0x26 << 2)
label_32fbc0:
    if (ctx->pc == 0x32FBC0u) {
        ctx->pc = 0x32FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FBBCu;
        // 0x32fbc0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FBC4u;
        goto label_32fbc4;
    }
    ctx->pc = 0x32FBBCu;
    {
        const bool branch_taken_0x32fbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32fbbc) {
            ctx->pc = 0x32FBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32FBBCu;
            // 0x32fbc0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32FB28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32fb28;
        }
    }
    ctx->pc = 0x32FBC4u;
label_32fbc4:
    // 0x32fbc4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x32fbc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_32fbc8:
    // 0x32fbc8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x32fbc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_32fbcc:
    // 0x32fbcc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x32fbccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_32fbd0:
    // 0x32fbd0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x32fbd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32fbd4:
    // 0x32fbd4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32fbd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32fbd8:
    // 0x32fbd8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x32fbd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32fbdc:
    // 0x32fbdc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x32fbdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32fbe0:
    // 0x32fbe0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x32fbe0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32fbe4:
    // 0x32fbe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32fbe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32fbe8:
    // 0x32fbe8: 0x3e00008  jr          $ra
label_32fbec:
    if (ctx->pc == 0x32FBECu) {
        ctx->pc = 0x32FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FBE8u;
        // 0x32fbec: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FBF0u;
        goto label_fallthrough_0x32fbe8;
    }
    ctx->pc = 0x32FBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FBE8u;
        // 0x32fbec: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32fbe8:
    ctx->pc = 0x32FBF0u;
}
