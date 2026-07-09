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

// Function: sub_003BB888
// Address: 0x3bb888 - 0x3bbb88
void sub_003BB888_0x3bb888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BB888_0x3bb888");
#endif

    switch (ctx->pc) {
        case 0x3bb888u: goto label_3bb888;
        case 0x3bb88cu: goto label_3bb88c;
        case 0x3bb890u: goto label_3bb890;
        case 0x3bb894u: goto label_3bb894;
        case 0x3bb898u: goto label_3bb898;
        case 0x3bb89cu: goto label_3bb89c;
        case 0x3bb8a0u: goto label_3bb8a0;
        case 0x3bb8a4u: goto label_3bb8a4;
        case 0x3bb8a8u: goto label_3bb8a8;
        case 0x3bb8acu: goto label_3bb8ac;
        case 0x3bb8b0u: goto label_3bb8b0;
        case 0x3bb8b4u: goto label_3bb8b4;
        case 0x3bb8b8u: goto label_3bb8b8;
        case 0x3bb8bcu: goto label_3bb8bc;
        case 0x3bb8c0u: goto label_3bb8c0;
        case 0x3bb8c4u: goto label_3bb8c4;
        case 0x3bb8c8u: goto label_3bb8c8;
        case 0x3bb8ccu: goto label_3bb8cc;
        case 0x3bb8d0u: goto label_3bb8d0;
        case 0x3bb8d4u: goto label_3bb8d4;
        case 0x3bb8d8u: goto label_3bb8d8;
        case 0x3bb8dcu: goto label_3bb8dc;
        case 0x3bb8e0u: goto label_3bb8e0;
        case 0x3bb8e4u: goto label_3bb8e4;
        case 0x3bb8e8u: goto label_3bb8e8;
        case 0x3bb8ecu: goto label_3bb8ec;
        case 0x3bb8f0u: goto label_3bb8f0;
        case 0x3bb8f4u: goto label_3bb8f4;
        case 0x3bb8f8u: goto label_3bb8f8;
        case 0x3bb8fcu: goto label_3bb8fc;
        case 0x3bb900u: goto label_3bb900;
        case 0x3bb904u: goto label_3bb904;
        case 0x3bb908u: goto label_3bb908;
        case 0x3bb90cu: goto label_3bb90c;
        case 0x3bb910u: goto label_3bb910;
        case 0x3bb914u: goto label_3bb914;
        case 0x3bb918u: goto label_3bb918;
        case 0x3bb91cu: goto label_3bb91c;
        case 0x3bb920u: goto label_3bb920;
        case 0x3bb924u: goto label_3bb924;
        case 0x3bb928u: goto label_3bb928;
        case 0x3bb92cu: goto label_3bb92c;
        case 0x3bb930u: goto label_3bb930;
        case 0x3bb934u: goto label_3bb934;
        case 0x3bb938u: goto label_3bb938;
        case 0x3bb93cu: goto label_3bb93c;
        case 0x3bb940u: goto label_3bb940;
        case 0x3bb944u: goto label_3bb944;
        case 0x3bb948u: goto label_3bb948;
        case 0x3bb94cu: goto label_3bb94c;
        case 0x3bb950u: goto label_3bb950;
        case 0x3bb954u: goto label_3bb954;
        case 0x3bb958u: goto label_3bb958;
        case 0x3bb95cu: goto label_3bb95c;
        case 0x3bb960u: goto label_3bb960;
        case 0x3bb964u: goto label_3bb964;
        case 0x3bb968u: goto label_3bb968;
        case 0x3bb96cu: goto label_3bb96c;
        case 0x3bb970u: goto label_3bb970;
        case 0x3bb974u: goto label_3bb974;
        case 0x3bb978u: goto label_3bb978;
        case 0x3bb97cu: goto label_3bb97c;
        case 0x3bb980u: goto label_3bb980;
        case 0x3bb984u: goto label_3bb984;
        case 0x3bb988u: goto label_3bb988;
        case 0x3bb98cu: goto label_3bb98c;
        case 0x3bb990u: goto label_3bb990;
        case 0x3bb994u: goto label_3bb994;
        case 0x3bb998u: goto label_3bb998;
        case 0x3bb99cu: goto label_3bb99c;
        case 0x3bb9a0u: goto label_3bb9a0;
        case 0x3bb9a4u: goto label_3bb9a4;
        case 0x3bb9a8u: goto label_3bb9a8;
        case 0x3bb9acu: goto label_3bb9ac;
        case 0x3bb9b0u: goto label_3bb9b0;
        case 0x3bb9b4u: goto label_3bb9b4;
        case 0x3bb9b8u: goto label_3bb9b8;
        case 0x3bb9bcu: goto label_3bb9bc;
        case 0x3bb9c0u: goto label_3bb9c0;
        case 0x3bb9c4u: goto label_3bb9c4;
        case 0x3bb9c8u: goto label_3bb9c8;
        case 0x3bb9ccu: goto label_3bb9cc;
        case 0x3bb9d0u: goto label_3bb9d0;
        case 0x3bb9d4u: goto label_3bb9d4;
        case 0x3bb9d8u: goto label_3bb9d8;
        case 0x3bb9dcu: goto label_3bb9dc;
        case 0x3bb9e0u: goto label_3bb9e0;
        case 0x3bb9e4u: goto label_3bb9e4;
        case 0x3bb9e8u: goto label_3bb9e8;
        case 0x3bb9ecu: goto label_3bb9ec;
        case 0x3bb9f0u: goto label_3bb9f0;
        case 0x3bb9f4u: goto label_3bb9f4;
        case 0x3bb9f8u: goto label_3bb9f8;
        case 0x3bb9fcu: goto label_3bb9fc;
        case 0x3bba00u: goto label_3bba00;
        case 0x3bba04u: goto label_3bba04;
        case 0x3bba08u: goto label_3bba08;
        case 0x3bba0cu: goto label_3bba0c;
        case 0x3bba10u: goto label_3bba10;
        case 0x3bba14u: goto label_3bba14;
        case 0x3bba18u: goto label_3bba18;
        case 0x3bba1cu: goto label_3bba1c;
        case 0x3bba20u: goto label_3bba20;
        case 0x3bba24u: goto label_3bba24;
        case 0x3bba28u: goto label_3bba28;
        case 0x3bba2cu: goto label_3bba2c;
        case 0x3bba30u: goto label_3bba30;
        case 0x3bba34u: goto label_3bba34;
        case 0x3bba38u: goto label_3bba38;
        case 0x3bba3cu: goto label_3bba3c;
        case 0x3bba40u: goto label_3bba40;
        case 0x3bba44u: goto label_3bba44;
        case 0x3bba48u: goto label_3bba48;
        case 0x3bba4cu: goto label_3bba4c;
        case 0x3bba50u: goto label_3bba50;
        case 0x3bba54u: goto label_3bba54;
        case 0x3bba58u: goto label_3bba58;
        case 0x3bba5cu: goto label_3bba5c;
        case 0x3bba60u: goto label_3bba60;
        case 0x3bba64u: goto label_3bba64;
        case 0x3bba68u: goto label_3bba68;
        case 0x3bba6cu: goto label_3bba6c;
        case 0x3bba70u: goto label_3bba70;
        case 0x3bba74u: goto label_3bba74;
        case 0x3bba78u: goto label_3bba78;
        case 0x3bba7cu: goto label_3bba7c;
        case 0x3bba80u: goto label_3bba80;
        case 0x3bba84u: goto label_3bba84;
        case 0x3bba88u: goto label_3bba88;
        case 0x3bba8cu: goto label_3bba8c;
        case 0x3bba90u: goto label_3bba90;
        case 0x3bba94u: goto label_3bba94;
        case 0x3bba98u: goto label_3bba98;
        case 0x3bba9cu: goto label_3bba9c;
        case 0x3bbaa0u: goto label_3bbaa0;
        case 0x3bbaa4u: goto label_3bbaa4;
        case 0x3bbaa8u: goto label_3bbaa8;
        case 0x3bbaacu: goto label_3bbaac;
        case 0x3bbab0u: goto label_3bbab0;
        case 0x3bbab4u: goto label_3bbab4;
        case 0x3bbab8u: goto label_3bbab8;
        case 0x3bbabcu: goto label_3bbabc;
        case 0x3bbac0u: goto label_3bbac0;
        case 0x3bbac4u: goto label_3bbac4;
        case 0x3bbac8u: goto label_3bbac8;
        case 0x3bbaccu: goto label_3bbacc;
        case 0x3bbad0u: goto label_3bbad0;
        case 0x3bbad4u: goto label_3bbad4;
        case 0x3bbad8u: goto label_3bbad8;
        case 0x3bbadcu: goto label_3bbadc;
        case 0x3bbae0u: goto label_3bbae0;
        case 0x3bbae4u: goto label_3bbae4;
        case 0x3bbae8u: goto label_3bbae8;
        case 0x3bbaecu: goto label_3bbaec;
        case 0x3bbaf0u: goto label_3bbaf0;
        case 0x3bbaf4u: goto label_3bbaf4;
        case 0x3bbaf8u: goto label_3bbaf8;
        case 0x3bbafcu: goto label_3bbafc;
        case 0x3bbb00u: goto label_3bbb00;
        case 0x3bbb04u: goto label_3bbb04;
        case 0x3bbb08u: goto label_3bbb08;
        case 0x3bbb0cu: goto label_3bbb0c;
        case 0x3bbb10u: goto label_3bbb10;
        case 0x3bbb14u: goto label_3bbb14;
        case 0x3bbb18u: goto label_3bbb18;
        case 0x3bbb1cu: goto label_3bbb1c;
        case 0x3bbb20u: goto label_3bbb20;
        case 0x3bbb24u: goto label_3bbb24;
        case 0x3bbb28u: goto label_3bbb28;
        case 0x3bbb2cu: goto label_3bbb2c;
        case 0x3bbb30u: goto label_3bbb30;
        case 0x3bbb34u: goto label_3bbb34;
        case 0x3bbb38u: goto label_3bbb38;
        case 0x3bbb3cu: goto label_3bbb3c;
        case 0x3bbb40u: goto label_3bbb40;
        case 0x3bbb44u: goto label_3bbb44;
        case 0x3bbb48u: goto label_3bbb48;
        case 0x3bbb4cu: goto label_3bbb4c;
        case 0x3bbb50u: goto label_3bbb50;
        case 0x3bbb54u: goto label_3bbb54;
        case 0x3bbb58u: goto label_3bbb58;
        case 0x3bbb5cu: goto label_3bbb5c;
        case 0x3bbb60u: goto label_3bbb60;
        case 0x3bbb64u: goto label_3bbb64;
        case 0x3bbb68u: goto label_3bbb68;
        case 0x3bbb6cu: goto label_3bbb6c;
        case 0x3bbb70u: goto label_3bbb70;
        case 0x3bbb74u: goto label_3bbb74;
        case 0x3bbb78u: goto label_3bbb78;
        case 0x3bbb7cu: goto label_3bbb7c;
        case 0x3bbb80u: goto label_3bbb80;
        case 0x3bbb84u: goto label_3bbb84;
        default: break;
    }

    ctx->pc = 0x3bb888u;

