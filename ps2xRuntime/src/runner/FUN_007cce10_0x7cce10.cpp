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

// Function: FUN_007cce10
// Address: 0x7cce10 - 0x7ccf10
void FUN_007cce10_0x7cce10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cce10_0x7cce10");
#endif

    switch (ctx->pc) {
        case 0x7cce10u: goto label_7cce10;
        case 0x7cce14u: goto label_7cce14;
        case 0x7cce18u: goto label_7cce18;
        case 0x7cce1cu: goto label_7cce1c;
        case 0x7cce20u: goto label_7cce20;
        case 0x7cce24u: goto label_7cce24;
        case 0x7cce28u: goto label_7cce28;
        case 0x7cce2cu: goto label_7cce2c;
        case 0x7cce30u: goto label_7cce30;
        case 0x7cce34u: goto label_7cce34;
        case 0x7cce38u: goto label_7cce38;
        case 0x7cce3cu: goto label_7cce3c;
        case 0x7cce40u: goto label_7cce40;
        case 0x7cce44u: goto label_7cce44;
        case 0x7cce48u: goto label_7cce48;
        case 0x7cce4cu: goto label_7cce4c;
        case 0x7cce50u: goto label_7cce50;
        case 0x7cce54u: goto label_7cce54;
        case 0x7cce58u: goto label_7cce58;
        case 0x7cce5cu: goto label_7cce5c;
        case 0x7cce60u: goto label_7cce60;
        case 0x7cce64u: goto label_7cce64;
        case 0x7cce68u: goto label_7cce68;
        case 0x7cce6cu: goto label_7cce6c;
        case 0x7cce70u: goto label_7cce70;
        case 0x7cce74u: goto label_7cce74;
        case 0x7cce78u: goto label_7cce78;
        case 0x7cce7cu: goto label_7cce7c;
        case 0x7cce80u: goto label_7cce80;
        case 0x7cce84u: goto label_7cce84;
        case 0x7cce88u: goto label_7cce88;
        case 0x7cce8cu: goto label_7cce8c;
        case 0x7cce90u: goto label_7cce90;
        case 0x7cce94u: goto label_7cce94;
        case 0x7cce98u: goto label_7cce98;
        case 0x7cce9cu: goto label_7cce9c;
        case 0x7ccea0u: goto label_7ccea0;
        case 0x7ccea4u: goto label_7ccea4;
        case 0x7ccea8u: goto label_7ccea8;
        case 0x7cceacu: goto label_7cceac;
        case 0x7cceb0u: goto label_7cceb0;
        case 0x7cceb4u: goto label_7cceb4;
        case 0x7cceb8u: goto label_7cceb8;
        case 0x7ccebcu: goto label_7ccebc;
        case 0x7ccec0u: goto label_7ccec0;
        case 0x7ccec4u: goto label_7ccec4;
        case 0x7ccec8u: goto label_7ccec8;
        case 0x7cceccu: goto label_7ccecc;
        case 0x7cced0u: goto label_7cced0;
        case 0x7cced4u: goto label_7cced4;
        case 0x7cced8u: goto label_7cced8;
        case 0x7ccedcu: goto label_7ccedc;
        case 0x7ccee0u: goto label_7ccee0;
        case 0x7ccee4u: goto label_7ccee4;
        case 0x7ccee8u: goto label_7ccee8;
        case 0x7cceecu: goto label_7cceec;
        case 0x7ccef0u: goto label_7ccef0;
        case 0x7ccef4u: goto label_7ccef4;
        case 0x7ccef8u: goto label_7ccef8;
        case 0x7ccefcu: goto label_7ccefc;
        case 0x7ccf00u: goto label_7ccf00;
        case 0x7ccf04u: goto label_7ccf04;
        case 0x7ccf08u: goto label_7ccf08;
        case 0x7ccf0cu: goto label_7ccf0c;
        default: break;
    }

    ctx->pc = 0x7cce10u;

