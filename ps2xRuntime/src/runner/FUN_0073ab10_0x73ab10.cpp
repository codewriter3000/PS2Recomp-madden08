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

// Function: FUN_0073ab10
// Address: 0x73ab10 - 0x73ac58
void FUN_0073ab10_0x73ab10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073ab10_0x73ab10");
#endif

    switch (ctx->pc) {
        case 0x73ab10u: goto label_73ab10;
        case 0x73ab14u: goto label_73ab14;
        case 0x73ab18u: goto label_73ab18;
        case 0x73ab1cu: goto label_73ab1c;
        case 0x73ab20u: goto label_73ab20;
        case 0x73ab24u: goto label_73ab24;
        case 0x73ab28u: goto label_73ab28;
        case 0x73ab2cu: goto label_73ab2c;
        case 0x73ab30u: goto label_73ab30;
        case 0x73ab34u: goto label_73ab34;
        case 0x73ab38u: goto label_73ab38;
        case 0x73ab3cu: goto label_73ab3c;
        case 0x73ab40u: goto label_73ab40;
        case 0x73ab44u: goto label_73ab44;
        case 0x73ab48u: goto label_73ab48;
        case 0x73ab4cu: goto label_73ab4c;
        case 0x73ab50u: goto label_73ab50;
        case 0x73ab54u: goto label_73ab54;
        case 0x73ab58u: goto label_73ab58;
        case 0x73ab5cu: goto label_73ab5c;
        case 0x73ab60u: goto label_73ab60;
        case 0x73ab64u: goto label_73ab64;
        case 0x73ab68u: goto label_73ab68;
        case 0x73ab6cu: goto label_73ab6c;
        case 0x73ab70u: goto label_73ab70;
        case 0x73ab74u: goto label_73ab74;
        case 0x73ab78u: goto label_73ab78;
        case 0x73ab7cu: goto label_73ab7c;
        case 0x73ab80u: goto label_73ab80;
        case 0x73ab84u: goto label_73ab84;
        case 0x73ab88u: goto label_73ab88;
        case 0x73ab8cu: goto label_73ab8c;
        case 0x73ab90u: goto label_73ab90;
        case 0x73ab94u: goto label_73ab94;
        case 0x73ab98u: goto label_73ab98;
        case 0x73ab9cu: goto label_73ab9c;
        case 0x73aba0u: goto label_73aba0;
        case 0x73aba4u: goto label_73aba4;
        case 0x73aba8u: goto label_73aba8;
        case 0x73abacu: goto label_73abac;
        case 0x73abb0u: goto label_73abb0;
        case 0x73abb4u: goto label_73abb4;
        case 0x73abb8u: goto label_73abb8;
        case 0x73abbcu: goto label_73abbc;
        case 0x73abc0u: goto label_73abc0;
        case 0x73abc4u: goto label_73abc4;
        case 0x73abc8u: goto label_73abc8;
        case 0x73abccu: goto label_73abcc;
        case 0x73abd0u: goto label_73abd0;
        case 0x73abd4u: goto label_73abd4;
        case 0x73abd8u: goto label_73abd8;
        case 0x73abdcu: goto label_73abdc;
        case 0x73abe0u: goto label_73abe0;
        case 0x73abe4u: goto label_73abe4;
        case 0x73abe8u: goto label_73abe8;
        case 0x73abecu: goto label_73abec;
        case 0x73abf0u: goto label_73abf0;
        case 0x73abf4u: goto label_73abf4;
        case 0x73abf8u: goto label_73abf8;
        case 0x73abfcu: goto label_73abfc;
        case 0x73ac00u: goto label_73ac00;
        case 0x73ac04u: goto label_73ac04;
        case 0x73ac08u: goto label_73ac08;
        case 0x73ac0cu: goto label_73ac0c;
        case 0x73ac10u: goto label_73ac10;
        case 0x73ac14u: goto label_73ac14;
        case 0x73ac18u: goto label_73ac18;
        case 0x73ac1cu: goto label_73ac1c;
        case 0x73ac20u: goto label_73ac20;
        case 0x73ac24u: goto label_73ac24;
        case 0x73ac28u: goto label_73ac28;
        case 0x73ac2cu: goto label_73ac2c;
        case 0x73ac30u: goto label_73ac30;
        case 0x73ac34u: goto label_73ac34;
        case 0x73ac38u: goto label_73ac38;
        case 0x73ac3cu: goto label_73ac3c;
        case 0x73ac40u: goto label_73ac40;
        case 0x73ac44u: goto label_73ac44;
        case 0x73ac48u: goto label_73ac48;
        case 0x73ac4cu: goto label_73ac4c;
        case 0x73ac50u: goto label_73ac50;
        case 0x73ac54u: goto label_73ac54;
        default: break;
    }

    ctx->pc = 0x73ab10u;

