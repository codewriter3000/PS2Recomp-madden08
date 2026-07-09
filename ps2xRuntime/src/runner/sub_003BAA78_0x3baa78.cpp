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

// Function: sub_003BAA78
// Address: 0x3baa78 - 0x3bac40
void sub_003BAA78_0x3baa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BAA78_0x3baa78");
#endif

    switch (ctx->pc) {
        case 0x3baa78u: goto label_3baa78;
        case 0x3baa7cu: goto label_3baa7c;
        case 0x3baa80u: goto label_3baa80;
        case 0x3baa84u: goto label_3baa84;
        case 0x3baa88u: goto label_3baa88;
        case 0x3baa8cu: goto label_3baa8c;
        case 0x3baa90u: goto label_3baa90;
        case 0x3baa94u: goto label_3baa94;
        case 0x3baa98u: goto label_3baa98;
        case 0x3baa9cu: goto label_3baa9c;
        case 0x3baaa0u: goto label_3baaa0;
        case 0x3baaa4u: goto label_3baaa4;
        case 0x3baaa8u: goto label_3baaa8;
        case 0x3baaacu: goto label_3baaac;
        case 0x3baab0u: goto label_3baab0;
        case 0x3baab4u: goto label_3baab4;
        case 0x3baab8u: goto label_3baab8;
        case 0x3baabcu: goto label_3baabc;
        case 0x3baac0u: goto label_3baac0;
        case 0x3baac4u: goto label_3baac4;
        case 0x3baac8u: goto label_3baac8;
        case 0x3baaccu: goto label_3baacc;
        case 0x3baad0u: goto label_3baad0;
        case 0x3baad4u: goto label_3baad4;
        case 0x3baad8u: goto label_3baad8;
        case 0x3baadcu: goto label_3baadc;
        case 0x3baae0u: goto label_3baae0;
        case 0x3baae4u: goto label_3baae4;
        case 0x3baae8u: goto label_3baae8;
        case 0x3baaecu: goto label_3baaec;
        case 0x3baaf0u: goto label_3baaf0;
        case 0x3baaf4u: goto label_3baaf4;
        case 0x3baaf8u: goto label_3baaf8;
        case 0x3baafcu: goto label_3baafc;
        case 0x3bab00u: goto label_3bab00;
        case 0x3bab04u: goto label_3bab04;
        case 0x3bab08u: goto label_3bab08;
        case 0x3bab0cu: goto label_3bab0c;
        case 0x3bab10u: goto label_3bab10;
        case 0x3bab14u: goto label_3bab14;
        case 0x3bab18u: goto label_3bab18;
        case 0x3bab1cu: goto label_3bab1c;
        case 0x3bab20u: goto label_3bab20;
        case 0x3bab24u: goto label_3bab24;
        case 0x3bab28u: goto label_3bab28;
        case 0x3bab2cu: goto label_3bab2c;
        case 0x3bab30u: goto label_3bab30;
        case 0x3bab34u: goto label_3bab34;
        case 0x3bab38u: goto label_3bab38;
        case 0x3bab3cu: goto label_3bab3c;
        case 0x3bab40u: goto label_3bab40;
        case 0x3bab44u: goto label_3bab44;
        case 0x3bab48u: goto label_3bab48;
        case 0x3bab4cu: goto label_3bab4c;
        case 0x3bab50u: goto label_3bab50;
        case 0x3bab54u: goto label_3bab54;
        case 0x3bab58u: goto label_3bab58;
        case 0x3bab5cu: goto label_3bab5c;
        case 0x3bab60u: goto label_3bab60;
        case 0x3bab64u: goto label_3bab64;
        case 0x3bab68u: goto label_3bab68;
        case 0x3bab6cu: goto label_3bab6c;
        case 0x3bab70u: goto label_3bab70;
        case 0x3bab74u: goto label_3bab74;
        case 0x3bab78u: goto label_3bab78;
        case 0x3bab7cu: goto label_3bab7c;
        case 0x3bab80u: goto label_3bab80;
        case 0x3bab84u: goto label_3bab84;
        case 0x3bab88u: goto label_3bab88;
        case 0x3bab8cu: goto label_3bab8c;
        case 0x3bab90u: goto label_3bab90;
        case 0x3bab94u: goto label_3bab94;
        case 0x3bab98u: goto label_3bab98;
        case 0x3bab9cu: goto label_3bab9c;
        case 0x3baba0u: goto label_3baba0;
        case 0x3baba4u: goto label_3baba4;
        case 0x3baba8u: goto label_3baba8;
        case 0x3babacu: goto label_3babac;
        case 0x3babb0u: goto label_3babb0;
        case 0x3babb4u: goto label_3babb4;
        case 0x3babb8u: goto label_3babb8;
        case 0x3babbcu: goto label_3babbc;
        case 0x3babc0u: goto label_3babc0;
        case 0x3babc4u: goto label_3babc4;
        case 0x3babc8u: goto label_3babc8;
        case 0x3babccu: goto label_3babcc;
        case 0x3babd0u: goto label_3babd0;
        case 0x3babd4u: goto label_3babd4;
        case 0x3babd8u: goto label_3babd8;
        case 0x3babdcu: goto label_3babdc;
        case 0x3babe0u: goto label_3babe0;
        case 0x3babe4u: goto label_3babe4;
        case 0x3babe8u: goto label_3babe8;
        case 0x3babecu: goto label_3babec;
        case 0x3babf0u: goto label_3babf0;
        case 0x3babf4u: goto label_3babf4;
        case 0x3babf8u: goto label_3babf8;
        case 0x3babfcu: goto label_3babfc;
        case 0x3bac00u: goto label_3bac00;
        case 0x3bac04u: goto label_3bac04;
        case 0x3bac08u: goto label_3bac08;
        case 0x3bac0cu: goto label_3bac0c;
        case 0x3bac10u: goto label_3bac10;
        case 0x3bac14u: goto label_3bac14;
        case 0x3bac18u: goto label_3bac18;
        case 0x3bac1cu: goto label_3bac1c;
        case 0x3bac20u: goto label_3bac20;
        case 0x3bac24u: goto label_3bac24;
        case 0x3bac28u: goto label_3bac28;
        case 0x3bac2cu: goto label_3bac2c;
        case 0x3bac30u: goto label_3bac30;
        case 0x3bac34u: goto label_3bac34;
        case 0x3bac38u: goto label_3bac38;
        case 0x3bac3cu: goto label_3bac3c;
        default: break;
    }

    ctx->pc = 0x3baa78u;

