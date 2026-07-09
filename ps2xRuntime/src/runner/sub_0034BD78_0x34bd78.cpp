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

// Function: sub_0034BD78
// Address: 0x34bd78 - 0x34c0b8
void sub_0034BD78_0x34bd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034BD78_0x34bd78");
#endif

    switch (ctx->pc) {
        case 0x34bd78u: goto label_34bd78;
        case 0x34bd7cu: goto label_34bd7c;
        case 0x34bd80u: goto label_34bd80;
        case 0x34bd84u: goto label_34bd84;
        case 0x34bd88u: goto label_34bd88;
        case 0x34bd8cu: goto label_34bd8c;
        case 0x34bd90u: goto label_34bd90;
        case 0x34bd94u: goto label_34bd94;
        case 0x34bd98u: goto label_34bd98;
        case 0x34bd9cu: goto label_34bd9c;
        case 0x34bda0u: goto label_34bda0;
        case 0x34bda4u: goto label_34bda4;
        case 0x34bda8u: goto label_34bda8;
        case 0x34bdacu: goto label_34bdac;
        case 0x34bdb0u: goto label_34bdb0;
        case 0x34bdb4u: goto label_34bdb4;
        case 0x34bdb8u: goto label_34bdb8;
        case 0x34bdbcu: goto label_34bdbc;
        case 0x34bdc0u: goto label_34bdc0;
        case 0x34bdc4u: goto label_34bdc4;
        case 0x34bdc8u: goto label_34bdc8;
        case 0x34bdccu: goto label_34bdcc;
        case 0x34bdd0u: goto label_34bdd0;
        case 0x34bdd4u: goto label_34bdd4;
        case 0x34bdd8u: goto label_34bdd8;
        case 0x34bddcu: goto label_34bddc;
        case 0x34bde0u: goto label_34bde0;
        case 0x34bde4u: goto label_34bde4;
        case 0x34bde8u: goto label_34bde8;
        case 0x34bdecu: goto label_34bdec;
        case 0x34bdf0u: goto label_34bdf0;
        case 0x34bdf4u: goto label_34bdf4;
        case 0x34bdf8u: goto label_34bdf8;
        case 0x34bdfcu: goto label_34bdfc;
        case 0x34be00u: goto label_34be00;
        case 0x34be04u: goto label_34be04;
        case 0x34be08u: goto label_34be08;
        case 0x34be0cu: goto label_34be0c;
        case 0x34be10u: goto label_34be10;
        case 0x34be14u: goto label_34be14;
        case 0x34be18u: goto label_34be18;
        case 0x34be1cu: goto label_34be1c;
        case 0x34be20u: goto label_34be20;
        case 0x34be24u: goto label_34be24;
        case 0x34be28u: goto label_34be28;
        case 0x34be2cu: goto label_34be2c;
        case 0x34be30u: goto label_34be30;
        case 0x34be34u: goto label_34be34;
        case 0x34be38u: goto label_34be38;
        case 0x34be3cu: goto label_34be3c;
        case 0x34be40u: goto label_34be40;
        case 0x34be44u: goto label_34be44;
        case 0x34be48u: goto label_34be48;
        case 0x34be4cu: goto label_34be4c;
        case 0x34be50u: goto label_34be50;
        case 0x34be54u: goto label_34be54;
        case 0x34be58u: goto label_34be58;
        case 0x34be5cu: goto label_34be5c;
        case 0x34be60u: goto label_34be60;
        case 0x34be64u: goto label_34be64;
        case 0x34be68u: goto label_34be68;
        case 0x34be6cu: goto label_34be6c;
        case 0x34be70u: goto label_34be70;
        case 0x34be74u: goto label_34be74;
        case 0x34be78u: goto label_34be78;
        case 0x34be7cu: goto label_34be7c;
        case 0x34be80u: goto label_34be80;
        case 0x34be84u: goto label_34be84;
        case 0x34be88u: goto label_34be88;
        case 0x34be8cu: goto label_34be8c;
        case 0x34be90u: goto label_34be90;
        case 0x34be94u: goto label_34be94;
        case 0x34be98u: goto label_34be98;
        case 0x34be9cu: goto label_34be9c;
        case 0x34bea0u: goto label_34bea0;
        case 0x34bea4u: goto label_34bea4;
        case 0x34bea8u: goto label_34bea8;
        case 0x34beacu: goto label_34beac;
        case 0x34beb0u: goto label_34beb0;
        case 0x34beb4u: goto label_34beb4;
        case 0x34beb8u: goto label_34beb8;
        case 0x34bebcu: goto label_34bebc;
        case 0x34bec0u: goto label_34bec0;
        case 0x34bec4u: goto label_34bec4;
        case 0x34bec8u: goto label_34bec8;
        case 0x34beccu: goto label_34becc;
        case 0x34bed0u: goto label_34bed0;
        case 0x34bed4u: goto label_34bed4;
        case 0x34bed8u: goto label_34bed8;
        case 0x34bedcu: goto label_34bedc;
        case 0x34bee0u: goto label_34bee0;
        case 0x34bee4u: goto label_34bee4;
        case 0x34bee8u: goto label_34bee8;
        case 0x34beecu: goto label_34beec;
        case 0x34bef0u: goto label_34bef0;
        case 0x34bef4u: goto label_34bef4;
        case 0x34bef8u: goto label_34bef8;
        case 0x34befcu: goto label_34befc;
        case 0x34bf00u: goto label_34bf00;
        case 0x34bf04u: goto label_34bf04;
        case 0x34bf08u: goto label_34bf08;
        case 0x34bf0cu: goto label_34bf0c;
        case 0x34bf10u: goto label_34bf10;
        case 0x34bf14u: goto label_34bf14;
        case 0x34bf18u: goto label_34bf18;
        case 0x34bf1cu: goto label_34bf1c;
        case 0x34bf20u: goto label_34bf20;
        case 0x34bf24u: goto label_34bf24;
        case 0x34bf28u: goto label_34bf28;
        case 0x34bf2cu: goto label_34bf2c;
        case 0x34bf30u: goto label_34bf30;
        case 0x34bf34u: goto label_34bf34;
        case 0x34bf38u: goto label_34bf38;
        case 0x34bf3cu: goto label_34bf3c;
        case 0x34bf40u: goto label_34bf40;
        case 0x34bf44u: goto label_34bf44;
        case 0x34bf48u: goto label_34bf48;
        case 0x34bf4cu: goto label_34bf4c;
        case 0x34bf50u: goto label_34bf50;
        case 0x34bf54u: goto label_34bf54;
        case 0x34bf58u: goto label_34bf58;
        case 0x34bf5cu: goto label_34bf5c;
        case 0x34bf60u: goto label_34bf60;
        case 0x34bf64u: goto label_34bf64;
        case 0x34bf68u: goto label_34bf68;
        case 0x34bf6cu: goto label_34bf6c;
        case 0x34bf70u: goto label_34bf70;
        case 0x34bf74u: goto label_34bf74;
        case 0x34bf78u: goto label_34bf78;
        case 0x34bf7cu: goto label_34bf7c;
        case 0x34bf80u: goto label_34bf80;
        case 0x34bf84u: goto label_34bf84;
        case 0x34bf88u: goto label_34bf88;
        case 0x34bf8cu: goto label_34bf8c;
        case 0x34bf90u: goto label_34bf90;
        case 0x34bf94u: goto label_34bf94;
        case 0x34bf98u: goto label_34bf98;
        case 0x34bf9cu: goto label_34bf9c;
        case 0x34bfa0u: goto label_34bfa0;
        case 0x34bfa4u: goto label_34bfa4;
        case 0x34bfa8u: goto label_34bfa8;
        case 0x34bfacu: goto label_34bfac;
        case 0x34bfb0u: goto label_34bfb0;
        case 0x34bfb4u: goto label_34bfb4;
        case 0x34bfb8u: goto label_34bfb8;
        case 0x34bfbcu: goto label_34bfbc;
        case 0x34bfc0u: goto label_34bfc0;
        case 0x34bfc4u: goto label_34bfc4;
        case 0x34bfc8u: goto label_34bfc8;
        case 0x34bfccu: goto label_34bfcc;
        case 0x34bfd0u: goto label_34bfd0;
        case 0x34bfd4u: goto label_34bfd4;
        case 0x34bfd8u: goto label_34bfd8;
        case 0x34bfdcu: goto label_34bfdc;
        case 0x34bfe0u: goto label_34bfe0;
        case 0x34bfe4u: goto label_34bfe4;
        case 0x34bfe8u: goto label_34bfe8;
        case 0x34bfecu: goto label_34bfec;
        case 0x34bff0u: goto label_34bff0;
        case 0x34bff4u: goto label_34bff4;
        case 0x34bff8u: goto label_34bff8;
        case 0x34bffcu: goto label_34bffc;
        case 0x34c000u: goto label_34c000;
        case 0x34c004u: goto label_34c004;
        case 0x34c008u: goto label_34c008;
        case 0x34c00cu: goto label_34c00c;
        case 0x34c010u: goto label_34c010;
        case 0x34c014u: goto label_34c014;
        case 0x34c018u: goto label_34c018;
        case 0x34c01cu: goto label_34c01c;
        case 0x34c020u: goto label_34c020;
        case 0x34c024u: goto label_34c024;
        case 0x34c028u: goto label_34c028;
        case 0x34c02cu: goto label_34c02c;
        case 0x34c030u: goto label_34c030;
        case 0x34c034u: goto label_34c034;
        case 0x34c038u: goto label_34c038;
        case 0x34c03cu: goto label_34c03c;
        case 0x34c040u: goto label_34c040;
        case 0x34c044u: goto label_34c044;
        case 0x34c048u: goto label_34c048;
        case 0x34c04cu: goto label_34c04c;
        case 0x34c050u: goto label_34c050;
        case 0x34c054u: goto label_34c054;
        case 0x34c058u: goto label_34c058;
        case 0x34c05cu: goto label_34c05c;
        case 0x34c060u: goto label_34c060;
        case 0x34c064u: goto label_34c064;
        case 0x34c068u: goto label_34c068;
        case 0x34c06cu: goto label_34c06c;
        case 0x34c070u: goto label_34c070;
        case 0x34c074u: goto label_34c074;
        case 0x34c078u: goto label_34c078;
        case 0x34c07cu: goto label_34c07c;
        case 0x34c080u: goto label_34c080;
        case 0x34c084u: goto label_34c084;
        case 0x34c088u: goto label_34c088;
        case 0x34c08cu: goto label_34c08c;
        case 0x34c090u: goto label_34c090;
        case 0x34c094u: goto label_34c094;
        case 0x34c098u: goto label_34c098;
        case 0x34c09cu: goto label_34c09c;
        case 0x34c0a0u: goto label_34c0a0;
        case 0x34c0a4u: goto label_34c0a4;
        case 0x34c0a8u: goto label_34c0a8;
        case 0x34c0acu: goto label_34c0ac;
        case 0x34c0b0u: goto label_34c0b0;
        case 0x34c0b4u: goto label_34c0b4;
        default: break;
    }

    ctx->pc = 0x34bd78u;

