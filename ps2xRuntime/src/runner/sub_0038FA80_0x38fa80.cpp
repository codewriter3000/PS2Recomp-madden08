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

// Function: sub_0038FA80
// Address: 0x38fa80 - 0x38fd20
void sub_0038FA80_0x38fa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038FA80_0x38fa80");
#endif

    switch (ctx->pc) {
        case 0x38fa80u: goto label_38fa80;
        case 0x38fa84u: goto label_38fa84;
        case 0x38fa88u: goto label_38fa88;
        case 0x38fa8cu: goto label_38fa8c;
        case 0x38fa90u: goto label_38fa90;
        case 0x38fa94u: goto label_38fa94;
        case 0x38fa98u: goto label_38fa98;
        case 0x38fa9cu: goto label_38fa9c;
        case 0x38faa0u: goto label_38faa0;
        case 0x38faa4u: goto label_38faa4;
        case 0x38faa8u: goto label_38faa8;
        case 0x38faacu: goto label_38faac;
        case 0x38fab0u: goto label_38fab0;
        case 0x38fab4u: goto label_38fab4;
        case 0x38fab8u: goto label_38fab8;
        case 0x38fabcu: goto label_38fabc;
        case 0x38fac0u: goto label_38fac0;
        case 0x38fac4u: goto label_38fac4;
        case 0x38fac8u: goto label_38fac8;
        case 0x38faccu: goto label_38facc;
        case 0x38fad0u: goto label_38fad0;
        case 0x38fad4u: goto label_38fad4;
        case 0x38fad8u: goto label_38fad8;
        case 0x38fadcu: goto label_38fadc;
        case 0x38fae0u: goto label_38fae0;
        case 0x38fae4u: goto label_38fae4;
        case 0x38fae8u: goto label_38fae8;
        case 0x38faecu: goto label_38faec;
        case 0x38faf0u: goto label_38faf0;
        case 0x38faf4u: goto label_38faf4;
        case 0x38faf8u: goto label_38faf8;
        case 0x38fafcu: goto label_38fafc;
        case 0x38fb00u: goto label_38fb00;
        case 0x38fb04u: goto label_38fb04;
        case 0x38fb08u: goto label_38fb08;
        case 0x38fb0cu: goto label_38fb0c;
        case 0x38fb10u: goto label_38fb10;
        case 0x38fb14u: goto label_38fb14;
        case 0x38fb18u: goto label_38fb18;
        case 0x38fb1cu: goto label_38fb1c;
        case 0x38fb20u: goto label_38fb20;
        case 0x38fb24u: goto label_38fb24;
        case 0x38fb28u: goto label_38fb28;
        case 0x38fb2cu: goto label_38fb2c;
        case 0x38fb30u: goto label_38fb30;
        case 0x38fb34u: goto label_38fb34;
        case 0x38fb38u: goto label_38fb38;
        case 0x38fb3cu: goto label_38fb3c;
        case 0x38fb40u: goto label_38fb40;
        case 0x38fb44u: goto label_38fb44;
        case 0x38fb48u: goto label_38fb48;
        case 0x38fb4cu: goto label_38fb4c;
        case 0x38fb50u: goto label_38fb50;
        case 0x38fb54u: goto label_38fb54;
        case 0x38fb58u: goto label_38fb58;
        case 0x38fb5cu: goto label_38fb5c;
        case 0x38fb60u: goto label_38fb60;
        case 0x38fb64u: goto label_38fb64;
        case 0x38fb68u: goto label_38fb68;
        case 0x38fb6cu: goto label_38fb6c;
        case 0x38fb70u: goto label_38fb70;
        case 0x38fb74u: goto label_38fb74;
        case 0x38fb78u: goto label_38fb78;
        case 0x38fb7cu: goto label_38fb7c;
        case 0x38fb80u: goto label_38fb80;
        case 0x38fb84u: goto label_38fb84;
        case 0x38fb88u: goto label_38fb88;
        case 0x38fb8cu: goto label_38fb8c;
        case 0x38fb90u: goto label_38fb90;
        case 0x38fb94u: goto label_38fb94;
        case 0x38fb98u: goto label_38fb98;
        case 0x38fb9cu: goto label_38fb9c;
        case 0x38fba0u: goto label_38fba0;
        case 0x38fba4u: goto label_38fba4;
        case 0x38fba8u: goto label_38fba8;
        case 0x38fbacu: goto label_38fbac;
        case 0x38fbb0u: goto label_38fbb0;
        case 0x38fbb4u: goto label_38fbb4;
        case 0x38fbb8u: goto label_38fbb8;
        case 0x38fbbcu: goto label_38fbbc;
        case 0x38fbc0u: goto label_38fbc0;
        case 0x38fbc4u: goto label_38fbc4;
        case 0x38fbc8u: goto label_38fbc8;
        case 0x38fbccu: goto label_38fbcc;
        case 0x38fbd0u: goto label_38fbd0;
        case 0x38fbd4u: goto label_38fbd4;
        case 0x38fbd8u: goto label_38fbd8;
        case 0x38fbdcu: goto label_38fbdc;
        case 0x38fbe0u: goto label_38fbe0;
        case 0x38fbe4u: goto label_38fbe4;
        case 0x38fbe8u: goto label_38fbe8;
        case 0x38fbecu: goto label_38fbec;
        case 0x38fbf0u: goto label_38fbf0;
        case 0x38fbf4u: goto label_38fbf4;
        case 0x38fbf8u: goto label_38fbf8;
        case 0x38fbfcu: goto label_38fbfc;
        case 0x38fc00u: goto label_38fc00;
        case 0x38fc04u: goto label_38fc04;
        case 0x38fc08u: goto label_38fc08;
        case 0x38fc0cu: goto label_38fc0c;
        case 0x38fc10u: goto label_38fc10;
        case 0x38fc14u: goto label_38fc14;
        case 0x38fc18u: goto label_38fc18;
        case 0x38fc1cu: goto label_38fc1c;
        case 0x38fc20u: goto label_38fc20;
        case 0x38fc24u: goto label_38fc24;
        case 0x38fc28u: goto label_38fc28;
        case 0x38fc2cu: goto label_38fc2c;
        case 0x38fc30u: goto label_38fc30;
        case 0x38fc34u: goto label_38fc34;
        case 0x38fc38u: goto label_38fc38;
        case 0x38fc3cu: goto label_38fc3c;
        case 0x38fc40u: goto label_38fc40;
        case 0x38fc44u: goto label_38fc44;
        case 0x38fc48u: goto label_38fc48;
        case 0x38fc4cu: goto label_38fc4c;
        case 0x38fc50u: goto label_38fc50;
        case 0x38fc54u: goto label_38fc54;
        case 0x38fc58u: goto label_38fc58;
        case 0x38fc5cu: goto label_38fc5c;
        case 0x38fc60u: goto label_38fc60;
        case 0x38fc64u: goto label_38fc64;
        case 0x38fc68u: goto label_38fc68;
        case 0x38fc6cu: goto label_38fc6c;
        case 0x38fc70u: goto label_38fc70;
        case 0x38fc74u: goto label_38fc74;
        case 0x38fc78u: goto label_38fc78;
        case 0x38fc7cu: goto label_38fc7c;
        case 0x38fc80u: goto label_38fc80;
        case 0x38fc84u: goto label_38fc84;
        case 0x38fc88u: goto label_38fc88;
        case 0x38fc8cu: goto label_38fc8c;
        case 0x38fc90u: goto label_38fc90;
        case 0x38fc94u: goto label_38fc94;
        case 0x38fc98u: goto label_38fc98;
        case 0x38fc9cu: goto label_38fc9c;
        case 0x38fca0u: goto label_38fca0;
        case 0x38fca4u: goto label_38fca4;
        case 0x38fca8u: goto label_38fca8;
        case 0x38fcacu: goto label_38fcac;
        case 0x38fcb0u: goto label_38fcb0;
        case 0x38fcb4u: goto label_38fcb4;
        case 0x38fcb8u: goto label_38fcb8;
        case 0x38fcbcu: goto label_38fcbc;
        case 0x38fcc0u: goto label_38fcc0;
        case 0x38fcc4u: goto label_38fcc4;
        case 0x38fcc8u: goto label_38fcc8;
        case 0x38fcccu: goto label_38fccc;
        case 0x38fcd0u: goto label_38fcd0;
        case 0x38fcd4u: goto label_38fcd4;
        case 0x38fcd8u: goto label_38fcd8;
        case 0x38fcdcu: goto label_38fcdc;
        case 0x38fce0u: goto label_38fce0;
        case 0x38fce4u: goto label_38fce4;
        case 0x38fce8u: goto label_38fce8;
        case 0x38fcecu: goto label_38fcec;
        case 0x38fcf0u: goto label_38fcf0;
        case 0x38fcf4u: goto label_38fcf4;
        case 0x38fcf8u: goto label_38fcf8;
        case 0x38fcfcu: goto label_38fcfc;
        case 0x38fd00u: goto label_38fd00;
        case 0x38fd04u: goto label_38fd04;
        case 0x38fd08u: goto label_38fd08;
        case 0x38fd0cu: goto label_38fd0c;
        case 0x38fd10u: goto label_38fd10;
        case 0x38fd14u: goto label_38fd14;
        case 0x38fd18u: goto label_38fd18;
        case 0x38fd1cu: goto label_38fd1c;
        default: break;
    }

    ctx->pc = 0x38fa80u;

