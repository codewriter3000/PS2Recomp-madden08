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

// Function: sub_0035EE90
// Address: 0x35ee90 - 0x35f030
void sub_0035EE90_0x35ee90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035EE90_0x35ee90");
#endif

    switch (ctx->pc) {
        case 0x35ee90u: goto label_35ee90;
        case 0x35ee94u: goto label_35ee94;
        case 0x35ee98u: goto label_35ee98;
        case 0x35ee9cu: goto label_35ee9c;
        case 0x35eea0u: goto label_35eea0;
        case 0x35eea4u: goto label_35eea4;
        case 0x35eea8u: goto label_35eea8;
        case 0x35eeacu: goto label_35eeac;
        case 0x35eeb0u: goto label_35eeb0;
        case 0x35eeb4u: goto label_35eeb4;
        case 0x35eeb8u: goto label_35eeb8;
        case 0x35eebcu: goto label_35eebc;
        case 0x35eec0u: goto label_35eec0;
        case 0x35eec4u: goto label_35eec4;
        case 0x35eec8u: goto label_35eec8;
        case 0x35eeccu: goto label_35eecc;
        case 0x35eed0u: goto label_35eed0;
        case 0x35eed4u: goto label_35eed4;
        case 0x35eed8u: goto label_35eed8;
        case 0x35eedcu: goto label_35eedc;
        case 0x35eee0u: goto label_35eee0;
        case 0x35eee4u: goto label_35eee4;
        case 0x35eee8u: goto label_35eee8;
        case 0x35eeecu: goto label_35eeec;
        case 0x35eef0u: goto label_35eef0;
        case 0x35eef4u: goto label_35eef4;
        case 0x35eef8u: goto label_35eef8;
        case 0x35eefcu: goto label_35eefc;
        case 0x35ef00u: goto label_35ef00;
        case 0x35ef04u: goto label_35ef04;
        case 0x35ef08u: goto label_35ef08;
        case 0x35ef0cu: goto label_35ef0c;
        case 0x35ef10u: goto label_35ef10;
        case 0x35ef14u: goto label_35ef14;
        case 0x35ef18u: goto label_35ef18;
        case 0x35ef1cu: goto label_35ef1c;
        case 0x35ef20u: goto label_35ef20;
        case 0x35ef24u: goto label_35ef24;
        case 0x35ef28u: goto label_35ef28;
        case 0x35ef2cu: goto label_35ef2c;
        case 0x35ef30u: goto label_35ef30;
        case 0x35ef34u: goto label_35ef34;
        case 0x35ef38u: goto label_35ef38;
        case 0x35ef3cu: goto label_35ef3c;
        case 0x35ef40u: goto label_35ef40;
        case 0x35ef44u: goto label_35ef44;
        case 0x35ef48u: goto label_35ef48;
        case 0x35ef4cu: goto label_35ef4c;
        case 0x35ef50u: goto label_35ef50;
        case 0x35ef54u: goto label_35ef54;
        case 0x35ef58u: goto label_35ef58;
        case 0x35ef5cu: goto label_35ef5c;
        case 0x35ef60u: goto label_35ef60;
        case 0x35ef64u: goto label_35ef64;
        case 0x35ef68u: goto label_35ef68;
        case 0x35ef6cu: goto label_35ef6c;
        case 0x35ef70u: goto label_35ef70;
        case 0x35ef74u: goto label_35ef74;
        case 0x35ef78u: goto label_35ef78;
        case 0x35ef7cu: goto label_35ef7c;
        case 0x35ef80u: goto label_35ef80;
        case 0x35ef84u: goto label_35ef84;
        case 0x35ef88u: goto label_35ef88;
        case 0x35ef8cu: goto label_35ef8c;
        case 0x35ef90u: goto label_35ef90;
        case 0x35ef94u: goto label_35ef94;
        case 0x35ef98u: goto label_35ef98;
        case 0x35ef9cu: goto label_35ef9c;
        case 0x35efa0u: goto label_35efa0;
        case 0x35efa4u: goto label_35efa4;
        case 0x35efa8u: goto label_35efa8;
        case 0x35efacu: goto label_35efac;
        case 0x35efb0u: goto label_35efb0;
        case 0x35efb4u: goto label_35efb4;
        case 0x35efb8u: goto label_35efb8;
        case 0x35efbcu: goto label_35efbc;
        case 0x35efc0u: goto label_35efc0;
        case 0x35efc4u: goto label_35efc4;
        case 0x35efc8u: goto label_35efc8;
        case 0x35efccu: goto label_35efcc;
        case 0x35efd0u: goto label_35efd0;
        case 0x35efd4u: goto label_35efd4;
        case 0x35efd8u: goto label_35efd8;
        case 0x35efdcu: goto label_35efdc;
        case 0x35efe0u: goto label_35efe0;
        case 0x35efe4u: goto label_35efe4;
        case 0x35efe8u: goto label_35efe8;
        case 0x35efecu: goto label_35efec;
        case 0x35eff0u: goto label_35eff0;
        case 0x35eff4u: goto label_35eff4;
        case 0x35eff8u: goto label_35eff8;
        case 0x35effcu: goto label_35effc;
        case 0x35f000u: goto label_35f000;
        case 0x35f004u: goto label_35f004;
        case 0x35f008u: goto label_35f008;
        case 0x35f00cu: goto label_35f00c;
        case 0x35f010u: goto label_35f010;
        case 0x35f014u: goto label_35f014;
        case 0x35f018u: goto label_35f018;
        case 0x35f01cu: goto label_35f01c;
        case 0x35f020u: goto label_35f020;
        case 0x35f024u: goto label_35f024;
        case 0x35f028u: goto label_35f028;
        case 0x35f02cu: goto label_35f02c;
        default: break;
    }

    ctx->pc = 0x35ee90u;

