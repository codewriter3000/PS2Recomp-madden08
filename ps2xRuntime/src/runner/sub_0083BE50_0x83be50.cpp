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

// Function: sub_0083BE50
// Address: 0x83be50 - 0x83c1c0
void sub_0083BE50_0x83be50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083BE50_0x83be50");
#endif

    switch (ctx->pc) {
        case 0x83be50u: goto label_83be50;
        case 0x83be54u: goto label_83be54;
        case 0x83be58u: goto label_83be58;
        case 0x83be5cu: goto label_83be5c;
        case 0x83be60u: goto label_83be60;
        case 0x83be64u: goto label_83be64;
        case 0x83be68u: goto label_83be68;
        case 0x83be6cu: goto label_83be6c;
        case 0x83be70u: goto label_83be70;
        case 0x83be74u: goto label_83be74;
        case 0x83be78u: goto label_83be78;
        case 0x83be7cu: goto label_83be7c;
        case 0x83be80u: goto label_83be80;
        case 0x83be84u: goto label_83be84;
        case 0x83be88u: goto label_83be88;
        case 0x83be8cu: goto label_83be8c;
        case 0x83be90u: goto label_83be90;
        case 0x83be94u: goto label_83be94;
        case 0x83be98u: goto label_83be98;
        case 0x83be9cu: goto label_83be9c;
        case 0x83bea0u: goto label_83bea0;
        case 0x83bea4u: goto label_83bea4;
        case 0x83bea8u: goto label_83bea8;
        case 0x83beacu: goto label_83beac;
        case 0x83beb0u: goto label_83beb0;
        case 0x83beb4u: goto label_83beb4;
        case 0x83beb8u: goto label_83beb8;
        case 0x83bebcu: goto label_83bebc;
        case 0x83bec0u: goto label_83bec0;
        case 0x83bec4u: goto label_83bec4;
        case 0x83bec8u: goto label_83bec8;
        case 0x83beccu: goto label_83becc;
        case 0x83bed0u: goto label_83bed0;
        case 0x83bed4u: goto label_83bed4;
        case 0x83bed8u: goto label_83bed8;
        case 0x83bedcu: goto label_83bedc;
        case 0x83bee0u: goto label_83bee0;
        case 0x83bee4u: goto label_83bee4;
        case 0x83bee8u: goto label_83bee8;
        case 0x83beecu: goto label_83beec;
        case 0x83bef0u: goto label_83bef0;
        case 0x83bef4u: goto label_83bef4;
        case 0x83bef8u: goto label_83bef8;
        case 0x83befcu: goto label_83befc;
        case 0x83bf00u: goto label_83bf00;
        case 0x83bf04u: goto label_83bf04;
        case 0x83bf08u: goto label_83bf08;
        case 0x83bf0cu: goto label_83bf0c;
        case 0x83bf10u: goto label_83bf10;
        case 0x83bf14u: goto label_83bf14;
        case 0x83bf18u: goto label_83bf18;
        case 0x83bf1cu: goto label_83bf1c;
        case 0x83bf20u: goto label_83bf20;
        case 0x83bf24u: goto label_83bf24;
        case 0x83bf28u: goto label_83bf28;
        case 0x83bf2cu: goto label_83bf2c;
        case 0x83bf30u: goto label_83bf30;
        case 0x83bf34u: goto label_83bf34;
        case 0x83bf38u: goto label_83bf38;
        case 0x83bf3cu: goto label_83bf3c;
        case 0x83bf40u: goto label_83bf40;
        case 0x83bf44u: goto label_83bf44;
        case 0x83bf48u: goto label_83bf48;
        case 0x83bf4cu: goto label_83bf4c;
        case 0x83bf50u: goto label_83bf50;
        case 0x83bf54u: goto label_83bf54;
        case 0x83bf58u: goto label_83bf58;
        case 0x83bf5cu: goto label_83bf5c;
        case 0x83bf60u: goto label_83bf60;
        case 0x83bf64u: goto label_83bf64;
        case 0x83bf68u: goto label_83bf68;
        case 0x83bf6cu: goto label_83bf6c;
        case 0x83bf70u: goto label_83bf70;
        case 0x83bf74u: goto label_83bf74;
        case 0x83bf78u: goto label_83bf78;
        case 0x83bf7cu: goto label_83bf7c;
        case 0x83bf80u: goto label_83bf80;
        case 0x83bf84u: goto label_83bf84;
        case 0x83bf88u: goto label_83bf88;
        case 0x83bf8cu: goto label_83bf8c;
        case 0x83bf90u: goto label_83bf90;
        case 0x83bf94u: goto label_83bf94;
        case 0x83bf98u: goto label_83bf98;
        case 0x83bf9cu: goto label_83bf9c;
        case 0x83bfa0u: goto label_83bfa0;
        case 0x83bfa4u: goto label_83bfa4;
        case 0x83bfa8u: goto label_83bfa8;
        case 0x83bfacu: goto label_83bfac;
        case 0x83bfb0u: goto label_83bfb0;
        case 0x83bfb4u: goto label_83bfb4;
        case 0x83bfb8u: goto label_83bfb8;
        case 0x83bfbcu: goto label_83bfbc;
        case 0x83bfc0u: goto label_83bfc0;
        case 0x83bfc4u: goto label_83bfc4;
        case 0x83bfc8u: goto label_83bfc8;
        case 0x83bfccu: goto label_83bfcc;
        case 0x83bfd0u: goto label_83bfd0;
        case 0x83bfd4u: goto label_83bfd4;
        case 0x83bfd8u: goto label_83bfd8;
        case 0x83bfdcu: goto label_83bfdc;
        case 0x83bfe0u: goto label_83bfe0;
        case 0x83bfe4u: goto label_83bfe4;
        case 0x83bfe8u: goto label_83bfe8;
        case 0x83bfecu: goto label_83bfec;
        case 0x83bff0u: goto label_83bff0;
        case 0x83bff4u: goto label_83bff4;
        case 0x83bff8u: goto label_83bff8;
        case 0x83bffcu: goto label_83bffc;
        case 0x83c000u: goto label_83c000;
        case 0x83c004u: goto label_83c004;
        case 0x83c008u: goto label_83c008;
        case 0x83c00cu: goto label_83c00c;
        case 0x83c010u: goto label_83c010;
        case 0x83c014u: goto label_83c014;
        case 0x83c018u: goto label_83c018;
        case 0x83c01cu: goto label_83c01c;
        case 0x83c020u: goto label_83c020;
        case 0x83c024u: goto label_83c024;
        case 0x83c028u: goto label_83c028;
        case 0x83c02cu: goto label_83c02c;
        case 0x83c030u: goto label_83c030;
        case 0x83c034u: goto label_83c034;
        case 0x83c038u: goto label_83c038;
        case 0x83c03cu: goto label_83c03c;
        case 0x83c040u: goto label_83c040;
        case 0x83c044u: goto label_83c044;
        case 0x83c048u: goto label_83c048;
        case 0x83c04cu: goto label_83c04c;
        case 0x83c050u: goto label_83c050;
        case 0x83c054u: goto label_83c054;
        case 0x83c058u: goto label_83c058;
        case 0x83c05cu: goto label_83c05c;
        case 0x83c060u: goto label_83c060;
        case 0x83c064u: goto label_83c064;
        case 0x83c068u: goto label_83c068;
        case 0x83c06cu: goto label_83c06c;
        case 0x83c070u: goto label_83c070;
        case 0x83c074u: goto label_83c074;
        case 0x83c078u: goto label_83c078;
        case 0x83c07cu: goto label_83c07c;
        case 0x83c080u: goto label_83c080;
        case 0x83c084u: goto label_83c084;
        case 0x83c088u: goto label_83c088;
        case 0x83c08cu: goto label_83c08c;
        case 0x83c090u: goto label_83c090;
        case 0x83c094u: goto label_83c094;
        case 0x83c098u: goto label_83c098;
        case 0x83c09cu: goto label_83c09c;
        case 0x83c0a0u: goto label_83c0a0;
        case 0x83c0a4u: goto label_83c0a4;
        case 0x83c0a8u: goto label_83c0a8;
        case 0x83c0acu: goto label_83c0ac;
        case 0x83c0b0u: goto label_83c0b0;
        case 0x83c0b4u: goto label_83c0b4;
        case 0x83c0b8u: goto label_83c0b8;
        case 0x83c0bcu: goto label_83c0bc;
        case 0x83c0c0u: goto label_83c0c0;
        case 0x83c0c4u: goto label_83c0c4;
        case 0x83c0c8u: goto label_83c0c8;
        case 0x83c0ccu: goto label_83c0cc;
        case 0x83c0d0u: goto label_83c0d0;
        case 0x83c0d4u: goto label_83c0d4;
        case 0x83c0d8u: goto label_83c0d8;
        case 0x83c0dcu: goto label_83c0dc;
        case 0x83c0e0u: goto label_83c0e0;
        case 0x83c0e4u: goto label_83c0e4;
        case 0x83c0e8u: goto label_83c0e8;
        case 0x83c0ecu: goto label_83c0ec;
        case 0x83c0f0u: goto label_83c0f0;
        case 0x83c0f4u: goto label_83c0f4;
        case 0x83c0f8u: goto label_83c0f8;
        case 0x83c0fcu: goto label_83c0fc;
        case 0x83c100u: goto label_83c100;
        case 0x83c104u: goto label_83c104;
        case 0x83c108u: goto label_83c108;
        case 0x83c10cu: goto label_83c10c;
        case 0x83c110u: goto label_83c110;
        case 0x83c114u: goto label_83c114;
        case 0x83c118u: goto label_83c118;
        case 0x83c11cu: goto label_83c11c;
        case 0x83c120u: goto label_83c120;
        case 0x83c124u: goto label_83c124;
        case 0x83c128u: goto label_83c128;
        case 0x83c12cu: goto label_83c12c;
        case 0x83c130u: goto label_83c130;
        case 0x83c134u: goto label_83c134;
        case 0x83c138u: goto label_83c138;
        case 0x83c13cu: goto label_83c13c;
        case 0x83c140u: goto label_83c140;
        case 0x83c144u: goto label_83c144;
        case 0x83c148u: goto label_83c148;
        case 0x83c14cu: goto label_83c14c;
        case 0x83c150u: goto label_83c150;
        case 0x83c154u: goto label_83c154;
        case 0x83c158u: goto label_83c158;
        case 0x83c15cu: goto label_83c15c;
        case 0x83c160u: goto label_83c160;
        case 0x83c164u: goto label_83c164;
        case 0x83c168u: goto label_83c168;
        case 0x83c16cu: goto label_83c16c;
        case 0x83c170u: goto label_83c170;
        case 0x83c174u: goto label_83c174;
        case 0x83c178u: goto label_83c178;
        case 0x83c17cu: goto label_83c17c;
        case 0x83c180u: goto label_83c180;
        case 0x83c184u: goto label_83c184;
        case 0x83c188u: goto label_83c188;
        case 0x83c18cu: goto label_83c18c;
        case 0x83c190u: goto label_83c190;
        case 0x83c194u: goto label_83c194;
        case 0x83c198u: goto label_83c198;
        case 0x83c19cu: goto label_83c19c;
        case 0x83c1a0u: goto label_83c1a0;
        case 0x83c1a4u: goto label_83c1a4;
        case 0x83c1a8u: goto label_83c1a8;
        case 0x83c1acu: goto label_83c1ac;
        case 0x83c1b0u: goto label_83c1b0;
        case 0x83c1b4u: goto label_83c1b4;
        case 0x83c1b8u: goto label_83c1b8;
        case 0x83c1bcu: goto label_83c1bc;
        default: break;
    }

    ctx->pc = 0x83be50u;

