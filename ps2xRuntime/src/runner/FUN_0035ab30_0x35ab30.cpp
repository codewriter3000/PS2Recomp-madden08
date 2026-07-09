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

// Function: FUN_0035ab30
// Address: 0x35ab30 - 0x35ac2c
void FUN_0035ab30_0x35ab30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035ab30_0x35ab30");
#endif

    switch (ctx->pc) {
        case 0x35ab30u: goto label_35ab30;
        case 0x35ab34u: goto label_35ab34;
        case 0x35ab38u: goto label_35ab38;
        case 0x35ab3cu: goto label_35ab3c;
        case 0x35ab40u: goto label_35ab40;
        case 0x35ab44u: goto label_35ab44;
        case 0x35ab48u: goto label_35ab48;
        case 0x35ab4cu: goto label_35ab4c;
        case 0x35ab50u: goto label_35ab50;
        case 0x35ab54u: goto label_35ab54;
        case 0x35ab58u: goto label_35ab58;
        case 0x35ab5cu: goto label_35ab5c;
        case 0x35ab60u: goto label_35ab60;
        case 0x35ab64u: goto label_35ab64;
        case 0x35ab68u: goto label_35ab68;
        case 0x35ab6cu: goto label_35ab6c;
        case 0x35ab70u: goto label_35ab70;
        case 0x35ab74u: goto label_35ab74;
        case 0x35ab78u: goto label_35ab78;
        case 0x35ab7cu: goto label_35ab7c;
        case 0x35ab80u: goto label_35ab80;
        case 0x35ab84u: goto label_35ab84;
        case 0x35ab88u: goto label_35ab88;
        case 0x35ab8cu: goto label_35ab8c;
        case 0x35ab90u: goto label_35ab90;
        case 0x35ab94u: goto label_35ab94;
        case 0x35ab98u: goto label_35ab98;
        case 0x35ab9cu: goto label_35ab9c;
        case 0x35aba0u: goto label_35aba0;
        case 0x35aba4u: goto label_35aba4;
        case 0x35aba8u: goto label_35aba8;
        case 0x35abacu: goto label_35abac;
        case 0x35abb0u: goto label_35abb0;
        case 0x35abb4u: goto label_35abb4;
        case 0x35abb8u: goto label_35abb8;
        case 0x35abbcu: goto label_35abbc;
        case 0x35abc0u: goto label_35abc0;
        case 0x35abc4u: goto label_35abc4;
        case 0x35abc8u: goto label_35abc8;
        case 0x35abccu: goto label_35abcc;
        case 0x35abd0u: goto label_35abd0;
        case 0x35abd4u: goto label_35abd4;
        case 0x35abd8u: goto label_35abd8;
        case 0x35abdcu: goto label_35abdc;
        case 0x35abe0u: goto label_35abe0;
        case 0x35abe4u: goto label_35abe4;
        case 0x35abe8u: goto label_35abe8;
        case 0x35abecu: goto label_35abec;
        case 0x35abf0u: goto label_35abf0;
        case 0x35abf4u: goto label_35abf4;
        case 0x35abf8u: goto label_35abf8;
        case 0x35abfcu: goto label_35abfc;
        case 0x35ac00u: goto label_35ac00;
        case 0x35ac04u: goto label_35ac04;
        case 0x35ac08u: goto label_35ac08;
        case 0x35ac0cu: goto label_35ac0c;
        case 0x35ac10u: goto label_35ac10;
        case 0x35ac14u: goto label_35ac14;
        case 0x35ac18u: goto label_35ac18;
        case 0x35ac1cu: goto label_35ac1c;
        case 0x35ac20u: goto label_35ac20;
        case 0x35ac24u: goto label_35ac24;
        case 0x35ac28u: goto label_35ac28;
        default: break;
    }

    ctx->pc = 0x35ab30u;

label_35ab30:
    // 0x35ab30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35ab30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35ab34:
    // 0x35ab34: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35ab34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35ab38:
    // 0x35ab38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35ab38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35ab3c:
    // 0x35ab3c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x35ab3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ab40:
    // 0x35ab40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35ab40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35ab44:
    // 0x35ab44: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x35ab44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