label_3bb888:
    // 0x3bb888: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bb888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bb88c:
    // 0x3bb88c: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3bb88cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3bb890:
    // 0x3bb890: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bb890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bb894:
    // 0x3bb894: 0x24c692a8  addiu       $a2, $a2, -0x6D58
    ctx->pc = 0x3bb894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939304));
label_3bb898:
    // 0x3bb898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bb898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bb89c:
    // 0x3bb89c: 0xc0e3caa  jal         func_38F2A8
label_3bb8a0:
    if (ctx->pc == 0x3BB8A0u) {
        ctx->pc = 0x3BB8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB89Cu;
        // 0x3bb8a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB8A4u;
        goto label_3bb8a4;
    }
    ctx->pc = 0x3BB89Cu;
    SET_GPR_U32(ctx, 31, 0x3BB8A4u);
    ctx->pc = 0x3BB8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB89Cu;
    // 0x3bb8a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3BB89Cu, 0x3BB8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB8A4u;
label_3bb8a4:
    // 0x3bb8a4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bb8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bb8a8:
    // 0x3bb8a8: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3bb8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3bb8ac:
    // 0x3bb8ac: 0x24632490  addiu       $v1, $v1, 0x2490
    ctx->pc = 0x3bb8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9360));
label_3bb8b0:
    // 0x3bb8b0: 0x248424b8  addiu       $a0, $a0, 0x24B8
    ctx->pc = 0x3bb8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9400));
