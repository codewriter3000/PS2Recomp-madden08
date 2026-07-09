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

// Function: FUN_0034fa70
// Address: 0x34fa70 - 0x34fc10
void FUN_0034fa70_0x34fa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034fa70_0x34fa70");
#endif

    switch (ctx->pc) {
        case 0x34fa70u: goto label_34fa70;
        case 0x34fa74u: goto label_34fa74;
        case 0x34fa78u: goto label_34fa78;
        case 0x34fa7cu: goto label_34fa7c;
        case 0x34fa80u: goto label_34fa80;
        case 0x34fa84u: goto label_34fa84;
        case 0x34fa88u: goto label_34fa88;
        case 0x34fa8cu: goto label_34fa8c;
        case 0x34fa90u: goto label_34fa90;
        case 0x34fa94u: goto label_34fa94;
        case 0x34fa98u: goto label_34fa98;
        case 0x34fa9cu: goto label_34fa9c;
        case 0x34faa0u: goto label_34faa0;
        case 0x34faa4u: goto label_34faa4;
        case 0x34faa8u: goto label_34faa8;
        case 0x34faacu: goto label_34faac;
        case 0x34fab0u: goto label_34fab0;
        case 0x34fab4u: goto label_34fab4;
        case 0x34fab8u: goto label_34fab8;
        case 0x34fabcu: goto label_34fabc;
        case 0x34fac0u: goto label_34fac0;
        case 0x34fac4u: goto label_34fac4;
        case 0x34fac8u: goto label_34fac8;
        case 0x34faccu: goto label_34facc;
        case 0x34fad0u: goto label_34fad0;
        case 0x34fad4u: goto label_34fad4;
        case 0x34fad8u: goto label_34fad8;
        case 0x34fadcu: goto label_34fadc;
        case 0x34fae0u: goto label_34fae0;
        case 0x34fae4u: goto label_34fae4;
        case 0x34fae8u: goto label_34fae8;
        case 0x34faecu: goto label_34faec;
        case 0x34faf0u: goto label_34faf0;
        case 0x34faf4u: goto label_34faf4;
        case 0x34faf8u: goto label_34faf8;
        case 0x34fafcu: goto label_34fafc;
        case 0x34fb00u: goto label_34fb00;
        case 0x34fb04u: goto label_34fb04;
        case 0x34fb08u: goto label_34fb08;
        case 0x34fb0cu: goto label_34fb0c;
        case 0x34fb10u: goto label_34fb10;
        case 0x34fb14u: goto label_34fb14;
        case 0x34fb18u: goto label_34fb18;
        case 0x34fb1cu: goto label_34fb1c;
        case 0x34fb20u: goto label_34fb20;
        case 0x34fb24u: goto label_34fb24;
        case 0x34fb28u: goto label_34fb28;
        case 0x34fb2cu: goto label_34fb2c;
        case 0x34fb30u: goto label_34fb30;
        case 0x34fb34u: goto label_34fb34;
        case 0x34fb38u: goto label_34fb38;
        case 0x34fb3cu: goto label_34fb3c;
        case 0x34fb40u: goto label_34fb40;
        case 0x34fb44u: goto label_34fb44;
        case 0x34fb48u: goto label_34fb48;
        case 0x34fb4cu: goto label_34fb4c;
        case 0x34fb50u: goto label_34fb50;
        case 0x34fb54u: goto label_34fb54;
        case 0x34fb58u: goto label_34fb58;
        case 0x34fb5cu: goto label_34fb5c;
        case 0x34fb60u: goto label_34fb60;
        case 0x34fb64u: goto label_34fb64;
        case 0x34fb68u: goto label_34fb68;
        case 0x34fb6cu: goto label_34fb6c;
        case 0x34fb70u: goto label_34fb70;
        case 0x34fb74u: goto label_34fb74;
        case 0x34fb78u: goto label_34fb78;
        case 0x34fb7cu: goto label_34fb7c;
        case 0x34fb80u: goto label_34fb80;
        case 0x34fb84u: goto label_34fb84;
        case 0x34fb88u: goto label_34fb88;
        case 0x34fb8cu: goto label_34fb8c;
        case 0x34fb90u: goto label_34fb90;
        case 0x34fb94u: goto label_34fb94;
        case 0x34fb98u: goto label_34fb98;
        case 0x34fb9cu: goto label_34fb9c;
        case 0x34fba0u: goto label_34fba0;
        case 0x34fba4u: goto label_34fba4;
        case 0x34fba8u: goto label_34fba8;
        case 0x34fbacu: goto label_34fbac;
        case 0x34fbb0u: goto label_34fbb0;
        case 0x34fbb4u: goto label_34fbb4;
        case 0x34fbb8u: goto label_34fbb8;
        case 0x34fbbcu: goto label_34fbbc;
        case 0x34fbc0u: goto label_34fbc0;
        case 0x34fbc4u: goto label_34fbc4;
        case 0x34fbc8u: goto label_34fbc8;
        case 0x34fbccu: goto label_34fbcc;
        case 0x34fbd0u: goto label_34fbd0;
        case 0x34fbd4u: goto label_34fbd4;
        case 0x34fbd8u: goto label_34fbd8;
        case 0x34fbdcu: goto label_34fbdc;
        case 0x34fbe0u: goto label_34fbe0;
        case 0x34fbe4u: goto label_34fbe4;
        case 0x34fbe8u: goto label_34fbe8;
        case 0x34fbecu: goto label_34fbec;
        case 0x34fbf0u: goto label_34fbf0;
        case 0x34fbf4u: goto label_34fbf4;
        case 0x34fbf8u: goto label_34fbf8;
        case 0x34fbfcu: goto label_34fbfc;
        case 0x34fc00u: goto label_34fc00;
        case 0x34fc04u: goto label_34fc04;
        case 0x34fc08u: goto label_34fc08;
        case 0x34fc0cu: goto label_34fc0c;
        default: break;
    }

    ctx->pc = 0x34fa70u;