label_38fa80:
    // 0x38fa80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x38fa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_38fa84:
    // 0x38fa84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x38fa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_38fa88:
    // 0x38fa88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x38fa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_38fa8c:
    // 0x38fa8c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x38fa8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_38fa90:
    // 0x38fa90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38fa90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38fa94:
    // 0x38fa94: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x38fa94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_38fa98:
    // 0x38fa98: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38fa98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38fa9c:
    // 0x38fa9c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38fa9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38faa0:
    // 0x38faa0: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x38faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38faa4:
    // 0x38faa4: 0x40f809  jalr        $v0
label_38faa8:
    if (ctx->pc == 0x38FAA8u) {
        ctx->pc = 0x38FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FAA4u;
        // 0x38faa8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FAACu;
        goto label_38faac;
    }
    ctx->pc = 0x38FAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FAACu);
        ctx->pc = 0x38FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FAA4u;
        // 0x38faa8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FAA4u, 0x38FAACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FAACu;
label_38faac:
    // 0x38faac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38faacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38fab0:
    // 0x38fab0: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x38fab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_38fab4:
    // 0x38fab4: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x38fab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_38fab8:
    // 0x38fab8: 0xa0f809  jalr        $a1
label_38fabc:
    if (ctx->pc == 0x38FABCu) {
        ctx->pc = 0x38FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FAB8u;
        // 0x38fabc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FAC0u;
        goto label_38fac0;
    }
    ctx->pc = 0x38FAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38FAC0u);
        ctx->pc = 0x38FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FAB8u;
        // 0x38fabc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FAB8u, 0x38FAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FAC0u;