label_83be50:
    // 0x83be50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83be50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_83be54:
    // 0x83be54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83be54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_83be58:
    // 0x83be58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83be58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_83be5c:
    // 0x83be5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83be5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83be60:
    // 0x83be60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83be60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83be64:
    // 0x83be64: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x83be64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83be68:
    // 0x83be68: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
label_83be6c:
    if (ctx->pc == 0x83BE6Cu) {
        ctx->pc = 0x83BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE68u;
        // 0x83be6c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE70u;
        goto label_83be70;
    }
    ctx->pc = 0x83BE68u;
    {
        const bool branch_taken_0x83be68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE68u;
        // 0x83be6c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83be68) {
            ctx->pc = 0x83BEA4u;
            goto label_83bea4;
        }
    }
    ctx->pc = 0x83BE70u;
label_83be70:
    // 0x83be70: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83be70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83be74:
    // 0x83be74: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x83be74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83be78:
    // 0x83be78: 0x40f809  jalr        $v0
label_83be7c:
    if (ctx->pc == 0x83BE7Cu) {
        ctx->pc = 0x83BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE78u;
        // 0x83be7c: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE80u;
        goto label_83be80;
    }
    ctx->pc = 0x83BE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BE80u);
        ctx->pc = 0x83BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE78u;
        // 0x83be7c: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BE78u, 0x83BE80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BE80u;