label_35ee90:
    // 0x35ee90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35ee90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35ee94:
    // 0x35ee94: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35ee94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_35ee98:
    // 0x35ee98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x35ee98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ee9c:
    // 0x35ee9c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35ee9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35eea0:
    // 0x35eea0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35eea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35eea4:
    // 0x35eea4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x35eea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35eea8:
    // 0x35eea8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35eea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35eeac:
    // 0x35eeac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35eeacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35eeb0:
    // 0x35eeb0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35eeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_35eeb4:
    // 0x35eeb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35eeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35eeb8:
    // 0x35eeb8: 0xc0d7658  jal         func_35D960
label_35eebc:
    if (ctx->pc == 0x35EEBCu) {
        ctx->pc = 0x35EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EEB8u;
        // 0x35eebc: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EEC0u;
        goto label_35eec0;
    }
    ctx->pc = 0x35EEB8u;
    SET_GPR_U32(ctx, 31, 0x35EEC0u);
    ctx->pc = 0x35EEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EEB8u;
    // 0x35eebc: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D960u, 0x35EEB8u, 0x35EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EEC0u;
label_35eec0:
    // 0x35eec0: 0x26740008  addiu       $s4, $s3, 0x8
    ctx->pc = 0x35eec0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_35eec4:
    // 0x35eec4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35eec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35eec8:
    // 0x35eec8: 0x2463a058  addiu       $v1, $v1, -0x5FA8
    ctx->pc = 0x35eec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942808));
label_35eecc:
    // 0x35eecc: 0xc117194  jal         func_45C650
label_35eed0:
    if (ctx->pc == 0x35EED0u) {
        ctx->pc = 0x35EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EECCu;
        // 0x35eed0: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EED4u;
        goto label_35eed4;
    }
    ctx->pc = 0x35EECCu;
    SET_GPR_U32(ctx, 31, 0x35EED4u);
    ctx->pc = 0x35EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EECCu;
    // 0x35eed0: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x35EECCu, 0x35EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EED4u;
label_35eed4:
    // 0x35eed4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35eed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35eed8:
    // 0x35eed8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35eed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35eedc:
    // 0x35eedc: 0xc117ac4  jal         func_45EB10
label_35eee0:
    if (ctx->pc == 0x35EEE0u) {
        ctx->pc = 0x35EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EEDCu;
        // 0x35eee0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EEE4u;
        goto label_35eee4;
    }
    ctx->pc = 0x35EEDCu;
    SET_GPR_U32(ctx, 31, 0x35EEE4u);
    ctx->pc = 0x35EEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EEDCu;
    // 0x35eee0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x35EEDCu, 0x35EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EEE4u;
