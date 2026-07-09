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

// Function: sub_00466078
// Address: 0x466078 - 0x466348
void sub_00466078_0x466078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00466078_0x466078");
#endif

    switch (ctx->pc) {
        case 0x466078u: goto label_466078;
        case 0x46607cu: goto label_46607c;
        case 0x466080u: goto label_466080;
        case 0x466084u: goto label_466084;
        case 0x466088u: goto label_466088;
        case 0x46608cu: goto label_46608c;
        case 0x466090u: goto label_466090;
        case 0x466094u: goto label_466094;
        case 0x466098u: goto label_466098;
        case 0x46609cu: goto label_46609c;
        case 0x4660a0u: goto label_4660a0;
        case 0x4660a4u: goto label_4660a4;
        case 0x4660a8u: goto label_4660a8;
        case 0x4660acu: goto label_4660ac;
        case 0x4660b0u: goto label_4660b0;
        case 0x4660b4u: goto label_4660b4;
        case 0x4660b8u: goto label_4660b8;
        case 0x4660bcu: goto label_4660bc;
        case 0x4660c0u: goto label_4660c0;
        case 0x4660c4u: goto label_4660c4;
        case 0x4660c8u: goto label_4660c8;
        case 0x4660ccu: goto label_4660cc;
        case 0x4660d0u: goto label_4660d0;
        case 0x4660d4u: goto label_4660d4;
        case 0x4660d8u: goto label_4660d8;
        case 0x4660dcu: goto label_4660dc;
        case 0x4660e0u: goto label_4660e0;
        case 0x4660e4u: goto label_4660e4;
        case 0x4660e8u: goto label_4660e8;
        case 0x4660ecu: goto label_4660ec;
        case 0x4660f0u: goto label_4660f0;
        case 0x4660f4u: goto label_4660f4;
        case 0x4660f8u: goto label_4660f8;
        case 0x4660fcu: goto label_4660fc;
        case 0x466100u: goto label_466100;
        case 0x466104u: goto label_466104;
        case 0x466108u: goto label_466108;
        case 0x46610cu: goto label_46610c;
        case 0x466110u: goto label_466110;
        case 0x466114u: goto label_466114;
        case 0x466118u: goto label_466118;
        case 0x46611cu: goto label_46611c;
        case 0x466120u: goto label_466120;
        case 0x466124u: goto label_466124;
        case 0x466128u: goto label_466128;
        case 0x46612cu: goto label_46612c;
        case 0x466130u: goto label_466130;
        case 0x466134u: goto label_466134;
        case 0x466138u: goto label_466138;
        case 0x46613cu: goto label_46613c;
        case 0x466140u: goto label_466140;
        case 0x466144u: goto label_466144;
        case 0x466148u: goto label_466148;
        case 0x46614cu: goto label_46614c;
        case 0x466150u: goto label_466150;
        case 0x466154u: goto label_466154;
        case 0x466158u: goto label_466158;
        case 0x46615cu: goto label_46615c;
        case 0x466160u: goto label_466160;
        case 0x466164u: goto label_466164;
        case 0x466168u: goto label_466168;
        case 0x46616cu: goto label_46616c;
        case 0x466170u: goto label_466170;
        case 0x466174u: goto label_466174;
        case 0x466178u: goto label_466178;
        case 0x46617cu: goto label_46617c;
        case 0x466180u: goto label_466180;
        case 0x466184u: goto label_466184;
        case 0x466188u: goto label_466188;
        case 0x46618cu: goto label_46618c;
        case 0x466190u: goto label_466190;
        case 0x466194u: goto label_466194;
        case 0x466198u: goto label_466198;
        case 0x46619cu: goto label_46619c;
        case 0x4661a0u: goto label_4661a0;
        case 0x4661a4u: goto label_4661a4;
        case 0x4661a8u: goto label_4661a8;
        case 0x4661acu: goto label_4661ac;
        case 0x4661b0u: goto label_4661b0;
        case 0x4661b4u: goto label_4661b4;
        case 0x4661b8u: goto label_4661b8;
        case 0x4661bcu: goto label_4661bc;
        case 0x4661c0u: goto label_4661c0;
        case 0x4661c4u: goto label_4661c4;
        case 0x4661c8u: goto label_4661c8;
        case 0x4661ccu: goto label_4661cc;
        case 0x4661d0u: goto label_4661d0;
        case 0x4661d4u: goto label_4661d4;
        case 0x4661d8u: goto label_4661d8;
        case 0x4661dcu: goto label_4661dc;
        case 0x4661e0u: goto label_4661e0;
        case 0x4661e4u: goto label_4661e4;
        case 0x4661e8u: goto label_4661e8;
        case 0x4661ecu: goto label_4661ec;
        case 0x4661f0u: goto label_4661f0;
        case 0x4661f4u: goto label_4661f4;
        case 0x4661f8u: goto label_4661f8;
        case 0x4661fcu: goto label_4661fc;
        case 0x466200u: goto label_466200;
        case 0x466204u: goto label_466204;
        case 0x466208u: goto label_466208;
        case 0x46620cu: goto label_46620c;
        case 0x466210u: goto label_466210;
        case 0x466214u: goto label_466214;
        case 0x466218u: goto label_466218;
        case 0x46621cu: goto label_46621c;
        case 0x466220u: goto label_466220;
        case 0x466224u: goto label_466224;
        case 0x466228u: goto label_466228;
        case 0x46622cu: goto label_46622c;
        case 0x466230u: goto label_466230;
        case 0x466234u: goto label_466234;
        case 0x466238u: goto label_466238;
        case 0x46623cu: goto label_46623c;
        case 0x466240u: goto label_466240;
        case 0x466244u: goto label_466244;
        case 0x466248u: goto label_466248;
        case 0x46624cu: goto label_46624c;
        case 0x466250u: goto label_466250;
        case 0x466254u: goto label_466254;
        case 0x466258u: goto label_466258;
        case 0x46625cu: goto label_46625c;
        case 0x466260u: goto label_466260;
        case 0x466264u: goto label_466264;
        case 0x466268u: goto label_466268;
        case 0x46626cu: goto label_46626c;
        case 0x466270u: goto label_466270;
        case 0x466274u: goto label_466274;
        case 0x466278u: goto label_466278;
        case 0x46627cu: goto label_46627c;
        case 0x466280u: goto label_466280;
        case 0x466284u: goto label_466284;
        case 0x466288u: goto label_466288;
        case 0x46628cu: goto label_46628c;
        case 0x466290u: goto label_466290;
        case 0x466294u: goto label_466294;
        case 0x466298u: goto label_466298;
        case 0x46629cu: goto label_46629c;
        case 0x4662a0u: goto label_4662a0;
        case 0x4662a4u: goto label_4662a4;
        case 0x4662a8u: goto label_4662a8;
        case 0x4662acu: goto label_4662ac;
        case 0x4662b0u: goto label_4662b0;
        case 0x4662b4u: goto label_4662b4;
        case 0x4662b8u: goto label_4662b8;
        case 0x4662bcu: goto label_4662bc;
        case 0x4662c0u: goto label_4662c0;
        case 0x4662c4u: goto label_4662c4;
        case 0x4662c8u: goto label_4662c8;
        case 0x4662ccu: goto label_4662cc;
        case 0x4662d0u: goto label_4662d0;
        case 0x4662d4u: goto label_4662d4;
        case 0x4662d8u: goto label_4662d8;
        case 0x4662dcu: goto label_4662dc;
        case 0x4662e0u: goto label_4662e0;
        case 0x4662e4u: goto label_4662e4;
        case 0x4662e8u: goto label_4662e8;
        case 0x4662ecu: goto label_4662ec;
        case 0x4662f0u: goto label_4662f0;
        case 0x4662f4u: goto label_4662f4;
        case 0x4662f8u: goto label_4662f8;
        case 0x4662fcu: goto label_4662fc;
        case 0x466300u: goto label_466300;
        case 0x466304u: goto label_466304;
        case 0x466308u: goto label_466308;
        case 0x46630cu: goto label_46630c;
        case 0x466310u: goto label_466310;
        case 0x466314u: goto label_466314;
        case 0x466318u: goto label_466318;
        case 0x46631cu: goto label_46631c;
        case 0x466320u: goto label_466320;
        case 0x466324u: goto label_466324;
        case 0x466328u: goto label_466328;
        case 0x46632cu: goto label_46632c;
        case 0x466330u: goto label_466330;
        case 0x466334u: goto label_466334;
        case 0x466338u: goto label_466338;
        case 0x46633cu: goto label_46633c;
        case 0x466340u: goto label_466340;
        case 0x466344u: goto label_466344;
        default: break;
    }

    ctx->pc = 0x466078u;