label_3bb8b4:
    // 0x3bb8b4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3bb8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3bb8b8:
    // 0x3bb8b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3bb8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb8bc:
    // 0x3bb8bc: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3bb8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3bb8c0:
    // 0x3bb8c0: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3bb8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3bb8c4:
    // 0x3bb8c4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x3bb8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_3bb8c8:
    // 0x3bb8c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bb8c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bb8cc:
    // 0x3bb8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bb8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bb8d0:
    // 0x3bb8d0: 0x3e00008  jr          $ra
label_3bb8d4:
    if (ctx->pc == 0x3BB8D4u) {
        ctx->pc = 0x3BB8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB8D0u;
        // 0x3bb8d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB8D8u;
        goto label_3bb8d8;
    }
    ctx->pc = 0x3BB8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BB8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB8D0u;
        // 0x3bb8d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BB8D8u;
label_3bb8d8:
    // 0x3bb8d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bb8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bb8dc:
    // 0x3bb8dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bb8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bb8e0:
    // 0x3bb8e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bb8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bb8e4:
    // 0x3bb8e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bb8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bb8e8:
    // 0x3bb8e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bb8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bb8ec:
    // 0x3bb8ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bb8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bb8f0:
    // 0x3bb8f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bb8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bb8f4:
    // 0x3bb8f4: 0x24422490  addiu       $v0, $v0, 0x2490
    ctx->pc = 0x3bb8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9360));