label_83be80:
    // 0x83be80: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x83be80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83be84:
    // 0x83be84: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
label_83be88:
    if (ctx->pc == 0x83BE88u) {
        ctx->pc = 0x83BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE84u;
        // 0x83be88: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE8Cu;
        goto label_83be8c;
    }
    ctx->pc = 0x83BE84u;
    {
        const bool branch_taken_0x83be84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x83be84) {
            ctx->pc = 0x83BE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83BE84u;
            // 0x83be88: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83BEA4u;
            goto label_83bea4;
        }
    }
    ctx->pc = 0x83BE8Cu;
label_83be8c:
    // 0x83be8c: 0x3c11001f  lui         $s1, 0x1F
    ctx->pc = 0x83be8cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)31 << 16));
label_83be90:
    // 0x83be90: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x83be90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
label_83be94:
    // 0x83be94: 0x36310004  ori         $s1, $s1, 0x4
    ctx->pc = 0x83be94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
label_83be98:
    // 0x83be98: 0xc1f8062  jal         func_7E0188
label_83be9c:
    if (ctx->pc == 0x83BE9Cu) {
        ctx->pc = 0x83BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE98u;
        // 0x83be9c: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BEA0u;
        goto label_83bea0;
    }
    ctx->pc = 0x83BE98u;
    SET_GPR_U32(ctx, 31, 0x83BEA0u);
    ctx->pc = 0x83BE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BE98u;
    // 0x83be9c: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83BE98u, 0x83BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BEA0u;