label_35eee4:
    // 0x35eee4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x35eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35eee8:
    // 0x35eee8: 0xae700028  sw          $s0, 0x28($s3)
    ctx->pc = 0x35eee8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 16));
label_35eeec:
    // 0x35eeec: 0xae72002c  sw          $s2, 0x2C($s3)
    ctx->pc = 0x35eeecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 18));
label_35eef0:
    // 0x35eef0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x35eef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35eef4:
    // 0x35eef4: 0xae600020  sw          $zero, 0x20($s3)
    ctx->pc = 0x35eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
label_35eef8:
    // 0x35eef8: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x35eef8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
label_35eefc:
    // 0x35eefc: 0xae600030  sw          $zero, 0x30($s3)
    ctx->pc = 0x35eefcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 0));
label_35ef00:
    // 0x35ef00: 0xc0fe37a  jal         func_3F8DE8
label_35ef04:
    if (ctx->pc == 0x35EF04u) {
        ctx->pc = 0x35EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF00u;
        // 0x35ef04: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EF08u;
        goto label_35ef08;
    }
    ctx->pc = 0x35EF00u;
    SET_GPR_U32(ctx, 31, 0x35EF08u);
    ctx->pc = 0x35EF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EF00u;
    // 0x35ef04: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8DE8u, 0x35EF00u, 0x35EF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EF08u;
label_35ef08:
    // 0x35ef08: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x35ef08u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_35ef0c:
    // 0x35ef0c: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x35ef0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
label_35ef10:
    // 0x35ef10: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_35ef14:
    if (ctx->pc == 0x35EF14u) {
        ctx->pc = 0x35EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF10u;
        // 0x35ef14: 0xae700034  sw          $s0, 0x34($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EF18u;
        goto label_35ef18;
    }
    ctx->pc = 0x35EF10u;
    {
        const bool branch_taken_0x35ef10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF10u;
        // 0x35ef14: 0xae700034  sw          $s0, 0x34($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ef10) {
            ctx->pc = 0x35EF58u;
            goto label_35ef58;
        }
    }
    ctx->pc = 0x35EF18u;
label_35ef18:
    // 0x35ef18: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x35ef18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_35ef1c:
    // 0x35ef1c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35ef1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35ef20:
    // 0x35ef20: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35ef20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35ef24:
    // 0x35ef24: 0x40f809  jalr        $v0
label_35ef28:
    if (ctx->pc == 0x35EF28u) {
        ctx->pc = 0x35EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF24u;
        // 0x35ef28: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EF2Cu;
        goto label_35ef2c;
    }
    ctx->pc = 0x35EF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35EF2Cu);
        ctx->pc = 0x35EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF24u;
        // 0x35ef28: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EF24u, 0x35EF2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35EF2Cu;
label_35ef2c:
    // 0x35ef2c: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x35ef2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_35ef30:
    // 0x35ef30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35ef30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ef34:
    // 0x35ef34: 0xc0fe3d6  jal         func_3F8F58
label_35ef38:
    if (ctx->pc == 0x35EF38u) {
        ctx->pc = 0x35EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF34u;
        // 0x35ef38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EF3Cu;
        goto label_35ef3c;
    }
    ctx->pc = 0x35EF34u;
    SET_GPR_U32(ctx, 31, 0x35EF3Cu);
    ctx->pc = 0x35EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EF34u;
    // 0x35ef38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8F58u, 0x35EF34u, 0x35EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EF3Cu;
label_35ef3c:
    // 0x35ef3c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
label_35ef40:
    if (ctx->pc == 0x35EF40u) {
        ctx->pc = 0x35EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF3Cu;
        // 0x35ef40: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EF44u;
        goto label_35ef44;
    }
    ctx->pc = 0x35EF3Cu;
    {
        const bool branch_taken_0x35ef3c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x35EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF3Cu;
        // 0x35ef40: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ef3c) {
            ctx->pc = 0x35EF5Cu;
            goto label_35ef5c;
        }
    }
    ctx->pc = 0x35EF44u;
label_35ef44:
    // 0x35ef44: 0xc0fe3b6  jal         func_3F8ED8