label_466078:
    // 0x466078: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x466078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_46607c:
    // 0x46607c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46607cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_466080:
    // 0x466080: 0x24424660  addiu       $v0, $v0, 0x4660
    ctx->pc = 0x466080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18016));
label_466084:
    // 0x466084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466088:
    // 0x466088: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x466088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_46608c:
    // 0x46608c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_466090:
    if (ctx->pc == 0x466090u) {
        ctx->pc = 0x466090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46608Cu;
        // 0x466090: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466094u;
        goto label_466094;
    }
    ctx->pc = 0x46608Cu;
    {
        const bool branch_taken_0x46608c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x466090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46608Cu;
        // 0x466090: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46608c) {
            ctx->pc = 0x46609Cu;
            goto label_46609c;
        }
    }
    ctx->pc = 0x466094u;
label_466094:
    // 0x466094: 0xc1f203e  jal         func_7C80F8
label_466098:
    if (ctx->pc == 0x466098u) {
        ctx->pc = 0x46609Cu;
        goto label_46609c;
    }
    ctx->pc = 0x466094u;
    SET_GPR_U32(ctx, 31, 0x46609Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x466094u, 0x46609Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46609Cu;
label_46609c:
    // 0x46609c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46609cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4660a0:
    // 0x4660a0: 0x3e00008  jr          $ra
label_4660a4:
    if (ctx->pc == 0x4660A4u) {
        ctx->pc = 0x4660A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660A0u;
        // 0x4660a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4660A8u;
        goto label_4660a8;
    }
    ctx->pc = 0x4660A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4660A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660A0u;
        // 0x4660a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4660A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4660A8u;
label_4660a8:
    // 0x4660a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4660a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4660ac:
    // 0x4660ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4660acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4660b0:
    // 0x4660b0: 0x244255e8  addiu       $v0, $v0, 0x55E8
    ctx->pc = 0x4660b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21992));