label_3bb8f8:
    // 0x3bb8f8: 0x246324b8  addiu       $v1, $v1, 0x24B8
    ctx->pc = 0x3bb8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9400));
label_3bb8fc:
    // 0x3bb8fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bb8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bb900:
    // 0x3bb900: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x3bb900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3bb904:
    // 0x3bb904: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3bb904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3bb908:
    // 0x3bb908: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3bb90c:
    if (ctx->pc == 0x3BB90Cu) {
        ctx->pc = 0x3BB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB908u;
        // 0x3bb90c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB910u;
        goto label_3bb910;
    }
    ctx->pc = 0x3BB908u;
    {
        const bool branch_taken_0x3bb908 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB908u;
        // 0x3bb90c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb908) {
            ctx->pc = 0x3BB924u;
            goto label_3bb924;
        }
    }
    ctx->pc = 0x3BB910u;
label_3bb910:
    // 0x3bb910: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3bb910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3bb914:
    // 0x3bb914: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3bb914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3bb918:
    // 0x3bb918: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3bb918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3bb91c:
    // 0x3bb91c: 0x60f809  jalr        $v1
label_3bb920:
    if (ctx->pc == 0x3BB920u) {
        ctx->pc = 0x3BB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB91Cu;
        // 0x3bb920: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB924u;
        goto label_3bb924;
    }
    ctx->pc = 0x3BB91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BB924u);
        ctx->pc = 0x3BB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB91Cu;
        // 0x3bb920: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB91Cu, 0x3BB924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB924u;
label_3bb924:
    // 0x3bb924: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x3bb924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3bb928:
    // 0x3bb928: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bb92c:
    if (ctx->pc == 0x3BB92Cu) {
        ctx->pc = 0x3BB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB928u;
        // 0x3bb92c: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB930u;
        goto label_3bb930;
    }
    ctx->pc = 0x3BB928u;
    {
        const bool branch_taken_0x3bb928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bb928) {
            ctx->pc = 0x3BB92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BB928u;
            // 0x3bb92c: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BB93Cu;
            goto label_3bb93c;
        }
    }
    ctx->pc = 0x3BB930u;
label_3bb930:
    // 0x3bb930: 0xc115d3c  jal         func_4574F0
label_3bb934:
    if (ctx->pc == 0x3BB934u) {
        ctx->pc = 0x3BB938u;
        goto label_3bb938;
    }
    ctx->pc = 0x3BB930u;
    SET_GPR_U32(ctx, 31, 0x3BB938u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BB930u, 0x3BB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB938u;
label_3bb938:
    // 0x3bb938: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x3bb938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3bb93c:
    // 0x3bb93c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3bb940:
    if (ctx->pc == 0x3BB940u) {
        ctx->pc = 0x3BB940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB93Cu;
        // 0x3bb940: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB944u;
        goto label_3bb944;
    }
    ctx->pc = 0x3BB93Cu;
    {
        const bool branch_taken_0x3bb93c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB93Cu;
        // 0x3bb940: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb93c) {
            ctx->pc = 0x3BB950u;
            goto label_3bb950;
        }
    }
    ctx->pc = 0x3BB944u;
label_3bb944:
    // 0x3bb944: 0xc115d3c  jal         func_4574F0
label_3bb948:
    if (ctx->pc == 0x3BB948u) {
        ctx->pc = 0x3BB94Cu;
        goto label_3bb94c;
    }
    ctx->pc = 0x3BB944u;
    SET_GPR_U32(ctx, 31, 0x3BB94Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BB944u, 0x3BB94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB94Cu;
label_3bb94c:
    // 0x3bb94c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bb94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bb950:
    // 0x3bb950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bb950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb954:
    // 0x3bb954: 0x244224d0  addiu       $v0, $v0, 0x24D0
    ctx->pc = 0x3bb954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9424));
label_3bb958:
    // 0x3bb958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bb958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bb95c:
    // 0x3bb95c: 0xc0e3ccc  jal         func_38F330
label_3bb960:
    if (ctx->pc == 0x3BB960u) {
        ctx->pc = 0x3BB960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB95Cu;
        // 0x3bb960: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB964u;
        goto label_3bb964;
    }
    ctx->pc = 0x3BB95Cu;
    SET_GPR_U32(ctx, 31, 0x3BB964u);
    ctx->pc = 0x3BB960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB95Cu;
    // 0x3bb960: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3BB95Cu, 0x3BB964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB964u;