label_35ef48:
    if (ctx->pc == 0x35EF48u) {
        ctx->pc = 0x35EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF44u;
        // 0x35ef48: 0x8e640020  lw          $a0, 0x20($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EF4Cu;
        goto label_35ef4c;
    }
    ctx->pc = 0x35EF44u;
    SET_GPR_U32(ctx, 31, 0x35EF4Cu);
    ctx->pc = 0x35EF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EF44u;
    // 0x35ef48: 0x8e640020  lw          $a0, 0x20($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8ED8u, 0x35EF44u, 0x35EF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EF4Cu;
label_35ef4c:
    // 0x35ef4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x35ef4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_35ef50:
    // 0x35ef50: 0xae600020  sw          $zero, 0x20($s3)
    ctx->pc = 0x35ef50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
label_35ef54:
    // 0x35ef54: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x35ef54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
label_35ef58:
    // 0x35ef58: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x35ef58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35ef5c:
    // 0x35ef5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35ef5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35ef60:
    // 0x35ef60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35ef60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35ef64:
    // 0x35ef64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35ef64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ef68:
    // 0x35ef68: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35ef68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35ef6c:
    // 0x35ef6c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35ef6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35ef70:
    // 0x35ef70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ef70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35ef74:
    // 0x35ef74: 0x3e00008  jr          $ra
label_35ef78:
    if (ctx->pc == 0x35EF78u) {
        ctx->pc = 0x35EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF74u;
        // 0x35ef78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EF7Cu;
        goto label_35ef7c;
    }
    ctx->pc = 0x35EF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EF74u;
        // 0x35ef78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35EF7Cu;
label_35ef7c:
    // 0x35ef7c: 0x0  nop
    ctx->pc = 0x35ef7cu;
    // NOP
label_35ef80:
    // 0x35ef80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35ef80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35ef84:
    // 0x35ef84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35ef88:
    // 0x35ef88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35ef88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35ef8c:
    // 0x35ef8c: 0x2442a058  addiu       $v0, $v0, -0x5FA8
    ctx->pc = 0x35ef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942808));
label_35ef90:
    // 0x35ef90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35ef90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35ef94:
    // 0x35ef94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35ef94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ef98:
    // 0x35ef98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ef98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35ef9c:
    // 0x35ef9c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x35ef9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_35efa0:
    // 0x35efa0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x35efa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_35efa4:
    // 0x35efa4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_35efa8:
    if (ctx->pc == 0x35EFA8u) {
        ctx->pc = 0x35EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFA4u;
        // 0x35efa8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EFACu;
        goto label_35efac;
    }
    ctx->pc = 0x35EFA4u;
    {
        const bool branch_taken_0x35efa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFA4u;
        // 0x35efa8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35efa4) {
            ctx->pc = 0x35EFB4u;
            goto label_35efb4;
        }
    }
    ctx->pc = 0x35EFACu;
label_35efac:
    // 0x35efac: 0xc0fe3b6  jal         func_3F8ED8
label_35efb0:
    if (ctx->pc == 0x35EFB0u) {
        ctx->pc = 0x35EFB4u;
        goto label_35efb4;
    }
    ctx->pc = 0x35EFACu;
    SET_GPR_U32(ctx, 31, 0x35EFB4u);
    ctx->pc = 0x3F8ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8ED8u, 0x35EFACu, 0x35EFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EFB4u;
label_35efb4:
    // 0x35efb4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x35efb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_35efb8:
    // 0x35efb8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_35efbc:
    if (ctx->pc == 0x35EFBCu) {
        ctx->pc = 0x35EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFB8u;
        // 0x35efbc: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EFC0u;
        goto label_35efc0;
    }
    ctx->pc = 0x35EFB8u;
    {
        const bool branch_taken_0x35efb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFB8u;
        // 0x35efbc: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35efb8) {
            ctx->pc = 0x35EFF0u;
            goto label_35eff0;
        }
    }
    ctx->pc = 0x35EFC0u;