label_73ab10:
    // 0x73ab10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x73ab10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_73ab14:
    // 0x73ab14: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x73ab14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_73ab18:
    // 0x73ab18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x73ab18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_73ab1c:
    // 0x73ab1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x73ab1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_73ab20:
    // 0x73ab20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x73ab20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_73ab24:
    // 0x73ab24: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x73ab24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_73ab28:
    // 0x73ab28: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x73ab28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_73ab2c:
    // 0x73ab2c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x73ab2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_73ab30:
    // 0x73ab30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x73ab30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_73ab34:
    // 0x73ab34: 0xc1cab5e  jal         func_72AD78
label_73ab38:
    if (ctx->pc == 0x73AB38u) {
        ctx->pc = 0x73AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB34u;
        // 0x73ab38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AB3Cu;
        goto label_73ab3c;
    }
    ctx->pc = 0x73AB34u;
    SET_GPR_U32(ctx, 31, 0x73AB3Cu);
    ctx->pc = 0x73AB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AB34u;
    // 0x73ab38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x73AB34u, 0x73AB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AB3Cu;
label_73ab3c:
    // 0x73ab3c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x73ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_73ab40:
    // 0x73ab40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_73ab44:
    if (ctx->pc == 0x73AB44u) {
        ctx->pc = 0x73AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB40u;
        // 0x73ab44: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AB48u;
        goto label_73ab48;
    }
    ctx->pc = 0x73AB40u;
    {
        const bool branch_taken_0x73ab40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB40u;
        // 0x73ab44: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ab40) {
            ctx->pc = 0x73AB50u;
            goto label_73ab50;
        }
    }
    ctx->pc = 0x73AB48u;
label_73ab48:
    // 0x73ab48: 0x10000002  b           . + 4 + (0x2 << 2)
label_73ab4c:
    if (ctx->pc == 0x73AB4Cu) {
        ctx->pc = 0x73AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB48u;
        // 0x73ab4c: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AB50u;
        goto label_73ab50;
    }
    ctx->pc = 0x73AB48u;
    {
        const bool branch_taken_0x73ab48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB48u;
        // 0x73ab4c: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ab48) {
            ctx->pc = 0x73AB54u;
            goto label_73ab54;
        }
    }
    ctx->pc = 0x73AB50u;
label_73ab50:
    // 0x73ab50: 0x923000bc  lbu         $s0, 0xBC($s1)
    ctx->pc = 0x73ab50u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
label_73ab54:
    // 0x73ab54: 0xc1c8b36  jal         func_722CD8
label_73ab58:
    if (ctx->pc == 0x73AB58u) {
        ctx->pc = 0x73AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB54u;
        // 0x73ab58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AB5Cu;
        goto label_73ab5c;
    }
    ctx->pc = 0x73AB54u;
    SET_GPR_U32(ctx, 31, 0x73AB5Cu);
    ctx->pc = 0x73AB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AB54u;
    // 0x73ab58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x73AB54u, 0x73AB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AB5Cu;
label_73ab5c:
    // 0x73ab5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73ab5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73ab60:
    // 0x73ab60: 0xc1c8b3e  jal         func_722CF8
label_73ab64:
    if (ctx->pc == 0x73AB64u) {
        ctx->pc = 0x73AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB60u;
        // 0x73ab64: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AB68u;
        goto label_73ab68;
    }
    ctx->pc = 0x73AB60u;
    SET_GPR_U32(ctx, 31, 0x73AB68u);
    ctx->pc = 0x73AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AB60u;
    // 0x73ab64: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CF8u, 0x73AB60u, 0x73AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AB68u;