label_34bd78:
    // 0x34bd78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34bd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34bd7c:
    // 0x34bd7c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34bd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34bd80:
    // 0x34bd80: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34bd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34bd84:
    // 0x34bd84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x34bd84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34bd88:
    // 0x34bd88: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34bd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34bd8c:
    // 0x34bd8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34bd8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34bd90:
    // 0x34bd90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34bd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34bd94:
    // 0x34bd94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34bd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34bd98:
    // 0x34bd98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34bd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34bd9c:
    // 0x34bd9c: 0x8e720040  lw          $s2, 0x40($s3)
    ctx->pc = 0x34bd9cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_34bda0:
    // 0x34bda0: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
label_34bda4:
    if (ctx->pc == 0x34BDA4u) {
        ctx->pc = 0x34BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDA0u;
        // 0x34bda4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BDA8u;
        goto label_34bda8;
    }
    ctx->pc = 0x34BDA0u;
    {
        const bool branch_taken_0x34bda0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDA0u;
        // 0x34bda4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bda0) {
            ctx->pc = 0x34BDECu;
            goto label_34bdec;
        }
    }
    ctx->pc = 0x34BDA8u;
label_34bda8:
    // 0x34bda8: 0x26640034  addiu       $a0, $s3, 0x34
    ctx->pc = 0x34bda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