label_4660b4:
    // 0x4660b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4660b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4660b8:
    // 0x4660b8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x4660b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_4660bc:
    // 0x4660bc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_4660c0:
    if (ctx->pc == 0x4660C0u) {
        ctx->pc = 0x4660C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660BCu;
        // 0x4660c0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4660C4u;
        goto label_4660c4;
    }
    ctx->pc = 0x4660BCu;
    {
        const bool branch_taken_0x4660bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4660C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660BCu;
        // 0x4660c0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4660bc) {
            ctx->pc = 0x4660CCu;
            goto label_4660cc;
        }
    }
    ctx->pc = 0x4660C4u;
label_4660c4:
    // 0x4660c4: 0xc1f203e  jal         func_7C80F8
label_4660c8:
    if (ctx->pc == 0x4660C8u) {
        ctx->pc = 0x4660CCu;
        goto label_4660cc;
    }
    ctx->pc = 0x4660C4u;
    SET_GPR_U32(ctx, 31, 0x4660CCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x4660C4u, 0x4660CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4660CCu;
label_4660cc:
    // 0x4660cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4660ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4660d0:
    // 0x4660d0: 0x3e00008  jr          $ra
label_4660d4:
    if (ctx->pc == 0x4660D4u) {
        ctx->pc = 0x4660D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660D0u;
        // 0x4660d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4660D8u;
        goto label_4660d8;
    }
    ctx->pc = 0x4660D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4660D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660D0u;
        // 0x4660d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4660D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4660D8u;
label_4660d8:
    // 0x4660d8: 0x3e00008  jr          $ra
label_4660dc:
    if (ctx->pc == 0x4660DCu) {
        ctx->pc = 0x4660DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660D8u;
        // 0x4660dc: 0xac800054  sw          $zero, 0x54($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4660E0u;
        goto label_4660e0;
    }
    ctx->pc = 0x4660D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4660DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660D8u;
        // 0x4660dc: 0xac800054  sw          $zero, 0x54($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4660D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4660E0u;
label_4660e0:
    // 0x4660e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4660e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4660e4:
    // 0x4660e4: 0x3e00008  jr          $ra
label_4660e8:
    if (ctx->pc == 0x4660E8u) {
        ctx->pc = 0x4660E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660E4u;
        // 0x4660e8: 0xac820054  sw          $v0, 0x54($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4660ECu;
        goto label_4660ec;
    }
    ctx->pc = 0x4660E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4660E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660E4u;
        // 0x4660e8: 0xac820054  sw          $v0, 0x54($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4660E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4660ECu;
label_4660ec:
    // 0x4660ec: 0x0  nop
    ctx->pc = 0x4660ecu;
    // NOP
label_4660f0:
    // 0x4660f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4660f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4660f4:
    // 0x4660f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4660f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4660f8:
    // 0x4660f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4660f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_4660fc:
    // 0x4660fc: 0x84650028  lh          $a1, 0x28($v1)
    ctx->pc = 0x4660fcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_466100:
    // 0x466100: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x466100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_466104:
    // 0x466104: 0x40f809  jalr        $v0
label_466108:
    if (ctx->pc == 0x466108u) {
        ctx->pc = 0x466108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466104u;
        // 0x466108: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46610Cu;
        goto label_46610c;
    }
    ctx->pc = 0x466104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46610Cu);
        ctx->pc = 0x466108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466104u;
        // 0x466108: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466104u, 0x46610Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46610Cu;