label_3baa78:
    // 0x3baa78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3baa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3baa7c:
    // 0x3baa7c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3baa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3baa80:
    // 0x3baa80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3baa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3baa84:
    // 0x3baa84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3baa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3baa88:
    // 0x3baa88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3baa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3baa8c:
    // 0x3baa8c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3baa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3baa90:
    // 0x3baa90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3baa90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3baa94:
    // 0x3baa94: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3baa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3baa98:
    // 0x3baa98: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x3baa98u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3baa9c:
    // 0x3baa9c: 0xc0ec162  jal         func_3B0588
label_3baaa0:
    if (ctx->pc == 0x3BAAA0u) {
        ctx->pc = 0x3BAAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAA9Cu;
        // 0x3baaa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAAA4u;
        goto label_3baaa4;
    }
    ctx->pc = 0x3BAA9Cu;
    SET_GPR_U32(ctx, 31, 0x3BAAA4u);
    ctx->pc = 0x3BAAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAA9Cu;
    // 0x3baaa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3BAA9Cu, 0x3BAAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAAA4u;
label_3baaa4:
    // 0x3baaa4: 0xc115ad6  jal         func_456B58
label_3baaa8:
    if (ctx->pc == 0x3BAAA8u) {
        ctx->pc = 0x3BAAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAAA4u;
        // 0x3baaa8: 0x8c540250  lw          $s4, 0x250($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAAACu;
        goto label_3baaac;
    }
    ctx->pc = 0x3BAAA4u;
    SET_GPR_U32(ctx, 31, 0x3BAAACu);
    ctx->pc = 0x3BAAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAAA4u;
    // 0x3baaa8: 0x8c540250  lw          $s4, 0x250($v0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BAAA4u, 0x3BAAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAAACu;
