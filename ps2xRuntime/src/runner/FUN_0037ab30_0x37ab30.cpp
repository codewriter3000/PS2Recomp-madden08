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

// Function: FUN_0037ab30
// Address: 0x37ab30 - 0x37abe4
void FUN_0037ab30_0x37ab30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ab30_0x37ab30");
#endif

    switch (ctx->pc) {
        case 0x37ab30u: goto label_37ab30;
        case 0x37ab34u: goto label_37ab34;
        case 0x37ab38u: goto label_37ab38;
        case 0x37ab3cu: goto label_37ab3c;
        case 0x37ab40u: goto label_37ab40;
        case 0x37ab44u: goto label_37ab44;
        case 0x37ab48u: goto label_37ab48;
        case 0x37ab4cu: goto label_37ab4c;
        case 0x37ab50u: goto label_37ab50;
        case 0x37ab54u: goto label_37ab54;
        case 0x37ab58u: goto label_37ab58;
        case 0x37ab5cu: goto label_37ab5c;
        case 0x37ab60u: goto label_37ab60;
        case 0x37ab64u: goto label_37ab64;
        case 0x37ab68u: goto label_37ab68;
        case 0x37ab6cu: goto label_37ab6c;
        case 0x37ab70u: goto label_37ab70;
        case 0x37ab74u: goto label_37ab74;
        case 0x37ab78u: goto label_37ab78;
        case 0x37ab7cu: goto label_37ab7c;
        case 0x37ab80u: goto label_37ab80;
        case 0x37ab84u: goto label_37ab84;
        case 0x37ab88u: goto label_37ab88;
        case 0x37ab8cu: goto label_37ab8c;
        case 0x37ab90u: goto label_37ab90;
        case 0x37ab94u: goto label_37ab94;
        case 0x37ab98u: goto label_37ab98;
        case 0x37ab9cu: goto label_37ab9c;
        case 0x37aba0u: goto label_37aba0;
        case 0x37aba4u: goto label_37aba4;
        case 0x37aba8u: goto label_37aba8;
        case 0x37abacu: goto label_37abac;
        case 0x37abb0u: goto label_37abb0;
        case 0x37abb4u: goto label_37abb4;
        case 0x37abb8u: goto label_37abb8;
        case 0x37abbcu: goto label_37abbc;
        case 0x37abc0u: goto label_37abc0;
        case 0x37abc4u: goto label_37abc4;
        case 0x37abc8u: goto label_37abc8;
        case 0x37abccu: goto label_37abcc;
        case 0x37abd0u: goto label_37abd0;
        case 0x37abd4u: goto label_37abd4;
        case 0x37abd8u: goto label_37abd8;
        case 0x37abdcu: goto label_37abdc;
        case 0x37abe0u: goto label_37abe0;
        default: break;
    }

    ctx->pc = 0x37ab30u;

label_37ab30:
    // 0x37ab30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37ab30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37ab34:
    // 0x37ab34: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x37ab34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37ab38:
    // 0x37ab38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37ab38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37ab3c:
    // 0x37ab3c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37ab3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_37ab40:
    // 0x37ab40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37ab40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37ab44:
    // 0x37ab44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37ab44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37ab48:
    // 0x37ab48: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37ab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37ab4c:
    // 0x37ab4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ab4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37ab50:
    // 0x37ab50: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x37ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_37ab54:
    // 0x37ab54: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x37ab54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_37ab58:
    // 0x37ab58: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x37ab58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37ab5c:
    // 0x37ab5c: 0x24940008  addiu       $s4, $a0, 0x8
    ctx->pc = 0x37ab5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_37ab60:
    // 0x37ab60: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x37ab60u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_37ab64:
    // 0x37ab64: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
label_37ab68:
    if (ctx->pc == 0x37AB68u) {
        ctx->pc = 0x37AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AB64u;
        // 0x37ab68: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AB6Cu;
        goto label_37ab6c;
    }
    ctx->pc = 0x37AB64u;
    {
        const bool branch_taken_0x37ab64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AB64u;
        // 0x37ab68: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ab64) {
            ctx->pc = 0x37ABC4u;
            goto label_37abc4;
        }
    }
    ctx->pc = 0x37AB6Cu;