label_3bb964:
    // 0x3bb964: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bb964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3bb968:
    // 0x3bb968: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3bb96c:
    if (ctx->pc == 0x3BB96Cu) {
        ctx->pc = 0x3BB96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB968u;
        // 0x3bb96c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB970u;
        goto label_3bb970;
    }
    ctx->pc = 0x3BB968u;
    {
        const bool branch_taken_0x3bb968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bb968) {
            ctx->pc = 0x3BB96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BB968u;
            // 0x3bb96c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BB97Cu;
            goto label_3bb97c;
        }
    }
    ctx->pc = 0x3BB970u;
label_3bb970:
    // 0x3bb970: 0xc115cfa  jal         func_4573E8
label_3bb974:
    if (ctx->pc == 0x3BB974u) {
        ctx->pc = 0x3BB974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB970u;
        // 0x3bb974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB978u;
        goto label_3bb978;
    }
    ctx->pc = 0x3BB970u;
    SET_GPR_U32(ctx, 31, 0x3BB978u);
    ctx->pc = 0x3BB974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB970u;
    // 0x3bb974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BB970u, 0x3BB978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB978u;
label_3bb978:
    // 0x3bb978: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bb978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bb97c:
    // 0x3bb97c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bb97cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bb980:
    // 0x3bb980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bb980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bb984:
    // 0x3bb984: 0x3e00008  jr          $ra
label_3bb988:
    if (ctx->pc == 0x3BB988u) {
        ctx->pc = 0x3BB988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB984u;
        // 0x3bb988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB98Cu;
        goto label_3bb98c;
    }
    ctx->pc = 0x3BB984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BB988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB984u;
        // 0x3bb988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BB98Cu;
label_3bb98c:
    // 0x3bb98c: 0x0  nop
    ctx->pc = 0x3bb98cu;
    // NOP
label_3bb990:
    // 0x3bb990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bb990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bb994:
    // 0x3bb994: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bb994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bb998:
    // 0x3bb998: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bb998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bb99c:
    // 0x3bb99c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bb99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bb9a0:
    // 0x3bb9a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3bb9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3bb9a4:
    // 0x3bb9a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bb9a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bb9a8:
    // 0x3bb9a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bb9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bb9ac:
    // 0x3bb9ac: 0xc115d5a  jal         func_457568
label_3bb9b0:
    if (ctx->pc == 0x3BB9B0u) {
        ctx->pc = 0x3BB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB9ACu;
        // 0x3bb9b0: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB9B4u;
        goto label_3bb9b4;
    }
    ctx->pc = 0x3BB9ACu;
    SET_GPR_U32(ctx, 31, 0x3BB9B4u);
    ctx->pc = 0x3BB9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB9ACu;
    // 0x3bb9b0: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BB9ACu, 0x3BB9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB9B4u;
label_3bb9b4:
    // 0x3bb9b4: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3bb9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_3bb9b8:
    // 0x3bb9b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bb9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bb9bc:
    // 0x3bb9bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3bb9bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb9c0:
    // 0x3bb9c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bb9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bb9c4:
    // 0x3bb9c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bb9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3bb9c8:
    // 0x3bb9c8: 0xc1170f4  jal         func_45C3D0
label_3bb9cc:
    if (ctx->pc == 0x3BB9CCu) {
        ctx->pc = 0x3BB9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB9C8u;
        // 0x3bb9cc: 0x24c62080  addiu       $a2, $a2, 0x2080 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB9D0u;
        goto label_3bb9d0;
    }
    ctx->pc = 0x3BB9C8u;
    SET_GPR_U32(ctx, 31, 0x3BB9D0u);
    ctx->pc = 0x3BB9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB9C8u;
    // 0x3bb9cc: 0x24c62080  addiu       $a2, $a2, 0x2080 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BB9C8u, 0x3BB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB9D0u;
label_3bb9d0:
    // 0x3bb9d0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bb9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bb9d4:
    // 0x3bb9d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bb9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb9d8:
    // 0x3bb9d8: 0x24a592c8  addiu       $a1, $a1, -0x6D38
    ctx->pc = 0x3bb9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939336));
label_3bb9dc:
    // 0x3bb9dc: 0xc0e3cea  jal         func_38F3A8
label_3bb9e0:
    if (ctx->pc == 0x3BB9E0u) {
        ctx->pc = 0x3BB9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB9DCu;
        // 0x3bb9e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB9E4u;
        goto label_3bb9e4;
    }
    ctx->pc = 0x3BB9DCu;
    SET_GPR_U32(ctx, 31, 0x3BB9E4u);
    ctx->pc = 0x3BB9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB9DCu;
    // 0x3bb9e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BB9DCu, 0x3BB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB9E4u;