label_3baaac:
    // 0x3baaac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3baaacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3baab0:
    // 0x3baab0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3baab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3baab4:
    // 0x3baab4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3baab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3baab8:
    // 0x3baab8: 0xa0f809  jalr        $a1
label_3baabc:
    if (ctx->pc == 0x3BAABCu) {
        ctx->pc = 0x3BAABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAAB8u;
        // 0x3baabc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAAC0u;
        goto label_3baac0;
    }
    ctx->pc = 0x3BAAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BAAC0u);
        ctx->pc = 0x3BAABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAAB8u;
        // 0x3baabc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAAB8u, 0x3BAAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAAC0u;
label_3baac0:
    // 0x3baac0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3baac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3baac4:
    // 0x3baac4: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3baac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3baac8:
    // 0x3baac8: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3baac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3baacc:
    // 0x3baacc: 0xa0f809  jalr        $a1
label_3baad0:
    if (ctx->pc == 0x3BAAD0u) {
        ctx->pc = 0x3BAAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAACCu;
        // 0x3baad0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAAD4u;
        goto label_3baad4;
    }
    ctx->pc = 0x3BAACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BAAD4u);
        ctx->pc = 0x3BAAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAACCu;
        // 0x3baad0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAACCu, 0x3BAAD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAAD4u;
label_3baad4:
    // 0x3baad4: 0xc117240  jal         func_45C900
label_3baad8:
    if (ctx->pc == 0x3BAAD8u) {
        ctx->pc = 0x3BAAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAAD4u;
        // 0x3baad8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAADCu;
        goto label_3baadc;
    }
    ctx->pc = 0x3BAAD4u;
    SET_GPR_U32(ctx, 31, 0x3BAADCu);
    ctx->pc = 0x3BAAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAAD4u;
    // 0x3baad8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C900u, 0x3BAAD4u, 0x3BAADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAADCu;
label_3baadc:
    // 0x3baadc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3baadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3baae0:
    // 0x3baae0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3baae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3baae4:
    // 0x3baae4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3baae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3baae8:
    // 0x3baae8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3baae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3baaec:
    // 0x3baaec: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3baaecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3baaf0:
    // 0x3baaf0: 0xe0f809  jalr        $a3
label_3baaf4:
    if (ctx->pc == 0x3BAAF4u) {
        ctx->pc = 0x3BAAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAAF0u;
        // 0x3baaf4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAAF8u;
        goto label_3baaf8;
    }
    ctx->pc = 0x3BAAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3BAAF8u);
        ctx->pc = 0x3BAAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAAF0u;
        // 0x3baaf4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAAF0u, 0x3BAAF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAAF8u;
label_3baaf8:
    // 0x3baaf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3baaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3baafc:
    // 0x3baafc: 0xc0ec162  jal         func_3B0588
label_3bab00:
    if (ctx->pc == 0x3BAB00u) {
        ctx->pc = 0x3BAB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAAFCu;
        // 0x3bab00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAB04u;
        goto label_3bab04;
    }
    ctx->pc = 0x3BAAFCu;
    SET_GPR_U32(ctx, 31, 0x3BAB04u);
    ctx->pc = 0x3BAB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAAFCu;
    // 0x3bab00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3BAAFCu, 0x3BAB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAB04u;
label_3bab04:
    // 0x3bab04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3bab04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bab08:
    // 0x3bab08: 0xc0ec162  jal         func_3B0588