label_34fa70:
    // 0x34fa70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34fa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_34fa74:
    // 0x34fa74: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x34fa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_34fa78:
    // 0x34fa78: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x34fa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_34fa7c:
    // 0x34fa7c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x34fa7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34fa80:
    // 0x34fa80: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x34fa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_34fa84:
    // 0x34fa84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x34fa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_34fa88:
    // 0x34fa88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x34fa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_34fa8c:
    // 0x34fa8c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x34fa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_34fa90:
    // 0x34fa90: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x34fa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_34fa94:
    // 0x34fa94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34fa94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34fa98:
    // 0x34fa98: 0xc115ad6  jal         func_456B58
label_34fa9c:
    if (ctx->pc == 0x34FA9Cu) {
        ctx->pc = 0x34FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA98u;
        // 0x34fa9c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FAA0u;
        goto label_34faa0;
    }
    ctx->pc = 0x34FA98u;
    SET_GPR_U32(ctx, 31, 0x34FAA0u);
    ctx->pc = 0x34FA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FA98u;
    // 0x34fa9c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34FA98u, 0x34FAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FAA0u;
label_34faa0:
    // 0x34faa0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34faa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34faa4:
    // 0x34faa4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34faa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34faa8:
    // 0x34faa8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34faa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34faac:
    // 0x34faac: 0xa0f809  jalr        $a1
label_34fab0:
    if (ctx->pc == 0x34FAB0u) {
        ctx->pc = 0x34FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FAACu;
        // 0x34fab0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FAB4u;
        goto label_34fab4;
    }
    ctx->pc = 0x34FAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34FAB4u);
        ctx->pc = 0x34FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FAACu;
        // 0x34fab0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FAACu, 0x34FAB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FAB4u;
label_34fab4:
    // 0x34fab4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34fab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34fab8:
    // 0x34fab8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34fab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34fabc:
    // 0x34fabc: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34fabcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34fac0:
    // 0x34fac0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34fac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34fac4:
    // 0x34fac4: 0x40f809  jalr        $v0