label_38fac0:
    // 0x38fac0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38fac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fac4:
    // 0x38fac4: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x38fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38fac8:
    // 0x38fac8: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
label_38facc:
    if (ctx->pc == 0x38FACCu) {
        ctx->pc = 0x38FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FAC8u;
        // 0x38facc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FAD0u;
        goto label_38fad0;
    }
    ctx->pc = 0x38FAC8u;
    {
        const bool branch_taken_0x38fac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38fac8) {
            ctx->pc = 0x38FACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38FAC8u;
            // 0x38facc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38FBA0u;
            goto label_38fba0;
        }
    }
    ctx->pc = 0x38FAD0u;
label_38fad0:
    // 0x38fad0: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x38fad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_38fad4:
    // 0x38fad4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x38fad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_38fad8:
    // 0x38fad8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x38fad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_38fadc:
    // 0x38fadc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x38fadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_38fae0:
    // 0x38fae0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x38fae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_38fae4:
    // 0x38fae4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x38fae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_38fae8:
    // 0x38fae8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x38fae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_38faec:
    // 0x38faec: 0xc1171a0  jal         func_45C680
label_38faf0:
    if (ctx->pc == 0x38FAF0u) {
        ctx->pc = 0x38FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FAECu;
        // 0x38faf0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FAF4u;
        goto label_38faf4;
    }
    ctx->pc = 0x38FAECu;
    SET_GPR_U32(ctx, 31, 0x38FAF4u);
    ctx->pc = 0x38FAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FAECu;
    // 0x38faf0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x38FAECu, 0x38FAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FAF4u;