label_73ab68:
    // 0x73ab68: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x73ab68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_73ab6c:
    // 0x73ab6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73ab6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ab70:
    // 0x73ab70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73ab70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73ab74:
    // 0x73ab74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73ab74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73ab78:
    // 0x73ab78: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x73ab78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_73ab7c:
    // 0x73ab7c: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x73ab7cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_73ab80:
    // 0x73ab80: 0xc1caace  jal         func_72AB38
label_73ab84:
    if (ctx->pc == 0x73AB84u) {
        ctx->pc = 0x73AB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB80u;
        // 0x73ab84: 0x34520004  ori         $s2, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AB88u;
        goto label_73ab88;
    }
    ctx->pc = 0x73AB80u;
    SET_GPR_U32(ctx, 31, 0x73AB88u);
    ctx->pc = 0x73AB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AB80u;
    // 0x73ab84: 0x34520004  ori         $s2, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x73AB80u, 0x73AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AB88u;
label_73ab88:
    // 0x73ab88: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x73ab88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_73ab8c:
    // 0x73ab8c: 0xc1782b0  jal         func_5E0AC0
label_73ab90:
    if (ctx->pc == 0x73AB90u) {
        ctx->pc = 0x73AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB8Cu;
        // 0x73ab90: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AB94u;
        goto label_73ab94;
    }
    ctx->pc = 0x73AB8Cu;
    SET_GPR_U32(ctx, 31, 0x73AB94u);
    ctx->pc = 0x73AB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AB8Cu;
    // 0x73ab90: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73AB8Cu, 0x73AB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AB94u;
label_73ab94:
    // 0x73ab94: 0x8626000c  lh          $a2, 0xC($s1)
    ctx->pc = 0x73ab94u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_73ab98:
    // 0x73ab98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x73ab98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ab9c:
    // 0x73ab9c: 0xc1ca930  jal         func_72A4C0
label_73aba0:
    if (ctx->pc == 0x73ABA0u) {
        ctx->pc = 0x73ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB9Cu;
        // 0x73aba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ABA4u;
        goto label_73aba4;
    }
    ctx->pc = 0x73AB9Cu;
    SET_GPR_U32(ctx, 31, 0x73ABA4u);
    ctx->pc = 0x73ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AB9Cu;
    // 0x73aba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x73AB9Cu, 0x73ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ABA4u;
label_73aba4:
    // 0x73aba4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x73aba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73aba8:
    // 0x73aba8: 0x58400015  blezl       $v0, . + 4 + (0x15 << 2)
label_73abac:
    if (ctx->pc == 0x73ABACu) {
        ctx->pc = 0x73ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ABA8u;
        // 0x73abac: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ABB0u;
        goto label_73abb0;
    }
    ctx->pc = 0x73ABA8u;
    {
        const bool branch_taken_0x73aba8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x73aba8) {
            ctx->pc = 0x73ABACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73ABA8u;
            // 0x73abac: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73AC00u;
            goto label_73ac00;
        }
    }
    ctx->pc = 0x73ABB0u;
label_73abb0:
    // 0x73abb0: 0x922400bc  lbu         $a0, 0xBC($s1)
    ctx->pc = 0x73abb0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
label_73abb4:
    // 0x73abb4: 0xc1c3d92  jal         func_70F648
label_73abb8:
    if (ctx->pc == 0x73ABB8u) {
        ctx->pc = 0x73ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ABB4u;
        // 0x73abb8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ABBCu;
        goto label_73abbc;
    }
    ctx->pc = 0x73ABB4u;
    SET_GPR_U32(ctx, 31, 0x73ABBCu);
    ctx->pc = 0x73ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ABB4u;
    // 0x73abb8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F648u, 0x73ABB4u, 0x73ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ABBCu;
label_73abbc:
    // 0x73abbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73abbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73abc0:
    // 0x73abc0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73abc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73abc4:
    // 0x73abc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73abc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73abc8:
    // 0x73abc8: 0xc1e84ae  jal         func_7A12B8
label_73abcc:
    if (ctx->pc == 0x73ABCCu) {
        ctx->pc = 0x73ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ABC8u;
        // 0x73abcc: 0x2406403f  addiu       $a2, $zero, 0x403F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16447));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ABD0u;
        goto label_73abd0;
    }
    ctx->pc = 0x73ABC8u;
    SET_GPR_U32(ctx, 31, 0x73ABD0u);
    ctx->pc = 0x73ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ABC8u;
    // 0x73abcc: 0x2406403f  addiu       $a2, $zero, 0x403F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16447));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73ABC8u, 0x73ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ABD0u;