label_3bab0c:
    if (ctx->pc == 0x3BAB0Cu) {
        ctx->pc = 0x3BAB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB08u;
        // 0x3bab0c: 0x8c530288  lw          $s3, 0x288($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAB10u;
        goto label_3bab10;
    }
    ctx->pc = 0x3BAB08u;
    SET_GPR_U32(ctx, 31, 0x3BAB10u);
    ctx->pc = 0x3BAB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAB08u;
    // 0x3bab0c: 0x8c530288  lw          $s3, 0x288($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3BAB08u, 0x3BAB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAB10u;
label_3bab10:
    // 0x3bab10: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3bab10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bab14:
    // 0x3bab14: 0x8c52028c  lw          $s2, 0x28C($v0)
    ctx->pc = 0x3bab14u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 652)));
label_3bab18:
    // 0x3bab18: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3bab18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3bab1c:
    // 0x3bab1c: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x3bab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3bab20:
    // 0x3bab20: 0x40f809  jalr        $v0
label_3bab24:
    if (ctx->pc == 0x3BAB24u) {
        ctx->pc = 0x3BAB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB20u;
        // 0x3bab24: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAB28u;
        goto label_3bab28;
    }
    ctx->pc = 0x3BAB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BAB28u);
        ctx->pc = 0x3BAB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB20u;
        // 0x3bab24: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAB20u, 0x3BAB28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAB28u;
label_3bab28:
    // 0x3bab28: 0x290802a  slt         $s0, $s4, $s0
    ctx->pc = 0x3bab28u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3bab2c:
    // 0x3bab2c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3bab30:
    if (ctx->pc == 0x3BAB30u) {
        ctx->pc = 0x3BAB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB2Cu;
        // 0x3bab30: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAB34u;
        goto label_3bab34;
    }
    ctx->pc = 0x3BAB2Cu;
    {
        const bool branch_taken_0x3bab2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BAB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB2Cu;
        // 0x3bab30: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bab2c) {
            ctx->pc = 0x3BAB40u;
            goto label_3bab40;
        }
    }
    ctx->pc = 0x3BAB34u;
label_3bab34:
    // 0x3bab34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3bab34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3bab38:
    // 0x3bab38: 0x1682000c  bne         $s4, $v0, . + 4 + (0xC << 2)
label_3bab3c:
    if (ctx->pc == 0x3BAB3Cu) {
        ctx->pc = 0x3BAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB38u;
        // 0x3bab3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAB40u;
        goto label_3bab40;
    }
    ctx->pc = 0x3BAB38u;
    {
        const bool branch_taken_0x3bab38 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3BAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB38u;
        // 0x3bab3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bab38) {
            ctx->pc = 0x3BAB6Cu;
            goto label_3bab6c;
        }
    }
    ctx->pc = 0x3BAB40u;
label_3bab40:
    // 0x3bab40: 0x73102a  slt         $v0, $v1, $s3
    ctx->pc = 0x3bab40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_3bab44:
    // 0x3bab44: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_3bab48:
    if (ctx->pc == 0x3BAB48u) {
        ctx->pc = 0x3BAB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB44u;
        // 0x3bab48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAB4Cu;
        goto label_3bab4c;
    }
    ctx->pc = 0x3BAB44u;
    {
        const bool branch_taken_0x3bab44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BAB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB44u;
        // 0x3bab48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bab44) {
            ctx->pc = 0x3BAB6Cu;
            goto label_3bab6c;
        }
    }
    ctx->pc = 0x3BAB4Cu;
label_3bab4c:
    // 0x3bab4c: 0x243102a  slt         $v0, $s2, $v1
    ctx->pc = 0x3bab4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3bab50:
    // 0x3bab50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3bab54:
    if (ctx->pc == 0x3BAB54u) {
        ctx->pc = 0x3BAB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB50u;
        // 0x3bab54: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAB58u;
        goto label_3bab58;
    }
    ctx->pc = 0x3BAB50u;
    {
        const bool branch_taken_0x3bab50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BAB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB50u;
        // 0x3bab54: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bab50) {
            ctx->pc = 0x3BAB68u;
            goto label_3bab68;
        }
    }
    ctx->pc = 0x3BAB58u;