label_46610c:
    // 0x46610c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x46610cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
label_466110:
    // 0x466110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_466114:
    // 0x466114: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x466114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_466118:
    // 0x466118: 0x3e00008  jr          $ra
label_46611c:
    if (ctx->pc == 0x46611Cu) {
        ctx->pc = 0x46611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466118u;
        // 0x46611c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466120u;
        goto label_466120;
    }
    ctx->pc = 0x466118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466118u;
        // 0x46611c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466120u;
label_466120:
    // 0x466120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_466124:
    // 0x466124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466128:
    // 0x466128: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x466128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_46612c:
    // 0x46612c: 0x84650028  lh          $a1, 0x28($v1)
    ctx->pc = 0x46612cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_466130:
    // 0x466130: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x466130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_466134:
    // 0x466134: 0x40f809  jalr        $v0
label_466138:
    if (ctx->pc == 0x466138u) {
        ctx->pc = 0x466138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466134u;
        // 0x466138: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46613Cu;
        goto label_46613c;
    }
    ctx->pc = 0x466134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46613Cu);
        ctx->pc = 0x466138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466134u;
        // 0x466138: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466134u, 0x46613Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46613Cu;
label_46613c:
    // 0x46613c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x46613cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_466140:
    // 0x466140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_466144:
    // 0x466144: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x466144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_466148:
    // 0x466148: 0x3e00008  jr          $ra
label_46614c:
    if (ctx->pc == 0x46614Cu) {
        ctx->pc = 0x46614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466148u;
        // 0x46614c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466150u;
        goto label_466150;
    }
    ctx->pc = 0x466148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466148u;
        // 0x46614c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466150u;
label_466150:
    // 0x466150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_466154:
    // 0x466154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466158:
    // 0x466158: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x466158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_46615c:
    // 0x46615c: 0x84650028  lh          $a1, 0x28($v1)
    ctx->pc = 0x46615cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_466160:
    // 0x466160: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x466160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_466164:
    // 0x466164: 0x40f809  jalr        $v0
label_466168:
    if (ctx->pc == 0x466168u) {
        ctx->pc = 0x466168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466164u;
        // 0x466168: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46616Cu;
        goto label_46616c;
    }
    ctx->pc = 0x466164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46616Cu);
        ctx->pc = 0x466168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466164u;
        // 0x466168: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466164u, 0x46616Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46616Cu;
label_46616c:
    // 0x46616c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x46616cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_466170:
    // 0x466170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_466174:
    // 0x466174: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x466174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_466178:
    // 0x466178: 0x3e00008  jr          $ra
label_46617c:
    if (ctx->pc == 0x46617Cu) {
        ctx->pc = 0x46617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466178u;
        // 0x46617c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466180u;
        goto label_466180;
    }
    ctx->pc = 0x466178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466178u;
        // 0x46617c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466180u;
label_466180:
    // 0x466180: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x466180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_466184:
    // 0x466184: 0x3e00008  jr          $ra
label_466188:
    if (ctx->pc == 0x466188u) {
        ctx->pc = 0x466188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466184u;
        // 0x466188: 0x8c62003c  lw          $v0, 0x3C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46618Cu;
        goto label_46618c;
    }
    ctx->pc = 0x466184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466184u;
        // 0x466188: 0x8c62003c  lw          $v0, 0x3C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46618Cu;
label_46618c:
    // 0x46618c: 0x0  nop
    ctx->pc = 0x46618cu;
    // NOP