label_3bb9e4:
    // 0x3bb9e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bb9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bb9e8:
    // 0x3bb9e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bb9e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bb9ec:
    // 0x3bb9ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3bb9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3bb9f0:
    // 0x3bb9f0: 0x3e00008  jr          $ra
label_3bb9f4:
    if (ctx->pc == 0x3BB9F4u) {
        ctx->pc = 0x3BB9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB9F0u;
        // 0x3bb9f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB9F8u;
        goto label_3bb9f8;
    }
    ctx->pc = 0x3BB9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BB9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB9F0u;
        // 0x3bb9f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BB9F8u;
label_3bb9f8:
    // 0x3bb9f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bb9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bb9fc:
    // 0x3bb9fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bb9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bba00:
    // 0x3bba00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bba04:
    // 0x3bba04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bba04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bba08:
    // 0x3bba08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bba08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bba0c:
    // 0x3bba0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bba0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bba10:
    // 0x3bba10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bba10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bba14:
    // 0x3bba14: 0xc115d5a  jal         func_457568
label_3bba18:
    if (ctx->pc == 0x3BBA18u) {
        ctx->pc = 0x3BBA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA14u;
        // 0x3bba18: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA1Cu;
        goto label_3bba1c;
    }
    ctx->pc = 0x3BBA14u;
    SET_GPR_U32(ctx, 31, 0x3BBA1Cu);
    ctx->pc = 0x3BBA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBA14u;
    // 0x3bba18: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBA14u, 0x3BBA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBA1Cu;
label_3bba1c:
    // 0x3bba1c: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x3bba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_3bba20:
    // 0x3bba20: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x3bba20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_3bba24:
    // 0x3bba24: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bba24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bba28:
    // 0x3bba28: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bba28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bba2c:
    // 0x3bba2c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3bba2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3bba30:
    // 0x3bba30: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3bba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3bba34:
    // 0x3bba34: 0x40f809  jalr        $v0
label_3bba38:
    if (ctx->pc == 0x3BBA38u) {
        ctx->pc = 0x3BBA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA34u;
        // 0x3bba38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA3Cu;
        goto label_3bba3c;
    }
    ctx->pc = 0x3BBA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BBA3Cu);
        ctx->pc = 0x3BBA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA34u;
        // 0x3bba38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBA34u, 0x3BBA3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBA3Cu;
label_3bba3c:
    // 0x3bba3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bba3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bba40:
    // 0x3bba40: 0x8f854730  lw          $a1, 0x4730($gp)
    ctx->pc = 0x3bba40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
label_3bba44:
    // 0x3bba44: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3bba44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3bba48:
    // 0x3bba48: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3bba48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bba4c:
    // 0x3bba4c: 0xc0f809  jalr        $a2
label_3bba50:
    if (ctx->pc == 0x3BBA50u) {
        ctx->pc = 0x3BBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA4Cu;
        // 0x3bba50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA54u;
        goto label_3bba54;
    }
    ctx->pc = 0x3BBA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3BBA54u);
        ctx->pc = 0x3BBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA4Cu;
        // 0x3bba50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBA4Cu, 0x3BBA54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBA54u;
label_3bba54:
    // 0x3bba54: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bba54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bba58:
    // 0x3bba58: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3bba58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3bba5c:
    // 0x3bba5c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3bba5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3bba60:
    // 0x3bba60: 0xa0f809  jalr        $a1
label_3bba64:
    if (ctx->pc == 0x3BBA64u) {
        ctx->pc = 0x3BBA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA60u;
        // 0x3bba64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA68u;
        goto label_3bba68;
    }
    ctx->pc = 0x3BBA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BBA68u);
        ctx->pc = 0x3BBA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA60u;
        // 0x3bba64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBA60u, 0x3BBA68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBA68u;
label_3bba68:
    // 0x3bba68: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bba68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bba6c:
    // 0x3bba6c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bba6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bba70:
    // 0x3bba70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bba70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bba74:
    // 0x3bba74: 0x24a592e0  addiu       $a1, $a1, -0x6D20
    ctx->pc = 0x3bba74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939360));
label_3bba78:
    // 0x3bba78: 0xc0e3cea  jal         func_38F3A8
label_3bba7c:
    if (ctx->pc == 0x3BBA7Cu) {
        ctx->pc = 0x3BBA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA78u;
        // 0x3bba7c: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA80u;
        goto label_3bba80;
    }
    ctx->pc = 0x3BBA78u;
    SET_GPR_U32(ctx, 31, 0x3BBA80u);
    ctx->pc = 0x3BBA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBA78u;
    // 0x3bba7c: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBA78u, 0x3BBA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBA80u;