label_37ab6c:
    // 0x37ab6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37ab6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37ab70:
    // 0x37ab70: 0xc117016  jal         func_45C058
label_37ab74:
    if (ctx->pc == 0x37AB74u) {
        ctx->pc = 0x37AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AB70u;
        // 0x37ab74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AB78u;
        goto label_37ab78;
    }
    ctx->pc = 0x37AB70u;
    SET_GPR_U32(ctx, 31, 0x37AB78u);
    ctx->pc = 0x37AB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AB70u;
    // 0x37ab74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x37AB70u, 0x37AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AB78u;
label_37ab78:
    // 0x37ab78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37ab78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_37ab7c:
    // 0x37ab7c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x37ab7cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37ab80:
    // 0x37ab80: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x37ab80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_37ab84:
    // 0x37ab84: 0x86020020  lh          $v0, 0x20($s0)
    ctx->pc = 0x37ab84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
label_37ab88:
    // 0x37ab88: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x37ab88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_37ab8c:
    // 0x37ab8c: 0xc115ad6  jal         func_456B58
label_37ab90:
    if (ctx->pc == 0x37AB90u) {
        ctx->pc = 0x37AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AB8Cu;
        // 0x37ab90: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AB94u;
        goto label_37ab94;
    }
    ctx->pc = 0x37AB8Cu;
    SET_GPR_U32(ctx, 31, 0x37AB94u);
    ctx->pc = 0x37AB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AB8Cu;
    // 0x37ab90: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x37AB8Cu, 0x37AB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AB94u;
label_37ab94:
    // 0x37ab94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37ab94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37ab98:
    // 0x37ab98: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x37ab98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_37ab9c:
    // 0x37ab9c: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x37ab9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_37aba0:
    // 0x37aba0: 0xa0f809  jalr        $a1
label_37aba4:
    if (ctx->pc == 0x37ABA4u) {
        ctx->pc = 0x37ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ABA0u;
        // 0x37aba4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ABA8u;
        goto label_37aba8;
    }
    ctx->pc = 0x37ABA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37ABA8u);
        ctx->pc = 0x37ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ABA0u;
        // 0x37aba4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ABA0u, 0x37ABA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ABA8u;
label_37aba8:
    // 0x37aba8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37aba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37abac:
    // 0x37abac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37abacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37abb0:
    // 0x37abb0: 0x60f809  jalr        $v1
label_37abb4:
    if (ctx->pc == 0x37ABB4u) {
        ctx->pc = 0x37ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ABB0u;
        // 0x37abb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ABB8u;
        goto label_37abb8;
    }
    ctx->pc = 0x37ABB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37ABB8u);
        ctx->pc = 0x37ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ABB0u;
        // 0x37abb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ABB0u, 0x37ABB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ABB8u;
label_37abb8:
    // 0x37abb8: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x37abb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_37abbc:
    // 0x37abbc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_37abc0:
    if (ctx->pc == 0x37ABC0u) {
        ctx->pc = 0x37ABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ABBCu;
        // 0x37abc0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ABC4u;
        goto label_37abc4;
    }
    ctx->pc = 0x37ABBCu;
    {
        const bool branch_taken_0x37abbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37ABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ABBCu;
        // 0x37abc0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37abbc) {
            ctx->pc = 0x37AB70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37ab70;
        }
    }
    ctx->pc = 0x37ABC4u;
label_37abc4:
    // 0x37abc4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37abc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37abc8:
    // 0x37abc8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37abc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37abcc:
    // 0x37abcc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37abccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37abd0:
    // 0x37abd0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37abd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37abd4:
    // 0x37abd4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37abd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37abd8:
    // 0x37abd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37abd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37abdc:
    // 0x37abdc: 0x3e00008  jr          $ra
label_37abe0:
    if (ctx->pc == 0x37ABE0u) {
        ctx->pc = 0x37ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ABDCu;
        // 0x37abe0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ABE4u;
        goto label_fallthrough_0x37abdc;
    }
    ctx->pc = 0x37ABDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ABDCu;
        // 0x37abe0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ABDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37abdc:
    ctx->pc = 0x37ABE4u;
}