label_83bea0:
    // 0x83bea0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x83bea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_83bea4:
    // 0x83bea4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x83bea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83bea8:
    // 0x83bea8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83bea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83beac:
    // 0x83beac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83beacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83beb0:
    // 0x83beb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83beb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83beb4:
    // 0x83beb4: 0x3e00008  jr          $ra
label_83beb8:
    if (ctx->pc == 0x83BEB8u) {
        ctx->pc = 0x83BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BEB4u;
        // 0x83beb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BEBCu;
        goto label_83bebc;
    }
    ctx->pc = 0x83BEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BEB4u;
        // 0x83beb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BEBCu;
label_83bebc:
    // 0x83bebc: 0x0  nop
    ctx->pc = 0x83bebcu;
    // NOP
label_83bec0:
    // 0x83bec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83bec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_83bec4:
    // 0x83bec4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83bec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_83bec8:
    // 0x83bec8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83bec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_83becc:
    // 0x83becc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83beccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83bed0:
    // 0x83bed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bed4:
    // 0x83bed4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x83bed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_83bed8:
    // 0x83bed8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_83bedc:
    if (ctx->pc == 0x83BEDCu) {
        ctx->pc = 0x83BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BED8u;
        // 0x83bedc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BEE0u;
        goto label_83bee0;
    }
    ctx->pc = 0x83BED8u;
    {
        const bool branch_taken_0x83bed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BED8u;
        // 0x83bedc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bed8) {
            ctx->pc = 0x83BEE8u;
            goto label_83bee8;
        }
    }
    ctx->pc = 0x83BEE0u;
label_83bee0:
    // 0x83bee0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x83bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_83bee4:
    // 0x83bee4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x83bee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_83bee8:
    // 0x83bee8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83bee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83beec:
    // 0x83beec: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x83beecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_83bef0:
    // 0x83bef0: 0xc1f1cd0  jal         func_7C7340
label_83bef4:
    if (ctx->pc == 0x83BEF4u) {
        ctx->pc = 0x83BEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BEF0u;
        // 0x83bef4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BEF8u;
        goto label_83bef8;
    }
    ctx->pc = 0x83BEF0u;
    SET_GPR_U32(ctx, 31, 0x83BEF8u);
    ctx->pc = 0x83BEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BEF0u;
    // 0x83bef4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83BEF0u, 0x83BEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BEF8u;
label_83bef8:
    // 0x83bef8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83bef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83befc:
    // 0x83befc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83befcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83bf00:
    // 0x83bf00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83bf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83bf04:
    // 0x83bf04: 0xc1eb53a  jal         func_7AD4E8
label_83bf08:
    if (ctx->pc == 0x83BF08u) {
        ctx->pc = 0x83BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BF04u;
        // 0x83bf08: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BF0Cu;
        goto label_83bf0c;
    }
    ctx->pc = 0x83BF04u;
    SET_GPR_U32(ctx, 31, 0x83BF0Cu);
    ctx->pc = 0x83BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF04u;
    // 0x83bf08: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x83BF04u, 0x83BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BF0Cu;
label_83bf0c:
    // 0x83bf0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x83bf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83bf10:
    // 0x83bf10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83bf10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83bf14:
    // 0x83bf14: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x83bf14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_83bf18:
    // 0x83bf18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83bf18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83bf1c:
    // 0x83bf1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83bf1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83bf20:
    // 0x83bf20: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x83bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_83bf24:
    // 0x83bf24: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x83bf24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_83bf28:
    // 0x83bf28: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x83bf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_83bf2c:
    // 0x83bf2c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x83bf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_83bf30:
    // 0x83bf30: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x83bf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_83bf34:
    // 0x83bf34: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x83bf34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_83bf38:
    // 0x83bf38: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x83bf38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_83bf3c:
    // 0x83bf3c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x83bf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_83bf40:
    // 0x83bf40: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x83bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_83bf44:
    // 0x83bf44: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x83bf44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_83bf48:
    // 0x83bf48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83bf48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83bf4c:
    // 0x83bf4c: 0xc1f1cd0  jal         func_7C7340
label_83bf50:
    if (ctx->pc == 0x83BF50u) {
        ctx->pc = 0x83BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BF4Cu;
        // 0x83bf50: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BF54u;
        goto label_83bf54;
    }
    ctx->pc = 0x83BF4Cu;
    SET_GPR_U32(ctx, 31, 0x83BF54u);
    ctx->pc = 0x83BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF4Cu;
    // 0x83bf50: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83BF4Cu, 0x83BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BF54u;
label_83bf54:
    // 0x83bf54: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x83bf54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_83bf58:
    // 0x83bf58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83bf58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83bf5c:
    // 0x83bf5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83bf5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83bf60:
    // 0x83bf60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83bf60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83bf64:
    // 0x83bf64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bf64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bf68:
    // 0x83bf68: 0x3e00008  jr          $ra