label_3bba80:
    // 0x3bba80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bba80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bba84:
    // 0x3bba84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bba84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bba88:
    // 0x3bba88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bba88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bba8c:
    // 0x3bba8c: 0x3e00008  jr          $ra
label_3bba90:
    if (ctx->pc == 0x3BBA90u) {
        ctx->pc = 0x3BBA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA8Cu;
        // 0x3bba90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA94u;
        goto label_3bba94;
    }
    ctx->pc = 0x3BBA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA8Cu;
        // 0x3bba90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBA94u;
label_3bba94:
    // 0x3bba94: 0x0  nop
    ctx->pc = 0x3bba94u;
    // NOP
label_3bba98:
    // 0x3bba98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bba9c:
    // 0x3bba9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bbaa0:
    // 0x3bbaa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bbaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bbaa4:
    // 0x3bbaa4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bbaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bbaa8:
    // 0x3bbaa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bbaac:
    // 0x3bbaac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bbaacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bbab0:
    // 0x3bbab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bbab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bbab4:
    // 0x3bbab4: 0xc115d5a  jal         func_457568
label_3bbab8:
    if (ctx->pc == 0x3BBAB8u) {
        ctx->pc = 0x3BBAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBAB4u;
        // 0x3bbab8: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBABCu;
        goto label_3bbabc;
    }
    ctx->pc = 0x3BBAB4u;
    SET_GPR_U32(ctx, 31, 0x3BBABCu);
    ctx->pc = 0x3BBAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBAB4u;
    // 0x3bbab8: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBAB4u, 0x3BBABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBABCu;
label_3bbabc:
    // 0x3bbabc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3bbabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3bbac0:
    // 0x3bbac0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_3bbac4:
    if (ctx->pc == 0x3BBAC4u) {
        ctx->pc = 0x3BBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBAC0u;
        // 0x3bbac4: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBAC8u;
        goto label_3bbac8;
    }
    ctx->pc = 0x3BBAC0u;
    {
        const bool branch_taken_0x3bbac0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3BBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBAC0u;
        // 0x3bbac4: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bbac0) {
            ctx->pc = 0x3BBAE8u;
            goto label_3bbae8;
        }
    }
    ctx->pc = 0x3BBAC8u;
label_3bbac8:
    // 0x3bbac8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bbac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bbacc:
    // 0x3bbacc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbaccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bbad0:
    // 0x3bbad0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bbad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bbad4:
    // 0x3bbad4: 0x24a592c8  addiu       $a1, $a1, -0x6D38
    ctx->pc = 0x3bbad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939336));
label_3bbad8:
    // 0x3bbad8: 0xc0e3cea  jal         func_38F3A8
label_3bbadc:
    if (ctx->pc == 0x3BBADCu) {
        ctx->pc = 0x3BBADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBAD8u;
        // 0x3bbadc: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBAE0u;
        goto label_3bbae0;
    }
    ctx->pc = 0x3BBAD8u;
    SET_GPR_U32(ctx, 31, 0x3BBAE0u);
    ctx->pc = 0x3BBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBAD8u;
    // 0x3bbadc: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBAD8u, 0x3BBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBAE0u;
label_3bbae0:
    // 0x3bbae0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3bbae4:
    if (ctx->pc == 0x3BBAE4u) {
        ctx->pc = 0x3BBAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBAE0u;
        // 0x3bbae4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBAE8u;
        goto label_3bbae8;
    }
    ctx->pc = 0x3BBAE0u;
    {
        const bool branch_taken_0x3bbae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BBAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBAE0u;
        // 0x3bbae4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bbae0) {
            ctx->pc = 0x3BBB04u;
            goto label_3bbb04;
        }
    }
    ctx->pc = 0x3BBAE8u;
label_3bbae8:
    // 0x3bbae8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bbae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bbaec:
    // 0x3bbaec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbaecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bbaf0:
    // 0x3bbaf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bbaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bbaf4:
    // 0x3bbaf4: 0x24a59300  addiu       $a1, $a1, -0x6D00
    ctx->pc = 0x3bbaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939392));
label_3bbaf8:
    // 0x3bbaf8: 0xc0e3cea  jal         func_38F3A8
label_3bbafc:
    if (ctx->pc == 0x3BBAFCu) {
        ctx->pc = 0x3BBAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBAF8u;
        // 0x3bbafc: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBB00u;
        goto label_3bbb00;
    }
    ctx->pc = 0x3BBAF8u;
    SET_GPR_U32(ctx, 31, 0x3BBB00u);
    ctx->pc = 0x3BBAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBAF8u;
    // 0x3bbafc: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBAF8u, 0x3BBB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBB00u;