label_34bdac:
    // 0x34bdac: 0x0  nop
    ctx->pc = 0x34bdacu;
    // NOP
label_34bdb0:
    // 0x34bdb0: 0xc116efa  jal         func_45BBE8
label_34bdb4:
    if (ctx->pc == 0x34BDB4u) {
        ctx->pc = 0x34BDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDB0u;
        // 0x34bdb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BDB8u;
        goto label_34bdb8;
    }
    ctx->pc = 0x34BDB0u;
    SET_GPR_U32(ctx, 31, 0x34BDB8u);
    ctx->pc = 0x34BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BDB0u;
    // 0x34bdb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34BDB0u, 0x34BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BDB8u;
label_34bdb8:
    // 0x34bdb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34bdb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34bdbc:
    // 0x34bdbc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34bdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34bdc0:
    // 0x34bdc0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34bdc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34bdc4:
    // 0x34bdc4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34bdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34bdc8:
    // 0x34bdc8: 0x40f809  jalr        $v0
label_34bdcc:
    if (ctx->pc == 0x34BDCCu) {
        ctx->pc = 0x34BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDC8u;
        // 0x34bdcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BDD0u;
        goto label_34bdd0;
    }
    ctx->pc = 0x34BDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34BDD0u);
        ctx->pc = 0x34BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDC8u;
        // 0x34bdcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BDC8u, 0x34BDD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BDD0u;
label_34bdd0:
    // 0x34bdd0: 0x14540003  bne         $v0, $s4, . + 4 + (0x3 << 2)
label_34bdd4:
    if (ctx->pc == 0x34BDD4u) {
        ctx->pc = 0x34BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDD0u;
        // 0x34bdd4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BDD8u;
        goto label_34bdd8;
    }
    ctx->pc = 0x34BDD0u;
    {
        const bool branch_taken_0x34bdd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x34BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDD0u;
        // 0x34bdd4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bdd0) {
            ctx->pc = 0x34BDE0u;
            goto label_34bde0;
        }
    }
    ctx->pc = 0x34BDD8u;
label_34bdd8:
    // 0x34bdd8: 0x10000005  b           . + 4 + (0x5 << 2)
label_34bddc:
    if (ctx->pc == 0x34BDDCu) {
        ctx->pc = 0x34BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDD8u;
        // 0x34bddc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BDE0u;
        goto label_34bde0;
    }
    ctx->pc = 0x34BDD8u;
    {
        const bool branch_taken_0x34bdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDD8u;
        // 0x34bddc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bdd8) {
            ctx->pc = 0x34BDF0u;
            goto label_34bdf0;
        }
    }
    ctx->pc = 0x34BDE0u;
label_34bde0:
    // 0x34bde0: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x34bde0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34bde4:
    // 0x34bde4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_34bde8:
    if (ctx->pc == 0x34BDE8u) {
        ctx->pc = 0x34BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDE4u;
        // 0x34bde8: 0x26640034  addiu       $a0, $s3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BDECu;
        goto label_34bdec;
    }
    ctx->pc = 0x34BDE4u;
    {
        const bool branch_taken_0x34bde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BDE4u;
        // 0x34bde8: 0x26640034  addiu       $a0, $s3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bde4) {
            ctx->pc = 0x34BDB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34bdb0;
        }
    }
    ctx->pc = 0x34BDECu;
label_34bdec:
    // 0x34bdec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34bdecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34bdf0:
    // 0x34bdf0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34bdf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34bdf4:
    // 0x34bdf4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34bdf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34bdf8:
    // 0x34bdf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34bdf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34bdfc:
    // 0x34bdfc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34bdfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34be00:
    // 0x34be00: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34be00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34be04:
    // 0x34be04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34be04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34be08:
    // 0x34be08: 0x3e00008  jr          $ra