label_466190:
    // 0x466190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_466194:
    // 0x466194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466198:
    // 0x466198: 0xc115ad6  jal         func_456B58
label_46619c:
    if (ctx->pc == 0x46619Cu) {
        ctx->pc = 0x4661A0u;
        goto label_4661a0;
    }
    ctx->pc = 0x466198u;
    SET_GPR_U32(ctx, 31, 0x4661A0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x466198u, 0x4661A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4661A0u;
label_4661a0:
    // 0x4661a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4661a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4661a4:
    // 0x4661a4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4661a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4661a8:
    // 0x4661a8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x4661a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4661ac:
    // 0x4661ac: 0xa0f809  jalr        $a1
label_4661b0:
    if (ctx->pc == 0x4661B0u) {
        ctx->pc = 0x4661B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661ACu;
        // 0x4661b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4661B4u;
        goto label_4661b4;
    }
    ctx->pc = 0x4661ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4661B4u);
        ctx->pc = 0x4661B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661ACu;
        // 0x4661b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4661ACu, 0x4661B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4661B4u;
label_4661b4:
    // 0x4661b4: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x4661b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_4661b8:
    // 0x4661b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4661b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4661bc:
    // 0x4661bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4661bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4661c0:
    // 0x4661c0: 0x3e00008  jr          $ra
label_4661c4:
    if (ctx->pc == 0x4661C4u) {
        ctx->pc = 0x4661C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661C0u;
        // 0x4661c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4661C8u;
        goto label_4661c8;
    }
    ctx->pc = 0x4661C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4661C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661C0u;
        // 0x4661c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4661C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4661C8u;
label_4661c8:
    // 0x4661c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4661c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4661cc:
    // 0x4661cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4661ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4661d0:
    // 0x4661d0: 0xc115ad6  jal         func_456B58
label_4661d4:
    if (ctx->pc == 0x4661D4u) {
        ctx->pc = 0x4661D8u;
        goto label_4661d8;
    }
    ctx->pc = 0x4661D0u;
    SET_GPR_U32(ctx, 31, 0x4661D8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4661D0u, 0x4661D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4661D8u;
label_4661d8:
    // 0x4661d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4661d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4661dc:
    // 0x4661dc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4661dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4661e0:
    // 0x4661e0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x4661e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4661e4:
    // 0x4661e4: 0xa0f809  jalr        $a1
label_4661e8:
    if (ctx->pc == 0x4661E8u) {
        ctx->pc = 0x4661E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661E4u;
        // 0x4661e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4661ECu;
        goto label_4661ec;
    }
    ctx->pc = 0x4661E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4661ECu);
        ctx->pc = 0x4661E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661E4u;
        // 0x4661e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4661E4u, 0x4661ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4661ECu;
label_4661ec:
    // 0x4661ec: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x4661ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_4661f0:
    // 0x4661f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4661f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4661f4:
    // 0x4661f4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4661f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4661f8:
    // 0x4661f8: 0x3e00008  jr          $ra
label_4661fc:
    if (ctx->pc == 0x4661FCu) {
        ctx->pc = 0x4661FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661F8u;
        // 0x4661fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466200u;
        goto label_466200;
    }
    ctx->pc = 0x4661F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4661FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661F8u;
        // 0x4661fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4661F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466200u;
label_466200:
    // 0x466200: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x466200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_466204:
    // 0x466204: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x466204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_466208:
    // 0x466208: 0x3e00008  jr          $ra
label_46620c:
    if (ctx->pc == 0x46620Cu) {
        ctx->pc = 0x46620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466208u;
        // 0x46620c: 0x8c6200b4  lw          $v0, 0xB4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466210u;
        goto label_466210;
    }
    ctx->pc = 0x466208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466208u;
        // 0x46620c: 0x8c6200b4  lw          $v0, 0xB4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466210u;
label_466210:
    // 0x466210: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x466210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_466214:
    // 0x466214: 0x0  nop
    ctx->pc = 0x466214u;
    // NOP
label_466218:
    // 0x466218: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x466218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_46621c:
    // 0x46621c: 0x0  nop
    ctx->pc = 0x46621cu;
    // NOP
label_466220:
    // 0x466220: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x466220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_466224:
    // 0x466224: 0x0  nop
    ctx->pc = 0x466224u;
    // NOP