label_3bab58:
    // 0x3bab58: 0x52620004  beql        $s3, $v0, . + 4 + (0x4 << 2)
label_3bab5c:
    if (ctx->pc == 0x3BAB5Cu) {
        ctx->pc = 0x3BAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB58u;
        // 0x3bab5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAB60u;
        goto label_3bab60;
    }
    ctx->pc = 0x3BAB58u;
    {
        const bool branch_taken_0x3bab58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x3bab58) {
            ctx->pc = 0x3BAB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BAB58u;
            // 0x3bab5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BAB6Cu;
            goto label_3bab6c;
        }
    }
    ctx->pc = 0x3BAB60u;
label_3bab60:
    // 0x3bab60: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
label_3bab64:
    if (ctx->pc == 0x3BAB64u) {
        ctx->pc = 0x3BAB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB60u;
        // 0x3bab64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAB68u;
        goto label_3bab68;
    }
    ctx->pc = 0x3BAB60u;
    {
        const bool branch_taken_0x3bab60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3BAB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB60u;
        // 0x3bab64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bab60) {
            ctx->pc = 0x3BAB6Cu;
            goto label_3bab6c;
        }
    }
    ctx->pc = 0x3BAB68u;
label_3bab68:
    // 0x3bab68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3bab68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3bab6c:
    // 0x3bab6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3bab6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bab70:
    // 0x3bab70: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3bab70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bab74:
    // 0x3bab74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3bab74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bab78:
    // 0x3bab78: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3bab78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bab7c:
    // 0x3bab7c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3bab7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bab80:
    // 0x3bab80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bab80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bab84:
    // 0x3bab84: 0x3e00008  jr          $ra
label_3bab88:
    if (ctx->pc == 0x3BAB88u) {
        ctx->pc = 0x3BAB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB84u;
        // 0x3bab88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAB8Cu;
        goto label_3bab8c;
    }
    ctx->pc = 0x3BAB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BAB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAB84u;
        // 0x3bab88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BAB8Cu;
label_3bab8c:
    // 0x3bab8c: 0x0  nop
    ctx->pc = 0x3bab8cu;
    // NOP
label_3bab90:
    // 0x3bab90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bab94:
    // 0x3bab94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bab94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bab98:
    // 0x3bab98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bab9c:
    // 0x3bab9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bab9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3baba0:
    // 0x3baba0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3baba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3baba4:
    // 0x3baba4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3baba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3baba8:
    // 0x3baba8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3baba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3babac:
    // 0x3babac: 0xc115d5a  jal         func_457568
label_3babb0:
    if (ctx->pc == 0x3BABB0u) {
        ctx->pc = 0x3BABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BABACu;
        // 0x3babb0: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BABB4u;
        goto label_3babb4;
    }
    ctx->pc = 0x3BABACu;
    SET_GPR_U32(ctx, 31, 0x3BABB4u);
    ctx->pc = 0x3BABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BABACu;
    // 0x3babb0: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BABACu, 0x3BABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BABB4u;
label_3babb4:
    // 0x3babb4: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3babb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3babb8:
    // 0x3babb8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3babb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3babbc:
    // 0x3babbc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3babbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3babc0:
    // 0x3babc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3babc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3babc4:
    // 0x3babc4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3babc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3babc8:
    // 0x3babc8: 0xc1170f4  jal         func_45C3D0
label_3babcc:
    if (ctx->pc == 0x3BABCCu) {
        ctx->pc = 0x3BABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BABC8u;
        // 0x3babcc: 0x24c62048  addiu       $a2, $a2, 0x2048 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BABD0u;
        goto label_3babd0;
    }
    ctx->pc = 0x3BABC8u;
    SET_GPR_U32(ctx, 31, 0x3BABD0u);
    ctx->pc = 0x3BABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BABC8u;
    // 0x3babcc: 0x24c62048  addiu       $a2, $a2, 0x2048 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BABC8u, 0x3BABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BABD0u;