label_83bf6c:
    if (ctx->pc == 0x83BF6Cu) {
        ctx->pc = 0x83BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BF68u;
        // 0x83bf6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BF70u;
        goto label_83bf70;
    }
    ctx->pc = 0x83BF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BF68u;
        // 0x83bf6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BF70u;
label_83bf70:
    // 0x83bf70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83bf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_83bf74:
    // 0x83bf74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83bf74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_83bf78:
    // 0x83bf78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83bf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_83bf7c:
    // 0x83bf7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bf80:
    // 0x83bf80: 0xc20ef94  jal         func_83BE50
label_83bf84:
    if (ctx->pc == 0x83BF84u) {
        ctx->pc = 0x83BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BF80u;
        // 0x83bf84: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BF88u;
        goto label_83bf88;
    }
    ctx->pc = 0x83BF80u;
    SET_GPR_U32(ctx, 31, 0x83BF88u);
    ctx->pc = 0x83BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF80u;
    // 0x83bf84: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BE50u;
    goto label_83be50;
    ctx->pc = 0x83BF88u;
label_83bf88:
    // 0x83bf88: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x83bf88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_83bf8c:
    // 0x83bf8c: 0xc1f1cd8  jal         func_7C7360
label_83bf90:
    if (ctx->pc == 0x83BF90u) {
        ctx->pc = 0x83BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BF8Cu;
        // 0x83bf90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BF94u;
        goto label_83bf94;
    }
    ctx->pc = 0x83BF8Cu;
    SET_GPR_U32(ctx, 31, 0x83BF94u);
    ctx->pc = 0x83BF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF8Cu;
    // 0x83bf90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83BF8Cu, 0x83BF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BF94u;
label_83bf94:
    // 0x83bf94: 0xc1f1cd8  jal         func_7C7360
label_83bf98:
    if (ctx->pc == 0x83BF98u) {
        ctx->pc = 0x83BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BF94u;
        // 0x83bf98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BF9Cu;
        goto label_83bf9c;
    }
    ctx->pc = 0x83BF94u;
    SET_GPR_U32(ctx, 31, 0x83BF9Cu);
    ctx->pc = 0x83BF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF94u;
    // 0x83bf98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83BF94u, 0x83BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BF9Cu;
label_83bf9c:
    // 0x83bf9c: 0xc1f8062  jal         func_7E0188
label_83bfa0:
    if (ctx->pc == 0x83BFA0u) {
        ctx->pc = 0x83BFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BF9Cu;
        // 0x83bfa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BFA4u;
        goto label_83bfa4;
    }
    ctx->pc = 0x83BF9Cu;
    SET_GPR_U32(ctx, 31, 0x83BFA4u);
    ctx->pc = 0x83BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF9Cu;
    // 0x83bfa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83BF9Cu, 0x83BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BFA4u;
label_83bfa4:
    // 0x83bfa4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x83bfa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83bfa8:
    // 0x83bfa8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83bfa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83bfac:
    // 0x83bfac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83bfacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83bfb0:
    // 0x83bfb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bfb4:
    // 0x83bfb4: 0x3e00008  jr          $ra
label_83bfb8:
    if (ctx->pc == 0x83BFB8u) {
        ctx->pc = 0x83BFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BFB4u;
        // 0x83bfb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BFBCu;
        goto label_83bfbc;
    }
    ctx->pc = 0x83BFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BFB4u;
        // 0x83bfb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BFBCu;
label_83bfbc:
    // 0x83bfbc: 0x0  nop
    ctx->pc = 0x83bfbcu;
    // NOP
label_83bfc0:
    // 0x83bfc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83bfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_83bfc4:
    // 0x83bfc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83bfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_83bfc8:
    // 0x83bfc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83bfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_83bfcc:
    // 0x83bfcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83bfccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83bfd0:
    // 0x83bfd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83bfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_83bfd4:
    // 0x83bfd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83bfd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83bfd8:
    // 0x83bfd8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_83bfdc:
    // 0x83bfdc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x83bfdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83bfe0:
    // 0x83bfe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bfe4:
    // 0x83bfe4: 0xc20ef94  jal         func_83BE50
label_83bfe8:
    if (ctx->pc == 0x83BFE8u) {
        ctx->pc = 0x83BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BFE4u;
        // 0x83bfe8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BFECu;
        goto label_83bfec;
    }
    ctx->pc = 0x83BFE4u;
    SET_GPR_U32(ctx, 31, 0x83BFECu);
    ctx->pc = 0x83BFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BFE4u;
    // 0x83bfe8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BE50u;
    goto label_83be50;
    ctx->pc = 0x83BFECu;
label_83bfec:
    // 0x83bfec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_83bff0:
    if (ctx->pc == 0x83BFF0u) {
        ctx->pc = 0x83BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BFECu;
        // 0x83bff0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BFF4u;
        goto label_83bff4;
    }
    ctx->pc = 0x83BFECu;
    {
        const bool branch_taken_0x83bfec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BFECu;
        // 0x83bff0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bfec) {
            ctx->pc = 0x83C010u;
            goto label_83c010;
        }
    }
    ctx->pc = 0x83BFF4u;