label_34fac8:
    if (ctx->pc == 0x34FAC8u) {
        ctx->pc = 0x34FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FAC4u;
        // 0x34fac8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FACCu;
        goto label_34facc;
    }
    ctx->pc = 0x34FAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34FACCu);
        ctx->pc = 0x34FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FAC4u;
        // 0x34fac8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FAC4u, 0x34FACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FACCu;
label_34facc:
    // 0x34facc: 0xc117a02  jal         func_45E808
label_34fad0:
    if (ctx->pc == 0x34FAD0u) {
        ctx->pc = 0x34FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FACCu;
        // 0x34fad0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FAD4u;
        goto label_34fad4;
    }
    ctx->pc = 0x34FACCu;
    SET_GPR_U32(ctx, 31, 0x34FAD4u);
    ctx->pc = 0x34FAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FACCu;
    // 0x34fad0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34FACCu, 0x34FAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FAD4u;
label_34fad4:
    // 0x34fad4: 0xc117170  jal         func_45C5C0
label_34fad8:
    if (ctx->pc == 0x34FAD8u) {
        ctx->pc = 0x34FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FAD4u;
        // 0x34fad8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FADCu;
        goto label_34fadc;
    }
    ctx->pc = 0x34FAD4u;
    SET_GPR_U32(ctx, 31, 0x34FADCu);
    ctx->pc = 0x34FAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FAD4u;
    // 0x34fad8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34FAD4u, 0x34FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FADCu;
label_34fadc:
    // 0x34fadc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34fadcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34fae0:
    // 0x34fae0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x34fae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34fae4:
    // 0x34fae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34fae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34fae8:
    // 0x34fae8: 0xc115ce6  jal         func_457398
label_34faec:
    if (ctx->pc == 0x34FAECu) {
        ctx->pc = 0x34FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FAE8u;
        // 0x34faec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FAF0u;
        goto label_34faf0;
    }
    ctx->pc = 0x34FAE8u;
    SET_GPR_U32(ctx, 31, 0x34FAF0u);
    ctx->pc = 0x34FAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FAE8u;
    // 0x34faec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34FAE8u, 0x34FAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FAF0u;
label_34faf0:
    // 0x34faf0: 0xc117170  jal         func_45C5C0
label_34faf4:
    if (ctx->pc == 0x34FAF4u) {
        ctx->pc = 0x34FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FAF0u;
        // 0x34faf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FAF8u;
        goto label_34faf8;
    }
    ctx->pc = 0x34FAF0u;
    SET_GPR_U32(ctx, 31, 0x34FAF8u);
    ctx->pc = 0x34FAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FAF0u;
    // 0x34faf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34FAF0u, 0x34FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FAF8u;
label_34faf8:
    // 0x34faf8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34faf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34fafc:
    // 0x34fafc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34fafcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34fb00:
    // 0x34fb00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34fb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34fb04:
    // 0x34fb04: 0xc11600c  jal         func_458030
label_34fb08:
    if (ctx->pc == 0x34FB08u) {
        ctx->pc = 0x34FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB04u;
        // 0x34fb08: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FB0Cu;
        goto label_34fb0c;
    }
    ctx->pc = 0x34FB04u;
    SET_GPR_U32(ctx, 31, 0x34FB0Cu);
    ctx->pc = 0x34FB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FB04u;
    // 0x34fb08: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34FB04u, 0x34FB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FB0Cu;
label_34fb0c:
    // 0x34fb0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34fb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34fb10:
    // 0x34fb10: 0xc117a4c  jal         func_45E930
label_34fb14:
    if (ctx->pc == 0x34FB14u) {
        ctx->pc = 0x34FB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB10u;
        // 0x34fb14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FB18u;
        goto label_34fb18;
    }
    ctx->pc = 0x34FB10u;
    SET_GPR_U32(ctx, 31, 0x34FB18u);
    ctx->pc = 0x34FB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FB10u;
    // 0x34fb14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34FB10u, 0x34FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FB18u;