label_34be0c:
    if (ctx->pc == 0x34BE0Cu) {
        ctx->pc = 0x34BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE08u;
        // 0x34be0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BE10u;
        goto label_34be10;
    }
    ctx->pc = 0x34BE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE08u;
        // 0x34be0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34BE10u;
label_34be10:
    // 0x34be10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x34be10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_34be14:
    // 0x34be14: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x34be14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_34be18:
    // 0x34be18: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x34be18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_34be1c:
    // 0x34be1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34be1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34be20:
    // 0x34be20: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x34be20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_34be24:
    // 0x34be24: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x34be24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34be28:
    // 0x34be28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x34be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_34be2c:
    // 0x34be2c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x34be2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_34be30:
    // 0x34be30: 0xc117170  jal         func_45C5C0
label_34be34:
    if (ctx->pc == 0x34BE34u) {
        ctx->pc = 0x34BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE30u;
        // 0x34be34: 0x8e500010  lw          $s0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BE38u;
        goto label_34be38;
    }
    ctx->pc = 0x34BE30u;
    SET_GPR_U32(ctx, 31, 0x34BE38u);
    ctx->pc = 0x34BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BE30u;
    // 0x34be34: 0x8e500010  lw          $s0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34BE30u, 0x34BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BE38u;
label_34be38:
    // 0x34be38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34be38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34be3c:
    // 0x34be3c: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x34be3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_34be40:
    // 0x34be40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34be40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34be44:
    // 0x34be44: 0xc11602c  jal         func_4580B0
label_34be48:
    if (ctx->pc == 0x34BE48u) {
        ctx->pc = 0x34BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE44u;
        // 0x34be48: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BE4Cu;
        goto label_34be4c;
    }
    ctx->pc = 0x34BE44u;
    SET_GPR_U32(ctx, 31, 0x34BE4Cu);
    ctx->pc = 0x34BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BE44u;
    // 0x34be48: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4580B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4580B0u, 0x34BE44u, 0x34BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BE4Cu;
label_34be4c:
    // 0x34be4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34be4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34be50:
    // 0x34be50: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x34be50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_34be54:
    // 0x34be54: 0x24a5fc50  addiu       $a1, $a1, -0x3B0
    ctx->pc = 0x34be54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966352));
label_34be58:
    // 0x34be58: 0x24c6fc58  addiu       $a2, $a2, -0x3A8
    ctx->pc = 0x34be58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966360));
label_34be5c:
    // 0x34be5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34be5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34be60:
    // 0x34be60: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x34be60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_34be64:
    // 0x34be64: 0xc1160cc  jal         func_458330
label_34be68:
    if (ctx->pc == 0x34BE68u) {
        ctx->pc = 0x34BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE64u;
        // 0x34be68: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BE6Cu;
        goto label_34be6c;
    }
    ctx->pc = 0x34BE64u;
    SET_GPR_U32(ctx, 31, 0x34BE6Cu);
    ctx->pc = 0x34BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BE64u;
    // 0x34be68: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458330u, 0x34BE64u, 0x34BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BE6Cu;
label_34be6c:
    // 0x34be6c: 0x83a30020  lb          $v1, 0x20($sp)
    ctx->pc = 0x34be6cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_34be70:
    // 0x34be70: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
label_34be74:
    if (ctx->pc == 0x34BE74u) {
        ctx->pc = 0x34BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE70u;
        // 0x34be74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BE78u;
        goto label_34be78;
    }
    ctx->pc = 0x34BE70u;
    {
        const bool branch_taken_0x34be70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE70u;
        // 0x34be74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34be70) {
            ctx->pc = 0x34BED8u;
            goto label_34bed8;
        }
    }
    ctx->pc = 0x34BE78u;
label_34be78:
    // 0x34be78: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34be78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34be7c:
    // 0x34be7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34be7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34be80:
    // 0x34be80: 0x24a5fc60  addiu       $a1, $a1, -0x3A0
    ctx->pc = 0x34be80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966368));
label_34be84:
    // 0x34be84: 0xc1160f0  jal         func_4583C0
label_34be88:
    if (ctx->pc == 0x34BE88u) {
        ctx->pc = 0x34BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE84u;
        // 0x34be88: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BE8Cu;
        goto label_34be8c;
    }
    ctx->pc = 0x34BE84u;
    SET_GPR_U32(ctx, 31, 0x34BE8Cu);
    ctx->pc = 0x34BE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BE84u;
    // 0x34be88: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4583C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4583C0u, 0x34BE84u, 0x34BE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BE8Cu;
label_34be8c:
    // 0x34be8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34be8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34be90:
    // 0x34be90: 0xc0d2f5e  jal         func_34BD78
label_34be94:
    if (ctx->pc == 0x34BE94u) {
        ctx->pc = 0x34BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE90u;
        // 0x34be94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BE98u;
        goto label_34be98;
    }
    ctx->pc = 0x34BE90u;
    SET_GPR_U32(ctx, 31, 0x34BE98u);
    ctx->pc = 0x34BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BE90u;
    // 0x34be94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BD78u;
    goto label_34bd78;
    ctx->pc = 0x34BE98u;
label_34be98:
    // 0x34be98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_34be9c:
    if (ctx->pc == 0x34BE9Cu) {
        ctx->pc = 0x34BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE98u;
        // 0x34be9c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BEA0u;
        goto label_34bea0;
    }
    ctx->pc = 0x34BE98u;
    {
        const bool branch_taken_0x34be98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE98u;
        // 0x34be9c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34be98) {
            ctx->pc = 0x34BEA8u;
            goto label_34bea8;
        }
    }
    ctx->pc = 0x34BEA0u;