label_83bff4:
    // 0x83bff4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x83bff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83bff8:
    // 0x83bff8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83bff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83bffc:
    // 0x83bffc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83c000:
    // 0x83c000: 0x40f809  jalr        $v0
label_83c004:
    if (ctx->pc == 0x83C004u) {
        ctx->pc = 0x83C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C000u;
        // 0x83c004: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C008u;
        goto label_83c008;
    }
    ctx->pc = 0x83C000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83C008u);
        ctx->pc = 0x83C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C000u;
        // 0x83c004: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C000u, 0x83C008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83C008u;
label_83c008:
    // 0x83c008: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x83c008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83c00c:
    // 0x83c00c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x83c00cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83c010:
    // 0x83c010: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83c010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83c014:
    // 0x83c014: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83c014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83c018:
    // 0x83c018: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83c018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83c01c:
    // 0x83c01c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83c01cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83c020:
    // 0x83c020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83c024:
    // 0x83c024: 0x3e00008  jr          $ra
label_83c028:
    if (ctx->pc == 0x83C028u) {
        ctx->pc = 0x83C028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C024u;
        // 0x83c028: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C02Cu;
        goto label_83c02c;
    }
    ctx->pc = 0x83C024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C024u;
        // 0x83c028: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C02Cu;
label_83c02c:
    // 0x83c02c: 0x0  nop
    ctx->pc = 0x83c02cu;
    // NOP
label_83c030:
    // 0x83c030: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x83c030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_83c034:
    // 0x83c034: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x83c034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_83c038:
    // 0x83c038: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x83c038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_83c03c:
    // 0x83c03c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83c03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83c040:
    // 0x83c040: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x83c040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_83c044:
    // 0x83c044: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83c044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83c048:
    // 0x83c048: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x83c048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_83c04c:
    // 0x83c04c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x83c04cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_83c050:
    // 0x83c050: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x83c050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_83c054:
    // 0x83c054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x83c054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83c058:
    // 0x83c058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83c058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83c05c:
    // 0x83c05c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x83c05cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_83c060:
    // 0x83c060: 0x266102b  sltu        $v0, $s3, $a2
    ctx->pc = 0x83c060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_83c064:
    // 0x83c064: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_83c068:
    if (ctx->pc == 0x83C068u) {
        ctx->pc = 0x83C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C064u;
        // 0x83c068: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C06Cu;
        goto label_83c06c;
    }
    ctx->pc = 0x83C064u;
    {
        const bool branch_taken_0x83c064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C064u;
        // 0x83c068: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c064) {
            ctx->pc = 0x83C098u;
            goto label_83c098;
        }
    }
    ctx->pc = 0x83C06Cu;
label_83c06c:
    // 0x83c06c: 0xc20ef94  jal         func_83BE50
label_83c070:
    if (ctx->pc == 0x83C070u) {
        ctx->pc = 0x83C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C06Cu;
        // 0x83c070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C074u;
        goto label_83c074;
    }
    ctx->pc = 0x83C06Cu;
    SET_GPR_U32(ctx, 31, 0x83C074u);
    ctx->pc = 0x83C070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C06Cu;
    // 0x83c070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BE50u;
    goto label_83be50;
    ctx->pc = 0x83C074u;
label_83c074:
    // 0x83c074: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_83c078:
    if (ctx->pc == 0x83C078u) {
        ctx->pc = 0x83C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C074u;
        // 0x83c078: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C07Cu;
        goto label_83c07c;
    }
    ctx->pc = 0x83C074u;
    {
        const bool branch_taken_0x83c074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C074u;
        // 0x83c078: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c074) {
            ctx->pc = 0x83C11Cu;
            goto label_83c11c;
        }
    }
    ctx->pc = 0x83C07Cu;
label_83c07c:
    // 0x83c07c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x83c07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83c080:
    // 0x83c080: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83c080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83c084:
    // 0x83c084: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83c084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83c088:
    // 0x83c088: 0x40f809  jalr        $v0
label_83c08c:
    if (ctx->pc == 0x83C08Cu) {
        ctx->pc = 0x83C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C088u;
        // 0x83c08c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C090u;
        goto label_83c090;
    }
    ctx->pc = 0x83C088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83C090u);
        ctx->pc = 0x83C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C088u;
        // 0x83c08c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C088u, 0x83C090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83C090u;
label_83c090:
    // 0x83c090: 0x10000021  b           . + 4 + (0x21 << 2)
label_83c094:
    if (ctx->pc == 0x83C094u) {
        ctx->pc = 0x83C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C090u;
        // 0x83c094: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C098u;
        goto label_83c098;
    }
    ctx->pc = 0x83C090u;
    {
        const bool branch_taken_0x83c090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C090u;
        // 0x83c094: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c090) {
            ctx->pc = 0x83C118u;
            goto label_83c118;
        }
    }
    ctx->pc = 0x83C098u;