label_38faf4:
    // 0x38faf4: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x38faf4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38faf8:
    // 0x38faf8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x38faf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_38fafc:
    // 0x38fafc: 0x24630f98  addiu       $v1, $v1, 0xF98
    ctx->pc = 0x38fafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3992));
label_38fb00:
    // 0x38fb00: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x38fb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_38fb04:
    // 0x38fb04: 0x85440018  lh          $a0, 0x18($t2)
    ctx->pc = 0x38fb04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
label_38fb08:
    // 0x38fb08: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x38fb08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_38fb0c:
    // 0x38fb0c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x38fb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_38fb10:
    // 0x38fb10: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x38fb10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_38fb14:
    // 0x38fb14: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x38fb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_38fb18:
    // 0x38fb18: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x38fb18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
label_38fb1c:
    // 0x38fb1c: 0x8d42001c  lw          $v0, 0x1C($t2)
    ctx->pc = 0x38fb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
label_38fb20:
    // 0x38fb20: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x38fb20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_38fb24:
    // 0x38fb24: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x38fb24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_38fb28:
    // 0x38fb28: 0x40f809  jalr        $v0
label_38fb2c:
    if (ctx->pc == 0x38FB2Cu) {
        ctx->pc = 0x38FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FB28u;
        // 0x38fb2c: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FB30u;
        goto label_38fb30;
    }
    ctx->pc = 0x38FB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FB30u);
        ctx->pc = 0x38FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FB28u;
        // 0x38fb2c: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FB28u, 0x38FB30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FB30u;
label_38fb30:
    // 0x38fb30: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x38fb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_38fb34:
    // 0x38fb34: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38fb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38fb38:
    // 0x38fb38: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38fb38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38fb3c:
    // 0x38fb3c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38fb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38fb40:
    // 0x38fb40: 0x40f809  jalr        $v0
label_38fb44:
    if (ctx->pc == 0x38FB44u) {
        ctx->pc = 0x38FB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FB40u;
        // 0x38fb44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FB48u;
        goto label_38fb48;
    }
    ctx->pc = 0x38FB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FB48u);
        ctx->pc = 0x38FB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FB40u;
        // 0x38fb44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FB40u, 0x38FB48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FB48u;
label_38fb48:
    // 0x38fb48: 0x8c4c0004  lw          $t4, 0x4($v0)
    ctx->pc = 0x38fb48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38fb4c:
    // 0x38fb4c: 0x2623001c  addiu       $v1, $s1, 0x1C
    ctx->pc = 0x38fb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_38fb50:
    // 0x38fb50: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x38fb50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_38fb54:
    // 0x38fb54: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x38fb54u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38fb58:
    // 0x38fb58: 0x85840068  lh          $a0, 0x68($t4)
    ctx->pc = 0x38fb58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 104)));
label_38fb5c:
    // 0x38fb5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38fb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38fb60:
    // 0x38fb60: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x38fb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
label_38fb64:
    // 0x38fb64: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x38fb64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_38fb68:
    // 0x38fb68: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x38fb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_38fb6c:
    // 0x38fb6c: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x38fb6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_38fb70:
    // 0x38fb70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38fb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38fb74:
    // 0x38fb74: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x38fb74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_38fb78:
    // 0x38fb78: 0x8fa9001c  lw          $t1, 0x1C($sp)
    ctx->pc = 0x38fb78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_38fb7c:
    // 0x38fb7c: 0x8d82006c  lw          $v0, 0x6C($t4)
    ctx->pc = 0x38fb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 108)));