label_3babd0:
    // 0x3babd0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3babd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3babd4:
    // 0x3babd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3babd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3babd8:
    // 0x3babd8: 0x24a591c0  addiu       $a1, $a1, -0x6E40
    ctx->pc = 0x3babd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939072));
label_3babdc:
    // 0x3babdc: 0xc0e3cea  jal         func_38F3A8
label_3babe0:
    if (ctx->pc == 0x3BABE0u) {
        ctx->pc = 0x3BABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BABDCu;
        // 0x3babe0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BABE4u;
        goto label_3babe4;
    }
    ctx->pc = 0x3BABDCu;
    SET_GPR_U32(ctx, 31, 0x3BABE4u);
    ctx->pc = 0x3BABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BABDCu;
    // 0x3babe0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BABDCu, 0x3BABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BABE4u;
label_3babe4:
    // 0x3babe4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3babe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3babe8:
    // 0x3babe8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3babe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3babec:
    // 0x3babec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3babecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3babf0:
    // 0x3babf0: 0x3e00008  jr          $ra
label_3babf4:
    if (ctx->pc == 0x3BABF4u) {
        ctx->pc = 0x3BABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BABF0u;
        // 0x3babf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BABF8u;
        goto label_3babf8;
    }
    ctx->pc = 0x3BABF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BABF0u;
        // 0x3babf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BABF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BABF8u;
label_3babf8:
    // 0x3babf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3babf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3babfc:
    // 0x3babfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3babfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bac00:
    // 0x3bac00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bac00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bac04:
    // 0x3bac04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bac04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bac08:
    // 0x3bac08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bac08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bac0c:
    // 0x3bac0c: 0xc115d5a  jal         func_457568
label_3bac10:
    if (ctx->pc == 0x3BAC10u) {
        ctx->pc = 0x3BAC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC0Cu;
        // 0x3bac10: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAC14u;
        goto label_3bac14;
    }
    ctx->pc = 0x3BAC0Cu;
    SET_GPR_U32(ctx, 31, 0x3BAC14u);
    ctx->pc = 0x3BAC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAC0Cu;
    // 0x3bac10: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BAC0Cu, 0x3BAC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAC14u;
label_3bac14:
    // 0x3bac14: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bac14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bac18:
    // 0x3bac18: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bac18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bac1c:
    // 0x3bac1c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3bac1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3bac20:
    // 0x3bac20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bac20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bac24:
    // 0x3bac24: 0x24a591d8  addiu       $a1, $a1, -0x6E28
    ctx->pc = 0x3bac24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939096));
label_3bac28:
    // 0x3bac28: 0xc0e3cea  jal         func_38F3A8
label_3bac2c:
    if (ctx->pc == 0x3BAC2Cu) {
        ctx->pc = 0x3BAC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC28u;
        // 0x3bac2c: 0x24c62050  addiu       $a2, $a2, 0x2050 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAC30u;
        goto label_3bac30;
    }
    ctx->pc = 0x3BAC28u;
    SET_GPR_U32(ctx, 31, 0x3BAC30u);
    ctx->pc = 0x3BAC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAC28u;
    // 0x3bac2c: 0x24c62050  addiu       $a2, $a2, 0x2050 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BAC28u, 0x3BAC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAC30u;
label_3bac30:
    // 0x3bac30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bac30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bac34:
    // 0x3bac34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bac34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bac38:
    // 0x3bac38: 0x3e00008  jr          $ra
label_3bac3c:
    if (ctx->pc == 0x3BAC3Cu) {
        ctx->pc = 0x3BAC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC38u;
        // 0x3bac3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAC40u;
        goto label_fallthrough_0x3bac38;
    }
    ctx->pc = 0x3BAC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BAC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC38u;
        // 0x3bac3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bac38:
    ctx->pc = 0x3BAC40u;
}