label_73abd0:
    // 0x73abd0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73abd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73abd4:
    // 0x73abd4: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73abd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73abd8:
    // 0x73abd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73abd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73abdc:
    // 0x73abdc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x73abdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73abe0:
    // 0x73abe0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x73abe0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73abe4:
    // 0x73abe4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x73abe4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73abe8:
    // 0x73abe8: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x73abe8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73abec:
    // 0x73abec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x73abecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_73abf0:
    // 0x73abf0: 0x60f809  jalr        $v1
label_73abf4:
    if (ctx->pc == 0x73ABF4u) {
        ctx->pc = 0x73ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ABF0u;
        // 0x73abf4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ABF8u;
        goto label_73abf8;
    }
    ctx->pc = 0x73ABF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73ABF8u);
        ctx->pc = 0x73ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ABF0u;
        // 0x73abf4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73ABF0u, 0x73ABF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73ABF8u;
label_73abf8:
    // 0x73abf8: 0x10000002  b           . + 4 + (0x2 << 2)
label_73abfc:
    if (ctx->pc == 0x73ABFCu) {
        ctx->pc = 0x73ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ABF8u;
        // 0x73abfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AC00u;
        goto label_73ac00;
    }
    ctx->pc = 0x73ABF8u;
    {
        const bool branch_taken_0x73abf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ABF8u;
        // 0x73abfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73abf8) {
            ctx->pc = 0x73AC04u;
            goto label_73ac04;
        }
    }
    ctx->pc = 0x73AC00u;
label_73ac00:
    // 0x73ac00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73ac00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ac04:
    // 0x73ac04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73ac04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ac08:
    // 0x73ac08: 0xc1e84ae  jal         func_7A12B8
label_73ac0c:
    if (ctx->pc == 0x73AC0Cu) {
        ctx->pc = 0x73AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AC08u;
        // 0x73ac0c: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AC10u;
        goto label_73ac10;
    }
    ctx->pc = 0x73AC08u;
    SET_GPR_U32(ctx, 31, 0x73AC10u);
    ctx->pc = 0x73AC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AC08u;
    // 0x73ac0c: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73AC08u, 0x73AC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AC10u;
label_73ac10:
    // 0x73ac10: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73ac10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73ac14:
    // 0x73ac14: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73ac14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73ac18:
    // 0x73ac18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x73ac18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73ac1c:
    // 0x73ac1c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x73ac1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_73ac20:
    // 0x73ac20: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x73ac20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73ac24:
    // 0x73ac24: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x73ac24u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_73ac28:
    // 0x73ac28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73ac28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ac2c:
    // 0x73ac2c: 0x60f809  jalr        $v1
label_73ac30:
    if (ctx->pc == 0x73AC30u) {
        ctx->pc = 0x73AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AC2Cu;
        // 0x73ac30: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AC34u;
        goto label_73ac34;
    }
    ctx->pc = 0x73AC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73AC34u);
        ctx->pc = 0x73AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AC2Cu;
        // 0x73ac30: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73AC2Cu, 0x73AC34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73AC34u;
label_73ac34:
    // 0x73ac34: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x73ac34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_73ac38:
    // 0x73ac38: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x73ac38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_73ac3c:
    // 0x73ac3c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x73ac3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_73ac40:
    // 0x73ac40: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x73ac40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_73ac44:
    // 0x73ac44: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x73ac44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_73ac48:
    // 0x73ac48: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x73ac48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_73ac4c:
    // 0x73ac4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x73ac4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_73ac50:
    // 0x73ac50: 0x3e00008  jr          $ra
label_73ac54:
    if (ctx->pc == 0x73AC54u) {
        ctx->pc = 0x73AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AC50u;
        // 0x73ac54: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AC58u;
        goto label_fallthrough_0x73ac50;
    }
    ctx->pc = 0x73AC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AC50u;
        // 0x73ac54: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73AC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x73ac50:
    ctx->pc = 0x73AC58u;
}