label_34fb18:
    // 0x34fb18: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x34fb18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34fb1c:
    // 0x34fb1c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x34fb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34fb20:
    // 0x34fb20: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x34fb20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34fb24:
    // 0x34fb24: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34fb24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34fb28:
    // 0x34fb28: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x34fb28u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_34fb2c:
    // 0x34fb2c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34fb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34fb30:
    // 0x34fb30: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x34fb30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_34fb34:
    // 0x34fb34: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x34fb34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_34fb38:
    // 0x34fb38: 0x40f809  jalr        $v0
label_34fb3c:
    if (ctx->pc == 0x34FB3Cu) {
        ctx->pc = 0x34FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB38u;
        // 0x34fb3c: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FB40u;
        goto label_34fb40;
    }
    ctx->pc = 0x34FB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34FB40u);
        ctx->pc = 0x34FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB38u;
        // 0x34fb3c: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FB38u, 0x34FB40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FB40u;
label_34fb40:
    // 0x34fb40: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x34fb40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34fb44:
    // 0x34fb44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34fb44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34fb48:
    // 0x34fb48: 0x8f852f14  lw          $a1, 0x2F14($gp)
    ctx->pc = 0x34fb48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12052)));
label_34fb4c:
    // 0x34fb4c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x34fb4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34fb50:
    // 0x34fb50: 0x100f809  jalr        $t0
label_34fb54:
    if (ctx->pc == 0x34FB54u) {
        ctx->pc = 0x34FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB50u;
        // 0x34fb54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FB58u;
        goto label_34fb58;
    }
    ctx->pc = 0x34FB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x34FB58u);
        ctx->pc = 0x34FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB50u;
        // 0x34fb54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FB50u, 0x34FB58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FB58u;
label_34fb58:
    // 0x34fb58: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34fb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34fb5c:
    // 0x34fb5c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x34fb5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_34fb60:
    // 0x34fb60: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x34fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_34fb64:
    // 0x34fb64: 0x40f809  jalr        $v0
label_34fb68:
    if (ctx->pc == 0x34FB68u) {
        ctx->pc = 0x34FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB64u;
        // 0x34fb68: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FB6Cu;
        goto label_34fb6c;
    }
    ctx->pc = 0x34FB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34FB6Cu);
        ctx->pc = 0x34FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB64u;
        // 0x34fb68: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FB64u, 0x34FB6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FB6Cu;
label_34fb6c:
    // 0x34fb6c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34fb70:
    // 0x34fb70: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x34fb70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_34fb74:
    // 0x34fb74: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x34fb74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_34fb78:
    // 0x34fb78: 0xa0f809  jalr        $a1
label_34fb7c:
    if (ctx->pc == 0x34FB7Cu) {
        ctx->pc = 0x34FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB78u;
        // 0x34fb7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FB80u;
        goto label_34fb80;
    }
    ctx->pc = 0x34FB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34FB80u);
        ctx->pc = 0x34FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB78u;
        // 0x34fb7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FB78u, 0x34FB80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FB80u;
label_34fb80:
    // 0x34fb80: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x34fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34fb84:
    // 0x34fb84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34fb84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34fb88:
    // 0x34fb88: 0x8f852f1c  lw          $a1, 0x2F1C($gp)
    ctx->pc = 0x34fb88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12060)));
label_34fb8c:
    // 0x34fb8c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x34fb8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34fb90:
    // 0x34fb90: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x34fb90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_34fb94:
    // 0x34fb94: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34fb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34fb98:
    // 0x34fb98: 0x40f809  jalr        $v0
label_34fb9c:
    if (ctx->pc == 0x34FB9Cu) {
        ctx->pc = 0x34FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB98u;
        // 0x34fb9c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FBA0u;
        goto label_34fba0;
    }
    ctx->pc = 0x34FB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34FBA0u);
        ctx->pc = 0x34FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB98u;
        // 0x34fb9c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FB98u, 0x34FBA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FBA0u;