label_34bea0:
    // 0x34bea0: 0xc115d28  jal         func_4574A0
label_34bea4:
    if (ctx->pc == 0x34BEA4u) {
        ctx->pc = 0x34BEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BEA0u;
        // 0x34bea4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BEA8u;
        goto label_34bea8;
    }
    ctx->pc = 0x34BEA0u;
    SET_GPR_U32(ctx, 31, 0x34BEA8u);
    ctx->pc = 0x34BEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BEA0u;
    // 0x34bea4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34BEA0u, 0x34BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BEA8u;
label_34bea8:
    // 0x34bea8: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x34bea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_34beac:
    // 0x34beac: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_34beb0:
    if (ctx->pc == 0x34BEB0u) {
        ctx->pc = 0x34BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BEACu;
        // 0x34beb0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BEB4u;
        goto label_34beb4;
    }
    ctx->pc = 0x34BEACu;
    {
        const bool branch_taken_0x34beac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BEACu;
        // 0x34beb0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34beac) {
            ctx->pc = 0x34BEC0u;
            goto label_34bec0;
        }
    }
    ctx->pc = 0x34BEB4u;
label_34beb4:
    // 0x34beb4: 0xc0d318c  jal         func_34C630
label_34beb8:
    if (ctx->pc == 0x34BEB8u) {
        ctx->pc = 0x34BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BEB4u;
        // 0x34beb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BEBCu;
        goto label_34bebc;
    }
    ctx->pc = 0x34BEB4u;
    SET_GPR_U32(ctx, 31, 0x34BEBCu);
    ctx->pc = 0x34BEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BEB4u;
    // 0x34beb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C630u, 0x34BEB4u, 0x34BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BEBCu;
label_34bebc:
    // 0x34bebc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x34bebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_34bec0:
    // 0x34bec0: 0x50800031  beql        $a0, $zero, . + 4 + (0x31 << 2)
label_34bec4:
    if (ctx->pc == 0x34BEC4u) {
        ctx->pc = 0x34BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BEC0u;
        // 0x34bec4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BEC8u;
        goto label_34bec8;
    }
    ctx->pc = 0x34BEC0u;
    {
        const bool branch_taken_0x34bec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bec0) {
            ctx->pc = 0x34BEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34BEC0u;
            // 0x34bec4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34BF88u;
            goto label_34bf88;
        }
    }
    ctx->pc = 0x34BEC8u;
label_34bec8:
    // 0x34bec8: 0xc115d3c  jal         func_4574F0
label_34becc:
    if (ctx->pc == 0x34BECCu) {
        ctx->pc = 0x34BED0u;
        goto label_34bed0;
    }
    ctx->pc = 0x34BEC8u;
    SET_GPR_U32(ctx, 31, 0x34BED0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34BEC8u, 0x34BED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BED0u;
label_34bed0:
    // 0x34bed0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_34bed4:
    if (ctx->pc == 0x34BED4u) {
        ctx->pc = 0x34BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BED0u;
        // 0x34bed4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BED8u;
        goto label_34bed8;
    }
    ctx->pc = 0x34BED0u;
    {
        const bool branch_taken_0x34bed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BED0u;
        // 0x34bed4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bed0) {
            ctx->pc = 0x34BF88u;
            goto label_34bf88;
        }
    }
    ctx->pc = 0x34BED8u;
label_34bed8:
    // 0x34bed8: 0xc0d30c2  jal         func_34C308
label_34bedc:
    if (ctx->pc == 0x34BEDCu) {
        ctx->pc = 0x34BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BED8u;
        // 0x34bedc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BEE0u;
        goto label_34bee0;
    }
    ctx->pc = 0x34BED8u;
    SET_GPR_U32(ctx, 31, 0x34BEE0u);
    ctx->pc = 0x34BEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BED8u;
    // 0x34bedc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C308u, 0x34BED8u, 0x34BEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BEE0u;
label_34bee0:
    // 0x34bee0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x34bee0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34bee4:
    // 0x34bee4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x34bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_34bee8:
    // 0x34bee8: 0x3c022b73  lui         $v0, 0x2B73
    ctx->pc = 0x34bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11123 << 16));
label_34beec:
    // 0x34beec: 0x34426573  ori         $v0, $v0, 0x6573
    ctx->pc = 0x34beecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25971);
label_34bef0:
    // 0x34bef0: 0x54620025  bnel        $v1, $v0, . + 4 + (0x25 << 2)
label_34bef4:
    if (ctx->pc == 0x34BEF4u) {
        ctx->pc = 0x34BEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BEF0u;
        // 0x34bef4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BEF8u;
        goto label_34bef8;
    }
    ctx->pc = 0x34BEF0u;
    {
        const bool branch_taken_0x34bef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34bef0) {
            ctx->pc = 0x34BEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34BEF0u;
            // 0x34bef4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34BF88u;
            goto label_34bf88;
        }
    }
    ctx->pc = 0x34BEF8u;
label_34bef8:
    // 0x34bef8: 0xc115ad6  jal         func_456B58