label_466228:
    // 0x466228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x466228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_46622c:
    // 0x46622c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46622cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_466230:
    // 0x466230: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x466230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_466234:
    // 0x466234: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x466234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_466238:
    // 0x466238: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x466238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_46623c:
    // 0x46623c: 0xc117028  jal         func_45C0A0
label_466240:
    if (ctx->pc == 0x466240u) {
        ctx->pc = 0x466240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46623Cu;
        // 0x466240: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466244u;
        goto label_466244;
    }
    ctx->pc = 0x46623Cu;
    SET_GPR_U32(ctx, 31, 0x466244u);
    ctx->pc = 0x466240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46623Cu;
    // 0x466240: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x46623Cu, 0x466244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466244u;
label_466244:
    // 0x466244: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x466244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_466248:
    // 0x466248: 0x3e00008  jr          $ra
label_46624c:
    if (ctx->pc == 0x46624Cu) {
        ctx->pc = 0x46624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466248u;
        // 0x46624c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466250u;
        goto label_466250;
    }
    ctx->pc = 0x466248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466248u;
        // 0x46624c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466250u;
label_466250:
    // 0x466250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x466250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_466254:
    // 0x466254: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x466254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_466258:
    // 0x466258: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x466258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_46625c:
    // 0x46625c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x46625cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_466260:
    // 0x466260: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x466260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_466264:
    // 0x466264: 0xc11703a  jal         func_45C0E8
label_466268:
    if (ctx->pc == 0x466268u) {
        ctx->pc = 0x466268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466264u;
        // 0x466268: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46626Cu;
        goto label_46626c;
    }
    ctx->pc = 0x466264u;
    SET_GPR_U32(ctx, 31, 0x46626Cu);
    ctx->pc = 0x466268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466264u;
    // 0x466268: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x466264u, 0x46626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46626Cu;
label_46626c:
    // 0x46626c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46626cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_466270:
    // 0x466270: 0x3e00008  jr          $ra
label_466274:
    if (ctx->pc == 0x466274u) {
        ctx->pc = 0x466274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466270u;
        // 0x466274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466278u;
        goto label_466278;
    }
    ctx->pc = 0x466270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466270u;
        // 0x466274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466278u;
label_466278:
    // 0x466278: 0x80820020  lb          $v0, 0x20($a0)
    ctx->pc = 0x466278u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
label_46627c:
    // 0x46627c: 0x3e00008  jr          $ra
label_466280:
    if (ctx->pc == 0x466280u) {
        ctx->pc = 0x466280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46627Cu;
        // 0x466280: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x466284u;
        goto label_466284;
    }
    ctx->pc = 0x46627Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46627Cu;
        // 0x466280: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46627Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466284u;
label_466284:
    // 0x466284: 0x0  nop
    ctx->pc = 0x466284u;
    // NOP
label_466288:
    // 0x466288: 0x3e00008  jr          $ra
label_46628c:
    if (ctx->pc == 0x46628Cu) {
        ctx->pc = 0x466290u;
        goto label_466290;
    }
    ctx->pc = 0x466288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466290u;
label_466290:
    // 0x466290: 0x3e00008  jr          $ra
label_466294:
    if (ctx->pc == 0x466294u) {
        ctx->pc = 0x466298u;
        goto label_466298;
    }
    ctx->pc = 0x466290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466298u;
label_466298:
    // 0x466298: 0x3e00008  jr          $ra
label_46629c:
    if (ctx->pc == 0x46629Cu) {
        ctx->pc = 0x4662A0u;
        goto label_4662a0;
    }
    ctx->pc = 0x466298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4662A0u;
label_4662a0:
    // 0x4662a0: 0x3e00008  jr          $ra
label_4662a4:
    if (ctx->pc == 0x4662A4u) {
        ctx->pc = 0x4662A8u;
        goto label_4662a8;
    }
    ctx->pc = 0x4662A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4662A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4662A8u;
label_4662a8:
    // 0x4662a8: 0x3e00008  jr          $ra
label_4662ac:
    if (ctx->pc == 0x4662ACu) {
        ctx->pc = 0x4662B0u;
        goto label_4662b0;
    }
    ctx->pc = 0x4662A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4662A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4662B0u;
label_4662b0:
    // 0x4662b0: 0x3e00008  jr          $ra
label_4662b4:
    if (ctx->pc == 0x4662B4u) {
        ctx->pc = 0x4662B8u;
        goto label_4662b8;
    }
    ctx->pc = 0x4662B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4662B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4662B8u;