label_3bbb00:
    // 0x3bbb00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bbb00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bbb04:
    // 0x3bbb04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bbb04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bbb08:
    // 0x3bbb08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bbb0c:
    // 0x3bbb0c: 0x3e00008  jr          $ra
label_3bbb10:
    if (ctx->pc == 0x3BBB10u) {
        ctx->pc = 0x3BBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB0Cu;
        // 0x3bbb10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBB14u;
        goto label_3bbb14;
    }
    ctx->pc = 0x3BBB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB0Cu;
        // 0x3bbb10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBB14u;
label_3bbb14:
    // 0x3bbb14: 0x0  nop
    ctx->pc = 0x3bbb14u;
    // NOP
label_3bbb18:
    // 0x3bbb18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bbb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bbb1c:
    // 0x3bbb1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bbb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bbb20:
    // 0x3bbb20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bbb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bbb24:
    // 0x3bbb24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bbb28:
    // 0x3bbb28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bbb28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bbb2c:
    // 0x3bbb2c: 0xc115d5a  jal         func_457568
label_3bbb30:
    if (ctx->pc == 0x3BBB30u) {
        ctx->pc = 0x3BBB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB2Cu;
        // 0x3bbb30: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBB34u;
        goto label_3bbb34;
    }
    ctx->pc = 0x3BBB2Cu;
    SET_GPR_U32(ctx, 31, 0x3BBB34u);
    ctx->pc = 0x3BBB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBB2Cu;
    // 0x3bbb30: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBB2Cu, 0x3BBB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBB34u;
label_3bbb34:
    // 0x3bbb34: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bbb34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bbb38:
    // 0x3bbb38: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbb38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bbb3c:
    // 0x3bbb3c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3bbb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_3bbb40:
    // 0x3bbb40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bbb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bbb44:
    // 0x3bbb44: 0x24a59318  addiu       $a1, $a1, -0x6CE8
    ctx->pc = 0x3bbb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939416));
label_3bbb48:
    // 0x3bbb48: 0xc0e3cea  jal         func_38F3A8
label_3bbb4c:
    if (ctx->pc == 0x3BBB4Cu) {
        ctx->pc = 0x3BBB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB48u;
        // 0x3bbb4c: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBB50u;
        goto label_3bbb50;
    }
    ctx->pc = 0x3BBB48u;
    SET_GPR_U32(ctx, 31, 0x3BBB50u);
    ctx->pc = 0x3BBB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBB48u;
    // 0x3bbb4c: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBB48u, 0x3BBB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBB50u;
label_3bbb50:
    // 0x3bbb50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bbb50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bbb54:
    // 0x3bbb54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bbb58:
    // 0x3bbb58: 0x3e00008  jr          $ra
label_3bbb5c:
    if (ctx->pc == 0x3BBB5Cu) {
        ctx->pc = 0x3BBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB58u;
        // 0x3bbb5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBB60u;
        goto label_3bbb60;
    }
    ctx->pc = 0x3BBB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB58u;
        // 0x3bbb5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBB60u;
label_3bbb60:
    // 0x3bbb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bbb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bbb64:
    // 0x3bbb64: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bbb64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bbb68:
    // 0x3bbb68: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbb68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bbb6c:
    // 0x3bbb6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bbb70:
    // 0x3bbb70: 0x24a59330  addiu       $a1, $a1, -0x6CD0
    ctx->pc = 0x3bbb70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939440));
label_3bbb74:
    // 0x3bbb74: 0xc0e3cea  jal         func_38F3A8
label_3bbb78:
    if (ctx->pc == 0x3BBB78u) {
        ctx->pc = 0x3BBB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB74u;
        // 0x3bbb78: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBB7Cu;
        goto label_3bbb7c;
    }
    ctx->pc = 0x3BBB74u;
    SET_GPR_U32(ctx, 31, 0x3BBB7Cu);
    ctx->pc = 0x3BBB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBB74u;
    // 0x3bbb78: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBB74u, 0x3BBB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBB7Cu;
label_3bbb7c:
    // 0x3bbb7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bbb80:
    // 0x3bbb80: 0x3e00008  jr          $ra
label_3bbb84:
    if (ctx->pc == 0x3BBB84u) {
        ctx->pc = 0x3BBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB80u;
        // 0x3bbb84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBB88u;
        goto label_fallthrough_0x3bbb80;
    }
    ctx->pc = 0x3BBB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB80u;
        // 0x3bbb84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bbb80:
    ctx->pc = 0x3BBB88u;
}