label_83c098:
    // 0x83c098: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x83c098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83c09c:
    // 0x83c09c: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x83c09cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_83c0a0:
    // 0x83c0a0: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x83c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_83c0a4:
    // 0x83c0a4: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x83c0a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_83c0a8:
    // 0x83c0a8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_83c0ac:
    if (ctx->pc == 0x83C0ACu) {
        ctx->pc = 0x83C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0A8u;
        // 0x83c0ac: 0xc38823  subu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C0B0u;
        goto label_83c0b0;
    }
    ctx->pc = 0x83C0A8u;
    {
        const bool branch_taken_0x83c0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0A8u;
        // 0x83c0ac: 0xc38823  subu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c0a8) {
            ctx->pc = 0x83C0ECu;
            goto label_83c0ec;
        }
    }
    ctx->pc = 0x83C0B0u;
label_83c0b0:
    // 0x83c0b0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x83c0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_83c0b4:
    // 0x83c0b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83c0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83c0b8:
    // 0x83c0b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x83c0b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83c0bc:
    // 0x83c0bc: 0xc1eb55c  jal         func_7AD570
label_83c0c0:
    if (ctx->pc == 0x83C0C0u) {
        ctx->pc = 0x83C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0BCu;
        // 0x83c0c0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C0C4u;
        goto label_83c0c4;
    }
    ctx->pc = 0x83C0BCu;
    SET_GPR_U32(ctx, 31, 0x83C0C4u);
    ctx->pc = 0x83C0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C0BCu;
    // 0x83c0c0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x83C0BCu, 0x83C0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C0C4u;
label_83c0c4:
    // 0x83c0c4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x83c0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83c0c8:
    // 0x83c0c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83c0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83c0cc:
    // 0x83c0cc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x83c0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_83c0d0:
    // 0x83c0d0: 0xc20ef94  jal         func_83BE50
label_83c0d4:
    if (ctx->pc == 0x83C0D4u) {
        ctx->pc = 0x83C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0D0u;
        // 0x83c0d4: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C0D8u;
        goto label_83c0d8;
    }
    ctx->pc = 0x83C0D0u;
    SET_GPR_U32(ctx, 31, 0x83C0D8u);
    ctx->pc = 0x83C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C0D0u;
    // 0x83c0d4: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BE50u;
    goto label_83be50;
    ctx->pc = 0x83C0D8u;
label_83c0d8:
    // 0x83c0d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x83c0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83c0dc:
    // 0x83c0dc: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
label_83c0e0:
    if (ctx->pc == 0x83C0E0u) {
        ctx->pc = 0x83C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0DCu;
        // 0x83c0e0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C0E4u;
        goto label_83c0e4;
    }
    ctx->pc = 0x83C0DCu;
    {
        const bool branch_taken_0x83c0dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x83c0dc) {
            ctx->pc = 0x83C0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C0DCu;
            // 0x83c0e0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C0ECu;
            goto label_83c0ec;
        }
    }
    ctx->pc = 0x83C0E4u;
label_83c0e4:
    // 0x83c0e4: 0x2919823  subu        $s3, $s4, $s1
    ctx->pc = 0x83c0e4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_83c0e8:
    // 0x83c0e8: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x83c0e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_83c0ec:
    // 0x83c0ec: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
label_83c0f0:
    if (ctx->pc == 0x83C0F0u) {
        ctx->pc = 0x83C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0ECu;
        // 0x83c0f0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C0F4u;
        goto label_83c0f4;
    }
    ctx->pc = 0x83C0ECu;
    {
        const bool branch_taken_0x83c0ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0ECu;
        // 0x83c0f0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c0ec) {
            ctx->pc = 0x83C11Cu;
            goto label_83c11c;
        }
    }
    ctx->pc = 0x83C0F4u;
label_83c0f4:
    // 0x83c0f4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x83c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_83c0f8:
    // 0x83c0f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83c0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83c0fc:
    // 0x83c0fc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x83c0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83c100:
    // 0x83c100: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x83c100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_83c104:
    // 0x83c104: 0xc1eb55c  jal         func_7AD570
label_83c108:
    if (ctx->pc == 0x83C108u) {
        ctx->pc = 0x83C108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C104u;
        // 0x83c108: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C10Cu;
        goto label_83c10c;
    }
    ctx->pc = 0x83C104u;
    SET_GPR_U32(ctx, 31, 0x83C10Cu);
    ctx->pc = 0x83C108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C104u;
    // 0x83c108: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x83C104u, 0x83C10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C10Cu;
label_83c10c:
    // 0x83c10c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x83c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83c110:
    // 0x83c110: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x83c110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_83c114:
    // 0x83c114: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x83c114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_83c118:
    // 0x83c118: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x83c118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_83c11c:
    // 0x83c11c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x83c11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_83c120:
    // 0x83c120: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x83c120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83c124:
    // 0x83c124: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83c124u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83c128:
    // 0x83c128: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x83c128u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83c12c:
    // 0x83c12c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x83c12cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83c130:
    // 0x83c130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83c134:
    // 0x83c134: 0x3e00008  jr          $ra