label_38fb80:
    // 0x38fb80: 0x40f809  jalr        $v0
label_38fb84:
    if (ctx->pc == 0x38FB84u) {
        ctx->pc = 0x38FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FB80u;
        // 0x38fb84: 0x8faa0020  lw          $t2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FB88u;
        goto label_38fb88;
    }
    ctx->pc = 0x38FB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FB88u);
        ctx->pc = 0x38FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FB80u;
        // 0x38fb84: 0x8faa0020  lw          $t2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FB80u, 0x38FB88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FB88u;
label_38fb88:
    // 0x38fb88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38fb88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fb8c:
    // 0x38fb8c: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x38fb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38fb90:
    // 0x38fb90: 0xc115d5a  jal         func_457568
label_38fb94:
    if (ctx->pc == 0x38FB94u) {
        ctx->pc = 0x38FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FB90u;
        // 0x38fb94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FB98u;
        goto label_38fb98;
    }
    ctx->pc = 0x38FB90u;
    SET_GPR_U32(ctx, 31, 0x38FB98u);
    ctx->pc = 0x38FB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FB90u;
    // 0x38fb94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FB90u, 0x38FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FB98u;
label_38fb98:
    // 0x38fb98: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x38fb98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
label_38fb9c:
    // 0x38fb9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x38fb9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38fba0:
    // 0x38fba0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38fba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38fba4:
    // 0x38fba4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x38fba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_38fba8:
    // 0x38fba8: 0x3e00008  jr          $ra
label_38fbac:
    if (ctx->pc == 0x38FBACu) {
        ctx->pc = 0x38FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FBA8u;
        // 0x38fbac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FBB0u;
        goto label_38fbb0;
    }
    ctx->pc = 0x38FBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FBA8u;
        // 0x38fbac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38FBB0u;
label_38fbb0:
    // 0x38fbb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38fbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38fbb4:
    // 0x38fbb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38fbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38fbb8:
    // 0x38fbb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38fbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38fbbc:
    // 0x38fbbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38fbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38fbc0:
    // 0x38fbc0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x38fbc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38fbc4:
    // 0x38fbc4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38fbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_38fbc8:
    // 0x38fbc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38fbc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38fbcc:
    // 0x38fbcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38fbccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38fbd0:
    // 0x38fbd0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38fbd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38fbd4:
    // 0x38fbd4: 0xc115d5a  jal         func_457568
label_38fbd8:
    if (ctx->pc == 0x38FBD8u) {
        ctx->pc = 0x38FBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FBD4u;
        // 0x38fbd8: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FBDCu;
        goto label_38fbdc;
    }
    ctx->pc = 0x38FBD4u;
    SET_GPR_U32(ctx, 31, 0x38FBDCu);
    ctx->pc = 0x38FBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FBD4u;
    // 0x38fbd8: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FBD4u, 0x38FBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FBDCu;
label_38fbdc:
    // 0x38fbdc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38fbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_38fbe0:
    // 0x38fbe0: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
label_38fbe4:
    if (ctx->pc == 0x38FBE4u) {
        ctx->pc = 0x38FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FBE0u;
        // 0x38fbe4: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FBE8u;
        goto label_38fbe8;
    }
    ctx->pc = 0x38FBE0u;
    {
        const bool branch_taken_0x38fbe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FBE0u;
        // 0x38fbe4: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fbe0) {
            ctx->pc = 0x38FC40u;
            goto label_38fc40;
        }
    }
    ctx->pc = 0x38FBE8u;
label_38fbe8:
    // 0x38fbe8: 0xc117170  jal         func_45C5C0