label_34fba0:
    // 0x34fba0: 0x8ed000f4  lw          $s0, 0xF4($s6)
    ctx->pc = 0x34fba0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 244)));
label_34fba4:
    // 0x34fba4: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_34fba8:
    if (ctx->pc == 0x34FBA8u) {
        ctx->pc = 0x34FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FBA4u;
        // 0x34fba8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FBACu;
        goto label_34fbac;
    }
    ctx->pc = 0x34FBA4u;
    {
        const bool branch_taken_0x34fba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FBA4u;
        // 0x34fba8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fba4) {
            ctx->pc = 0x34FBE8u;
            goto label_34fbe8;
        }
    }
    ctx->pc = 0x34FBACu;
label_34fbac:
    // 0x34fbac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x34fbacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34fbb0:
    // 0x34fbb0: 0xc117016  jal         func_45C058
label_34fbb4:
    if (ctx->pc == 0x34FBB4u) {
        ctx->pc = 0x34FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FBB0u;
        // 0x34fbb4: 0x26c400e8  addiu       $a0, $s6, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FBB8u;
        goto label_34fbb8;
    }
    ctx->pc = 0x34FBB0u;
    SET_GPR_U32(ctx, 31, 0x34FBB8u);
    ctx->pc = 0x34FBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FBB0u;
    // 0x34fbb4: 0x26c400e8  addiu       $a0, $s6, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34FBB0u, 0x34FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FBB8u;
label_34fbb8:
    // 0x34fbb8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x34fbb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_34fbbc:
    // 0x34fbbc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34fbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34fbc0:
    // 0x34fbc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34fbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34fbc4:
    // 0x34fbc4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34fbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34fbc8:
    // 0x34fbc8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34fbc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34fbcc:
    // 0x34fbcc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34fbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34fbd0:
    // 0x34fbd0: 0x60f809  jalr        $v1
label_34fbd4:
    if (ctx->pc == 0x34FBD4u) {
        ctx->pc = 0x34FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FBD0u;
        // 0x34fbd4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FBD8u;
        goto label_34fbd8;
    }
    ctx->pc = 0x34FBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34FBD8u);
        ctx->pc = 0x34FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FBD0u;
        // 0x34fbd4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FBD0u, 0x34FBD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FBD8u;
label_34fbd8:
    // 0x34fbd8: 0x2b0102b  sltu        $v0, $s5, $s0
    ctx->pc = 0x34fbd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_34fbdc:
    // 0x34fbdc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34fbe0:
    if (ctx->pc == 0x34FBE0u) {
        ctx->pc = 0x34FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FBDCu;
        // 0x34fbe0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FBE4u;
        goto label_34fbe4;
    }
    ctx->pc = 0x34FBDCu;
    {
        const bool branch_taken_0x34fbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FBDCu;
        // 0x34fbe0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fbdc) {
            ctx->pc = 0x34FBB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34fbb0;
        }
    }
    ctx->pc = 0x34FBE4u;
label_34fbe4:
    // 0x34fbe4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x34fbe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34fbe8:
    // 0x34fbe8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x34fbe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34fbec:
    // 0x34fbec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x34fbecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34fbf0:
    // 0x34fbf0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x34fbf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34fbf4:
    // 0x34fbf4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x34fbf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34fbf8:
    // 0x34fbf8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x34fbf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34fbfc:
    // 0x34fbfc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x34fbfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34fc00:
    // 0x34fc00: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x34fc00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34fc04:
    // 0x34fc04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34fc04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34fc08:
    // 0x34fc08: 0x3e00008  jr          $ra
label_34fc0c:
    if (ctx->pc == 0x34FC0Cu) {
        ctx->pc = 0x34FC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FC08u;
        // 0x34fc0c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FC10u;
        goto label_fallthrough_0x34fc08;
    }
    ctx->pc = 0x34FC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34FC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FC08u;
        // 0x34fc0c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34fc08:
    ctx->pc = 0x34FC10u;
}