label_7cce10:
    // 0x7cce10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7cce10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7cce14:
    // 0x7cce14: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7cce14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7cce18:
    // 0x7cce18: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7cce18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7cce1c:
    // 0x7cce1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7cce1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7cce20:
    // 0x7cce20: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7cce20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7cce24:
    // 0x7cce24: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7cce24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7cce28:
    // 0x7cce28: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7cce28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7cce2c:
    // 0x7cce2c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7cce2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7cce30:
    // 0x7cce30: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7cce30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7cce34:
    // 0x7cce34: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x7cce34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_7cce38:
    // 0x7cce38: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7cce38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7cce3c:
    // 0x7cce3c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7cce3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7cce40:
    // 0x7cce40: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_7cce44:
    if (ctx->pc == 0x7CCE44u) {
        ctx->pc = 0x7CCE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCE40u;
        // 0x7cce44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCE48u;
        goto label_7cce48;
    }
    ctx->pc = 0x7CCE40u;
    {
        const bool branch_taken_0x7cce40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CCE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCE40u;
        // 0x7cce44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cce40) {
            ctx->pc = 0x7CCEE4u;
            goto label_7ccee4;
        }
    }
    ctx->pc = 0x7CCE48u;
label_7cce48:
    // 0x7cce48: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x7cce48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7cce4c:
    // 0x7cce4c: 0x0  nop
    ctx->pc = 0x7cce4cu;
    // NOP
label_7cce50:
    // 0x7cce50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cce50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cce54:
    // 0x7cce54: 0xc1eceae  jal         func_7B3AB8
label_7cce58:
    if (ctx->pc == 0x7CCE58u) {
        ctx->pc = 0x7CCE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCE54u;
        // 0x7cce58: 0x214b023  subu        $s6, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCE5Cu;
        goto label_7cce5c;
    }
    ctx->pc = 0x7CCE54u;
    SET_GPR_U32(ctx, 31, 0x7CCE5Cu);
    ctx->pc = 0x7CCE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCE54u;
    // 0x7cce58: 0x214b023  subu        $s6, $s0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7CCE54u, 0x7CCE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCE5Cu;
label_7cce5c:
    // 0x7cce5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7cce5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7cce60:
    // 0x7cce60: 0x5220001d  beql        $s1, $zero, . + 4 + (0x1D << 2)
label_7cce64:
    if (ctx->pc == 0x7CCE64u) {
        ctx->pc = 0x7CCE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCE60u;
        // 0x7cce64: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCE68u;
        goto label_7cce68;
    }
    ctx->pc = 0x7CCE60u;
    {
        const bool branch_taken_0x7cce60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cce60) {
            ctx->pc = 0x7CCE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCE60u;
            // 0x7cce64: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCED8u;
            goto label_7cced8;
        }
    }
    ctx->pc = 0x7CCE68u;
label_7cce68:
    // 0x7cce68: 0x26750024  addiu       $s5, $s3, 0x24
    ctx->pc = 0x7cce68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_7cce6c:
    // 0x7cce6c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7cce6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7cce70:
    // 0x7cce70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7cce70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cce74:
    // 0x7cce74: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x7cce74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_7cce78:
    // 0x7cce78: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7cce78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7cce7c:
    // 0x7cce7c: 0x1860000f  blez        $v1, . + 4 + (0xF << 2)
label_7cce80:
    if (ctx->pc == 0x7CCE80u) {
        ctx->pc = 0x7CCE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCE7Cu;
        // 0x7cce80: 0x431018  mult        $v0, $v0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCE84u;
        goto label_7cce84;
    }
    ctx->pc = 0x7CCE7Cu;
    {
        const bool branch_taken_0x7cce7c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7CCE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCE7Cu;
        // 0x7cce80: 0x431018  mult        $v0, $v0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cce7c) {
            ctx->pc = 0x7CCEBCu;
            goto label_7ccebc;
        }
    }
    ctx->pc = 0x7CCE84u;
label_7cce84:
    // 0x7cce84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7cce84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7cce88:
    // 0x7cce88: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x7cce88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_7cce8c:
    // 0x7cce8c: 0x0  nop
    ctx->pc = 0x7cce8cu;
    // NOP
label_7cce90:
    // 0x7cce90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cce90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7cce94:
    // 0x7cce94: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7cce98:
    if (ctx->pc == 0x7CCE98u) {
        ctx->pc = 0x7CCE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCE94u;
        // 0x7cce98: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCE9Cu;
        goto label_7cce9c;
    }
    ctx->pc = 0x7CCE94u;
    {
        const bool branch_taken_0x7cce94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cce94) {
            ctx->pc = 0x7CCE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCE94u;
            // 0x7cce98: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCEACu;
            goto label_7cceac;
        }
    }
    ctx->pc = 0x7CCE9Cu;
label_7cce9c:
    // 0x7cce9c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7cce9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7ccea0:
    // 0x7ccea0: 0x40f809  jalr        $v0