label_34befc:
    if (ctx->pc == 0x34BEFCu) {
        ctx->pc = 0x34BF00u;
        goto label_34bf00;
    }
    ctx->pc = 0x34BEF8u;
    SET_GPR_U32(ctx, 31, 0x34BF00u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34BEF8u, 0x34BF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF00u;
label_34bf00:
    // 0x34bf00: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34bf00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34bf04:
    // 0x34bf04: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x34bf04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_34bf08:
    // 0x34bf08: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x34bf08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_34bf0c:
    // 0x34bf0c: 0xa0f809  jalr        $a1
label_34bf10:
    if (ctx->pc == 0x34BF10u) {
        ctx->pc = 0x34BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF0Cu;
        // 0x34bf10: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BF14u;
        goto label_34bf14;
    }
    ctx->pc = 0x34BF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34BF14u);
        ctx->pc = 0x34BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF0Cu;
        // 0x34bf10: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BF0Cu, 0x34BF14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BF14u;
label_34bf14:
    // 0x34bf14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34bf14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34bf18:
    // 0x34bf18: 0xc116bbc  jal         func_45AEF0
label_34bf1c:
    if (ctx->pc == 0x34BF1Cu) {
        ctx->pc = 0x34BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF18u;
        // 0x34bf1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BF20u;
        goto label_34bf20;
    }
    ctx->pc = 0x34BF18u;
    SET_GPR_U32(ctx, 31, 0x34BF20u);
    ctx->pc = 0x34BF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF18u;
    // 0x34bf1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AEF0u, 0x34BF18u, 0x34BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF20u;
label_34bf20:
    // 0x34bf20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34bf20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34bf24:
    // 0x34bf24: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
label_34bf28:
    if (ctx->pc == 0x34BF28u) {
        ctx->pc = 0x34BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF24u;
        // 0x34bf28: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BF2Cu;
        goto label_34bf2c;
    }
    ctx->pc = 0x34BF24u;
    {
        const bool branch_taken_0x34bf24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF24u;
        // 0x34bf28: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bf24) {
            ctx->pc = 0x34BF7Cu;
            goto label_34bf7c;
        }
    }
    ctx->pc = 0x34BF2Cu;
label_34bf2c:
    // 0x34bf2c: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34bf2cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34bf30:
    // 0x34bf30: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
label_34bf34:
    if (ctx->pc == 0x34BF34u) {
        ctx->pc = 0x34BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF30u;
        // 0x34bf34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BF38u;
        goto label_34bf38;
    }
    ctx->pc = 0x34BF30u;
    {
        const bool branch_taken_0x34bf30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF30u;
        // 0x34bf34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bf30) {
            ctx->pc = 0x34BF84u;
            goto label_34bf84;
        }
    }
    ctx->pc = 0x34BF38u;
label_34bf38:
    // 0x34bf38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34bf38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34bf3c:
    // 0x34bf3c: 0x0  nop
    ctx->pc = 0x34bf3cu;
    // NOP
label_34bf40:
    // 0x34bf40: 0xc117016  jal         func_45C058
label_34bf44:
    if (ctx->pc == 0x34BF44u) {
        ctx->pc = 0x34BF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF40u;
        // 0x34bf44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BF48u;
        goto label_34bf48;
    }
    ctx->pc = 0x34BF40u;
    SET_GPR_U32(ctx, 31, 0x34BF48u);
    ctx->pc = 0x34BF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF40u;
    // 0x34bf44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34BF40u, 0x34BF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF48u;
label_34bf48:
    // 0x34bf48: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34bf48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34bf4c:
    // 0x34bf4c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34bf4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34bf50:
    // 0x34bf50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34bf50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34bf54:
    // 0x34bf54: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34bf58:
    // 0x34bf58: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x34bf58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34bf5c:
    // 0x34bf5c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34bf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34bf60:
    // 0x34bf60: 0x60f809  jalr        $v1
label_34bf64:
    if (ctx->pc == 0x34BF64u) {
        ctx->pc = 0x34BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF60u;
        // 0x34bf64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BF68u;
        goto label_34bf68;
    }
    ctx->pc = 0x34BF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34BF68u);
        ctx->pc = 0x34BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF60u;
        // 0x34bf64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BF60u, 0x34BF68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BF68u;
label_34bf68:
    // 0x34bf68: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34bf68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34bf6c:
    // 0x34bf6c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34bf70:
    if (ctx->pc == 0x34BF70u) {
        ctx->pc = 0x34BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF6Cu;
        // 0x34bf70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BF74u;
        goto label_34bf74;
    }
    ctx->pc = 0x34BF6Cu;
    {
        const bool branch_taken_0x34bf6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF6Cu;
        // 0x34bf70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bf6c) {
            ctx->pc = 0x34BF40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34bf40;
        }
    }
    ctx->pc = 0x34BF74u;
label_34bf74:
    // 0x34bf74: 0x10000004  b           . + 4 + (0x4 << 2)
label_34bf78:
    if (ctx->pc == 0x34BF78u) {
        ctx->pc = 0x34BF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF74u;
        // 0x34bf78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BF7Cu;
        goto label_34bf7c;
    }
    ctx->pc = 0x34BF74u;
    {
        const bool branch_taken_0x34bf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF74u;
        // 0x34bf78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bf74) {
            ctx->pc = 0x34BF88u;
            goto label_34bf88;
        }
    }
    ctx->pc = 0x34BF7Cu;
label_34bf7c:
    // 0x34bf7c: 0xc116d5a  jal         func_45B568