label_38fbec:
    if (ctx->pc == 0x38FBECu) {
        ctx->pc = 0x38FBF0u;
        goto label_38fbf0;
    }
    ctx->pc = 0x38FBE8u;
    SET_GPR_U32(ctx, 31, 0x38FBF0u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x38FBE8u, 0x38FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FBF0u;
label_38fbf0:
    // 0x38fbf0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x38fbf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fbf4:
    // 0x38fbf4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x38fbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_38fbf8:
    // 0x38fbf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38fbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38fbfc:
    // 0x38fbfc: 0xc115ce6  jal         func_457398
label_38fc00:
    if (ctx->pc == 0x38FC00u) {
        ctx->pc = 0x38FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FBFCu;
        // 0x38fc00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FC04u;
        goto label_38fc04;
    }
    ctx->pc = 0x38FBFCu;
    SET_GPR_U32(ctx, 31, 0x38FC04u);
    ctx->pc = 0x38FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FBFCu;
    // 0x38fc00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x38FBFCu, 0x38FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FC04u;
label_38fc04:
    // 0x38fc04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38fc04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38fc08:
    // 0x38fc08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x38fc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fc0c:
    // 0x38fc0c: 0xc119f72  jal         func_467DC8
label_38fc10:
    if (ctx->pc == 0x38FC10u) {
        ctx->pc = 0x38FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC0Cu;
        // 0x38fc10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FC14u;
        goto label_38fc14;
    }
    ctx->pc = 0x38FC0Cu;
    SET_GPR_U32(ctx, 31, 0x38FC14u);
    ctx->pc = 0x38FC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FC0Cu;
    // 0x38fc10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467DC8u, 0x38FC0Cu, 0x38FC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FC14u;
label_38fc14:
    // 0x38fc14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38fc14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fc18:
    // 0x38fc18: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x38fc18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_38fc1c:
    // 0x38fc1c: 0xc115d5a  jal         func_457568
label_38fc20:
    if (ctx->pc == 0x38FC20u) {
        ctx->pc = 0x38FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC1Cu;
        // 0x38fc20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FC24u;
        goto label_38fc24;
    }
    ctx->pc = 0x38FC1Cu;
    SET_GPR_U32(ctx, 31, 0x38FC24u);
    ctx->pc = 0x38FC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FC1Cu;
    // 0x38fc20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FC1Cu, 0x38FC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FC24u;
label_38fc24:
    // 0x38fc24: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38fc24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38fc28:
    // 0x38fc28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38fc28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38fc2c:
    // 0x38fc2c: 0xae300030  sw          $s0, 0x30($s1)
    ctx->pc = 0x38fc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
label_38fc30:
    // 0x38fc30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38fc34:
    // 0x38fc34: 0x24a50fb0  addiu       $a1, $a1, 0xFB0
    ctx->pc = 0x38fc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4016));
label_38fc38:
    // 0x38fc38: 0xc0e3cea  jal         func_38F3A8
label_38fc3c:
    if (ctx->pc == 0x38FC3Cu) {
        ctx->pc = 0x38FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC38u;
        // 0x38fc3c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FC40u;
        goto label_38fc40;
    }
    ctx->pc = 0x38FC38u;
    SET_GPR_U32(ctx, 31, 0x38FC40u);
    ctx->pc = 0x38FC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FC38u;
    // 0x38fc3c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38FC38u, 0x38FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FC40u;
label_38fc40:
    // 0x38fc40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38fc40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38fc44:
    // 0x38fc44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38fc44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38fc48:
    // 0x38fc48: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38fc48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38fc4c:
    // 0x38fc4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38fc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38fc50:
    // 0x38fc50: 0x3e00008  jr          $ra
label_38fc54:
    if (ctx->pc == 0x38FC54u) {
        ctx->pc = 0x38FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC50u;
        // 0x38fc54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FC58u;
        goto label_38fc58;
    }
    ctx->pc = 0x38FC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC50u;
        // 0x38fc54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38FC58u;
label_38fc58:
    // 0x38fc58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38fc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38fc5c:
    // 0x38fc5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38fc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38fc60:
    // 0x38fc60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38fc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38fc64:
    // 0x38fc64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38fc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38fc68:
    // 0x38fc68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38fc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38fc6c:
    // 0x38fc6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38fc6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38fc70:
    // 0x38fc70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38fc70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38fc74:
    // 0x38fc74: 0xc115d5a  jal         func_457568