label_35efc0:
    // 0x35efc0: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x35efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_35efc4:
    // 0x35efc4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_35efc8:
    if (ctx->pc == 0x35EFC8u) {
        ctx->pc = 0x35EFCCu;
        goto label_35efcc;
    }
    ctx->pc = 0x35EFC4u;
    {
        const bool branch_taken_0x35efc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35efc4) {
            ctx->pc = 0x35EFF0u;
            goto label_35eff0;
        }
    }
    ctx->pc = 0x35EFCCu;
label_35efcc:
    // 0x35efcc: 0xc117170  jal         func_45C5C0
label_35efd0:
    if (ctx->pc == 0x35EFD0u) {
        ctx->pc = 0x35EFD4u;
        goto label_35efd4;
    }
    ctx->pc = 0x35EFCCu;
    SET_GPR_U32(ctx, 31, 0x35EFD4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35EFCCu, 0x35EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EFD4u;
label_35efd4:
    // 0x35efd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35efd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35efd8:
    // 0x35efd8: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x35efd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_35efdc:
    // 0x35efdc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35efdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35efe0:
    // 0x35efe0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x35efe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35efe4:
    // 0x35efe4: 0xc0f809  jalr        $a2
label_35efe8:
    if (ctx->pc == 0x35EFE8u) {
        ctx->pc = 0x35EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFE4u;
        // 0x35efe8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EFECu;
        goto label_35efec;
    }
    ctx->pc = 0x35EFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x35EFECu);
        ctx->pc = 0x35EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFE4u;
        // 0x35efe8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EFE4u, 0x35EFECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35EFECu;
label_35efec:
    // 0x35efec: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x35efecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_35eff0:
    // 0x35eff0: 0xc117b14  jal         func_45EC50
label_35eff4:
    if (ctx->pc == 0x35EFF4u) {
        ctx->pc = 0x35EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFF0u;
        // 0x35eff4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EFF8u;
        goto label_35eff8;
    }
    ctx->pc = 0x35EFF0u;
    SET_GPR_U32(ctx, 31, 0x35EFF8u);
    ctx->pc = 0x35EFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EFF0u;
    // 0x35eff4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35EFF0u, 0x35EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EFF8u;
label_35eff8:
    // 0x35eff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35eff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35effc:
    // 0x35effc: 0xc0d7666  jal         func_35D998
label_35f000:
    if (ctx->pc == 0x35F000u) {
        ctx->pc = 0x35F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFFCu;
        // 0x35f000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F004u;
        goto label_35f004;
    }
    ctx->pc = 0x35EFFCu;
    SET_GPR_U32(ctx, 31, 0x35F004u);
    ctx->pc = 0x35F000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EFFCu;
    // 0x35f000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D998u, 0x35EFFCu, 0x35F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F004u;
label_35f004:
    // 0x35f004: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35f004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35f008:
    // 0x35f008: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_35f00c:
    if (ctx->pc == 0x35F00Cu) {
        ctx->pc = 0x35F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F008u;
        // 0x35f00c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F010u;
        goto label_35f010;
    }
    ctx->pc = 0x35F008u;
    {
        const bool branch_taken_0x35f008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f008) {
            ctx->pc = 0x35F00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F008u;
            // 0x35f00c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F01Cu;
            goto label_35f01c;
        }
    }
    ctx->pc = 0x35F010u;
label_35f010:
    // 0x35f010: 0xc115cfa  jal         func_4573E8
label_35f014:
    if (ctx->pc == 0x35F014u) {
        ctx->pc = 0x35F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F010u;
        // 0x35f014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F018u;
        goto label_35f018;
    }
    ctx->pc = 0x35F010u;
    SET_GPR_U32(ctx, 31, 0x35F018u);
    ctx->pc = 0x35F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F010u;
    // 0x35f014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35F010u, 0x35F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F018u;
label_35f018:
    // 0x35f018: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f01c:
    // 0x35f01c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35f020:
    // 0x35f020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35f024:
    // 0x35f024: 0x3e00008  jr          $ra
label_35f028:
    if (ctx->pc == 0x35F028u) {
        ctx->pc = 0x35F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F024u;
        // 0x35f028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F02Cu;
        goto label_35f02c;
    }
    ctx->pc = 0x35F024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F024u;
        // 0x35f028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F02Cu;
label_35f02c:
    // 0x35f02c: 0x0  nop
    ctx->pc = 0x35f02cu;
    // NOP
}