label_34bf80:
    if (ctx->pc == 0x34BF80u) {
        ctx->pc = 0x34BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF7Cu;
        // 0x34bf80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BF84u;
        goto label_34bf84;
    }
    ctx->pc = 0x34BF7Cu;
    SET_GPR_U32(ctx, 31, 0x34BF84u);
    ctx->pc = 0x34BF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF7Cu;
    // 0x34bf80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B568u, 0x34BF7Cu, 0x34BF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF84u;
label_34bf84:
    // 0x34bf84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34bf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34bf88:
    // 0x34bf88: 0xc11608c  jal         func_458230
label_34bf8c:
    if (ctx->pc == 0x34BF8Cu) {
        ctx->pc = 0x34BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BF88u;
        // 0x34bf8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BF90u;
        goto label_34bf90;
    }
    ctx->pc = 0x34BF88u;
    SET_GPR_U32(ctx, 31, 0x34BF90u);
    ctx->pc = 0x34BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF88u;
    // 0x34bf8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34BF88u, 0x34BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF90u;
label_34bf90:
    // 0x34bf90: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x34bf90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34bf94:
    // 0x34bf94: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x34bf94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34bf98:
    // 0x34bf98: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x34bf98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34bf9c:
    // 0x34bf9c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x34bf9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34bfa0:
    // 0x34bfa0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x34bfa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_34bfa4:
    // 0x34bfa4: 0x3e00008  jr          $ra
label_34bfa8:
    if (ctx->pc == 0x34BFA8u) {
        ctx->pc = 0x34BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BFA4u;
        // 0x34bfa8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BFACu;
        goto label_34bfac;
    }
    ctx->pc = 0x34BFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BFA4u;
        // 0x34bfa8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34BFACu;
label_34bfac:
    // 0x34bfac: 0x0  nop
    ctx->pc = 0x34bfacu;
    // NOP
label_34bfb0:
    // 0x34bfb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x34bfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_34bfb4:
    // 0x34bfb4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x34bfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_34bfb8:
    // 0x34bfb8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x34bfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_34bfbc:
    // 0x34bfbc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x34bfbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34bfc0:
    // 0x34bfc0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x34bfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_34bfc4:
    // 0x34bfc4: 0x26c40034  addiu       $a0, $s6, 0x34
    ctx->pc = 0x34bfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 52));
label_34bfc8:
    // 0x34bfc8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x34bfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_34bfcc:
    // 0x34bfcc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x34bfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_34bfd0:
    // 0x34bfd0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34bfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_34bfd4:
    // 0x34bfd4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x34bfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_34bfd8:
    // 0x34bfd8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x34bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_34bfdc:
    // 0x34bfdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34bfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34bfe0:
    // 0x34bfe0: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x34bfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_34bfe4:
    // 0x34bfe4: 0x10a00028  beqz        $a1, . + 4 + (0x28 << 2)
label_34bfe8:
    if (ctx->pc == 0x34BFE8u) {
        ctx->pc = 0x34BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BFE4u;
        // 0x34bfe8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BFECu;
        goto label_34bfec;
    }
    ctx->pc = 0x34BFE4u;
    {
        const bool branch_taken_0x34bfe4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BFE4u;
        // 0x34bfe8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bfe4) {
            ctx->pc = 0x34C088u;
            goto label_34c088;
        }
    }
    ctx->pc = 0x34BFECu;
label_34bfec:
    // 0x34bfec: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x34bfecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34bff0:
    // 0x34bff0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x34bff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_34bff4:
    // 0x34bff4: 0x0  nop
    ctx->pc = 0x34bff4u;
    // NOP
label_34bff8:
    // 0x34bff8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34bffc:
    // 0x34bffc: 0xc116efa  jal         func_45BBE8
label_34c000:
    if (ctx->pc == 0x34C000u) {
        ctx->pc = 0x34C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BFFCu;
        // 0x34c000: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C004u;
        goto label_34c004;
    }
    ctx->pc = 0x34BFFCu;
    SET_GPR_U32(ctx, 31, 0x34C004u);
    ctx->pc = 0x34C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BFFCu;
    // 0x34c000: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34BFFCu, 0x34C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C004u;
label_34c004:
    // 0x34c004: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34c004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c008:
    // 0x34c008: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x34c008u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_34c00c:
    // 0x34c00c: 0x54570006  bnel        $v0, $s7, . + 4 + (0x6 << 2)
label_34c010:
    if (ctx->pc == 0x34C010u) {
        ctx->pc = 0x34C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C00Cu;
        // 0x34c010: 0x8e2206e4  lw          $v0, 0x6E4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1764)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C014u;
        goto label_34c014;
    }
    ctx->pc = 0x34C00Cu;
    {
        const bool branch_taken_0x34c00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x34c00c) {
            ctx->pc = 0x34C010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C00Cu;
            // 0x34c010: 0x8e2206e4  lw          $v0, 0x6E4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34C028u;
            goto label_34c028;
        }
    }
    ctx->pc = 0x34C014u;
label_34c014:
    // 0x34c014: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34c014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34c018:
    // 0x34c018: 0xc116f62  jal         func_45BD88
label_34c01c:
    if (ctx->pc == 0x34C01Cu) {
        ctx->pc = 0x34C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C018u;
        // 0x34c01c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C020u;
        goto label_34c020;
    }
    ctx->pc = 0x34C018u;
    SET_GPR_U32(ctx, 31, 0x34C020u);
    ctx->pc = 0x34C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C018u;
    // 0x34c01c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD88u, 0x34C018u, 0x34C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C020u;