label_83c138:
    if (ctx->pc == 0x83C138u) {
        ctx->pc = 0x83C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C134u;
        // 0x83c138: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C13Cu;
        goto label_83c13c;
    }
    ctx->pc = 0x83C134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C134u;
        // 0x83c138: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C13Cu;
label_83c13c:
    // 0x83c13c: 0x0  nop
    ctx->pc = 0x83c13cu;
    // NOP
label_83c140:
    // 0x83c140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x83c140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_83c144:
    // 0x83c144: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x83c144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_83c148:
    // 0x83c148: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x83c148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_83c14c:
    // 0x83c14c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83c14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83c150:
    // 0x83c150: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x83c150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_83c154:
    // 0x83c154: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83c154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83c158:
    // 0x83c158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83c158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83c15c:
    // 0x83c15c: 0xc20ef94  jal         func_83BE50
label_83c160:
    if (ctx->pc == 0x83C160u) {
        ctx->pc = 0x83C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C15Cu;
        // 0x83c160: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C164u;
        goto label_83c164;
    }
    ctx->pc = 0x83C15Cu;
    SET_GPR_U32(ctx, 31, 0x83C164u);
    ctx->pc = 0x83C160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C15Cu;
    // 0x83c160: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BE50u;
    goto label_83be50;
    ctx->pc = 0x83C164u;
label_83c164:
    // 0x83c164: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_83c168:
    if (ctx->pc == 0x83C168u) {
        ctx->pc = 0x83C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C164u;
        // 0x83c168: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C16Cu;
        goto label_83c16c;
    }
    ctx->pc = 0x83C164u;
    {
        const bool branch_taken_0x83c164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C164u;
        // 0x83c168: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c164) {
            ctx->pc = 0x83C188u;
            goto label_83c188;
        }
    }
    ctx->pc = 0x83C16Cu;
label_83c16c:
    // 0x83c16c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x83c16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83c170:
    // 0x83c170: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83c170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83c174:
    // 0x83c174: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x83c174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_83c178:
    // 0x83c178: 0x40f809  jalr        $v0
label_83c17c:
    if (ctx->pc == 0x83C17Cu) {
        ctx->pc = 0x83C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C178u;
        // 0x83c17c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C180u;
        goto label_83c180;
    }
    ctx->pc = 0x83C178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83C180u);
        ctx->pc = 0x83C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C178u;
        // 0x83c17c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C178u, 0x83C180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83C180u;
label_83c180:
    // 0x83c180: 0x10000002  b           . + 4 + (0x2 << 2)
label_83c184:
    if (ctx->pc == 0x83C184u) {
        ctx->pc = 0x83C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C180u;
        // 0x83c184: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C188u;
        goto label_83c188;
    }
    ctx->pc = 0x83C180u;
    {
        const bool branch_taken_0x83c180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C180u;
        // 0x83c184: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c180) {
            ctx->pc = 0x83C18Cu;
            goto label_83c18c;
        }
    }
    ctx->pc = 0x83C188u;
label_83c188:
    // 0x83c188: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x83c188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83c18c:
    // 0x83c18c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83c18cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83c190:
    // 0x83c190: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x83c190u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83c194:
    // 0x83c194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83c198:
    // 0x83c198: 0x3e00008  jr          $ra
label_83c19c:
    if (ctx->pc == 0x83C19Cu) {
        ctx->pc = 0x83C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C198u;
        // 0x83c19c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C1A0u;
        goto label_83c1a0;
    }
    ctx->pc = 0x83C198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C198u;
        // 0x83c19c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C1A0u;
label_83c1a0:
    // 0x83c1a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83c1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83c1a4:
    // 0x83c1a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83c1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83c1a8:
    // 0x83c1a8: 0xc20ef94  jal         func_83BE50
label_83c1ac:
    if (ctx->pc == 0x83C1ACu) {
        ctx->pc = 0x83C1B0u;
        goto label_83c1b0;
    }
    ctx->pc = 0x83C1A8u;
    SET_GPR_U32(ctx, 31, 0x83C1B0u);
    ctx->pc = 0x83BE50u;
    goto label_83be50;
    ctx->pc = 0x83C1B0u;
label_83c1b0:
    // 0x83c1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83c1b4:
    // 0x83c1b4: 0x3e00008  jr          $ra
label_83c1b8:
    if (ctx->pc == 0x83C1B8u) {
        ctx->pc = 0x83C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C1B4u;
        // 0x83c1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C1BCu;
        goto label_83c1bc;
    }
    ctx->pc = 0x83C1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C1B4u;
        // 0x83c1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C1BCu;
label_83c1bc:
    // 0x83c1bc: 0x0  nop
    ctx->pc = 0x83c1bcu;
    // NOP
}