label_35ab48:
    // 0x35ab48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35ab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35ab4c:
    // 0x35ab4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ab4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35ab50:
    // 0x35ab50: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x35ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_35ab54:
    // 0x35ab54: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_35ab58:
    if (ctx->pc == 0x35AB58u) {
        ctx->pc = 0x35AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB54u;
        // 0x35ab58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AB5Cu;
        goto label_35ab5c;
    }
    ctx->pc = 0x35AB54u;
    {
        const bool branch_taken_0x35ab54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB54u;
        // 0x35ab58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ab54) {
            ctx->pc = 0x35ABA8u;
            goto label_35aba8;
        }
    }
    ctx->pc = 0x35AB5Cu;
label_35ab5c:
    // 0x35ab5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35ab5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ab60:
    // 0x35ab60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35ab60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ab64:
    // 0x35ab64: 0x0  nop
    ctx->pc = 0x35ab64u;
    // NOP
label_35ab68:
    // 0x35ab68: 0xc116efa  jal         func_45BBE8
label_35ab6c:
    if (ctx->pc == 0x35AB6Cu) {
        ctx->pc = 0x35AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB68u;
        // 0x35ab6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AB70u;
        goto label_35ab70;
    }
    ctx->pc = 0x35AB68u;
    SET_GPR_U32(ctx, 31, 0x35AB70u);
    ctx->pc = 0x35AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AB68u;
    // 0x35ab6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35AB68u, 0x35AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AB70u;
label_35ab70:
    // 0x35ab70: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x35ab70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35ab74:
    // 0x35ab74: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_35ab78:
    if (ctx->pc == 0x35AB78u) {
        ctx->pc = 0x35AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB74u;
        // 0x35ab78: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AB7Cu;
        goto label_35ab7c;
    }
    ctx->pc = 0x35AB74u;
    {
        const bool branch_taken_0x35ab74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ab74) {
            ctx->pc = 0x35AB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35AB74u;
            // 0x35ab78: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35AB94u;
            goto label_35ab94;
        }
    }
    ctx->pc = 0x35AB7Cu;
label_35ab7c:
    // 0x35ab7c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x35ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35ab80:
    // 0x35ab80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35ab80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35ab84:
    // 0x35ab84: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35ab84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35ab88:
    // 0x35ab88: 0x60f809  jalr        $v1
label_35ab8c:
    if (ctx->pc == 0x35AB8Cu) {
        ctx->pc = 0x35AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB88u;
        // 0x35ab8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AB90u;
        goto label_35ab90;
    }
    ctx->pc = 0x35AB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35AB90u);
        ctx->pc = 0x35AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB88u;
        // 0x35ab8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AB88u, 0x35AB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35AB90u;
label_35ab90:
    // 0x35ab90: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x35ab90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_35ab94:
    // 0x35ab94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35ab94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35ab98:
    // 0x35ab98: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x35ab98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_35ab9c:
    // 0x35ab9c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_35aba0:
    if (ctx->pc == 0x35ABA0u) {
        ctx->pc = 0x35ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB9Cu;
        // 0x35aba0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABA4u;
        goto label_35aba4;
    }
    ctx->pc = 0x35AB9Cu;
    {
        const bool branch_taken_0x35ab9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB9Cu;
        // 0x35aba0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ab9c) {
            ctx->pc = 0x35AB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35ab68;
        }
    }
    ctx->pc = 0x35ABA4u;
label_35aba4:
    // 0x35aba4: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x35aba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
label_35aba8:
    // 0x35aba8: 0xc116f46  jal         func_45BD18
label_35abac:
    if (ctx->pc == 0x35ABACu) {
        ctx->pc = 0x35ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABA8u;
        // 0x35abac: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABB0u;
        goto label_35abb0;
    }
    ctx->pc = 0x35ABA8u;
    SET_GPR_U32(ctx, 31, 0x35ABB0u);
    ctx->pc = 0x35ABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ABA8u;
    // 0x35abac: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x35ABA8u, 0x35ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ABB0u;