label_38fc78:
    if (ctx->pc == 0x38FC78u) {
        ctx->pc = 0x38FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC74u;
        // 0x38fc78: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FC7Cu;
        goto label_38fc7c;
    }
    ctx->pc = 0x38FC74u;
    SET_GPR_U32(ctx, 31, 0x38FC7Cu);
    ctx->pc = 0x38FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FC74u;
    // 0x38fc78: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FC74u, 0x38FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FC7Cu;
label_38fc7c:
    // 0x38fc7c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x38fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_38fc80:
    // 0x38fc80: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
label_38fc84:
    if (ctx->pc == 0x38FC84u) {
        ctx->pc = 0x38FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC80u;
        // 0x38fc84: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FC88u;
        goto label_38fc88;
    }
    ctx->pc = 0x38FC80u;
    {
        const bool branch_taken_0x38fc80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC80u;
        // 0x38fc84: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fc80) {
            ctx->pc = 0x38FCD4u;
            goto label_38fcd4;
        }
    }
    ctx->pc = 0x38FC88u;
label_38fc88:
    // 0x38fc88: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x38fc88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
label_38fc8c:
    // 0x38fc8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_38fc90:
    if (ctx->pc == 0x38FC90u) {
        ctx->pc = 0x38FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC8Cu;
        // 0x38fc90: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FC94u;
        goto label_38fc94;
    }
    ctx->pc = 0x38FC8Cu;
    {
        const bool branch_taken_0x38fc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC8Cu;
        // 0x38fc90: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fc8c) {
            ctx->pc = 0x38FCA4u;
            goto label_38fca4;
        }
    }
    ctx->pc = 0x38FC94u;
label_38fc94:
    // 0x38fc94: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
label_38fc98:
    if (ctx->pc == 0x38FC98u) {
        ctx->pc = 0x38FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC94u;
        // 0x38fc98: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FC9Cu;
        goto label_38fc9c;
    }
    ctx->pc = 0x38FC94u;
    {
        const bool branch_taken_0x38fc94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC94u;
        // 0x38fc98: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fc94) {
            ctx->pc = 0x38FCC4u;
            goto label_38fcc4;
        }
    }
    ctx->pc = 0x38FC9Cu;
label_38fc9c:
    // 0x38fc9c: 0x10000015  b           . + 4 + (0x15 << 2)
label_38fca0:
    if (ctx->pc == 0x38FCA0u) {
        ctx->pc = 0x38FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC9Cu;
        // 0x38fca0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FCA4u;
        goto label_38fca4;
    }
    ctx->pc = 0x38FC9Cu;
    {
        const bool branch_taken_0x38fc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC9Cu;
        // 0x38fca0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fc9c) {
            ctx->pc = 0x38FCF4u;
            goto label_38fcf4;
        }
    }
    ctx->pc = 0x38FCA4u;
label_38fca4:
    // 0x38fca4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x38fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_38fca8:
    // 0x38fca8: 0x56020012  bnel        $s0, $v0, . + 4 + (0x12 << 2)
label_38fcac:
    if (ctx->pc == 0x38FCACu) {
        ctx->pc = 0x38FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCA8u;
        // 0x38fcac: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FCB0u;
        goto label_38fcb0;
    }
    ctx->pc = 0x38FCA8u;
    {
        const bool branch_taken_0x38fca8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x38fca8) {
            ctx->pc = 0x38FCACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38FCA8u;
            // 0x38fcac: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38FCF4u;
            goto label_38fcf4;
        }
    }
    ctx->pc = 0x38FCB0u;
label_38fcb0:
    // 0x38fcb0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38fcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38fcb4:
    // 0x38fcb4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38fcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38fcb8:
    // 0x38fcb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38fcbc:
    // 0x38fcbc: 0x10000009  b           . + 4 + (0x9 << 2)
label_38fcc0:
    if (ctx->pc == 0x38FCC0u) {
        ctx->pc = 0x38FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCBCu;
        // 0x38fcc0: 0x24a50fc8  addiu       $a1, $a1, 0xFC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FCC4u;
        goto label_38fcc4;
    }
    ctx->pc = 0x38FCBCu;
    {
        const bool branch_taken_0x38fcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCBCu;
        // 0x38fcc0: 0x24a50fc8  addiu       $a1, $a1, 0xFC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fcbc) {
            ctx->pc = 0x38FCE4u;
            goto label_38fce4;
        }
    }
    ctx->pc = 0x38FCC4u;