label_4662b8:
    // 0x4662b8: 0x3e00008  jr          $ra
label_4662bc:
    if (ctx->pc == 0x4662BCu) {
        ctx->pc = 0x4662C0u;
        goto label_4662c0;
    }
    ctx->pc = 0x4662B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4662B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4662C0u;
label_4662c0:
    // 0x4662c0: 0x3e00008  jr          $ra
label_4662c4:
    if (ctx->pc == 0x4662C4u) {
        ctx->pc = 0x4662C8u;
        goto label_4662c8;
    }
    ctx->pc = 0x4662C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4662C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4662C8u;
label_4662c8:
    // 0x4662c8: 0x3e00008  jr          $ra
label_4662cc:
    if (ctx->pc == 0x4662CCu) {
        ctx->pc = 0x4662D0u;
        goto label_4662d0;
    }
    ctx->pc = 0x4662C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4662C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4662D0u;
label_4662d0:
    // 0x4662d0: 0x3e00008  jr          $ra
label_4662d4:
    if (ctx->pc == 0x4662D4u) {
        ctx->pc = 0x4662D8u;
        goto label_4662d8;
    }
    ctx->pc = 0x4662D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4662D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4662D8u;
label_4662d8:
    // 0x4662d8: 0x3e00008  jr          $ra
label_4662dc:
    if (ctx->pc == 0x4662DCu) {
        ctx->pc = 0x4662E0u;
        goto label_4662e0;
    }
    ctx->pc = 0x4662D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4662D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4662E0u;
label_4662e0:
    // 0x4662e0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x4662e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4662e4:
    // 0x4662e4: 0x0  nop
    ctx->pc = 0x4662e4u;
    // NOP
label_4662e8:
    // 0x4662e8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x4662e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_4662ec:
    // 0x4662ec: 0x0  nop
    ctx->pc = 0x4662ecu;
    // NOP
label_4662f0:
    // 0x4662f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x4662f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4662f4:
    // 0x4662f4: 0x0  nop
    ctx->pc = 0x4662f4u;
    // NOP
label_4662f8:
    // 0x4662f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x4662f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4662fc:
    // 0x4662fc: 0x0  nop
    ctx->pc = 0x4662fcu;
    // NOP
label_466300:
    // 0x466300: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x466300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_466304:
    // 0x466304: 0x0  nop
    ctx->pc = 0x466304u;
    // NOP
label_466308:
    // 0x466308: 0x3e00008  jr          $ra
label_46630c:
    if (ctx->pc == 0x46630Cu) {
        ctx->pc = 0x46630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466308u;
        // 0x46630c: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466310u;
        goto label_466310;
    }
    ctx->pc = 0x466308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466308u;
        // 0x46630c: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466310u;
label_466310:
    // 0x466310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_466314:
    // 0x466314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466318:
    // 0x466318: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x466318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_46631c:
    // 0x46631c: 0x84650078  lh          $a1, 0x78($v1)
    ctx->pc = 0x46631cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_466320:
    // 0x466320: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x466320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_466324:
    // 0x466324: 0x40f809  jalr        $v0
label_466328:
    if (ctx->pc == 0x466328u) {
        ctx->pc = 0x466328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466324u;
        // 0x466328: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46632Cu;
        goto label_46632c;
    }
    ctx->pc = 0x466324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46632Cu);
        ctx->pc = 0x466328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466324u;
        // 0x466328: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466324u, 0x46632Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46632Cu;
label_46632c:
    // 0x46632c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46632cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_466330:
    // 0x466330: 0x3e00008  jr          $ra
label_466334:
    if (ctx->pc == 0x466334u) {
        ctx->pc = 0x466334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466330u;
        // 0x466334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466338u;
        goto label_466338;
    }
    ctx->pc = 0x466330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466330u;
        // 0x466334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466338u;
label_466338:
    // 0x466338: 0x3e00008  jr          $ra
label_46633c:
    if (ctx->pc == 0x46633Cu) {
        ctx->pc = 0x466340u;
        goto label_466340;
    }
    ctx->pc = 0x466338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466340u;
label_466340:
    // 0x466340: 0x3e00008  jr          $ra
label_466344:
    if (ctx->pc == 0x466344u) {
        ctx->pc = 0x466348u;
        goto label_fallthrough_0x466340;
    }
    ctx->pc = 0x466340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x466340:
    ctx->pc = 0x466348u;
}