label_35abb0:
    // 0x35abb0: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x35abb0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_35abb4:
    // 0x35abb4: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_35abb8:
    if (ctx->pc == 0x35ABB8u) {
        ctx->pc = 0x35ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABB4u;
        // 0x35abb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABBCu;
        goto label_35abbc;
    }
    ctx->pc = 0x35ABB4u;
    {
        const bool branch_taken_0x35abb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x35ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABB4u;
        // 0x35abb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35abb4) {
            ctx->pc = 0x35ABF8u;
            goto label_35abf8;
        }
    }
    ctx->pc = 0x35ABBCu;
label_35abbc:
    // 0x35abbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35abbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35abc0:
    // 0x35abc0: 0xc117016  jal         func_45C058
label_35abc4:
    if (ctx->pc == 0x35ABC4u) {
        ctx->pc = 0x35ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABC0u;
        // 0x35abc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABC8u;
        goto label_35abc8;
    }
    ctx->pc = 0x35ABC0u;
    SET_GPR_U32(ctx, 31, 0x35ABC8u);
    ctx->pc = 0x35ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ABC0u;
    // 0x35abc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x35ABC0u, 0x35ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ABC8u;
label_35abc8:
    // 0x35abc8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35abc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35abcc:
    // 0x35abcc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x35abccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35abd0:
    // 0x35abd0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x35abd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35abd4:
    // 0x35abd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35abd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35abd8:
    // 0x35abd8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35abd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35abdc:
    // 0x35abdc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35abdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35abe0:
    // 0x35abe0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35abe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35abe4:
    // 0x35abe4: 0x60f809  jalr        $v1
label_35abe8:
    if (ctx->pc == 0x35ABE8u) {
        ctx->pc = 0x35ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABE4u;
        // 0x35abe8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABECu;
        goto label_35abec;
    }
    ctx->pc = 0x35ABE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35ABECu);
        ctx->pc = 0x35ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABE4u;
        // 0x35abe8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35ABE4u, 0x35ABECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35ABECu;
label_35abec:
    // 0x35abec: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x35abecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_35abf0:
    // 0x35abf0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_35abf4:
    if (ctx->pc == 0x35ABF4u) {
        ctx->pc = 0x35ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABF0u;
        // 0x35abf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABF8u;
        goto label_35abf8;
    }
    ctx->pc = 0x35ABF0u;
    {
        const bool branch_taken_0x35abf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABF0u;
        // 0x35abf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35abf0) {
            ctx->pc = 0x35ABC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35abc0;
        }
    }
    ctx->pc = 0x35ABF8u;
label_35abf8:
    // 0x35abf8: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x35abf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_35abfc:
    // 0x35abfc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35ac00:
    // 0x35ac00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35ac00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35ac04:
    // 0x35ac04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35ac04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35ac08:
    // 0x35ac08: 0x60f809  jalr        $v1
label_35ac0c:
    if (ctx->pc == 0x35AC0Cu) {
        ctx->pc = 0x35AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC08u;
        // 0x35ac0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AC10u;
        goto label_35ac10;
    }
    ctx->pc = 0x35AC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35AC10u);
        ctx->pc = 0x35AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC08u;
        // 0x35ac0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AC08u, 0x35AC10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35AC10u;
label_35ac10:
    // 0x35ac10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35ac10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35ac14:
    // 0x35ac14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35ac14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ac18:
    // 0x35ac18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35ac18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35ac1c:
    // 0x35ac1c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35ac1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35ac20:
    // 0x35ac20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ac20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35ac24:
    // 0x35ac24: 0x3e00008  jr          $ra
label_35ac28:
    if (ctx->pc == 0x35AC28u) {
        ctx->pc = 0x35AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC24u;
        // 0x35ac28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AC2Cu;
        goto label_fallthrough_0x35ac24;
    }
    ctx->pc = 0x35AC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC24u;
        // 0x35ac28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35ac24:
    ctx->pc = 0x35AC2Cu;
}