label_38fcc4:
    // 0x38fcc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38fcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38fcc8:
    // 0x38fcc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38fccc:
    // 0x38fccc: 0x10000005  b           . + 4 + (0x5 << 2)
label_38fcd0:
    if (ctx->pc == 0x38FCD0u) {
        ctx->pc = 0x38FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCCCu;
        // 0x38fcd0: 0x24a50fe0  addiu       $a1, $a1, 0xFE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FCD4u;
        goto label_38fcd4;
    }
    ctx->pc = 0x38FCCCu;
    {
        const bool branch_taken_0x38fccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCCCu;
        // 0x38fcd0: 0x24a50fe0  addiu       $a1, $a1, 0xFE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fccc) {
            ctx->pc = 0x38FCE4u;
            goto label_38fce4;
        }
    }
    ctx->pc = 0x38FCD4u;
label_38fcd4:
    // 0x38fcd4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38fcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38fcd8:
    // 0x38fcd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38fcd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38fcdc:
    // 0x38fcdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38fce0:
    // 0x38fce0: 0x24a51000  addiu       $a1, $a1, 0x1000
    ctx->pc = 0x38fce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
label_38fce4:
    // 0x38fce4: 0xc0e3cea  jal         func_38F3A8
label_38fce8:
    if (ctx->pc == 0x38FCE8u) {
        ctx->pc = 0x38FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCE4u;
        // 0x38fce8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FCECu;
        goto label_38fcec;
    }
    ctx->pc = 0x38FCE4u;
    SET_GPR_U32(ctx, 31, 0x38FCECu);
    ctx->pc = 0x38FCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FCE4u;
    // 0x38fce8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38FCE4u, 0x38FCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FCECu;
label_38fcec:
    // 0x38fcec: 0x10000007  b           . + 4 + (0x7 << 2)
label_38fcf0:
    if (ctx->pc == 0x38FCF0u) {
        ctx->pc = 0x38FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCECu;
        // 0x38fcf0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FCF4u;
        goto label_38fcf4;
    }
    ctx->pc = 0x38FCECu;
    {
        const bool branch_taken_0x38fcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FCECu;
        // 0x38fcf0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fcec) {
            ctx->pc = 0x38FD0Cu;
            goto label_38fd0c;
        }
    }
    ctx->pc = 0x38FCF4u;
label_38fcf4:
    // 0x38fcf4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38fcf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38fcf8:
    // 0x38fcf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38fcfc:
    // 0x38fcfc: 0x24a51018  addiu       $a1, $a1, 0x1018
    ctx->pc = 0x38fcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4120));
label_38fd00:
    // 0x38fd00: 0xc0e3cea  jal         func_38F3A8
label_38fd04:
    if (ctx->pc == 0x38FD04u) {
        ctx->pc = 0x38FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD00u;
        // 0x38fd04: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FD08u;
        goto label_38fd08;
    }
    ctx->pc = 0x38FD00u;
    SET_GPR_U32(ctx, 31, 0x38FD08u);
    ctx->pc = 0x38FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FD00u;
    // 0x38fd04: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38FD00u, 0x38FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FD08u;
label_38fd08:
    // 0x38fd08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38fd08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38fd0c:
    // 0x38fd0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38fd0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38fd10:
    // 0x38fd10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38fd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38fd14:
    // 0x38fd14: 0x3e00008  jr          $ra
label_38fd18:
    if (ctx->pc == 0x38FD18u) {
        ctx->pc = 0x38FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD14u;
        // 0x38fd18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FD1Cu;
        goto label_38fd1c;
    }
    ctx->pc = 0x38FD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD14u;
        // 0x38fd18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38FD1Cu;
label_38fd1c:
    // 0x38fd1c: 0x0  nop
    ctx->pc = 0x38fd1cu;
    // NOP
}