label_7ccea4:
    if (ctx->pc == 0x7CCEA4u) {
        ctx->pc = 0x7CCEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCEA0u;
        // 0x7ccea4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCEA8u;
        goto label_7ccea8;
    }
    ctx->pc = 0x7CCEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CCEA8u);
        ctx->pc = 0x7CCEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCEA0u;
        // 0x7ccea4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCEA0u, 0x7CCEA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CCEA8u;
label_7ccea8:
    // 0x7ccea8: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x7ccea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_7cceac:
    // 0x7cceac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7cceacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7cceb0:
    // 0x7cceb0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7cceb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7cceb4:
    // 0x7cceb4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_7cceb8:
    if (ctx->pc == 0x7CCEB8u) {
        ctx->pc = 0x7CCEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCEB4u;
        // 0x7cceb8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCEBCu;
        goto label_7ccebc;
    }
    ctx->pc = 0x7CCEB4u;
    {
        const bool branch_taken_0x7cceb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CCEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCEB4u;
        // 0x7cceb8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cceb4) {
            ctx->pc = 0x7CCE90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cce90;
        }
    }
    ctx->pc = 0x7CCEBCu;
label_7ccebc:
    // 0x7ccebc: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x7ccebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7ccec0:
    // 0x7ccec0: 0xc1ecf2a  jal         func_7B3CA8
label_7ccec4:
    if (ctx->pc == 0x7CCEC4u) {
        ctx->pc = 0x7CCEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCEC0u;
        // 0x7ccec4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCEC8u;
        goto label_7ccec8;
    }
    ctx->pc = 0x7CCEC0u;
    SET_GPR_U32(ctx, 31, 0x7CCEC8u);
    ctx->pc = 0x7CCEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCEC0u;
    // 0x7ccec4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7CCEC0u, 0x7CCEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCEC8u;
label_7ccec8:
    // 0x7ccec8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7ccec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ccecc:
    // 0x7ccecc: 0x5620ffe8  bnel        $s1, $zero, . + 4 + (-0x18 << 2)
label_7cced0:
    if (ctx->pc == 0x7CCED0u) {
        ctx->pc = 0x7CCED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCECCu;
        // 0x7cced0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCED4u;
        goto label_7cced4;
    }
    ctx->pc = 0x7CCECCu;
    {
        const bool branch_taken_0x7ccecc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ccecc) {
            ctx->pc = 0x7CCED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCECCu;
            // 0x7cced0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCE70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cce70;
        }
    }
    ctx->pc = 0x7CCED4u;
label_7cced4:
    // 0x7cced4: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x7cced4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7cced8:
    // 0x7cced8: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x7cced8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_7ccedc:
    // 0x7ccedc: 0x5040ffdc  beql        $v0, $zero, . + 4 + (-0x24 << 2)
label_7ccee0:
    if (ctx->pc == 0x7CCEE0u) {
        ctx->pc = 0x7CCEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCEDCu;
        // 0x7ccee0: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCEE4u;
        goto label_7ccee4;
    }
    ctx->pc = 0x7CCEDCu;
    {
        const bool branch_taken_0x7ccedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ccedc) {
            ctx->pc = 0x7CCEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCEDCu;
            // 0x7ccee0: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCE50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cce50;
        }
    }
    ctx->pc = 0x7CCEE4u;
label_7ccee4:
    // 0x7ccee4: 0xae700020  sw          $s0, 0x20($s3)
    ctx->pc = 0x7ccee4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 16));
label_7ccee8:
    // 0x7ccee8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7ccee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7cceec:
    // 0x7cceec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7cceecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7ccef0:
    // 0x7ccef0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7ccef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7ccef4:
    // 0x7ccef4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7ccef4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ccef8:
    // 0x7ccef8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7ccef8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ccefc:
    // 0x7ccefc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7ccefcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7ccf00:
    // 0x7ccf00: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7ccf00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7ccf04:
    // 0x7ccf04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ccf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ccf08:
    // 0x7ccf08: 0x3e00008  jr          $ra
label_7ccf0c:
    if (ctx->pc == 0x7CCF0Cu) {
        ctx->pc = 0x7CCF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF08u;
        // 0x7ccf0c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCF10u;
        goto label_fallthrough_0x7ccf08;
    }
    ctx->pc = 0x7CCF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF08u;
        // 0x7ccf0c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7ccf08:
    ctx->pc = 0x7CCF10u;
}