label_34c020:
    // 0x34c020: 0x10000017  b           . + 4 + (0x17 << 2)
label_34c024:
    if (ctx->pc == 0x34C024u) {
        ctx->pc = 0x34C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C020u;
        // 0x34c024: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C028u;
        goto label_34c028;
    }
    ctx->pc = 0x34C020u;
    {
        const bool branch_taken_0x34c020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C020u;
        // 0x34c024: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c020) {
            ctx->pc = 0x34C080u;
            goto label_34c080;
        }
    }
    ctx->pc = 0x34C028u;
label_34c028:
    // 0x34c028: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_34c02c:
    if (ctx->pc == 0x34C02Cu) {
        ctx->pc = 0x34C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C028u;
        // 0x34c02c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C030u;
        goto label_34c030;
    }
    ctx->pc = 0x34C028u;
    {
        const bool branch_taken_0x34c028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C028u;
        // 0x34c02c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c028) {
            ctx->pc = 0x34C080u;
            goto label_34c080;
        }
    }
    ctx->pc = 0x34C030u;
label_34c030:
    // 0x34c030: 0xae2006e4  sw          $zero, 0x6E4($s1)
    ctx->pc = 0x34c030u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1764), GPR_U32(ctx, 0));
label_34c034:
    // 0x34c034: 0x26d30008  addiu       $s3, $s6, 0x8
    ctx->pc = 0x34c034u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
label_34c038:
    // 0x34c038: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x34c038u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34c03c:
    // 0x34c03c: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_34c040:
    if (ctx->pc == 0x34C040u) {
        ctx->pc = 0x34C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C03Cu;
        // 0x34c040: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C044u;
        goto label_34c044;
    }
    ctx->pc = 0x34C03Cu;
    {
        const bool branch_taken_0x34c03c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C03Cu;
        // 0x34c040: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c03c) {
            ctx->pc = 0x34C080u;
            goto label_34c080;
        }
    }
    ctx->pc = 0x34C044u;
label_34c044:
    // 0x34c044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c048:
    // 0x34c048: 0xc117016  jal         func_45C058
label_34c04c:
    if (ctx->pc == 0x34C04Cu) {
        ctx->pc = 0x34C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C048u;
        // 0x34c04c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C050u;
        goto label_34c050;
    }
    ctx->pc = 0x34C048u;
    SET_GPR_U32(ctx, 31, 0x34C050u);
    ctx->pc = 0x34C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C048u;
    // 0x34c04c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34C048u, 0x34C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C050u;
label_34c050:
    // 0x34c050: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34c050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34c054:
    // 0x34c054: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34c054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c058:
    // 0x34c058: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34c058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34c05c:
    // 0x34c05c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34c05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34c060:
    // 0x34c060: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34c060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34c064:
    // 0x34c064: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34c064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34c068:
    // 0x34c068: 0x60f809  jalr        $v1
label_34c06c:
    if (ctx->pc == 0x34C06Cu) {
        ctx->pc = 0x34C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C068u;
        // 0x34c06c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C070u;
        goto label_34c070;
    }
    ctx->pc = 0x34C068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34C070u);
        ctx->pc = 0x34C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C068u;
        // 0x34c06c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C068u, 0x34C070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C070u;
label_34c070:
    // 0x34c070: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34c070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34c074:
    // 0x34c074: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34c078:
    if (ctx->pc == 0x34C078u) {
        ctx->pc = 0x34C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C074u;
        // 0x34c078: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C07Cu;
        goto label_34c07c;
    }
    ctx->pc = 0x34C074u;
    {
        const bool branch_taken_0x34c074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C074u;
        // 0x34c078: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c074) {
            ctx->pc = 0x34C048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34c048;
        }
    }
    ctx->pc = 0x34C07Cu;
label_34c07c:
    // 0x34c07c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34c07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34c080:
    // 0x34c080: 0x54a0ffdd  bnel        $a1, $zero, . + 4 + (-0x23 << 2)
label_34c084:
    if (ctx->pc == 0x34C084u) {
        ctx->pc = 0x34C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C080u;
        // 0x34c084: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C088u;
        goto label_34c088;
    }
    ctx->pc = 0x34C080u;
    {
        const bool branch_taken_0x34c080 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x34c080) {
            ctx->pc = 0x34C084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C080u;
            // 0x34c084: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34BFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34bff8;
        }
    }
    ctx->pc = 0x34C088u;
label_34c088:
    // 0x34c088: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x34c088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34c08c:
    // 0x34c08c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34c08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34c090:
    // 0x34c090: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x34c090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34c094:
    // 0x34c094: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x34c094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34c098:
    // 0x34c098: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x34c098u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34c09c:
    // 0x34c09c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34c09cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c0a0:
    // 0x34c0a0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x34c0a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c0a4:
    // 0x34c0a4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x34c0a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c0a8:
    // 0x34c0a8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x34c0a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34c0ac:
    // 0x34c0ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34c0b0:
    // 0x34c0b0: 0x3e00008  jr          $ra
label_34c0b4:
    if (ctx->pc == 0x34C0B4u) {
        ctx->pc = 0x34C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C0B0u;
        // 0x34c0b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C0B8u;
        goto label_fallthrough_0x34c0b0;
    }
    ctx->pc = 0x34C0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C0B0u;
        // 0x34c0b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34c0b0:
    ctx->pc = 0x34C0B8u;
}
