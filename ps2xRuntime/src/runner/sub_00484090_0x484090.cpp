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

// Function: sub_00484090
// Address: 0x484090 - 0x486558
void sub_00484090_0x484090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00484090_0x484090");
#endif

    switch (ctx->pc) {
        case 0x4840b8u: goto label_4840b8;
        case 0x4840d8u: goto label_4840d8;
        case 0x4840f8u: goto label_4840f8;
        case 0x48411cu: goto label_48411c;
        case 0x48413cu: goto label_48413c;
        case 0x484180u: goto label_484180;
        case 0x484190u: goto label_484190;
        case 0x484198u: goto label_484198;
        case 0x4841a8u: goto label_4841a8;
        case 0x4841b4u: goto label_4841b4;
        case 0x4841c0u: goto label_4841c0;
        case 0x4841ccu: goto label_4841cc;
        case 0x4841d8u: goto label_4841d8;
        case 0x4841e4u: goto label_4841e4;
        case 0x4841f0u: goto label_4841f0;
        case 0x4841fcu: goto label_4841fc;
        case 0x48422cu: goto label_48422c;
        case 0x48425cu: goto label_48425c;
        case 0x4842a8u: goto label_4842a8;
        case 0x4842c8u: goto label_4842c8;
        case 0x4842f4u: goto label_4842f4;
        case 0x484340u: goto label_484340;
        case 0x484360u: goto label_484360;
        case 0x48438cu: goto label_48438c;
        case 0x4843d8u: goto label_4843d8;
        case 0x484404u: goto label_484404;
        case 0x484428u: goto label_484428;
        case 0x484470u: goto label_484470;
        case 0x484490u: goto label_484490;
        case 0x4844bcu: goto label_4844bc;
        case 0x484508u: goto label_484508;
        case 0x484528u: goto label_484528;
        case 0x484554u: goto label_484554;
        case 0x4845a4u: goto label_4845a4;
        case 0x4845acu: goto label_4845ac;
        case 0x4845e4u: goto label_4845e4;
        case 0x484634u: goto label_484634;
        case 0x48463cu: goto label_48463c;
        case 0x48466cu: goto label_48466c;
        case 0x484690u: goto label_484690;
        case 0x4846d8u: goto label_4846d8;
        case 0x4846f8u: goto label_4846f8;
        case 0x484724u: goto label_484724;
        case 0x484770u: goto label_484770;
        case 0x484780u: goto label_484780;
        case 0x48478cu: goto label_48478c;
        case 0x4847a0u: goto label_4847a0;
        case 0x4847a8u: goto label_4847a8;
        case 0x4847dcu: goto label_4847dc;
        case 0x4847e8u: goto label_4847e8;
        case 0x4847fcu: goto label_4847fc;
        case 0x484804u: goto label_484804;
        case 0x484834u: goto label_484834;
        case 0x484880u: goto label_484880;
        case 0x484888u: goto label_484888;
        case 0x4848a8u: goto label_4848a8;
        case 0x4848b0u: goto label_4848b0;
        case 0x4848dcu: goto label_4848dc;
        case 0x484928u: goto label_484928;
        case 0x48493cu: goto label_48493c;
        case 0x484954u: goto label_484954;
        case 0x48496cu: goto label_48496c;
        case 0x48499cu: goto label_48499c;
        case 0x4849c0u: goto label_4849c0;
        case 0x484a08u: goto label_484a08;
        case 0x484a28u: goto label_484a28;
        case 0x484a54u: goto label_484a54;
        case 0x484aa0u: goto label_484aa0;
        case 0x484ac0u: goto label_484ac0;
        case 0x484aecu: goto label_484aec;
        case 0x484b3cu: goto label_484b3c;
        case 0x484b44u: goto label_484b44;
        case 0x484b50u: goto label_484b50;
        case 0x484b70u: goto label_484b70;
        case 0x484b9cu: goto label_484b9c;
        case 0x484be8u: goto label_484be8;
        case 0x484c08u: goto label_484c08;
        case 0x484c34u: goto label_484c34;
        case 0x484c84u: goto label_484c84;
        case 0x484c8cu: goto label_484c8c;
        case 0x484c94u: goto label_484c94;
        case 0x484cb8u: goto label_484cb8;
        case 0x484cc0u: goto label_484cc0;
        case 0x484cc8u: goto label_484cc8;
        case 0x484cf4u: goto label_484cf4;
        case 0x484d4cu: goto label_484d4c;
        case 0x484d60u: goto label_484d60;
        case 0x484d70u: goto label_484d70;
        case 0x484d78u: goto label_484d78;
        case 0x484d98u: goto label_484d98;
        case 0x484dc4u: goto label_484dc4;
        case 0x484e28u: goto label_484e28;
        case 0x484e34u: goto label_484e34;
        case 0x484e4cu: goto label_484e4c;
        case 0x484e70u: goto label_484e70;
        case 0x484ea4u: goto label_484ea4;
        case 0x484ed0u: goto label_484ed0;
        case 0x484edcu: goto label_484edc;
        case 0x484f24u: goto label_484f24;
        case 0x484f50u: goto label_484f50;
        case 0x484fa0u: goto label_484fa0;
        case 0x484fc0u: goto label_484fc0;
        case 0x484fecu: goto label_484fec;
        case 0x48503cu: goto label_48503c;
        case 0x485044u: goto label_485044;
        case 0x485068u: goto label_485068;
        case 0x485094u: goto label_485094;
        case 0x4850e0u: goto label_4850e0;
        case 0x485114u: goto label_485114;
        case 0x485164u: goto label_485164;
        case 0x48516cu: goto label_48516c;
        case 0x485174u: goto label_485174;
        case 0x48517cu: goto label_48517c;
        case 0x485184u: goto label_485184;
        case 0x4851a8u: goto label_4851a8;
        case 0x4851b0u: goto label_4851b0;
        case 0x4851b8u: goto label_4851b8;
        case 0x4851c0u: goto label_4851c0;
        case 0x4851c8u: goto label_4851c8;
        case 0x4851f4u: goto label_4851f4;
        case 0x485240u: goto label_485240;
        case 0x485260u: goto label_485260;
        case 0x48528cu: goto label_48528c;
        case 0x4852d8u: goto label_4852d8;
        case 0x485304u: goto label_485304;
        case 0x48530cu: goto label_48530c;
        case 0x485314u: goto label_485314;
        case 0x48531cu: goto label_48531c;
        case 0x48532cu: goto label_48532c;
        case 0x485338u: goto label_485338;
        case 0x485358u: goto label_485358;
        case 0x485384u: goto label_485384;
        case 0x4853d0u: goto label_4853d0;
        case 0x4853d8u: goto label_4853d8;
        case 0x4853f8u: goto label_4853f8;
        case 0x485400u: goto label_485400;
        case 0x48542cu: goto label_48542c;
        case 0x485478u: goto label_485478;
        case 0x485498u: goto label_485498;
        case 0x4854c4u: goto label_4854c4;
        case 0x485510u: goto label_485510;
        case 0x485530u: goto label_485530;
        case 0x48555cu: goto label_48555c;
        case 0x4855acu: goto label_4855ac;
        case 0x4855b4u: goto label_4855b4;
        case 0x4855bcu: goto label_4855bc;
        case 0x4855e4u: goto label_4855e4;
        case 0x4855ecu: goto label_4855ec;
        case 0x48561cu: goto label_48561c;
        case 0x485668u: goto label_485668;
        case 0x485670u: goto label_485670;
        case 0x485690u: goto label_485690;
        case 0x485698u: goto label_485698;
        case 0x4856c4u: goto label_4856c4;
        case 0x485710u: goto label_485710;
        case 0x485744u: goto label_485744;
        case 0x485790u: goto label_485790;
        case 0x4857b0u: goto label_4857b0;
        case 0x4857dcu: goto label_4857dc;
        case 0x485828u: goto label_485828;
        case 0x485848u: goto label_485848;
        case 0x485874u: goto label_485874;
        case 0x4858ccu: goto label_4858cc;
        case 0x4858e4u: goto label_4858e4;
        case 0x485914u: goto label_485914;
        case 0x48592cu: goto label_48592c;
        case 0x48595cu: goto label_48595c;
        case 0x4859a8u: goto label_4859a8;
        case 0x4859b4u: goto label_4859b4;
        case 0x4859c0u: goto label_4859c0;
        case 0x4859e0u: goto label_4859e0;
        case 0x4859e8u: goto label_4859e8;
        case 0x485a14u: goto label_485a14;
        case 0x485a60u: goto label_485a60;
        case 0x485a80u: goto label_485a80;
        case 0x485aacu: goto label_485aac;
        case 0x485af8u: goto label_485af8;
        case 0x485b18u: goto label_485b18;
        case 0x485b44u: goto label_485b44;
        case 0x485b90u: goto label_485b90;
        case 0x485bb0u: goto label_485bb0;
        case 0x485bdcu: goto label_485bdc;
        case 0x485c28u: goto label_485c28;
        case 0x485c48u: goto label_485c48;
        case 0x485c74u: goto label_485c74;
        case 0x485cc4u: goto label_485cc4;
        case 0x485cccu: goto label_485ccc;
        case 0x485cf4u: goto label_485cf4;
        case 0x485cfcu: goto label_485cfc;
        case 0x485d2cu: goto label_485d2c;
        case 0x485d78u: goto label_485d78;
        case 0x485d98u: goto label_485d98;
        case 0x485dc4u: goto label_485dc4;
        case 0x485e10u: goto label_485e10;
        case 0x485e30u: goto label_485e30;
        case 0x485e5cu: goto label_485e5c;
        case 0x485ea8u: goto label_485ea8;
        case 0x485eb0u: goto label_485eb0;
        case 0x485eb8u: goto label_485eb8;
        case 0x485ee0u: goto label_485ee0;
        case 0x485ee8u: goto label_485ee8;
        case 0x485ef0u: goto label_485ef0;
        case 0x485f1cu: goto label_485f1c;
        case 0x485f78u: goto label_485f78;
        case 0x485f80u: goto label_485f80;
        case 0x485f88u: goto label_485f88;
        case 0x485f90u: goto label_485f90;
        case 0x485f98u: goto label_485f98;
        case 0x485fe4u: goto label_485fe4;
        case 0x485ff0u: goto label_485ff0;
        case 0x486014u: goto label_486014;
        case 0x486040u: goto label_486040;
        case 0x486048u: goto label_486048;
        case 0x486050u: goto label_486050;
        case 0x48607cu: goto label_48607c;
        case 0x4860c8u: goto label_4860c8;
        case 0x4860d0u: goto label_4860d0;
        case 0x4860e8u: goto label_4860e8;
        case 0x486108u: goto label_486108;
        case 0x486134u: goto label_486134;
        case 0x486180u: goto label_486180;
        case 0x4861a0u: goto label_4861a0;
        case 0x4861ccu: goto label_4861cc;
        case 0x486218u: goto label_486218;
        case 0x486238u: goto label_486238;
        case 0x486264u: goto label_486264;
        case 0x4862b0u: goto label_4862b0;
        case 0x4862e0u: goto label_4862e0;
        case 0x486310u: goto label_486310;
        case 0x486344u: goto label_486344;
        case 0x486390u: goto label_486390;
        case 0x4863b0u: goto label_4863b0;
        case 0x4863dcu: goto label_4863dc;
        case 0x48642cu: goto label_48642c;
        case 0x486440u: goto label_486440;
        case 0x486448u: goto label_486448;
        case 0x486450u: goto label_486450;
        case 0x486474u: goto label_486474;
        case 0x486484u: goto label_486484;
        case 0x48648cu: goto label_48648c;
        case 0x486494u: goto label_486494;
        case 0x4864c4u: goto label_4864c4;
        case 0x486510u: goto label_486510;
        case 0x486544u: goto label_486544;
        default: break;
    }

    ctx->pc = 0x484090u;

label_484090:
    // 0x484090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x484090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x484094: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x484094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x484098: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x484098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48409c: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x48409Cu;
    {
        const bool branch_taken_0x48409c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4840A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48409Cu;
        // 0x4840a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48409c) {
            ctx->pc = 0x4840D8u;
            goto label_4840d8;
        }
    }
    ctx->pc = 0x4840A4u;
    // 0x4840a4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4840A4u;
    {
        const bool branch_taken_0x4840a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4840A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4840A4u;
        // 0x4840a8: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4840a4) {
            ctx->pc = 0x4840C8u;
            goto label_4840c8;
        }
    }
    ctx->pc = 0x4840ACu;
    // 0x4840ac: 0x26104370  addiu       $s0, $s0, 0x4370
    ctx->pc = 0x4840acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17264));
    // 0x4840b0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4840B0u;
    SET_GPR_U32(ctx, 31, 0x4840B8u);
    ctx->pc = 0x4840B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4840B0u;
    // 0x4840b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4840B0u, 0x4840B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4840B8u;
label_4840b8:
    // 0x4840b8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4840b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4840bc: 0x246395a8  addiu       $v1, $v1, -0x6A58
    ctx->pc = 0x4840bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940072));
    // 0x4840c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4840C0u;
    {
        const bool branch_taken_0x4840c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4840C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4840C0u;
        // 0x4840c4: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4840c0) {
            ctx->pc = 0x4840D8u;
            goto label_4840d8;
        }
    }
    ctx->pc = 0x4840C8u;
label_4840c8:
    // 0x4840c8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4840c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4840cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4840ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4840d0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4840D0u;
    SET_GPR_U32(ctx, 31, 0x4840D8u);
    ctx->pc = 0x4840D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4840D0u;
    // 0x4840d4: 0x24844370  addiu       $a0, $a0, 0x4370 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4840D0u, 0x4840D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4840D8u;
label_4840d8:
    // 0x4840d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4840d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4840dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4840dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4840e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4840E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4840E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4840E0u;
        // 0x4840e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4840E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4840E8u;
    // 0x4840e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4840e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4840ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4840ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4840f0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4840F0u;
    SET_GPR_U32(ctx, 31, 0x4840F8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4840F0u, 0x4840F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4840F8u;
label_4840f8:
    // 0x4840f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4840f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4840fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4840FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4840FCu;
        // 0x484100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4840FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484104u;
    // 0x484104: 0x0  nop
    ctx->pc = 0x484104u;
    // NOP
    // 0x484108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48410c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48410cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484114: 0xc121024  jal         func_484090
    ctx->pc = 0x484114u;
    SET_GPR_U32(ctx, 31, 0x48411Cu);
    ctx->pc = 0x484118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484114u;
    // 0x484118: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x484090u;
    goto label_484090;
    ctx->pc = 0x48411Cu;
label_48411c:
    // 0x48411c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48411cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484120: 0x3e00008  jr          $ra
    ctx->pc = 0x484120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484120u;
        // 0x484124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484128u;
    // 0x484128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48412c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48412cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484134: 0xc121024  jal         func_484090
    ctx->pc = 0x484134u;
    SET_GPR_U32(ctx, 31, 0x48413Cu);
    ctx->pc = 0x484138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484134u;
    // 0x484138: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x484090u;
    goto label_484090;
    ctx->pc = 0x48413Cu;
label_48413c:
    // 0x48413c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48413cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484140: 0x3e00008  jr          $ra
    ctx->pc = 0x484140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484140u;
        // 0x484144: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484148u;
    // 0x484148: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x484148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48414c: 0x3e00008  jr          $ra
    ctx->pc = 0x48414Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48414Cu;
        // 0x484150: 0x244294a0  addiu       $v0, $v0, -0x6B60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939808));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48414Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484154u;
    // 0x484154: 0x0  nop
    ctx->pc = 0x484154u;
    // NOP
    // 0x484158: 0x3e00008  jr          $ra
    ctx->pc = 0x484158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484158u;
        // 0x48415c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484160u;
    // 0x484160: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x484160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x484164: 0x3e00008  jr          $ra
    ctx->pc = 0x484164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484164u;
        // 0x484168: 0x24429610  addiu       $v0, $v0, -0x69F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48416Cu;
    // 0x48416c: 0x0  nop
    ctx->pc = 0x48416cu;
    // NOP
    // 0x484170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484178: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x484178u;
    SET_GPR_U32(ctx, 31, 0x484180u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x484178u, 0x484180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484180u;
label_484180:
    // 0x484180: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x484180u;
    {
        const bool branch_taken_0x484180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x484180) {
            ctx->pc = 0x4841A0u;
            goto label_4841a0;
        }
    }
    ctx->pc = 0x484188u;
    // 0x484188: 0xc128558  jal         func_4A1560
    ctx->pc = 0x484188u;
    SET_GPR_U32(ctx, 31, 0x484190u);
    ctx->pc = 0x48418Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484188u;
    // 0x48418c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1560u, 0x484188u, 0x484190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484190u;
label_484190:
    // 0x484190: 0xc1285c2  jal         func_4A1708
    ctx->pc = 0x484190u;
    SET_GPR_U32(ctx, 31, 0x484198u);
    ctx->pc = 0x4A1708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1708u, 0x484190u, 0x484198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484198u;
label_484198:
    // 0x484198: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x484198u;
    {
        const bool branch_taken_0x484198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484198u;
        // 0x48419c: 0xa38084a9  sb          $zero, -0x7B57($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935721), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484198) {
            ctx->pc = 0x484204u;
            goto label_484204;
        }
    }
    ctx->pc = 0x4841A0u;
label_4841a0:
    // 0x4841a0: 0xc128558  jal         func_4A1560
    ctx->pc = 0x4841A0u;
    SET_GPR_U32(ctx, 31, 0x4841A8u);
    ctx->pc = 0x4841A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841A0u;
    // 0x4841a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1560u, 0x4841A0u, 0x4841A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841A8u;
label_4841a8:
    // 0x4841a8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x4841a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4841ac: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841ACu;
    SET_GPR_U32(ctx, 31, 0x4841B4u);
    ctx->pc = 0x4841B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841ACu;
    // 0x4841b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841ACu, 0x4841B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841B4u;
label_4841b4:
    // 0x4841b4: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x4841b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4841b8: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841B8u;
    SET_GPR_U32(ctx, 31, 0x4841C0u);
    ctx->pc = 0x4841BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841B8u;
    // 0x4841bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841B8u, 0x4841C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841C0u;
label_4841c0:
    // 0x4841c0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x4841c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4841c4: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841C4u;
    SET_GPR_U32(ctx, 31, 0x4841CCu);
    ctx->pc = 0x4841C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841C4u;
    // 0x4841c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841C4u, 0x4841CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841CCu;
label_4841cc:
    // 0x4841cc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x4841ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4841d0: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841D0u;
    SET_GPR_U32(ctx, 31, 0x4841D8u);
    ctx->pc = 0x4841D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841D0u;
    // 0x4841d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841D0u, 0x4841D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841D8u;
label_4841d8:
    // 0x4841d8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x4841d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4841dc: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841DCu;
    SET_GPR_U32(ctx, 31, 0x4841E4u);
    ctx->pc = 0x4841E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841DCu;
    // 0x4841e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841DCu, 0x4841E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841E4u;
label_4841e4:
    // 0x4841e4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x4841e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4841e8: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841E8u;
    SET_GPR_U32(ctx, 31, 0x4841F0u);
    ctx->pc = 0x4841ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841E8u;
    // 0x4841ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841E8u, 0x4841F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841F0u;
label_4841f0:
    // 0x4841f0: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x4841f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4841f4: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841F4u;
    SET_GPR_U32(ctx, 31, 0x4841FCu);
    ctx->pc = 0x4841F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841F4u;
    // 0x4841f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841F4u, 0x4841FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841FCu;
label_4841fc:
    // 0x4841fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4841fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484200: 0xa38384a9  sb          $v1, -0x7B57($gp)
    ctx->pc = 0x484200u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935721), (uint8_t)GPR_U32(ctx, 3));
label_484204:
    // 0x484204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48420c: 0x3e00008  jr          $ra
    ctx->pc = 0x48420Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48420Cu;
        // 0x484210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48420Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484214u;
    // 0x484214: 0x0  nop
    ctx->pc = 0x484214u;
    // NOP
    // 0x484218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48421c: 0x938484a9  lbu         $a0, -0x7B57($gp)
    ctx->pc = 0x48421cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935721)));
    // 0x484220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484224: 0xc128590  jal         func_4A1640
    ctx->pc = 0x484224u;
    SET_GPR_U32(ctx, 31, 0x48422Cu);
    ctx->pc = 0x4A1640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1640u, 0x484224u, 0x48422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48422Cu;
label_48422c:
    // 0x48422c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48422cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484230: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484234: 0x3e00008  jr          $ra
    ctx->pc = 0x484234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484234u;
        // 0x484238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48423Cu;
    // 0x48423c: 0x0  nop
    ctx->pc = 0x48423cu;
    // NOP
    // 0x484240: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484244: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484244u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484248: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x484248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48424c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48424cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484250: 0x24a59620  addiu       $a1, $a1, -0x69E0
    ctx->pc = 0x484250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940192));
    // 0x484254: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484254u;
    SET_GPR_U32(ctx, 31, 0x48425Cu);
    ctx->pc = 0x484258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484254u;
    // 0x484258: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484254u, 0x48425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48425Cu;
label_48425c:
    // 0x48425c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48425cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484260: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x484260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x484264: 0x3e00008  jr          $ra
    ctx->pc = 0x484264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484264u;
        // 0x484268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48426Cu;
    // 0x48426c: 0x0  nop
    ctx->pc = 0x48426cu;
    // NOP
    // 0x484270: 0x278284b0  addiu       $v0, $gp, -0x7B50
    ctx->pc = 0x484270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935728));
    // 0x484274: 0x3e00008  jr          $ra
    ctx->pc = 0x484274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48427Cu;
    // 0x48427c: 0x0  nop
    ctx->pc = 0x48427cu;
    // NOP
    // 0x484280: 0x3e00008  jr          $ra
    ctx->pc = 0x484280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484280u;
        // 0x484284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484288u;
    // 0x484288: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x484288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48428c: 0x3e00008  jr          $ra
    ctx->pc = 0x48428Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48428Cu;
        // 0x484290: 0x24425c28  addiu       $v0, $v0, 0x5C28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48428Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484294u;
    // 0x484294: 0x0  nop
    ctx->pc = 0x484294u;
    // NOP
    // 0x484298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48429c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48429cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4842a0: 0xc12e060  jal         func_4B8180
    ctx->pc = 0x4842A0u;
    SET_GPR_U32(ctx, 31, 0x4842A8u);
    ctx->pc = 0x4842A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4842A0u;
    // 0x4842a4: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8180u, 0x4842A0u, 0x4842A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4842A8u;
label_4842a8:
    // 0x4842a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4842a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4842ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4842acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4842b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4842B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4842B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4842B0u;
        // 0x4842b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4842B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4842B8u;
    // 0x4842b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4842b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4842bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4842bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4842c0: 0xc12e090  jal         func_4B8240
    ctx->pc = 0x4842C0u;
    SET_GPR_U32(ctx, 31, 0x4842C8u);
    ctx->pc = 0x4B8240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8240u, 0x4842C0u, 0x4842C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4842C8u;
label_4842c8:
    // 0x4842c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4842c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4842cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4842ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4842d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4842D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4842D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4842D0u;
        // 0x4842d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4842D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4842D8u;
    // 0x4842d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4842d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4842dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4842dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4842e0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4842e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4842e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4842e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4842e8: 0x24a55c28  addiu       $a1, $a1, 0x5C28
    ctx->pc = 0x4842e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23592));
    // 0x4842ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4842ECu;
    SET_GPR_U32(ctx, 31, 0x4842F4u);
    ctx->pc = 0x4842F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4842ECu;
    // 0x4842f0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4842ECu, 0x4842F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4842F4u;
label_4842f4:
    // 0x4842f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4842f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4842f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4842f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4842fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4842FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4842FCu;
        // 0x484300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4842FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484304u;
    // 0x484304: 0x0  nop
    ctx->pc = 0x484304u;
    // NOP
    // 0x484308: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x484308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48430c: 0x3e00008  jr          $ra
    ctx->pc = 0x48430Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48430Cu;
        // 0x484310: 0x244294b8  addiu       $v0, $v0, -0x6B48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939832));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48430Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484314u;
    // 0x484314: 0x0  nop
    ctx->pc = 0x484314u;
    // NOP
    // 0x484318: 0x3e00008  jr          $ra
    ctx->pc = 0x484318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484318u;
        // 0x48431c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484320u;
    // 0x484320: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x484320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x484324: 0x3e00008  jr          $ra
    ctx->pc = 0x484324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484324u;
        // 0x484328: 0x24425c30  addiu       $v0, $v0, 0x5C30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23600));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48432Cu;
    // 0x48432c: 0x0  nop
    ctx->pc = 0x48432cu;
    // NOP
    // 0x484330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484338: 0xc12e65c  jal         func_4B9970
    ctx->pc = 0x484338u;
    SET_GPR_U32(ctx, 31, 0x484340u);
    ctx->pc = 0x48433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484338u;
    // 0x48433c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9970u, 0x484338u, 0x484340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484340u;
label_484340:
    // 0x484340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484348: 0x3e00008  jr          $ra
    ctx->pc = 0x484348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484348u;
        // 0x48434c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484350u;
    // 0x484350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484358: 0xc12e686  jal         func_4B9A18
    ctx->pc = 0x484358u;
    SET_GPR_U32(ctx, 31, 0x484360u);
    ctx->pc = 0x4B9A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9A18u, 0x484358u, 0x484360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484360u;
label_484360:
    // 0x484360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484368: 0x3e00008  jr          $ra
    ctx->pc = 0x484368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484368u;
        // 0x48436c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484370u;
    // 0x484370: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484374: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484374u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484378: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x484378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48437c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48437cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484380: 0x24a55c38  addiu       $a1, $a1, 0x5C38
    ctx->pc = 0x484380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23608));
    // 0x484384: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484384u;
    SET_GPR_U32(ctx, 31, 0x48438Cu);
    ctx->pc = 0x484388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484384u;
    // 0x484388: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484384u, 0x48438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48438Cu;
label_48438c:
    // 0x48438c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48438cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484390: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x484390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x484394: 0x3e00008  jr          $ra
    ctx->pc = 0x484394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484394u;
        // 0x484398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48439Cu;
    // 0x48439c: 0x0  nop
    ctx->pc = 0x48439cu;
    // NOP
    // 0x4843a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4843a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4843a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4843A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4843A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4843A4u;
        // 0x4843a8: 0x244294c8  addiu       $v0, $v0, -0x6B38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939848));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4843A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4843ACu;
    // 0x4843ac: 0x0  nop
    ctx->pc = 0x4843acu;
    // NOP
    // 0x4843b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4843B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4843B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4843B0u;
        // 0x4843b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4843B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4843B8u;
    // 0x4843b8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4843b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4843bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4843BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4843C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4843BCu;
        // 0x4843c0: 0x24425c40  addiu       $v0, $v0, 0x5C40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23616));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4843BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4843C4u;
    // 0x4843c4: 0x0  nop
    ctx->pc = 0x4843c4u;
    // NOP
    // 0x4843c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4843c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4843cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4843ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4843d0: 0xc12338c  jal         func_48CE30
    ctx->pc = 0x4843D0u;
    SET_GPR_U32(ctx, 31, 0x4843D8u);
    ctx->pc = 0x48CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CE30u, 0x4843D0u, 0x4843D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4843D8u;
label_4843d8:
    // 0x4843d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4843d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4843dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4843dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4843e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4843E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4843E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4843E0u;
        // 0x4843e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4843E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4843E8u;
    // 0x4843e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4843e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4843ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4843ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4843f0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4843f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4843f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4843f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4843f8: 0x24a59630  addiu       $a1, $a1, -0x69D0
    ctx->pc = 0x4843f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940208));
    // 0x4843fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4843FCu;
    SET_GPR_U32(ctx, 31, 0x484404u);
    ctx->pc = 0x484400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4843FCu;
    // 0x484400: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4843FCu, 0x484404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484404u;
label_484404:
    // 0x484404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484408: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x484408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48440c: 0x3e00008  jr          $ra
    ctx->pc = 0x48440Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48440Cu;
        // 0x484410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48440Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484414u;
    // 0x484414: 0x0  nop
    ctx->pc = 0x484414u;
    // NOP
    // 0x484418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48441c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48441cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484420: 0xc1234d8  jal         func_48D360
    ctx->pc = 0x484420u;
    SET_GPR_U32(ctx, 31, 0x484428u);
    ctx->pc = 0x48D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D360u, 0x484420u, 0x484428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484428u;
label_484428:
    // 0x484428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48442c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48442cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484430: 0x3e00008  jr          $ra
    ctx->pc = 0x484430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484430u;
        // 0x484434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484438u;
    // 0x484438: 0x278284d8  addiu       $v0, $gp, -0x7B28
    ctx->pc = 0x484438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935768));
    // 0x48443c: 0x3e00008  jr          $ra
    ctx->pc = 0x48443Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48443Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484444u;
    // 0x484444: 0x0  nop
    ctx->pc = 0x484444u;
    // NOP
    // 0x484448: 0x3e00008  jr          $ra
    ctx->pc = 0x484448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484448u;
        // 0x48444c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484450u;
    // 0x484450: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x484450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x484454: 0x3e00008  jr          $ra
    ctx->pc = 0x484454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484454u;
        // 0x484458: 0x24425c50  addiu       $v0, $v0, 0x5C50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23632));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48445Cu;
    // 0x48445c: 0x0  nop
    ctx->pc = 0x48445cu;
    // NOP
    // 0x484460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484468: 0xc19f566  jal         func_67D598
    ctx->pc = 0x484468u;
    SET_GPR_U32(ctx, 31, 0x484470u);
    ctx->pc = 0x67D598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D598u, 0x484468u, 0x484470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484470u;
label_484470:
    // 0x484470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484478: 0x3e00008  jr          $ra
    ctx->pc = 0x484478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484478u;
        // 0x48447c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484480u;
    // 0x484480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484488: 0xc19f5a6  jal         func_67D698
    ctx->pc = 0x484488u;
    SET_GPR_U32(ctx, 31, 0x484490u);
    ctx->pc = 0x67D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D698u, 0x484488u, 0x484490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484490u;
label_484490:
    // 0x484490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484494: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484498: 0x3e00008  jr          $ra
    ctx->pc = 0x484498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484498u;
        // 0x48449c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4844A0u;
    // 0x4844a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4844a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4844a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4844a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4844a8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4844a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4844ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4844acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4844b0: 0x24a55c58  addiu       $a1, $a1, 0x5C58
    ctx->pc = 0x4844b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23640));
    // 0x4844b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4844B4u;
    SET_GPR_U32(ctx, 31, 0x4844BCu);
    ctx->pc = 0x4844B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4844B4u;
    // 0x4844b8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4844B4u, 0x4844BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4844BCu;
label_4844bc:
    // 0x4844bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4844bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4844c0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4844c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4844c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4844C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4844C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4844C4u;
        // 0x4844c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4844C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4844CCu;
    // 0x4844cc: 0x0  nop
    ctx->pc = 0x4844ccu;
    // NOP
    // 0x4844d0: 0x278284f0  addiu       $v0, $gp, -0x7B10
    ctx->pc = 0x4844d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935792));
    // 0x4844d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4844D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4844D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4844DCu;
    // 0x4844dc: 0x0  nop
    ctx->pc = 0x4844dcu;
    // NOP
    // 0x4844e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4844E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4844E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4844E0u;
        // 0x4844e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4844E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4844E8u;
    // 0x4844e8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4844e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4844ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4844ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4844F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4844ECu;
        // 0x4844f0: 0x24425c68  addiu       $v0, $v0, 0x5C68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4844ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4844F4u;
    // 0x4844f4: 0x0  nop
    ctx->pc = 0x4844f4u;
    // NOP
    // 0x4844f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4844f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4844fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4844fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484500: 0xc181540  jal         func_605500
    ctx->pc = 0x484500u;
    SET_GPR_U32(ctx, 31, 0x484508u);
    ctx->pc = 0x605500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605500u, 0x484500u, 0x484508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484508u;
label_484508:
    // 0x484508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48450c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48450cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484510: 0x3e00008  jr          $ra
    ctx->pc = 0x484510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484510u;
        // 0x484514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484518u;
    // 0x484518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48451c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48451cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484520: 0xc181554  jal         func_605550
    ctx->pc = 0x484520u;
    SET_GPR_U32(ctx, 31, 0x484528u);
    ctx->pc = 0x605550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605550u, 0x484520u, 0x484528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484528u;
label_484528:
    // 0x484528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48452c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48452cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484530: 0x3e00008  jr          $ra
    ctx->pc = 0x484530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484530u;
        // 0x484534: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484538u;
    // 0x484538: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48453c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48453cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484540: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x484540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x484544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484548: 0x24a59640  addiu       $a1, $a1, -0x69C0
    ctx->pc = 0x484548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940224));
    // 0x48454c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48454Cu;
    SET_GPR_U32(ctx, 31, 0x484554u);
    ctx->pc = 0x484550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48454Cu;
    // 0x484550: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48454Cu, 0x484554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484554u;
label_484554:
    // 0x484554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484558: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x484558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x48455c: 0x3e00008  jr          $ra
    ctx->pc = 0x48455Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48455Cu;
        // 0x484560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48455Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484564u;
    // 0x484564: 0x0  nop
    ctx->pc = 0x484564u;
    // NOP
    // 0x484568: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x484568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48456c: 0x3e00008  jr          $ra
    ctx->pc = 0x48456Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48456Cu;
        // 0x484570: 0x244294d8  addiu       $v0, $v0, -0x6B28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939864));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48456Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484574u;
    // 0x484574: 0x0  nop
    ctx->pc = 0x484574u;
    // NOP
    // 0x484578: 0x3e00008  jr          $ra
    ctx->pc = 0x484578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484578u;
        // 0x48457c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484580u;
    // 0x484580: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x484580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x484584: 0x3e00008  jr          $ra
    ctx->pc = 0x484584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484584u;
        // 0x484588: 0x24425c70  addiu       $v0, $v0, 0x5C70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23664));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48458Cu;
    // 0x48458c: 0x0  nop
    ctx->pc = 0x48458cu;
    // NOP
    // 0x484590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484594: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x484594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x484598: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48459c: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x48459Cu;
    SET_GPR_U32(ctx, 31, 0x4845A4u);
    ctx->pc = 0x4845A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48459Cu;
    // 0x4845a0: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x48459Cu, 0x4845A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4845A4u;
label_4845a4:
    // 0x4845a4: 0xc14aeee  jal         func_52BBB8
    ctx->pc = 0x4845A4u;
    SET_GPR_U32(ctx, 31, 0x4845ACu);
    ctx->pc = 0x4845A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4845A4u;
    // 0x4845a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BBB8u, 0x4845A4u, 0x4845ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4845ACu;
label_4845ac:
    // 0x4845ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4845acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4845b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4845b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4845b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4845B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4845B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4845B4u;
        // 0x4845b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4845B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4845BCu;
    // 0x4845bc: 0x0  nop
    ctx->pc = 0x4845bcu;
    // NOP
    // 0x4845c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4845C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4845C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4845C0u;
        // 0x4845c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4845C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4845C8u;
    // 0x4845c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4845c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4845cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4845ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4845d0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4845d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4845d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4845d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4845d8: 0x24a59650  addiu       $a1, $a1, -0x69B0
    ctx->pc = 0x4845d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940240));
    // 0x4845dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4845DCu;
    SET_GPR_U32(ctx, 31, 0x4845E4u);
    ctx->pc = 0x4845E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4845DCu;
    // 0x4845e0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4845DCu, 0x4845E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4845E4u;
label_4845e4:
    // 0x4845e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4845e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4845e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4845e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4845ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4845ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4845F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4845ECu;
        // 0x4845f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4845ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4845F4u;
    // 0x4845f4: 0x0  nop
    ctx->pc = 0x4845f4u;
    // NOP
    // 0x4845f8: 0x27828508  addiu       $v0, $gp, -0x7AF8
    ctx->pc = 0x4845f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935816));
    // 0x4845fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4845FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4845FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484604u;
    // 0x484604: 0x0  nop
    ctx->pc = 0x484604u;
    // NOP
    // 0x484608: 0x3e00008  jr          $ra
    ctx->pc = 0x484608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484608u;
        // 0x48460c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484610u;
    // 0x484610: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x484610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x484614: 0x3e00008  jr          $ra
    ctx->pc = 0x484614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484614u;
        // 0x484618: 0x24429660  addiu       $v0, $v0, -0x69A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48461Cu;
    // 0x48461c: 0x0  nop
    ctx->pc = 0x48461cu;
    // NOP
    // 0x484620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484624: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x484624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x484628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48462c: 0xc1c2698  jal         func_709A60
    ctx->pc = 0x48462Cu;
    SET_GPR_U32(ctx, 31, 0x484634u);
    ctx->pc = 0x484630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48462Cu;
    // 0x484630: 0x24848508  addiu       $a0, $a0, -0x7AF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709A60u, 0x48462Cu, 0x484634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484634u;
label_484634:
    // 0x484634: 0xc1492d8  jal         func_524B60
    ctx->pc = 0x484634u;
    SET_GPR_U32(ctx, 31, 0x48463Cu);
    ctx->pc = 0x484638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484634u;
    // 0x484638: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524B60u, 0x484634u, 0x48463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48463Cu;
label_48463c:
    // 0x48463c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48463cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484644: 0x3e00008  jr          $ra
    ctx->pc = 0x484644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484644u;
        // 0x484648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48464Cu;
    // 0x48464c: 0x0  nop
    ctx->pc = 0x48464cu;
    // NOP
    // 0x484650: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484654: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484654u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484658: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x484658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48465c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48465cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484660: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x484660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x484664: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484664u;
    SET_GPR_U32(ctx, 31, 0x48466Cu);
    ctx->pc = 0x484668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484664u;
    // 0x484668: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484664u, 0x48466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48466Cu;
label_48466c:
    // 0x48466c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48466cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484670: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x484670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x484674: 0x3e00008  jr          $ra
    ctx->pc = 0x484674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484674u;
        // 0x484678: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48467Cu;
    // 0x48467c: 0x0  nop
    ctx->pc = 0x48467cu;
    // NOP
    // 0x484680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484688: 0xc14930e  jal         func_524C38
    ctx->pc = 0x484688u;
    SET_GPR_U32(ctx, 31, 0x484690u);
    ctx->pc = 0x524C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524C38u, 0x484688u, 0x484690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484690u;
label_484690:
    // 0x484690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484698: 0x3e00008  jr          $ra
    ctx->pc = 0x484698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484698u;
        // 0x48469c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4846A0u;
    // 0x4846a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4846a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4846a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4846A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4846A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4846A4u;
        // 0x4846a8: 0x244294e8  addiu       $v0, $v0, -0x6B18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939880));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4846A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4846ACu;
    // 0x4846ac: 0x0  nop
    ctx->pc = 0x4846acu;
    // NOP
    // 0x4846b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4846B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4846B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4846B0u;
        // 0x4846b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4846B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4846B8u;
    // 0x4846b8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4846b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4846bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4846BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4846C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4846BCu;
        // 0x4846c0: 0x24425c80  addiu       $v0, $v0, 0x5C80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23680));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4846BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4846C4u;
    // 0x4846c4: 0x0  nop
    ctx->pc = 0x4846c4u;
    // NOP
    // 0x4846c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4846c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4846cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4846ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4846d0: 0xc1822ac  jal         func_608AB0
    ctx->pc = 0x4846D0u;
    SET_GPR_U32(ctx, 31, 0x4846D8u);
    ctx->pc = 0x608AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608AB0u, 0x4846D0u, 0x4846D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4846D8u;
label_4846d8:
    // 0x4846d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4846d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4846dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4846dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4846e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4846E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4846E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4846E0u;
        // 0x4846e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4846E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4846E8u;
    // 0x4846e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4846e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4846ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4846ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4846f0: 0xc1822d6  jal         func_608B58
    ctx->pc = 0x4846F0u;
    SET_GPR_U32(ctx, 31, 0x4846F8u);
    ctx->pc = 0x608B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B58u, 0x4846F0u, 0x4846F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4846F8u;
label_4846f8:
    // 0x4846f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4846f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4846fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4846fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484700: 0x3e00008  jr          $ra
    ctx->pc = 0x484700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484700u;
        // 0x484704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484708u;
    // 0x484708: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48470c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48470cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484710: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x484710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x484714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484718: 0x24a55c80  addiu       $a1, $a1, 0x5C80
    ctx->pc = 0x484718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23680));
    // 0x48471c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48471Cu;
    SET_GPR_U32(ctx, 31, 0x484724u);
    ctx->pc = 0x484720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48471Cu;
    // 0x484720: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48471Cu, 0x484724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484724u;
label_484724:
    // 0x484724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484728: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x484728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x48472c: 0x3e00008  jr          $ra
    ctx->pc = 0x48472Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48472Cu;
        // 0x484730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48472Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484734u;
    // 0x484734: 0x0  nop
    ctx->pc = 0x484734u;
    // NOP
    // 0x484738: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x484738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48473c: 0x3e00008  jr          $ra
    ctx->pc = 0x48473Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48473Cu;
        // 0x484740: 0x244294f8  addiu       $v0, $v0, -0x6B08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48473Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484744u;
    // 0x484744: 0x0  nop
    ctx->pc = 0x484744u;
    // NOP
    // 0x484748: 0x3e00008  jr          $ra
    ctx->pc = 0x484748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484748u;
        // 0x48474c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484750u;
    // 0x484750: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x484750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x484754: 0x3e00008  jr          $ra
    ctx->pc = 0x484754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484754u;
        // 0x484758: 0x24429670  addiu       $v0, $v0, -0x6990 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48475Cu;
    // 0x48475c: 0x0  nop
    ctx->pc = 0x48475cu;
    // NOP
    // 0x484760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484768: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x484768u;
    SET_GPR_U32(ctx, 31, 0x484770u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x484768u, 0x484770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484770u;
label_484770:
    // 0x484770: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x484770u;
    {
        const bool branch_taken_0x484770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x484774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484770u;
        // 0x484774: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484770) {
            ctx->pc = 0x484798u;
            goto label_484798;
        }
    }
    ctx->pc = 0x484778u;
    // 0x484778: 0xc1c2648  jal         func_709920
    ctx->pc = 0x484778u;
    SET_GPR_U32(ctx, 31, 0x484780u);
    ctx->pc = 0x48477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484778u;
    // 0x48477c: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x484778u, 0x484780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484780u;
label_484780:
    // 0x484780: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x484780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484784: 0xc1296e6  jal         func_4A5B98
    ctx->pc = 0x484784u;
    SET_GPR_U32(ctx, 31, 0x48478Cu);
    ctx->pc = 0x484788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484784u;
    // 0x484788: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5B98u, 0x484784u, 0x48478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48478Cu;
label_48478c:
    // 0x48478c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48478cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484790: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x484790u;
    {
        const bool branch_taken_0x484790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x484794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484790u;
        // 0x484794: 0xa3828516  sb          $v0, -0x7AEA($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935830), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484790) {
            ctx->pc = 0x4847ACu;
            goto label_4847ac;
        }
    }
    ctx->pc = 0x484798u;
label_484798:
    // 0x484798: 0xc1c2648  jal         func_709920
    ctx->pc = 0x484798u;
    SET_GPR_U32(ctx, 31, 0x4847A0u);
    ctx->pc = 0x48479Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484798u;
    // 0x48479c: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x484798u, 0x4847A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4847A0u;
label_4847a0:
    // 0x4847a0: 0xc16e984  jal         func_5BA610
    ctx->pc = 0x4847A0u;
    SET_GPR_U32(ctx, 31, 0x4847A8u);
    ctx->pc = 0x4847A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4847A0u;
    // 0x4847a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA610u, 0x4847A0u, 0x4847A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4847A8u;
label_4847a8:
    // 0x4847a8: 0xa3808516  sb          $zero, -0x7AEA($gp)
    ctx->pc = 0x4847a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935830), (uint8_t)GPR_U32(ctx, 0));
label_4847ac:
    // 0x4847ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4847acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4847b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4847b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4847b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4847B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4847B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4847B4u;
        // 0x4847b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4847B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4847BCu;
    // 0x4847bc: 0x0  nop
    ctx->pc = 0x4847bcu;
    // NOP
    // 0x4847c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4847c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4847c4: 0x93828516  lbu         $v0, -0x7AEA($gp)
    ctx->pc = 0x4847c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935830)));
    // 0x4847c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4847C8u;
    {
        const bool branch_taken_0x4847c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4847CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4847C8u;
        // 0x4847cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4847c8) {
            ctx->pc = 0x4847F0u;
            goto label_4847f0;
        }
    }
    ctx->pc = 0x4847D0u;
    // 0x4847d0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4847d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4847d4: 0xc1c2648  jal         func_709920
    ctx->pc = 0x4847D4u;
    SET_GPR_U32(ctx, 31, 0x4847DCu);
    ctx->pc = 0x4847D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4847D4u;
    // 0x4847d8: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x4847D4u, 0x4847DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4847DCu;
label_4847dc:
    // 0x4847dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4847dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4847e0: 0xc129750  jal         func_4A5D40
    ctx->pc = 0x4847E0u;
    SET_GPR_U32(ctx, 31, 0x4847E8u);
    ctx->pc = 0x4847E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4847E0u;
    // 0x4847e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5D40u, 0x4847E0u, 0x4847E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4847E8u;
label_4847e8:
    // 0x4847e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4847E8u;
    {
        const bool branch_taken_0x4847e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4847ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4847E8u;
        // 0x4847ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4847e8) {
            ctx->pc = 0x484808u;
            goto label_484808;
        }
    }
    ctx->pc = 0x4847F0u;
label_4847f0:
    // 0x4847f0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4847f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4847f4: 0xc1c2648  jal         func_709920
    ctx->pc = 0x4847F4u;
    SET_GPR_U32(ctx, 31, 0x4847FCu);
    ctx->pc = 0x4847F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4847F4u;
    // 0x4847f8: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x4847F4u, 0x4847FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4847FCu;
label_4847fc:
    // 0x4847fc: 0xc16e9ce  jal         func_5BA738
    ctx->pc = 0x4847FCu;
    SET_GPR_U32(ctx, 31, 0x484804u);
    ctx->pc = 0x484800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4847FCu;
    // 0x484800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA738u, 0x4847FCu, 0x484804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484804u;
label_484804:
    // 0x484804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_484808:
    // 0x484808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48480c: 0xa3808516  sb          $zero, -0x7AEA($gp)
    ctx->pc = 0x48480cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935830), (uint8_t)GPR_U32(ctx, 0));
    // 0x484810: 0x3e00008  jr          $ra
    ctx->pc = 0x484810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484810u;
        // 0x484814: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484818u;
    // 0x484818: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48481c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48481cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484820: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x484820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x484824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484828: 0x24a59680  addiu       $a1, $a1, -0x6980
    ctx->pc = 0x484828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940288));
    // 0x48482c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48482Cu;
    SET_GPR_U32(ctx, 31, 0x484834u);
    ctx->pc = 0x484830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48482Cu;
    // 0x484830: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48482Cu, 0x484834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484834u;
label_484834:
    // 0x484834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484838: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x484838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x48483c: 0x3e00008  jr          $ra
    ctx->pc = 0x48483Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48483Cu;
        // 0x484840: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48483Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484844u;
    // 0x484844: 0x0  nop
    ctx->pc = 0x484844u;
    // NOP
    // 0x484848: 0x27828518  addiu       $v0, $gp, -0x7AE8
    ctx->pc = 0x484848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935832));
    // 0x48484c: 0x3e00008  jr          $ra
    ctx->pc = 0x48484Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48484Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484854u;
    // 0x484854: 0x0  nop
    ctx->pc = 0x484854u;
    // NOP
    // 0x484858: 0x3e00008  jr          $ra
    ctx->pc = 0x484858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484858u;
        // 0x48485c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484860u;
    // 0x484860: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x484860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x484864: 0x3e00008  jr          $ra
    ctx->pc = 0x484864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484864u;
        // 0x484868: 0x24425c90  addiu       $v0, $v0, 0x5C90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23696));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48486Cu;
    // 0x48486c: 0x0  nop
    ctx->pc = 0x48486cu;
    // NOP
    // 0x484870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484878: 0xc153dde  jal         func_54F778
    ctx->pc = 0x484878u;
    SET_GPR_U32(ctx, 31, 0x484880u);
    ctx->pc = 0x48487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484878u;
    // 0x48487c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F778u, 0x484878u, 0x484880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484880u;
label_484880:
    // 0x484880: 0xc153ca4  jal         func_54F290
    ctx->pc = 0x484880u;
    SET_GPR_U32(ctx, 31, 0x484888u);
    ctx->pc = 0x54F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F290u, 0x484880u, 0x484888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484888u;
label_484888:
    // 0x484888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48488c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48488cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484890: 0x3e00008  jr          $ra
    ctx->pc = 0x484890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484890u;
        // 0x484894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484898u;
    // 0x484898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48489c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48489cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4848a0: 0xc153df0  jal         func_54F7C0
    ctx->pc = 0x4848A0u;
    SET_GPR_U32(ctx, 31, 0x4848A8u);
    ctx->pc = 0x54F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F7C0u, 0x4848A0u, 0x4848A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4848A8u;
label_4848a8:
    // 0x4848a8: 0xc153cc0  jal         func_54F300
    ctx->pc = 0x4848A8u;
    SET_GPR_U32(ctx, 31, 0x4848B0u);
    ctx->pc = 0x54F300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F300u, 0x4848A8u, 0x4848B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4848B0u;
label_4848b0:
    // 0x4848b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4848b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4848b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4848b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4848b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4848B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4848BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4848B8u;
        // 0x4848bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4848B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4848C0u;
    // 0x4848c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4848c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4848c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4848c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4848c8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4848c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4848cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4848ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4848d0: 0x24a55c90  addiu       $a1, $a1, 0x5C90
    ctx->pc = 0x4848d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23696));
    // 0x4848d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4848D4u;
    SET_GPR_U32(ctx, 31, 0x4848DCu);
    ctx->pc = 0x4848D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4848D4u;
    // 0x4848d8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4848D4u, 0x4848DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4848DCu;
label_4848dc:
    // 0x4848dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4848dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4848e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4848e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4848e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4848E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4848E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4848E4u;
        // 0x4848e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4848E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4848ECu;
    // 0x4848ec: 0x0  nop
    ctx->pc = 0x4848ecu;
    // NOP
    // 0x4848f0: 0x27828528  addiu       $v0, $gp, -0x7AD8
    ctx->pc = 0x4848f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935848));
    // 0x4848f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4848F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4848F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4848FCu;
    // 0x4848fc: 0x0  nop
    ctx->pc = 0x4848fcu;
    // NOP
    // 0x484900: 0x3e00008  jr          $ra
    ctx->pc = 0x484900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484900u;
        // 0x484904: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484908u;
    // 0x484908: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x484908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48490c: 0x3e00008  jr          $ra
    ctx->pc = 0x48490Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48490Cu;
        // 0x484910: 0x24425ca0  addiu       $v0, $v0, 0x5CA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23712));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48490Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484914u;
    // 0x484914: 0x0  nop
    ctx->pc = 0x484914u;
    // NOP
    // 0x484918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x484918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48491c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48491cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x484920: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x484920u;
    SET_GPR_U32(ctx, 31, 0x484928u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x484920u, 0x484928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484928u;
label_484928:
    // 0x484928: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x484928u;
    {
        const bool branch_taken_0x484928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484928u;
        // 0x48492c: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484928) {
            ctx->pc = 0x484944u;
            goto label_484944;
        }
    }
    ctx->pc = 0x484930u;
    // 0x484930: 0x2404012c  addiu       $a0, $zero, 0x12C
    ctx->pc = 0x484930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x484934: 0xc175648  jal         func_5D5920
    ctx->pc = 0x484934u;
    SET_GPR_U32(ctx, 31, 0x48493Cu);
    ctx->pc = 0x484938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484934u;
    // 0x484938: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5920u, 0x484934u, 0x48493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48493Cu;
label_48493c:
    // 0x48493c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x48493Cu;
    {
        const bool branch_taken_0x48493c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x484940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48493Cu;
        // 0x484940: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48493c) {
            ctx->pc = 0x484970u;
            goto label_484970;
        }
    }
    ctx->pc = 0x484944u;
label_484944:
    // 0x484944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x484944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484948: 0x24a59690  addiu       $a1, $a1, -0x6970
    ctx->pc = 0x484948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940304));
    // 0x48494c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48494Cu;
    SET_GPR_U32(ctx, 31, 0x484954u);
    ctx->pc = 0x484950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48494Cu;
    // 0x484950: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48494Cu, 0x484954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484954u;
label_484954:
    // 0x484954: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x484954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484958: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x484958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x48495c: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x48495cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x484960: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x484960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x484964: 0xc175648  jal         func_5D5920
    ctx->pc = 0x484964u;
    SET_GPR_U32(ctx, 31, 0x48496Cu);
    ctx->pc = 0x484968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484964u;
    // 0x484968: 0x822018  mult        $a0, $a0, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5920u, 0x484964u, 0x48496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48496Cu;
label_48496c:
    // 0x48496c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48496cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_484970:
    // 0x484970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484974: 0x3e00008  jr          $ra
    ctx->pc = 0x484974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484974u;
        // 0x484978: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48497Cu;
    // 0x48497c: 0x0  nop
    ctx->pc = 0x48497cu;
    // NOP
    // 0x484980: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484984: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484984u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484988: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x484988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48498c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48498cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484990: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x484990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x484994: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484994u;
    SET_GPR_U32(ctx, 31, 0x48499Cu);
    ctx->pc = 0x484998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484994u;
    // 0x484998: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484994u, 0x48499Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48499Cu;
label_48499c:
    // 0x48499c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48499cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4849a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4849a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4849a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4849A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4849A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4849A4u;
        // 0x4849a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4849A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4849ACu;
    // 0x4849ac: 0x0  nop
    ctx->pc = 0x4849acu;
    // NOP
    // 0x4849b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4849b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4849b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4849b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4849b8: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x4849B8u;
    SET_GPR_U32(ctx, 31, 0x4849C0u);
    ctx->pc = 0x4849BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4849B8u;
    // 0x4849bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x4849B8u, 0x4849C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4849C0u;
label_4849c0:
    // 0x4849c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4849c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4849c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4849c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4849c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4849C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4849CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4849C8u;
        // 0x4849cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4849C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4849D0u;
    // 0x4849d0: 0x27828538  addiu       $v0, $gp, -0x7AC8
    ctx->pc = 0x4849d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935864));
    // 0x4849d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4849D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4849D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4849DCu;
    // 0x4849dc: 0x0  nop
    ctx->pc = 0x4849dcu;
    // NOP
    // 0x4849e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4849E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4849E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4849E0u;
        // 0x4849e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4849E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4849E8u;
    // 0x4849e8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4849e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4849ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4849ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4849F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4849ECu;
        // 0x4849f0: 0x244296b8  addiu       $v0, $v0, -0x6948 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940344));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4849ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4849F4u;
    // 0x4849f4: 0x0  nop
    ctx->pc = 0x4849f4u;
    // NOP
    // 0x4849f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4849f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4849fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4849fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484a00: 0xc155aae  jal         func_556AB8
    ctx->pc = 0x484A00u;
    SET_GPR_U32(ctx, 31, 0x484A08u);
    ctx->pc = 0x556AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556AB8u, 0x484A00u, 0x484A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484A08u;
label_484a08:
    // 0x484a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484a0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484a10: 0x3e00008  jr          $ra
    ctx->pc = 0x484A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484A10u;
        // 0x484a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484A18u;
    // 0x484a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484a1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484a20: 0xc155f58  jal         func_557D60
    ctx->pc = 0x484A20u;
    SET_GPR_U32(ctx, 31, 0x484A28u);
    ctx->pc = 0x557D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D60u, 0x484A20u, 0x484A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484A28u;
label_484a28:
    // 0x484a28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484a30: 0x3e00008  jr          $ra
    ctx->pc = 0x484A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484A30u;
        // 0x484a34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484A38u;
    // 0x484a38: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484a3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484a3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484a40: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x484a40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x484a44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484a48: 0x24a596c8  addiu       $a1, $a1, -0x6938
    ctx->pc = 0x484a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940360));
    // 0x484a4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484A4Cu;
    SET_GPR_U32(ctx, 31, 0x484A54u);
    ctx->pc = 0x484A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484A4Cu;
    // 0x484a50: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484A4Cu, 0x484A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484A54u;
label_484a54:
    // 0x484a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484a58: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x484a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x484a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x484A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484A5Cu;
        // 0x484a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484A64u;
    // 0x484a64: 0x0  nop
    ctx->pc = 0x484a64u;
    // NOP
    // 0x484a68: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x484a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x484a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x484A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484A6Cu;
        // 0x484a70: 0x24429508  addiu       $v0, $v0, -0x6AF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939912));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484A74u;
    // 0x484a74: 0x0  nop
    ctx->pc = 0x484a74u;
    // NOP
    // 0x484a78: 0x3e00008  jr          $ra
    ctx->pc = 0x484A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484A78u;
        // 0x484a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484A80u;
    // 0x484a80: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x484a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x484a84: 0x3e00008  jr          $ra
    ctx->pc = 0x484A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484A84u;
        // 0x484a88: 0x244296d8  addiu       $v0, $v0, -0x6928 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940376));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484A8Cu;
    // 0x484a8c: 0x0  nop
    ctx->pc = 0x484a8cu;
    // NOP
    // 0x484a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484a98: 0xc19fc66  jal         func_67F198
    ctx->pc = 0x484A98u;
    SET_GPR_U32(ctx, 31, 0x484AA0u);
    ctx->pc = 0x67F198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F198u, 0x484A98u, 0x484AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484AA0u;
label_484aa0:
    // 0x484aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x484AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484AA8u;
        // 0x484aac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484AB0u;
    // 0x484ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484ab8: 0xc19fcc0  jal         func_67F300
    ctx->pc = 0x484AB8u;
    SET_GPR_U32(ctx, 31, 0x484AC0u);
    ctx->pc = 0x67F300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F300u, 0x484AB8u, 0x484AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484AC0u;
label_484ac0:
    // 0x484ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x484AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484AC8u;
        // 0x484acc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484AD0u;
    // 0x484ad0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484ad4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484ad4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484ad8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x484ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x484adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484ae0: 0x24a596e8  addiu       $a1, $a1, -0x6918
    ctx->pc = 0x484ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940392));
    // 0x484ae4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484AE4u;
    SET_GPR_U32(ctx, 31, 0x484AECu);
    ctx->pc = 0x484AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484AE4u;
    // 0x484ae8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484AE4u, 0x484AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484AECu;
label_484aec:
    // 0x484aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484af0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x484af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x484af4: 0x3e00008  jr          $ra
    ctx->pc = 0x484AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484AF4u;
        // 0x484af8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484AFCu;
    // 0x484afc: 0x0  nop
    ctx->pc = 0x484afcu;
    // NOP
    // 0x484b00: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x484b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x484b04: 0x3e00008  jr          $ra
    ctx->pc = 0x484B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484B04u;
        // 0x484b08: 0x24429518  addiu       $v0, $v0, -0x6AE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939928));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484B0Cu;
    // 0x484b0c: 0x0  nop
    ctx->pc = 0x484b0cu;
    // NOP
    // 0x484b10: 0x3e00008  jr          $ra
    ctx->pc = 0x484B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484B10u;
        // 0x484b14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484B18u;
    // 0x484b18: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x484b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x484b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x484B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484B1Cu;
        // 0x484b20: 0x244296f8  addiu       $v0, $v0, -0x6908 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940408));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484B24u;
    // 0x484b24: 0x0  nop
    ctx->pc = 0x484b24u;
    // NOP
    // 0x484b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484b2c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x484b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x484b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484b34: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x484B34u;
    SET_GPR_U32(ctx, 31, 0x484B3Cu);
    ctx->pc = 0x484B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484B34u;
    // 0x484b38: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x484B34u, 0x484B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484B3Cu;
label_484b3c:
    // 0x484b3c: 0xc12371a  jal         func_48DC68
    ctx->pc = 0x484B3Cu;
    SET_GPR_U32(ctx, 31, 0x484B44u);
    ctx->pc = 0x48DC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DC68u, 0x484B3Cu, 0x484B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484B44u;
label_484b44:
    // 0x484b44: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x484b44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x484b48: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x484B48u;
    SET_GPR_U32(ctx, 31, 0x484B50u);
    ctx->pc = 0x484B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484B48u;
    // 0x484b4c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x484B48u, 0x484B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484B50u;
label_484b50:
    // 0x484b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484b54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484b58: 0x3e00008  jr          $ra
    ctx->pc = 0x484B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484B58u;
        // 0x484b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484B60u;
    // 0x484b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484b68: 0xc123734  jal         func_48DCD0
    ctx->pc = 0x484B68u;
    SET_GPR_U32(ctx, 31, 0x484B70u);
    ctx->pc = 0x48DCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DCD0u, 0x484B68u, 0x484B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484B70u;
label_484b70:
    // 0x484b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484b74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484b78: 0x3e00008  jr          $ra
    ctx->pc = 0x484B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484B78u;
        // 0x484b7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484B80u;
    // 0x484b80: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484b84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484b84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484b88: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x484b88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x484b8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484b90: 0x24a596f8  addiu       $a1, $a1, -0x6908
    ctx->pc = 0x484b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940408));
    // 0x484b94: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484B94u;
    SET_GPR_U32(ctx, 31, 0x484B9Cu);
    ctx->pc = 0x484B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484B94u;
    // 0x484b98: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484B94u, 0x484B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484B9Cu;
label_484b9c:
    // 0x484b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484ba0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x484ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x484ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x484BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484BA4u;
        // 0x484ba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484BACu;
    // 0x484bac: 0x0  nop
    ctx->pc = 0x484bacu;
    // NOP
    // 0x484bb0: 0x27828540  addiu       $v0, $gp, -0x7AC0
    ctx->pc = 0x484bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935872));
    // 0x484bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x484BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484BBCu;
    // 0x484bbc: 0x0  nop
    ctx->pc = 0x484bbcu;
    // NOP
    // 0x484bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x484BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484BC0u;
        // 0x484bc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484BC8u;
    // 0x484bc8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x484bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x484bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x484BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484BCCu;
        // 0x484bd0: 0x24429708  addiu       $v0, $v0, -0x68F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940424));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484BD4u;
    // 0x484bd4: 0x0  nop
    ctx->pc = 0x484bd4u;
    // NOP
    // 0x484bd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484bdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484be0: 0xc1237ee  jal         func_48DFB8
    ctx->pc = 0x484BE0u;
    SET_GPR_U32(ctx, 31, 0x484BE8u);
    ctx->pc = 0x48DFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DFB8u, 0x484BE0u, 0x484BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484BE8u;
label_484be8:
    // 0x484be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484bec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x484BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484BF0u;
        // 0x484bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484BF8u;
    // 0x484bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484c00: 0xc123802  jal         func_48E008
    ctx->pc = 0x484C00u;
    SET_GPR_U32(ctx, 31, 0x484C08u);
    ctx->pc = 0x48E008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E008u, 0x484C00u, 0x484C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484C08u;
label_484c08:
    // 0x484c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484c0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484c10: 0x3e00008  jr          $ra
    ctx->pc = 0x484C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484C10u;
        // 0x484c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484C18u;
    // 0x484c18: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484c1c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484c1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484c20: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x484c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x484c24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484c28: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x484c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x484c2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484C2Cu;
    SET_GPR_U32(ctx, 31, 0x484C34u);
    ctx->pc = 0x484C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484C2Cu;
    // 0x484c30: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484C2Cu, 0x484C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484C34u;
label_484c34:
    // 0x484c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484c38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x484c38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x484C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484C3Cu;
        // 0x484c40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484C44u;
    // 0x484c44: 0x0  nop
    ctx->pc = 0x484c44u;
    // NOP
    // 0x484c48: 0x27828548  addiu       $v0, $gp, -0x7AB8
    ctx->pc = 0x484c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935880));
    // 0x484c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x484C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484C54u;
    // 0x484c54: 0x0  nop
    ctx->pc = 0x484c54u;
    // NOP
    // 0x484c58: 0x3e00008  jr          $ra
    ctx->pc = 0x484C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484C58u;
        // 0x484c5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484C60u;
    // 0x484c60: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x484c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x484c64: 0x3e00008  jr          $ra
    ctx->pc = 0x484C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484C64u;
        // 0x484c68: 0x24425cc0  addiu       $v0, $v0, 0x5CC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23744));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484C6Cu;
    // 0x484c6c: 0x0  nop
    ctx->pc = 0x484c6cu;
    // NOP
    // 0x484c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484c74: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x484c74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x484c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484c7c: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x484C7Cu;
    SET_GPR_U32(ctx, 31, 0x484C84u);
    ctx->pc = 0x484C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484C7Cu;
    // 0x484c80: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x484C7Cu, 0x484C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484C84u;
label_484c84:
    // 0x484c84: 0xc1d6624  jal         func_759890
    ctx->pc = 0x484C84u;
    SET_GPR_U32(ctx, 31, 0x484C8Cu);
    ctx->pc = 0x484C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484C84u;
    // 0x484c88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759890u, 0x484C84u, 0x484C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484C8Cu;
label_484c8c:
    // 0x484c8c: 0xc1d57b0  jal         func_755EC0
    ctx->pc = 0x484C8Cu;
    SET_GPR_U32(ctx, 31, 0x484C94u);
    ctx->pc = 0x484C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484C8Cu;
    // 0x484c90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755EC0u, 0x484C8Cu, 0x484C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484C94u;
label_484c94:
    // 0x484c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484c98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x484C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484C9Cu;
        // 0x484ca0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484CA4u;
    // 0x484ca4: 0x0  nop
    ctx->pc = 0x484ca4u;
    // NOP
    // 0x484ca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484cac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484cb0: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x484CB0u;
    SET_GPR_U32(ctx, 31, 0x484CB8u);
    ctx->pc = 0x484CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484CB0u;
    // 0x484cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x484CB0u, 0x484CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484CB8u;
label_484cb8:
    // 0x484cb8: 0xc1d6624  jal         func_759890
    ctx->pc = 0x484CB8u;
    SET_GPR_U32(ctx, 31, 0x484CC0u);
    ctx->pc = 0x484CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484CB8u;
    // 0x484cbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759890u, 0x484CB8u, 0x484CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484CC0u;
label_484cc0:
    // 0x484cc0: 0xc1d57b0  jal         func_755EC0
    ctx->pc = 0x484CC0u;
    SET_GPR_U32(ctx, 31, 0x484CC8u);
    ctx->pc = 0x484CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484CC0u;
    // 0x484cc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755EC0u, 0x484CC0u, 0x484CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484CC8u;
label_484cc8:
    // 0x484cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x484CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484CD0u;
        // 0x484cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484CD8u;
    // 0x484cd8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484cdc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484cdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484ce0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x484ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x484ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484ce8: 0x24a55cc0  addiu       $a1, $a1, 0x5CC0
    ctx->pc = 0x484ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23744));
    // 0x484cec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484CECu;
    SET_GPR_U32(ctx, 31, 0x484CF4u);
    ctx->pc = 0x484CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484CECu;
    // 0x484cf0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484CECu, 0x484CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484CF4u;
label_484cf4:
    // 0x484cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484cf8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x484cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x484cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x484CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484CFCu;
        // 0x484d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484D04u;
    // 0x484d04: 0x0  nop
    ctx->pc = 0x484d04u;
    // NOP
    // 0x484d08: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x484d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x484d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x484D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484D0Cu;
        // 0x484d10: 0x24429528  addiu       $v0, $v0, -0x6AD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939944));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484D14u;
    // 0x484d14: 0x0  nop
    ctx->pc = 0x484d14u;
    // NOP
    // 0x484d18: 0x3e00008  jr          $ra
    ctx->pc = 0x484D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484D18u;
        // 0x484d1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484D20u;
    // 0x484d20: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x484d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x484d24: 0x3e00008  jr          $ra
    ctx->pc = 0x484D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484D24u;
        // 0x484d28: 0x24425cc8  addiu       $v0, $v0, 0x5CC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23752));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484D2Cu;
    // 0x484d2c: 0x0  nop
    ctx->pc = 0x484d2cu;
    // NOP
    // 0x484d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484d34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x484d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x484d38: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x484d38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x484d3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x484D3Cu;
    {
        const bool branch_taken_0x484d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x484D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484D3Cu;
        // 0x484d40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484d3c) {
            ctx->pc = 0x484D68u;
            goto label_484d68;
        }
    }
    ctx->pc = 0x484D44u;
    // 0x484d44: 0xc105100  jal         func_414400
    ctx->pc = 0x484D44u;
    SET_GPR_U32(ctx, 31, 0x484D4Cu);
    ctx->pc = 0x414400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414400u, 0x484D44u, 0x484D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484D4Cu;
label_484d4c:
    // 0x484d4c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x484d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x484d50: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x484D50u;
    {
        const bool branch_taken_0x484d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x484d50) {
            ctx->pc = 0x484D68u;
            goto label_484d68;
        }
    }
    ctx->pc = 0x484D58u;
    // 0x484d58: 0xc105500  jal         func_415400
    ctx->pc = 0x484D58u;
    SET_GPR_U32(ctx, 31, 0x484D60u);
    ctx->pc = 0x415400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415400u, 0x484D58u, 0x484D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484D60u;
label_484d60:
    // 0x484d60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x484D60u;
    {
        const bool branch_taken_0x484d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x484d60) {
            ctx->pc = 0x484D70u;
            goto label_484d70;
        }
    }
    ctx->pc = 0x484D68u;
label_484d68:
    // 0x484d68: 0xc184bba  jal         func_612EE8
    ctx->pc = 0x484D68u;
    SET_GPR_U32(ctx, 31, 0x484D70u);
    ctx->pc = 0x612EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EE8u, 0x484D68u, 0x484D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484D70u;
label_484d70:
    // 0x484d70: 0xc16348e  jal         func_58D238
    ctx->pc = 0x484D70u;
    SET_GPR_U32(ctx, 31, 0x484D78u);
    ctx->pc = 0x58D238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D238u, 0x484D70u, 0x484D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484D78u;
label_484d78:
    // 0x484d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484d7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484d80: 0x3e00008  jr          $ra
    ctx->pc = 0x484D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484D80u;
        // 0x484d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484D88u;
    // 0x484d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484d90: 0xc184b58  jal         func_612D60
    ctx->pc = 0x484D90u;
    SET_GPR_U32(ctx, 31, 0x484D98u);
    ctx->pc = 0x612D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612D60u, 0x484D90u, 0x484D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484D98u;
label_484d98:
    // 0x484d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484d9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484da0: 0x3e00008  jr          $ra
    ctx->pc = 0x484DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484DA0u;
        // 0x484da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484DA8u;
    // 0x484da8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484dac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484dacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484db0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x484db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x484db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484db8: 0x24a59718  addiu       $a1, $a1, -0x68E8
    ctx->pc = 0x484db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940440));
    // 0x484dbc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484DBCu;
    SET_GPR_U32(ctx, 31, 0x484DC4u);
    ctx->pc = 0x484DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484DBCu;
    // 0x484dc0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484DBCu, 0x484DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484DC4u;
label_484dc4:
    // 0x484dc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484dc8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x484dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x484dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x484DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484DCCu;
        // 0x484dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484DD4u;
    // 0x484dd4: 0x0  nop
    ctx->pc = 0x484dd4u;
    // NOP
    // 0x484dd8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x484dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x484ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x484DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484DDCu;
        // 0x484de0: 0x24429538  addiu       $v0, $v0, -0x6AC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939960));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484DE4u;
    // 0x484de4: 0x0  nop
    ctx->pc = 0x484de4u;
    // NOP
    // 0x484de8: 0x3e00008  jr          $ra
    ctx->pc = 0x484DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484DE8u;
        // 0x484dec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484DF0u;
    // 0x484df0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x484df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x484df4: 0x3e00008  jr          $ra
    ctx->pc = 0x484DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484DF4u;
        // 0x484df8: 0x24429728  addiu       $v0, $v0, -0x68D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940456));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484DFCu;
    // 0x484dfc: 0x0  nop
    ctx->pc = 0x484dfcu;
    // NOP
    // 0x484e00: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x484e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x484e04: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x484e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x484e08: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x484e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x484e0c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x484e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x484e10: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x484e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x484e14: 0x36104000  ori         $s0, $s0, 0x4000
    ctx->pc = 0x484e14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
    // 0x484e18: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x484e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x484e1c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x484e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x484e20: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x484E20u;
    SET_GPR_U32(ctx, 31, 0x484E28u);
    ctx->pc = 0x484E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484E20u;
    // 0x484e24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x484E20u, 0x484E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484E28u;
label_484e28:
    // 0x484e28: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x484e28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484e2c: 0xc1f1bba  jal         func_7C6EE8
    ctx->pc = 0x484E2Cu;
    SET_GPR_U32(ctx, 31, 0x484E34u);
    ctx->pc = 0x484E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484E2Cu;
    // 0x484e30: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6EE8u, 0x484E2Cu, 0x484E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484E34u;
label_484e34:
    // 0x484e34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x484e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484e38: 0x3a630008  xori        $v1, $s3, 0x8
    ctx->pc = 0x484e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)8);
    // 0x484e3c: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x484e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x484e40: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x484e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x484e44: 0xc194906  jal         func_652418
    ctx->pc = 0x484E44u;
    SET_GPR_U32(ctx, 31, 0x484E4Cu);
    ctx->pc = 0x484E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484E44u;
    // 0x484e48: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x484E44u, 0x484E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484E4Cu;
label_484e4c:
    // 0x484e4c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x484e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x484e50: 0x3463b800  ori         $v1, $v1, 0xB800
    ctx->pc = 0x484e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)47104);
    // 0x484e54: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x484e54u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x484e58: 0x26022800  addiu       $v0, $s0, 0x2800
    ctx->pc = 0x484e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 10240));
    // 0x484e5c: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x484e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x484e60: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x484E60u;
    {
        const bool branch_taken_0x484e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x484E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484E60u;
        // 0x484e64: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484e60) {
            ctx->pc = 0x484EB8u;
            goto label_484eb8;
        }
    }
    ctx->pc = 0x484E68u;
    // 0x484e68: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x484E68u;
    SET_GPR_U32(ctx, 31, 0x484E70u);
    ctx->pc = 0x484E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484E68u;
    // 0x484e6c: 0x2508823  subu        $s1, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x484E68u, 0x484E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484E70u;
label_484e70:
    // 0x484e70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x484e70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484e74: 0x262200c8  addiu       $v0, $s1, 0xC8
    ctx->pc = 0x484e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
    // 0x484e78: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x484e78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x484e7c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x484E7Cu;
    {
        const bool branch_taken_0x484e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x484E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484E7Cu;
        // 0x484e80: 0x2650ff38  addiu       $s0, $s2, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484e7c) {
            ctx->pc = 0x484EACu;
            goto label_484eac;
        }
    }
    ctx->pc = 0x484E84u;
    // 0x484e84: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x484e84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x484e88: 0x113a82  srl         $a3, $s1, 10
    ctx->pc = 0x484e88u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 17), 10));
    // 0x484e8c: 0x24c69738  addiu       $a2, $a2, -0x68C8
    ctx->pc = 0x484e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940472));
    // 0x484e90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x484e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484e94: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x484e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x484e98: 0x104282  srl         $t0, $s0, 10
    ctx->pc = 0x484e98u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 16), 10));
    // 0x484e9c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x484E9Cu;
    SET_GPR_U32(ctx, 31, 0x484EA4u);
    ctx->pc = 0x484EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484E9Cu;
    // 0x484ea0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x484E9Cu, 0x484EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484EA4u;
label_484ea4:
    // 0x484ea4: 0x2e4300c9  sltiu       $v1, $s2, 0xC9
    ctx->pc = 0x484ea4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)201) ? 1 : 0);
    // 0x484ea8: 0x203880a  movz        $s1, $s0, $v1
    ctx->pc = 0x484ea8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
label_484eac:
    // 0x484eac: 0x240227ff  addiu       $v0, $zero, 0x27FF
    ctx->pc = 0x484eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10239));
    // 0x484eb0: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x484eb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x484eb4: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x484eb4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_484eb8:
    // 0x484eb8: 0x3a62000d  xori        $v0, $s3, 0xD
    ctx->pc = 0x484eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)13);
    // 0x484ebc: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x484ebcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x484ec0: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x484EC0u;
    {
        const bool branch_taken_0x484ec0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x484ec0) {
            ctx->pc = 0x484EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x484EC0u;
            // 0x484ec4: 0xa380855c  sb          $zero, -0x7AA4($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294935900), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x484EE4u;
            goto label_484ee4;
        }
    }
    ctx->pc = 0x484EC8u;
    // 0x484ec8: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x484EC8u;
    SET_GPR_U32(ctx, 31, 0x484ED0u);
    ctx->pc = 0x484ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484EC8u;
    // 0x484ecc: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x484EC8u, 0x484ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484ED0u;
label_484ed0:
    // 0x484ed0: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x484ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
    // 0x484ed4: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x484ED4u;
    SET_GPR_U32(ctx, 31, 0x484EDCu);
    ctx->pc = 0x484ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484ED4u;
    // 0x484ed8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x484ED4u, 0x484EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484EDCu;
label_484edc:
    // 0x484edc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x484edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484ee0: 0xa383855c  sb          $v1, -0x7AA4($gp)
    ctx->pc = 0x484ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935900), (uint8_t)GPR_U32(ctx, 3));
label_484ee4:
    // 0x484ee4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x484ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x484ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484eec: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x484eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x484ef0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x484ef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x484ef4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x484ef4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x484ef8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x484ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x484efc: 0x3e00008  jr          $ra
    ctx->pc = 0x484EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484EFCu;
        // 0x484f00: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484F04u;
    // 0x484f04: 0x0  nop
    ctx->pc = 0x484f04u;
    // NOP
    // 0x484f08: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484f0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484f10: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x484f10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x484f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484f18: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x484f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x484f1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484F1Cu;
    SET_GPR_U32(ctx, 31, 0x484F24u);
    ctx->pc = 0x484F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484F1Cu;
    // 0x484f20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484F1Cu, 0x484F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484F24u;
label_484f24:
    // 0x484f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484f28: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x484f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x484f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x484F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484F2Cu;
        // 0x484f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484F34u;
    // 0x484f34: 0x0  nop
    ctx->pc = 0x484f34u;
    // NOP
    // 0x484f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484f3c: 0x9382855c  lbu         $v0, -0x7AA4($gp)
    ctx->pc = 0x484f3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935900)));
    // 0x484f40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x484F40u;
    {
        const bool branch_taken_0x484f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x484F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484F40u;
        // 0x484f44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484f40) {
            ctx->pc = 0x484F54u;
            goto label_484f54;
        }
    }
    ctx->pc = 0x484F48u;
    // 0x484f48: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x484F48u;
    SET_GPR_U32(ctx, 31, 0x484F50u);
    ctx->pc = 0x484F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484F48u;
    // 0x484f4c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x484F48u, 0x484F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484F50u;
label_484f50:
    // 0x484f50: 0xa380855c  sb          $zero, -0x7AA4($gp)
    ctx->pc = 0x484f50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935900), (uint8_t)GPR_U32(ctx, 0));
label_484f54:
    // 0x484f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484f58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x484F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484F5Cu;
        // 0x484f60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484F64u;
    // 0x484f64: 0x0  nop
    ctx->pc = 0x484f64u;
    // NOP
    // 0x484f68: 0x27828560  addiu       $v0, $gp, -0x7AA0
    ctx->pc = 0x484f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935904));
    // 0x484f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x484F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484F74u;
    // 0x484f74: 0x0  nop
    ctx->pc = 0x484f74u;
    // NOP
    // 0x484f78: 0x3e00008  jr          $ra
    ctx->pc = 0x484F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484F78u;
        // 0x484f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484F80u;
    // 0x484f80: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x484f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x484f84: 0x3e00008  jr          $ra
    ctx->pc = 0x484F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484F84u;
        // 0x484f88: 0x24425cd8  addiu       $v0, $v0, 0x5CD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484F8Cu;
    // 0x484f8c: 0x0  nop
    ctx->pc = 0x484f8cu;
    // NOP
    // 0x484f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484f98: 0xc18641e  jal         func_619078
    ctx->pc = 0x484F98u;
    SET_GPR_U32(ctx, 31, 0x484FA0u);
    ctx->pc = 0x619078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619078u, 0x484F98u, 0x484FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484FA0u;
label_484fa0:
    // 0x484fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484fa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x484FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484FA8u;
        // 0x484fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484FB0u;
    // 0x484fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484fb8: 0xc186448  jal         func_619120
    ctx->pc = 0x484FB8u;
    SET_GPR_U32(ctx, 31, 0x484FC0u);
    ctx->pc = 0x619120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619120u, 0x484FB8u, 0x484FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484FC0u;
label_484fc0:
    // 0x484fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484fc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x484FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484FC8u;
        // 0x484fcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484FD0u;
    // 0x484fd0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x484fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484fd4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484fd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484fd8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x484fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x484fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484fe0: 0x24a55cd8  addiu       $a1, $a1, 0x5CD8
    ctx->pc = 0x484fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23768));
    // 0x484fe4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x484FE4u;
    SET_GPR_U32(ctx, 31, 0x484FECu);
    ctx->pc = 0x484FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484FE4u;
    // 0x484fe8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x484FE4u, 0x484FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484FECu;
label_484fec:
    // 0x484fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484ff0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x484ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x484ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x484FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484FF4u;
        // 0x484ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484FFCu;
    // 0x484ffc: 0x0  nop
    ctx->pc = 0x484ffcu;
    // NOP
    // 0x485000: 0x27828570  addiu       $v0, $gp, -0x7A90
    ctx->pc = 0x485000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935920));
    // 0x485004: 0x3e00008  jr          $ra
    ctx->pc = 0x485004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48500Cu;
    // 0x48500c: 0x0  nop
    ctx->pc = 0x48500cu;
    // NOP
    // 0x485010: 0x3e00008  jr          $ra
    ctx->pc = 0x485010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485010u;
        // 0x485014: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485018u;
    // 0x485018: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x485018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48501c: 0x3e00008  jr          $ra
    ctx->pc = 0x48501Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48501Cu;
        // 0x485020: 0x24425ce8  addiu       $v0, $v0, 0x5CE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23784));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48501Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485024u;
    // 0x485024: 0x0  nop
    ctx->pc = 0x485024u;
    // NOP
    // 0x485028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48502c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x48502cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x485030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485034: 0xc1c2648  jal         func_709920
    ctx->pc = 0x485034u;
    SET_GPR_U32(ctx, 31, 0x48503Cu);
    ctx->pc = 0x485038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485034u;
    // 0x485038: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x485034u, 0x48503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48503Cu;
label_48503c:
    // 0x48503c: 0xc16fd30  jal         func_5BF4C0
    ctx->pc = 0x48503Cu;
    SET_GPR_U32(ctx, 31, 0x485044u);
    ctx->pc = 0x485040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48503Cu;
    // 0x485040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF4C0u, 0x48503Cu, 0x485044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485044u;
label_485044:
    // 0x485044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48504c: 0x3e00008  jr          $ra
    ctx->pc = 0x48504Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48504Cu;
        // 0x485050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48504Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485054u;
    // 0x485054: 0x0  nop
    ctx->pc = 0x485054u;
    // NOP
    // 0x485058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48505c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48505cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485060: 0xc16fd42  jal         func_5BF508
    ctx->pc = 0x485060u;
    SET_GPR_U32(ctx, 31, 0x485068u);
    ctx->pc = 0x5BF508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF508u, 0x485060u, 0x485068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485068u;
label_485068:
    // 0x485068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48506c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48506cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485070: 0x3e00008  jr          $ra
    ctx->pc = 0x485070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485070u;
        // 0x485074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485078u;
    // 0x485078: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48507c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48507cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485080: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x485084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485088: 0x24a59760  addiu       $a1, $a1, -0x68A0
    ctx->pc = 0x485088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940512));
    // 0x48508c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48508Cu;
    SET_GPR_U32(ctx, 31, 0x485094u);
    ctx->pc = 0x485090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48508Cu;
    // 0x485090: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48508Cu, 0x485094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485094u;
label_485094:
    // 0x485094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485098: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x485098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48509c: 0x3e00008  jr          $ra
    ctx->pc = 0x48509Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4850A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48509Cu;
        // 0x4850a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48509Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4850A4u;
    // 0x4850a4: 0x0  nop
    ctx->pc = 0x4850a4u;
    // NOP
    // 0x4850a8: 0x27828580  addiu       $v0, $gp, -0x7A80
    ctx->pc = 0x4850a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935936));
    // 0x4850ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4850ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4850ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4850B4u;
    // 0x4850b4: 0x0  nop
    ctx->pc = 0x4850b4u;
    // NOP
    // 0x4850b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4850B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4850BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4850B8u;
        // 0x4850bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4850B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4850C0u;
    // 0x4850c0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4850c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4850c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4850C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4850C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4850C4u;
        // 0x4850c8: 0x24429770  addiu       $v0, $v0, -0x6890 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4850C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4850CCu;
    // 0x4850cc: 0x0  nop
    ctx->pc = 0x4850ccu;
    // NOP
    // 0x4850d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4850d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4850d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4850d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4850d8: 0xc154708  jal         func_551C20
    ctx->pc = 0x4850D8u;
    SET_GPR_U32(ctx, 31, 0x4850E0u);
    ctx->pc = 0x551C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C20u, 0x4850D8u, 0x4850E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4850E0u;
label_4850e0:
    // 0x4850e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4850e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4850e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4850e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4850e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4850E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4850ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4850E8u;
        // 0x4850ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4850E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4850F0u;
    // 0x4850f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4850F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4850F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4850F0u;
        // 0x4850f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4850F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4850F8u;
    // 0x4850f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4850f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4850fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4850fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485100: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x485104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485108: 0x24a59770  addiu       $a1, $a1, -0x6890
    ctx->pc = 0x485108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940528));
    // 0x48510c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48510Cu;
    SET_GPR_U32(ctx, 31, 0x485114u);
    ctx->pc = 0x485110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48510Cu;
    // 0x485110: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48510Cu, 0x485114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485114u;
label_485114:
    // 0x485114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485118: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x485118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x48511c: 0x3e00008  jr          $ra
    ctx->pc = 0x48511Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48511Cu;
        // 0x485120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48511Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485124u;
    // 0x485124: 0x0  nop
    ctx->pc = 0x485124u;
    // NOP
    // 0x485128: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x485128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48512c: 0x3e00008  jr          $ra
    ctx->pc = 0x48512Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48512Cu;
        // 0x485130: 0x24429548  addiu       $v0, $v0, -0x6AB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939976));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48512Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485134u;
    // 0x485134: 0x0  nop
    ctx->pc = 0x485134u;
    // NOP
    // 0x485138: 0x3e00008  jr          $ra
    ctx->pc = 0x485138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485138u;
        // 0x48513c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485140u;
    // 0x485140: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x485140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x485144: 0x3e00008  jr          $ra
    ctx->pc = 0x485144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485144u;
        // 0x485148: 0x24429780  addiu       $v0, $v0, -0x6880 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48514Cu;
    // 0x48514c: 0x0  nop
    ctx->pc = 0x48514cu;
    // NOP
    // 0x485150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485154: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x485154u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x485158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48515c: 0xc156fe6  jal         func_55BF98
    ctx->pc = 0x48515Cu;
    SET_GPR_U32(ctx, 31, 0x485164u);
    ctx->pc = 0x55BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55BF98u, 0x48515Cu, 0x485164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485164u;
label_485164:
    // 0x485164: 0xc18c61e  jal         func_631878
    ctx->pc = 0x485164u;
    SET_GPR_U32(ctx, 31, 0x48516Cu);
    ctx->pc = 0x631878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631878u, 0x485164u, 0x48516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48516Cu;
label_48516c:
    // 0x48516c: 0xc18ca4e  jal         func_632938
    ctx->pc = 0x48516Cu;
    SET_GPR_U32(ctx, 31, 0x485174u);
    ctx->pc = 0x632938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632938u, 0x48516Cu, 0x485174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485174u;
label_485174:
    // 0x485174: 0xc1a0ca8  jal         func_6832A0
    ctx->pc = 0x485174u;
    SET_GPR_U32(ctx, 31, 0x48517Cu);
    ctx->pc = 0x6832A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6832A0u, 0x485174u, 0x48517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48517Cu;
label_48517c:
    // 0x48517c: 0xc15cfe6  jal         func_573F98
    ctx->pc = 0x48517Cu;
    SET_GPR_U32(ctx, 31, 0x485184u);
    ctx->pc = 0x573F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573F98u, 0x48517Cu, 0x485184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485184u;
label_485184:
    // 0x485184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485188: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48518c: 0x3e00008  jr          $ra
    ctx->pc = 0x48518Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48518Cu;
        // 0x485190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48518Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485194u;
    // 0x485194: 0x0  nop
    ctx->pc = 0x485194u;
    // NOP
    // 0x485198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48519c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48519cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4851a0: 0xc157030  jal         func_55C0C0
    ctx->pc = 0x4851A0u;
    SET_GPR_U32(ctx, 31, 0x4851A8u);
    ctx->pc = 0x55C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C0C0u, 0x4851A0u, 0x4851A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851A8u;
label_4851a8:
    // 0x4851a8: 0xc18c62c  jal         func_6318B0
    ctx->pc = 0x4851A8u;
    SET_GPR_U32(ctx, 31, 0x4851B0u);
    ctx->pc = 0x6318B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318B0u, 0x4851A8u, 0x4851B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851B0u;
label_4851b0:
    // 0x4851b0: 0xc18ca5c  jal         func_632970
    ctx->pc = 0x4851B0u;
    SET_GPR_U32(ctx, 31, 0x4851B8u);
    ctx->pc = 0x632970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632970u, 0x4851B0u, 0x4851B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851B8u;
label_4851b8:
    // 0x4851b8: 0xc1a0cb6  jal         func_6832D8
    ctx->pc = 0x4851B8u;
    SET_GPR_U32(ctx, 31, 0x4851C0u);
    ctx->pc = 0x6832D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6832D8u, 0x4851B8u, 0x4851C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851C0u;
label_4851c0:
    // 0x4851c0: 0xc15cff4  jal         func_573FD0
    ctx->pc = 0x4851C0u;
    SET_GPR_U32(ctx, 31, 0x4851C8u);
    ctx->pc = 0x573FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573FD0u, 0x4851C0u, 0x4851C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851C8u;
label_4851c8:
    // 0x4851c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4851c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4851cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4851ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4851d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4851D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4851D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4851D0u;
        // 0x4851d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4851D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4851D8u;
    // 0x4851d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4851d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4851dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4851dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4851e0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4851e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4851e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4851e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4851e8: 0x24a59790  addiu       $a1, $a1, -0x6870
    ctx->pc = 0x4851e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940560));
    // 0x4851ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4851ECu;
    SET_GPR_U32(ctx, 31, 0x4851F4u);
    ctx->pc = 0x4851F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4851ECu;
    // 0x4851f0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4851ECu, 0x4851F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851F4u;
label_4851f4:
    // 0x4851f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4851f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4851f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4851f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4851fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4851FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4851FCu;
        // 0x485200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4851FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485204u;
    // 0x485204: 0x0  nop
    ctx->pc = 0x485204u;
    // NOP
    // 0x485208: 0x27828588  addiu       $v0, $gp, -0x7A78
    ctx->pc = 0x485208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935944));
    // 0x48520c: 0x3e00008  jr          $ra
    ctx->pc = 0x48520Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48520Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485214u;
    // 0x485214: 0x0  nop
    ctx->pc = 0x485214u;
    // NOP
    // 0x485218: 0x3e00008  jr          $ra
    ctx->pc = 0x485218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485218u;
        // 0x48521c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485220u;
    // 0x485220: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x485220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x485224: 0x3e00008  jr          $ra
    ctx->pc = 0x485224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485224u;
        // 0x485228: 0x244297a0  addiu       $v0, $v0, -0x6860 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48522Cu;
    // 0x48522c: 0x0  nop
    ctx->pc = 0x48522cu;
    // NOP
    // 0x485230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485238: 0xc186700  jal         func_619C00
    ctx->pc = 0x485238u;
    SET_GPR_U32(ctx, 31, 0x485240u);
    ctx->pc = 0x619C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C00u, 0x485238u, 0x485240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485240u;
label_485240:
    // 0x485240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485248: 0x3e00008  jr          $ra
    ctx->pc = 0x485248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485248u;
        // 0x48524c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485250u;
    // 0x485250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485258: 0xc18671e  jal         func_619C78
    ctx->pc = 0x485258u;
    SET_GPR_U32(ctx, 31, 0x485260u);
    ctx->pc = 0x619C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C78u, 0x485258u, 0x485260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485260u;
label_485260:
    // 0x485260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485268: 0x3e00008  jr          $ra
    ctx->pc = 0x485268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485268u;
        // 0x48526c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485270u;
    // 0x485270: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485274: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485274u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485278: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48527c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48527cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485280: 0x24a597b0  addiu       $a1, $a1, -0x6850
    ctx->pc = 0x485280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940592));
    // 0x485284: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485284u;
    SET_GPR_U32(ctx, 31, 0x48528Cu);
    ctx->pc = 0x485288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485284u;
    // 0x485288: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485284u, 0x48528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48528Cu;
label_48528c:
    // 0x48528c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48528cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485290: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x485290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x485294: 0x3e00008  jr          $ra
    ctx->pc = 0x485294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485294u;
        // 0x485298: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48529Cu;
    // 0x48529c: 0x0  nop
    ctx->pc = 0x48529cu;
    // NOP
    // 0x4852a0: 0x27828590  addiu       $v0, $gp, -0x7A70
    ctx->pc = 0x4852a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935952));
    // 0x4852a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4852A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4852A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4852ACu;
    // 0x4852ac: 0x0  nop
    ctx->pc = 0x4852acu;
    // NOP
    // 0x4852b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4852B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4852B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4852B0u;
        // 0x4852b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4852B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4852B8u;
    // 0x4852b8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4852b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4852bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4852BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4852C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4852BCu;
        // 0x4852c0: 0x24425d08  addiu       $v0, $v0, 0x5D08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4852BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4852C4u;
    // 0x4852c4: 0x0  nop
    ctx->pc = 0x4852c4u;
    // NOP
    // 0x4852c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4852c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4852cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4852ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4852d0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4852D0u;
    SET_GPR_U32(ctx, 31, 0x4852D8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4852D0u, 0x4852D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4852D8u;
label_4852d8:
    // 0x4852d8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4852D8u;
    {
        const bool branch_taken_0x4852d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4852DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4852D8u;
        // 0x4852dc: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4852d8) {
            ctx->pc = 0x485324u;
            goto label_485324;
        }
    }
    ctx->pc = 0x4852E0u;
    // 0x4852e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4852E0u;
    {
        const bool branch_taken_0x4852e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4852E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4852E0u;
        // 0x4852e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4852e0) {
            ctx->pc = 0x4852F0u;
            goto label_4852f0;
        }
    }
    ctx->pc = 0x4852E8u;
    // 0x4852e8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x4852e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4852ec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4852ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4852f0:
    // 0x4852f0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4852F0u;
    {
        const bool branch_taken_0x4852f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4852F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4852F0u;
        // 0x4852f4: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4852f0) {
            ctx->pc = 0x485324u;
            goto label_485324;
        }
    }
    ctx->pc = 0x4852F8u;
    // 0x4852f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4852f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4852fc: 0xc1d0794  jal         func_741E50
    ctx->pc = 0x4852FCu;
    SET_GPR_U32(ctx, 31, 0x485304u);
    ctx->pc = 0x485300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4852FCu;
    // 0x485300: 0x8c450024  lw          $a1, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741E50u, 0x4852FCu, 0x485304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485304u;
label_485304:
    // 0x485304: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x485304u;
    SET_GPR_U32(ctx, 31, 0x48530Cu);
    ctx->pc = 0x485308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485304u;
    // 0x485308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x485304u, 0x48530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48530Cu;
label_48530c:
    // 0x48530c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x48530Cu;
    SET_GPR_U32(ctx, 31, 0x485314u);
    ctx->pc = 0x485310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48530Cu;
    // 0x485310: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x48530Cu, 0x485314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485314u;
label_485314:
    // 0x485314: 0xc19b6c0  jal         func_66DB00
    ctx->pc = 0x485314u;
    SET_GPR_U32(ctx, 31, 0x48531Cu);
    ctx->pc = 0x485318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485314u;
    // 0x485318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB00u, 0x485314u, 0x48531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48531Cu;
label_48531c:
    // 0x48531c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48531Cu;
    {
        const bool branch_taken_0x48531c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x485320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48531Cu;
        // 0x485320: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48531c) {
            ctx->pc = 0x48533Cu;
            goto label_48533c;
        }
    }
    ctx->pc = 0x485324u;
label_485324:
    // 0x485324: 0xc1f0b2e  jal         func_7C2CB8
    ctx->pc = 0x485324u;
    SET_GPR_U32(ctx, 31, 0x48532Cu);
    ctx->pc = 0x7C2CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2CB8u, 0x485324u, 0x48532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48532Cu;
label_48532c:
    // 0x48532c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x48532cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485330: 0xc1d0794  jal         func_741E50
    ctx->pc = 0x485330u;
    SET_GPR_U32(ctx, 31, 0x485338u);
    ctx->pc = 0x485334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485330u;
    // 0x485334: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741E50u, 0x485330u, 0x485338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485338u;
label_485338:
    // 0x485338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_48533c:
    // 0x48533c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48533cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485340: 0x3e00008  jr          $ra
    ctx->pc = 0x485340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485340u;
        // 0x485344: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485348u;
    // 0x485348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48534c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48534cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485350: 0xc1d07c2  jal         func_741F08
    ctx->pc = 0x485350u;
    SET_GPR_U32(ctx, 31, 0x485358u);
    ctx->pc = 0x741F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F08u, 0x485350u, 0x485358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485358u;
label_485358:
    // 0x485358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48535c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48535cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485360: 0x3e00008  jr          $ra
    ctx->pc = 0x485360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485360u;
        // 0x485364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485368u;
    // 0x485368: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48536c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48536cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485370: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x485370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x485374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485378: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x485378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x48537c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48537Cu;
    SET_GPR_U32(ctx, 31, 0x485384u);
    ctx->pc = 0x485380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48537Cu;
    // 0x485380: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48537Cu, 0x485384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485384u;
label_485384:
    // 0x485384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485388: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x485388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48538c: 0x3e00008  jr          $ra
    ctx->pc = 0x48538Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48538Cu;
        // 0x485390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48538Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485394u;
    // 0x485394: 0x0  nop
    ctx->pc = 0x485394u;
    // NOP
    // 0x485398: 0x278285a0  addiu       $v0, $gp, -0x7A60
    ctx->pc = 0x485398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935968));
    // 0x48539c: 0x3e00008  jr          $ra
    ctx->pc = 0x48539Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48539Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4853A4u;
    // 0x4853a4: 0x0  nop
    ctx->pc = 0x4853a4u;
    // NOP
    // 0x4853a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4853A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4853ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4853A8u;
        // 0x4853ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4853A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4853B0u;
    // 0x4853b0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4853b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4853b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4853B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4853B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4853B4u;
        // 0x4853b8: 0x24425d18  addiu       $v0, $v0, 0x5D18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23832));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4853B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4853BCu;
    // 0x4853bc: 0x0  nop
    ctx->pc = 0x4853bcu;
    // NOP
    // 0x4853c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4853c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4853c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4853c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4853c8: 0xc171832  jal         func_5C60C8
    ctx->pc = 0x4853C8u;
    SET_GPR_U32(ctx, 31, 0x4853D0u);
    ctx->pc = 0x5C60C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C60C8u, 0x4853C8u, 0x4853D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4853D0u;
label_4853d0:
    // 0x4853d0: 0xc171fac  jal         func_5C7EB0
    ctx->pc = 0x4853D0u;
    SET_GPR_U32(ctx, 31, 0x4853D8u);
    ctx->pc = 0x5C7EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7EB0u, 0x4853D0u, 0x4853D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4853D8u;
label_4853d8:
    // 0x4853d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4853d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4853dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4853dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4853e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4853E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4853E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4853E0u;
        // 0x4853e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4853E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4853E8u;
    // 0x4853e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4853e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4853ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4853ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4853f0: 0xc171856  jal         func_5C6158
    ctx->pc = 0x4853F0u;
    SET_GPR_U32(ctx, 31, 0x4853F8u);
    ctx->pc = 0x5C6158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6158u, 0x4853F0u, 0x4853F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4853F8u;
label_4853f8:
    // 0x4853f8: 0xc171fe2  jal         func_5C7F88
    ctx->pc = 0x4853F8u;
    SET_GPR_U32(ctx, 31, 0x485400u);
    ctx->pc = 0x5C7F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7F88u, 0x4853F8u, 0x485400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485400u;
label_485400:
    // 0x485400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485408: 0x3e00008  jr          $ra
    ctx->pc = 0x485408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485408u;
        // 0x48540c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485410u;
    // 0x485410: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485414: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485414u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485418: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48541c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48541cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485420: 0x24a597c0  addiu       $a1, $a1, -0x6840
    ctx->pc = 0x485420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940608));
    // 0x485424: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485424u;
    SET_GPR_U32(ctx, 31, 0x48542Cu);
    ctx->pc = 0x485428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485424u;
    // 0x485428: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485424u, 0x48542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48542Cu;
label_48542c:
    // 0x48542c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48542cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485430: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x485430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x485434: 0x3e00008  jr          $ra
    ctx->pc = 0x485434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485434u;
        // 0x485438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48543Cu;
    // 0x48543c: 0x0  nop
    ctx->pc = 0x48543cu;
    // NOP
    // 0x485440: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x485440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x485444: 0x3e00008  jr          $ra
    ctx->pc = 0x485444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485444u;
        // 0x485448: 0x244295b8  addiu       $v0, $v0, -0x6A48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48544Cu;
    // 0x48544c: 0x0  nop
    ctx->pc = 0x48544cu;
    // NOP
    // 0x485450: 0x3e00008  jr          $ra
    ctx->pc = 0x485450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485450u;
        // 0x485454: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485458u;
    // 0x485458: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x485458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48545c: 0x3e00008  jr          $ra
    ctx->pc = 0x48545Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48545Cu;
        // 0x485460: 0x24425d20  addiu       $v0, $v0, 0x5D20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23840));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48545Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485464u;
    // 0x485464: 0x0  nop
    ctx->pc = 0x485464u;
    // NOP
    // 0x485468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48546c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48546cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485470: 0xc170196  jal         func_5C0658
    ctx->pc = 0x485470u;
    SET_GPR_U32(ctx, 31, 0x485478u);
    ctx->pc = 0x5C0658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0658u, 0x485470u, 0x485478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485478u;
label_485478:
    // 0x485478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48547c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48547cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485480: 0x3e00008  jr          $ra
    ctx->pc = 0x485480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485480u;
        // 0x485484: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485488u;
    // 0x485488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48548c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48548cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485490: 0xc1701ac  jal         func_5C06B0
    ctx->pc = 0x485490u;
    SET_GPR_U32(ctx, 31, 0x485498u);
    ctx->pc = 0x5C06B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C06B0u, 0x485490u, 0x485498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485498u;
label_485498:
    // 0x485498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48549c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48549cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4854a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4854A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4854A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4854A0u;
        // 0x4854a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4854A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4854A8u;
    // 0x4854a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4854a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4854ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4854acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4854b0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4854b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4854b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4854b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4854b8: 0x24a597d0  addiu       $a1, $a1, -0x6830
    ctx->pc = 0x4854b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940624));
    // 0x4854bc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4854BCu;
    SET_GPR_U32(ctx, 31, 0x4854C4u);
    ctx->pc = 0x4854C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4854BCu;
    // 0x4854c0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4854BCu, 0x4854C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4854C4u;
label_4854c4:
    // 0x4854c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4854c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4854c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4854c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4854cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4854CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4854D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4854CCu;
        // 0x4854d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4854CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4854D4u;
    // 0x4854d4: 0x0  nop
    ctx->pc = 0x4854d4u;
    // NOP
    // 0x4854d8: 0x278285b8  addiu       $v0, $gp, -0x7A48
    ctx->pc = 0x4854d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935992));
    // 0x4854dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4854DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4854DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4854E4u;
    // 0x4854e4: 0x0  nop
    ctx->pc = 0x4854e4u;
    // NOP
    // 0x4854e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4854E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4854ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4854E8u;
        // 0x4854ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4854E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4854F0u;
    // 0x4854f0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4854f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4854f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4854F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4854F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4854F4u;
        // 0x4854f8: 0x24425d30  addiu       $v0, $v0, 0x5D30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23856));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4854F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4854FCu;
    // 0x4854fc: 0x0  nop
    ctx->pc = 0x4854fcu;
    // NOP
    // 0x485500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485508: 0xc1547b4  jal         func_551ED0
    ctx->pc = 0x485508u;
    SET_GPR_U32(ctx, 31, 0x485510u);
    ctx->pc = 0x48550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485508u;
    // 0x48550c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551ED0u, 0x485508u, 0x485510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485510u;
label_485510:
    // 0x485510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485514: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485518: 0x3e00008  jr          $ra
    ctx->pc = 0x485518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485518u;
        // 0x48551c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485520u;
    // 0x485520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485528: 0xc1547dc  jal         func_551F70
    ctx->pc = 0x485528u;
    SET_GPR_U32(ctx, 31, 0x485530u);
    ctx->pc = 0x551F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551F70u, 0x485528u, 0x485530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485530u;
label_485530:
    // 0x485530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485538: 0x3e00008  jr          $ra
    ctx->pc = 0x485538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485538u;
        // 0x48553c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485540u;
    // 0x485540: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485544: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485548: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x485548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48554c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48554cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485550: 0x24a55d30  addiu       $a1, $a1, 0x5D30
    ctx->pc = 0x485550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23856));
    // 0x485554: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485554u;
    SET_GPR_U32(ctx, 31, 0x48555Cu);
    ctx->pc = 0x485558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485554u;
    // 0x485558: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485554u, 0x48555Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48555Cu;
label_48555c:
    // 0x48555c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48555cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485560: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x485560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x485564: 0x3e00008  jr          $ra
    ctx->pc = 0x485564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485564u;
        // 0x485568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48556Cu;
    // 0x48556c: 0x0  nop
    ctx->pc = 0x48556cu;
    // NOP
    // 0x485570: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x485570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x485574: 0x3e00008  jr          $ra
    ctx->pc = 0x485574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485574u;
        // 0x485578: 0x244295c8  addiu       $v0, $v0, -0x6A38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48557Cu;
    // 0x48557c: 0x0  nop
    ctx->pc = 0x48557cu;
    // NOP
    // 0x485580: 0x3e00008  jr          $ra
    ctx->pc = 0x485580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485580u;
        // 0x485584: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485588u;
    // 0x485588: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x485588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48558c: 0x3e00008  jr          $ra
    ctx->pc = 0x48558Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48558Cu;
        // 0x485590: 0x24425d38  addiu       $v0, $v0, 0x5D38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23864));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48558Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485594u;
    // 0x485594: 0x0  nop
    ctx->pc = 0x485594u;
    // NOP
    // 0x485598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48559c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48559cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4855a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4855a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4855a4: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x4855A4u;
    SET_GPR_U32(ctx, 31, 0x4855ACu);
    ctx->pc = 0x4855A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4855A4u;
    // 0x4855a8: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x4855A4u, 0x4855ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4855ACu;
label_4855ac:
    // 0x4855ac: 0xc2065da  jal         func_819768
    ctx->pc = 0x4855ACu;
    SET_GPR_U32(ctx, 31, 0x4855B4u);
    ctx->pc = 0x4855B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4855ACu;
    // 0x4855b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819768u, 0x4855ACu, 0x4855B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4855B4u;
label_4855b4:
    // 0x4855b4: 0xc15e71c  jal         func_579C70
    ctx->pc = 0x4855B4u;
    SET_GPR_U32(ctx, 31, 0x4855BCu);
    ctx->pc = 0x579C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579C70u, 0x4855B4u, 0x4855BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4855BCu;
label_4855bc:
    // 0x4855bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4855bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4855c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4855c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4855c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4855C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4855C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4855C4u;
        // 0x4855c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4855C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4855CCu;
    // 0x4855cc: 0x0  nop
    ctx->pc = 0x4855ccu;
    // NOP
    // 0x4855d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4855d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4855d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4855d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4855d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4855d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4855dc: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x4855DCu;
    SET_GPR_U32(ctx, 31, 0x4855E4u);
    ctx->pc = 0x4855E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4855DCu;
    // 0x4855e0: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x4855DCu, 0x4855E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4855E4u;
label_4855e4:
    // 0x4855e4: 0xc2065e4  jal         func_819790
    ctx->pc = 0x4855E4u;
    SET_GPR_U32(ctx, 31, 0x4855ECu);
    ctx->pc = 0x4855E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4855E4u;
    // 0x4855e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819790u, 0x4855E4u, 0x4855ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4855ECu;
label_4855ec:
    // 0x4855ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4855ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4855f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4855f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4855f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4855F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4855F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4855F4u;
        // 0x4855f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4855F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4855FCu;
    // 0x4855fc: 0x0  nop
    ctx->pc = 0x4855fcu;
    // NOP
    // 0x485600: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485604: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485608: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x485608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48560c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48560cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485610: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x485610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x485614: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485614u;
    SET_GPR_U32(ctx, 31, 0x48561Cu);
    ctx->pc = 0x485618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485614u;
    // 0x485618: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485614u, 0x48561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48561Cu;
label_48561c:
    // 0x48561c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48561cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485620: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x485620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x485624: 0x3e00008  jr          $ra
    ctx->pc = 0x485624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485624u;
        // 0x485628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48562Cu;
    // 0x48562c: 0x0  nop
    ctx->pc = 0x48562cu;
    // NOP
    // 0x485630: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x485630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x485634: 0x3e00008  jr          $ra
    ctx->pc = 0x485634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485634u;
        // 0x485638: 0x244295e0  addiu       $v0, $v0, -0x6A20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48563Cu;
    // 0x48563c: 0x0  nop
    ctx->pc = 0x48563cu;
    // NOP
    // 0x485640: 0x3e00008  jr          $ra
    ctx->pc = 0x485640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485640u;
        // 0x485644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485648u;
    // 0x485648: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x485648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48564c: 0x3e00008  jr          $ra
    ctx->pc = 0x48564Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48564Cu;
        // 0x485650: 0x24425d40  addiu       $v0, $v0, 0x5D40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23872));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48564Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485654u;
    // 0x485654: 0x0  nop
    ctx->pc = 0x485654u;
    // NOP
    // 0x485658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48565c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48565cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485660: 0xc11cc9e  jal         func_473278
    ctx->pc = 0x485660u;
    SET_GPR_U32(ctx, 31, 0x485668u);
    ctx->pc = 0x473278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473278u, 0x485660u, 0x485668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485668u;
label_485668:
    // 0x485668: 0xc11d4ac  jal         func_4752B0
    ctx->pc = 0x485668u;
    SET_GPR_U32(ctx, 31, 0x485670u);
    ctx->pc = 0x4752B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4752B0u, 0x485668u, 0x485670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485670u;
label_485670:
    // 0x485670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485674: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485678: 0x3e00008  jr          $ra
    ctx->pc = 0x485678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485678u;
        // 0x48567c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485680u;
    // 0x485680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485688: 0xc11ca16  jal         func_472858
    ctx->pc = 0x485688u;
    SET_GPR_U32(ctx, 31, 0x485690u);
    ctx->pc = 0x472858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472858u, 0x485688u, 0x485690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485690u;
label_485690:
    // 0x485690: 0xc11d382  jal         func_474E08
    ctx->pc = 0x485690u;
    SET_GPR_U32(ctx, 31, 0x485698u);
    ctx->pc = 0x474E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E08u, 0x485690u, 0x485698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485698u;
label_485698:
    // 0x485698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48569c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48569cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4856a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4856A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4856A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4856A0u;
        // 0x4856a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4856A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4856A8u;
    // 0x4856a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4856a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4856ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4856acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4856b0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4856b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4856b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4856b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4856b8: 0x24a55d40  addiu       $a1, $a1, 0x5D40
    ctx->pc = 0x4856b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23872));
    // 0x4856bc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4856BCu;
    SET_GPR_U32(ctx, 31, 0x4856C4u);
    ctx->pc = 0x4856C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4856BCu;
    // 0x4856c0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4856BCu, 0x4856C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4856C4u;
label_4856c4:
    // 0x4856c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4856c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4856c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4856c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4856cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4856CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4856D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4856CCu;
        // 0x4856d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4856CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4856D4u;
    // 0x4856d4: 0x0  nop
    ctx->pc = 0x4856d4u;
    // NOP
    // 0x4856d8: 0x278285d8  addiu       $v0, $gp, -0x7A28
    ctx->pc = 0x4856d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936024));
    // 0x4856dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4856DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4856DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4856E4u;
    // 0x4856e4: 0x0  nop
    ctx->pc = 0x4856e4u;
    // NOP
    // 0x4856e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4856E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4856ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4856E8u;
        // 0x4856ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4856E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4856F0u;
    // 0x4856f0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4856f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4856f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4856F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4856F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4856F4u;
        // 0x4856f8: 0x244297e0  addiu       $v0, $v0, -0x6820 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4856F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4856FCu;
    // 0x4856fc: 0x0  nop
    ctx->pc = 0x4856fcu;
    // NOP
    // 0x485700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485708: 0xc11cf54  jal         func_473D50
    ctx->pc = 0x485708u;
    SET_GPR_U32(ctx, 31, 0x485710u);
    ctx->pc = 0x473D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473D50u, 0x485708u, 0x485710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485710u;
label_485710:
    // 0x485710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485714: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485718: 0x3e00008  jr          $ra
    ctx->pc = 0x485718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485718u;
        // 0x48571c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485720u;
    // 0x485720: 0x3e00008  jr          $ra
    ctx->pc = 0x485720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485720u;
        // 0x485724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485728u;
    // 0x485728: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48572c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48572cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485730: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x485730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x485734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485738: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x485738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x48573c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48573Cu;
    SET_GPR_U32(ctx, 31, 0x485744u);
    ctx->pc = 0x485740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48573Cu;
    // 0x485740: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48573Cu, 0x485744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485744u;
label_485744:
    // 0x485744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485748: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x485748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48574c: 0x3e00008  jr          $ra
    ctx->pc = 0x48574Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48574Cu;
        // 0x485750: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48574Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485754u;
    // 0x485754: 0x0  nop
    ctx->pc = 0x485754u;
    // NOP
    // 0x485758: 0x278285e0  addiu       $v0, $gp, -0x7A20
    ctx->pc = 0x485758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936032));
    // 0x48575c: 0x3e00008  jr          $ra
    ctx->pc = 0x48575Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48575Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485764u;
    // 0x485764: 0x0  nop
    ctx->pc = 0x485764u;
    // NOP
    // 0x485768: 0x3e00008  jr          $ra
    ctx->pc = 0x485768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485768u;
        // 0x48576c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485770u;
    // 0x485770: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x485770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x485774: 0x3e00008  jr          $ra
    ctx->pc = 0x485774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485774u;
        // 0x485778: 0x244297f0  addiu       $v0, $v0, -0x6810 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48577Cu;
    // 0x48577c: 0x0  nop
    ctx->pc = 0x48577cu;
    // NOP
    // 0x485780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485788: 0xc11d894  jal         func_476250
    ctx->pc = 0x485788u;
    SET_GPR_U32(ctx, 31, 0x485790u);
    ctx->pc = 0x476250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476250u, 0x485788u, 0x485790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485790u;
label_485790:
    // 0x485790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485798: 0x3e00008  jr          $ra
    ctx->pc = 0x485798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485798u;
        // 0x48579c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4857A0u;
    // 0x4857a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4857a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4857a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4857a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4857a8: 0xc11d8b2  jal         func_4762C8
    ctx->pc = 0x4857A8u;
    SET_GPR_U32(ctx, 31, 0x4857B0u);
    ctx->pc = 0x4762C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4762C8u, 0x4857A8u, 0x4857B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4857B0u;
label_4857b0:
    // 0x4857b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4857b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4857b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4857b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4857b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4857B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4857BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4857B8u;
        // 0x4857bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4857B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4857C0u;
    // 0x4857c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4857c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4857c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4857c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4857c8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4857c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4857cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4857ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4857d0: 0x24a59800  addiu       $a1, $a1, -0x6800
    ctx->pc = 0x4857d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940672));
    // 0x4857d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4857D4u;
    SET_GPR_U32(ctx, 31, 0x4857DCu);
    ctx->pc = 0x4857D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4857D4u;
    // 0x4857d8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4857D4u, 0x4857DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4857DCu;
label_4857dc:
    // 0x4857dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4857dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4857e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4857e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4857e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4857E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4857E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4857E4u;
        // 0x4857e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4857E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4857ECu;
    // 0x4857ec: 0x0  nop
    ctx->pc = 0x4857ecu;
    // NOP
    // 0x4857f0: 0x278285e8  addiu       $v0, $gp, -0x7A18
    ctx->pc = 0x4857f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936040));
    // 0x4857f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4857F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4857F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4857FCu;
    // 0x4857fc: 0x0  nop
    ctx->pc = 0x4857fcu;
    // NOP
    // 0x485800: 0x3e00008  jr          $ra
    ctx->pc = 0x485800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485800u;
        // 0x485804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485808u;
    // 0x485808: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x485808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48580c: 0x3e00008  jr          $ra
    ctx->pc = 0x48580Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48580Cu;
        // 0x485810: 0x24425d60  addiu       $v0, $v0, 0x5D60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23904));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48580Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485814u;
    // 0x485814: 0x0  nop
    ctx->pc = 0x485814u;
    // NOP
    // 0x485818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48581c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48581cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485820: 0xc172d24  jal         func_5CB490
    ctx->pc = 0x485820u;
    SET_GPR_U32(ctx, 31, 0x485828u);
    ctx->pc = 0x5CB490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB490u, 0x485820u, 0x485828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485828u;
label_485828:
    // 0x485828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48582c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48582cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485830: 0x3e00008  jr          $ra
    ctx->pc = 0x485830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485830u;
        // 0x485834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485838u;
    // 0x485838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48583c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48583cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485840: 0xc172d4c  jal         func_5CB530
    ctx->pc = 0x485840u;
    SET_GPR_U32(ctx, 31, 0x485848u);
    ctx->pc = 0x5CB530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB530u, 0x485840u, 0x485848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485848u;
label_485848:
    // 0x485848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48584c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48584cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485850: 0x3e00008  jr          $ra
    ctx->pc = 0x485850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485850u;
        // 0x485854: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485858u;
    // 0x485858: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48585c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48585cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485860: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x485860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x485864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485868: 0x24a55d60  addiu       $a1, $a1, 0x5D60
    ctx->pc = 0x485868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23904));
    // 0x48586c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48586Cu;
    SET_GPR_U32(ctx, 31, 0x485874u);
    ctx->pc = 0x485870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48586Cu;
    // 0x485870: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48586Cu, 0x485874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485874u;
label_485874:
    // 0x485874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485878: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x485878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x48587c: 0x3e00008  jr          $ra
    ctx->pc = 0x48587Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48587Cu;
        // 0x485880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48587Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485884u;
    // 0x485884: 0x0  nop
    ctx->pc = 0x485884u;
    // NOP
    // 0x485888: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x485888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48588c: 0x3e00008  jr          $ra
    ctx->pc = 0x48588Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48588Cu;
        // 0x485890: 0x244295f0  addiu       $v0, $v0, -0x6A10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48588Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485894u;
    // 0x485894: 0x0  nop
    ctx->pc = 0x485894u;
    // NOP
    // 0x485898: 0x3e00008  jr          $ra
    ctx->pc = 0x485898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485898u;
        // 0x48589c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4858A0u;
    // 0x4858a0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4858a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4858a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4858A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4858A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4858A4u;
        // 0x4858a8: 0x24429810  addiu       $v0, $v0, -0x67F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4858A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4858ACu;
    // 0x4858ac: 0x0  nop
    ctx->pc = 0x4858acu;
    // NOP
    // 0x4858b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4858b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4858b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4858b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4858b8: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x4858b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x4858bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4858BCu;
    {
        const bool branch_taken_0x4858bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4858C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4858BCu;
        // 0x4858c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4858bc) {
            ctx->pc = 0x4858CCu;
            goto label_4858cc;
        }
    }
    ctx->pc = 0x4858C4u;
    // 0x4858c4: 0xc1054ae  jal         func_4152B8
    ctx->pc = 0x4858C4u;
    SET_GPR_U32(ctx, 31, 0x4858CCu);
    ctx->pc = 0x4152B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4152B8u, 0x4858C4u, 0x4858CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4858CCu;
label_4858cc:
    // 0x4858cc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4858ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4858d0: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x4858d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x4858d4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4858D4u;
    {
        const bool branch_taken_0x4858d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4858D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4858D4u;
        // 0x4858d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4858d4) {
            ctx->pc = 0x4858E8u;
            goto label_4858e8;
        }
    }
    ctx->pc = 0x4858DCu;
    // 0x4858dc: 0xc1059e0  jal         func_416780
    ctx->pc = 0x4858DCu;
    SET_GPR_U32(ctx, 31, 0x4858E4u);
    ctx->pc = 0x4858E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4858DCu;
    // 0x4858e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416780u, 0x4858DCu, 0x4858E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4858E4u;
label_4858e4:
    // 0x4858e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4858e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4858e8:
    // 0x4858e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4858e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4858ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4858ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4858F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4858ECu;
        // 0x4858f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4858ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4858F4u;
    // 0x4858f4: 0x0  nop
    ctx->pc = 0x4858f4u;
    // NOP
    // 0x4858f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4858f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4858fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4858fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x485900: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x485900u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x485904: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x485904u;
    {
        const bool branch_taken_0x485904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x485908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485904u;
        // 0x485908: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x485904) {
            ctx->pc = 0x485914u;
            goto label_485914;
        }
    }
    ctx->pc = 0x48590Cu;
    // 0x48590c: 0xc1054ec  jal         func_4153B0
    ctx->pc = 0x48590Cu;
    SET_GPR_U32(ctx, 31, 0x485914u);
    ctx->pc = 0x4153B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4153B0u, 0x48590Cu, 0x485914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485914u;
label_485914:
    // 0x485914: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x485914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x485918: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x485918u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x48591c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x48591Cu;
    {
        const bool branch_taken_0x48591c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x485920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48591Cu;
        // 0x485920: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48591c) {
            ctx->pc = 0x485930u;
            goto label_485930;
        }
    }
    ctx->pc = 0x485924u;
    // 0x485924: 0xc105a1c  jal         func_416870
    ctx->pc = 0x485924u;
    SET_GPR_U32(ctx, 31, 0x48592Cu);
    ctx->pc = 0x416870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416870u, 0x485924u, 0x48592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48592Cu;
label_48592c:
    // 0x48592c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48592cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_485930:
    // 0x485930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485934: 0x3e00008  jr          $ra
    ctx->pc = 0x485934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485934u;
        // 0x485938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48593Cu;
    // 0x48593c: 0x0  nop
    ctx->pc = 0x48593cu;
    // NOP
    // 0x485940: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485944: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485944u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485948: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48594c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48594cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485950: 0x24a59810  addiu       $a1, $a1, -0x67F0
    ctx->pc = 0x485950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940688));
    // 0x485954: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485954u;
    SET_GPR_U32(ctx, 31, 0x48595Cu);
    ctx->pc = 0x485958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485954u;
    // 0x485958: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485954u, 0x48595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48595Cu;
label_48595c:
    // 0x48595c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48595cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485960: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x485960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485964: 0x3e00008  jr          $ra
    ctx->pc = 0x485964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485964u;
        // 0x485968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48596Cu;
    // 0x48596c: 0x0  nop
    ctx->pc = 0x48596cu;
    // NOP
    // 0x485970: 0x278285f8  addiu       $v0, $gp, -0x7A08
    ctx->pc = 0x485970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936056));
    // 0x485974: 0x3e00008  jr          $ra
    ctx->pc = 0x485974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48597Cu;
    // 0x48597c: 0x0  nop
    ctx->pc = 0x48597cu;
    // NOP
    // 0x485980: 0x3e00008  jr          $ra
    ctx->pc = 0x485980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485980u;
        // 0x485984: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485988u;
    // 0x485988: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x485988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48598c: 0x3e00008  jr          $ra
    ctx->pc = 0x48598Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48598Cu;
        // 0x485990: 0x24429820  addiu       $v0, $v0, -0x67E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48598Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485994u;
    // 0x485994: 0x0  nop
    ctx->pc = 0x485994u;
    // NOP
    // 0x485998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48599c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48599cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4859a0: 0xc11b372  jal         func_46CDC8
    ctx->pc = 0x4859A0u;
    SET_GPR_U32(ctx, 31, 0x4859A8u);
    ctx->pc = 0x46CDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CDC8u, 0x4859A0u, 0x4859A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4859A8u;
label_4859a8:
    // 0x4859a8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4859a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4859ac: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x4859ACu;
    SET_GPR_U32(ctx, 31, 0x4859B4u);
    ctx->pc = 0x4859B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4859ACu;
    // 0x4859b0: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x4859ACu, 0x4859B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4859B4u;
label_4859b4:
    // 0x4859b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4859b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4859b8: 0xc11b29a  jal         func_46CA68
    ctx->pc = 0x4859B8u;
    SET_GPR_U32(ctx, 31, 0x4859C0u);
    ctx->pc = 0x4859BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4859B8u;
    // 0x4859bc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CA68u, 0x4859B8u, 0x4859C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4859C0u;
label_4859c0:
    // 0x4859c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4859c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4859c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4859c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4859c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4859C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4859CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4859C8u;
        // 0x4859cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4859C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4859D0u;
    // 0x4859d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4859d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4859d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4859d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4859d8: 0xc11b2a8  jal         func_46CAA0
    ctx->pc = 0x4859D8u;
    SET_GPR_U32(ctx, 31, 0x4859E0u);
    ctx->pc = 0x4859DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4859D8u;
    // 0x4859dc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CAA0u, 0x4859D8u, 0x4859E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4859E0u;
label_4859e0:
    // 0x4859e0: 0xc11b3ae  jal         func_46CEB8
    ctx->pc = 0x4859E0u;
    SET_GPR_U32(ctx, 31, 0x4859E8u);
    ctx->pc = 0x46CEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CEB8u, 0x4859E0u, 0x4859E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4859E8u;
label_4859e8:
    // 0x4859e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4859e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4859ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4859ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4859f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4859F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4859F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4859F0u;
        // 0x4859f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4859F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4859F8u;
    // 0x4859f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4859f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4859fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4859fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485a00: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x485a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x485a04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485a08: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x485a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x485a0c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485A0Cu;
    SET_GPR_U32(ctx, 31, 0x485A14u);
    ctx->pc = 0x485A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485A0Cu;
    // 0x485a10: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485A0Cu, 0x485A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485A14u;
label_485a14:
    // 0x485a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485a18: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x485a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x485a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x485A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485A1Cu;
        // 0x485a20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485A24u;
    // 0x485a24: 0x0  nop
    ctx->pc = 0x485a24u;
    // NOP
    // 0x485a28: 0x27828600  addiu       $v0, $gp, -0x7A00
    ctx->pc = 0x485a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936064));
    // 0x485a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x485A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485A34u;
    // 0x485a34: 0x0  nop
    ctx->pc = 0x485a34u;
    // NOP
    // 0x485a38: 0x3e00008  jr          $ra
    ctx->pc = 0x485A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485A38u;
        // 0x485a3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485A40u;
    // 0x485a40: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x485a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x485a44: 0x3e00008  jr          $ra
    ctx->pc = 0x485A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485A44u;
        // 0x485a48: 0x24425d78  addiu       $v0, $v0, 0x5D78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23928));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485A4Cu;
    // 0x485a4c: 0x0  nop
    ctx->pc = 0x485a4cu;
    // NOP
    // 0x485a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485a58: 0xc123d8e  jal         func_48F638
    ctx->pc = 0x485A58u;
    SET_GPR_U32(ctx, 31, 0x485A60u);
    ctx->pc = 0x48F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F638u, 0x485A58u, 0x485A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485A60u;
label_485a60:
    // 0x485a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485a68: 0x3e00008  jr          $ra
    ctx->pc = 0x485A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485A68u;
        // 0x485a6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485A70u;
    // 0x485a70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485a74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485a78: 0xc123e72  jal         func_48F9C8
    ctx->pc = 0x485A78u;
    SET_GPR_U32(ctx, 31, 0x485A80u);
    ctx->pc = 0x48F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9C8u, 0x485A78u, 0x485A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485A80u;
label_485a80:
    // 0x485a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485a84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485a88: 0x3e00008  jr          $ra
    ctx->pc = 0x485A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485A88u;
        // 0x485a8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485A90u;
    // 0x485a90: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485a94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485a94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485a98: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x485a98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x485a9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485aa0: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x485aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x485aa4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485AA4u;
    SET_GPR_U32(ctx, 31, 0x485AACu);
    ctx->pc = 0x485AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485AA4u;
    // 0x485aa8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485AA4u, 0x485AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485AACu;
label_485aac:
    // 0x485aac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485ab0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x485ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x485ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x485AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485AB4u;
        // 0x485ab8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485ABCu;
    // 0x485abc: 0x0  nop
    ctx->pc = 0x485abcu;
    // NOP
    // 0x485ac0: 0x27828610  addiu       $v0, $gp, -0x79F0
    ctx->pc = 0x485ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936080));
    // 0x485ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x485AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485ACCu;
    // 0x485acc: 0x0  nop
    ctx->pc = 0x485accu;
    // NOP
    // 0x485ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x485AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485AD0u;
        // 0x485ad4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485AD8u;
    // 0x485ad8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x485ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x485adc: 0x3e00008  jr          $ra
    ctx->pc = 0x485ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485ADCu;
        // 0x485ae0: 0x24429830  addiu       $v0, $v0, -0x67D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485AE4u;
    // 0x485ae4: 0x0  nop
    ctx->pc = 0x485ae4u;
    // NOP
    // 0x485ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485aec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485af0: 0xc11dade  jal         func_476B78
    ctx->pc = 0x485AF0u;
    SET_GPR_U32(ctx, 31, 0x485AF8u);
    ctx->pc = 0x476B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476B78u, 0x485AF0u, 0x485AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485AF8u;
label_485af8:
    // 0x485af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485afc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485b00: 0x3e00008  jr          $ra
    ctx->pc = 0x485B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485B00u;
        // 0x485b04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485B08u;
    // 0x485b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485b10: 0xc11db16  jal         func_476C58
    ctx->pc = 0x485B10u;
    SET_GPR_U32(ctx, 31, 0x485B18u);
    ctx->pc = 0x476C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C58u, 0x485B10u, 0x485B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485B18u;
label_485b18:
    // 0x485b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485b20: 0x3e00008  jr          $ra
    ctx->pc = 0x485B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485B20u;
        // 0x485b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485B28u;
    // 0x485b28: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485b2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485b2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485b30: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x485b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485b38: 0x24a59848  addiu       $a1, $a1, -0x67B8
    ctx->pc = 0x485b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940744));
    // 0x485b3c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485B3Cu;
    SET_GPR_U32(ctx, 31, 0x485B44u);
    ctx->pc = 0x485B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485B3Cu;
    // 0x485b40: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485B3Cu, 0x485B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485B44u;
label_485b44:
    // 0x485b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485b48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x485b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x485b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x485B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485B4Cu;
        // 0x485b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485B54u;
    // 0x485b54: 0x0  nop
    ctx->pc = 0x485b54u;
    // NOP
    // 0x485b58: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x485b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x485b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x485B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485B5Cu;
        // 0x485b60: 0x24429600  addiu       $v0, $v0, -0x6A00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485B64u;
    // 0x485b64: 0x0  nop
    ctx->pc = 0x485b64u;
    // NOP
    // 0x485b68: 0x3e00008  jr          $ra
    ctx->pc = 0x485B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485B68u;
        // 0x485b6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485B70u;
    // 0x485b70: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x485b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x485b74: 0x3e00008  jr          $ra
    ctx->pc = 0x485B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485B74u;
        // 0x485b78: 0x24425d88  addiu       $v0, $v0, 0x5D88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23944));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485B7Cu;
    // 0x485b7c: 0x0  nop
    ctx->pc = 0x485b7cu;
    // NOP
    // 0x485b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485b88: 0xc1ba9ce  jal         func_6EA738
    ctx->pc = 0x485B88u;
    SET_GPR_U32(ctx, 31, 0x485B90u);
    ctx->pc = 0x6EA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA738u, 0x485B88u, 0x485B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485B90u;
label_485b90:
    // 0x485b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485b94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485b98: 0x3e00008  jr          $ra
    ctx->pc = 0x485B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485B98u;
        // 0x485b9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485BA0u;
    // 0x485ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485ba8: 0xc1ba9f6  jal         func_6EA7D8
    ctx->pc = 0x485BA8u;
    SET_GPR_U32(ctx, 31, 0x485BB0u);
    ctx->pc = 0x6EA7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA7D8u, 0x485BA8u, 0x485BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485BB0u;
label_485bb0:
    // 0x485bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485bb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x485BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485BB8u;
        // 0x485bbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485BC0u;
    // 0x485bc0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485bc4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485bc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485bc8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x485bcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485bd0: 0x24a59860  addiu       $a1, $a1, -0x67A0
    ctx->pc = 0x485bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940768));
    // 0x485bd4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485BD4u;
    SET_GPR_U32(ctx, 31, 0x485BDCu);
    ctx->pc = 0x485BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485BD4u;
    // 0x485bd8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485BD4u, 0x485BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485BDCu;
label_485bdc:
    // 0x485bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485be0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x485be0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485be4: 0x3e00008  jr          $ra
    ctx->pc = 0x485BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485BE4u;
        // 0x485be8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485BECu;
    // 0x485bec: 0x0  nop
    ctx->pc = 0x485becu;
    // NOP
    // 0x485bf0: 0x27828620  addiu       $v0, $gp, -0x79E0
    ctx->pc = 0x485bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936096));
    // 0x485bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x485BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485BFCu;
    // 0x485bfc: 0x0  nop
    ctx->pc = 0x485bfcu;
    // NOP
    // 0x485c00: 0x3e00008  jr          $ra
    ctx->pc = 0x485C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485C00u;
        // 0x485c04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485C08u;
    // 0x485c08: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x485c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x485c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x485C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485C0Cu;
        // 0x485c10: 0x24425d98  addiu       $v0, $v0, 0x5D98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23960));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485C14u;
    // 0x485c14: 0x0  nop
    ctx->pc = 0x485c14u;
    // NOP
    // 0x485c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485c1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485c20: 0xc176bba  jal         func_5DAEE8
    ctx->pc = 0x485C20u;
    SET_GPR_U32(ctx, 31, 0x485C28u);
    ctx->pc = 0x5DAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAEE8u, 0x485C20u, 0x485C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485C28u;
label_485c28:
    // 0x485c28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485c2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485c30: 0x3e00008  jr          $ra
    ctx->pc = 0x485C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485C30u;
        // 0x485c34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485C38u;
    // 0x485c38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485c40: 0xc176c08  jal         func_5DB020
    ctx->pc = 0x485C40u;
    SET_GPR_U32(ctx, 31, 0x485C48u);
    ctx->pc = 0x5DB020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB020u, 0x485C40u, 0x485C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485C48u;
label_485c48:
    // 0x485c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485c50: 0x3e00008  jr          $ra
    ctx->pc = 0x485C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485C50u;
        // 0x485c54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485C58u;
    // 0x485c58: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485c5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485c5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485c60: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x485c64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485c68: 0x24a59870  addiu       $a1, $a1, -0x6790
    ctx->pc = 0x485c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940784));
    // 0x485c6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485C6Cu;
    SET_GPR_U32(ctx, 31, 0x485C74u);
    ctx->pc = 0x485C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485C6Cu;
    // 0x485c70: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485C6Cu, 0x485C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485C74u;
label_485c74:
    // 0x485c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485c78: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x485c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x485c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x485C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485C7Cu;
        // 0x485c80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485C84u;
    // 0x485c84: 0x0  nop
    ctx->pc = 0x485c84u;
    // NOP
    // 0x485c88: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x485c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x485c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x485C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485C8Cu;
        // 0x485c90: 0x24429630  addiu       $v0, $v0, -0x69D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485C94u;
    // 0x485c94: 0x0  nop
    ctx->pc = 0x485c94u;
    // NOP
    // 0x485c98: 0x3e00008  jr          $ra
    ctx->pc = 0x485C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485C98u;
        // 0x485c9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485CA0u;
    // 0x485ca0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x485ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x485ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x485CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485CA4u;
        // 0x485ca8: 0x24429880  addiu       $v0, $v0, -0x6780 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485CACu;
    // 0x485cac: 0x0  nop
    ctx->pc = 0x485cacu;
    // NOP
    // 0x485cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485cb4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x485cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x485cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485cbc: 0xc1c2698  jal         func_709A60
    ctx->pc = 0x485CBCu;
    SET_GPR_U32(ctx, 31, 0x485CC4u);
    ctx->pc = 0x485CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485CBCu;
    // 0x485cc0: 0x24848508  addiu       $a0, $a0, -0x7AF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709A60u, 0x485CBCu, 0x485CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485CC4u;
label_485cc4:
    // 0x485cc4: 0xc169544  jal         func_5A5510
    ctx->pc = 0x485CC4u;
    SET_GPR_U32(ctx, 31, 0x485CCCu);
    ctx->pc = 0x485CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485CC4u;
    // 0x485cc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5510u, 0x485CC4u, 0x485CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485CCCu;
label_485ccc:
    // 0x485ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485cd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x485CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485CD4u;
        // 0x485cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485CDCu;
    // 0x485cdc: 0x0  nop
    ctx->pc = 0x485cdcu;
    // NOP
    // 0x485ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485ce4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x485ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x485ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485cec: 0xc1c2698  jal         func_709A60
    ctx->pc = 0x485CECu;
    SET_GPR_U32(ctx, 31, 0x485CF4u);
    ctx->pc = 0x485CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485CECu;
    // 0x485cf0: 0x24848508  addiu       $a0, $a0, -0x7AF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709A60u, 0x485CECu, 0x485CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485CF4u;
label_485cf4:
    // 0x485cf4: 0xc16954e  jal         func_5A5538
    ctx->pc = 0x485CF4u;
    SET_GPR_U32(ctx, 31, 0x485CFCu);
    ctx->pc = 0x485CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485CF4u;
    // 0x485cf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5538u, 0x485CF4u, 0x485CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485CFCu;
label_485cfc:
    // 0x485cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485d00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485d04: 0x3e00008  jr          $ra
    ctx->pc = 0x485D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485D04u;
        // 0x485d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485D0Cu;
    // 0x485d0c: 0x0  nop
    ctx->pc = 0x485d0cu;
    // NOP
    // 0x485d10: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485d14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485d14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485d18: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x485d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x485d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485d20: 0x24a55da0  addiu       $a1, $a1, 0x5DA0
    ctx->pc = 0x485d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23968));
    // 0x485d24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485D24u;
    SET_GPR_U32(ctx, 31, 0x485D2Cu);
    ctx->pc = 0x485D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485D24u;
    // 0x485d28: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485D24u, 0x485D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485D2Cu;
label_485d2c:
    // 0x485d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485d30: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x485d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x485d34: 0x3e00008  jr          $ra
    ctx->pc = 0x485D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485D34u;
        // 0x485d38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485D3Cu;
    // 0x485d3c: 0x0  nop
    ctx->pc = 0x485d3cu;
    // NOP
    // 0x485d40: 0x27828638  addiu       $v0, $gp, -0x79C8
    ctx->pc = 0x485d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936120));
    // 0x485d44: 0x3e00008  jr          $ra
    ctx->pc = 0x485D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485D4Cu;
    // 0x485d4c: 0x0  nop
    ctx->pc = 0x485d4cu;
    // NOP
    // 0x485d50: 0x3e00008  jr          $ra
    ctx->pc = 0x485D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485D50u;
        // 0x485d54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485D58u;
    // 0x485d58: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x485d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x485d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x485D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485D5Cu;
        // 0x485d60: 0x24429890  addiu       $v0, $v0, -0x6770 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485D64u;
    // 0x485d64: 0x0  nop
    ctx->pc = 0x485d64u;
    // NOP
    // 0x485d68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485d6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485d70: 0xc16d966  jal         func_5B6598
    ctx->pc = 0x485D70u;
    SET_GPR_U32(ctx, 31, 0x485D78u);
    ctx->pc = 0x5B6598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6598u, 0x485D70u, 0x485D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485D78u;
label_485d78:
    // 0x485d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485d7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485d80: 0x3e00008  jr          $ra
    ctx->pc = 0x485D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485D80u;
        // 0x485d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485D88u;
    // 0x485d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485d90: 0xc16d990  jal         func_5B6640
    ctx->pc = 0x485D90u;
    SET_GPR_U32(ctx, 31, 0x485D98u);
    ctx->pc = 0x5B6640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6640u, 0x485D90u, 0x485D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485D98u;
label_485d98:
    // 0x485d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485d9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485da0: 0x3e00008  jr          $ra
    ctx->pc = 0x485DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485DA0u;
        // 0x485da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485DA8u;
    // 0x485da8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485dac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485dacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485db0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x485db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485db8: 0x24a598a0  addiu       $a1, $a1, -0x6760
    ctx->pc = 0x485db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940832));
    // 0x485dbc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485DBCu;
    SET_GPR_U32(ctx, 31, 0x485DC4u);
    ctx->pc = 0x485DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485DBCu;
    // 0x485dc0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485DBCu, 0x485DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485DC4u;
label_485dc4:
    // 0x485dc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485dc8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x485dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x485dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x485DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485DCCu;
        // 0x485dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485DD4u;
    // 0x485dd4: 0x0  nop
    ctx->pc = 0x485dd4u;
    // NOP
    // 0x485dd8: 0x27828640  addiu       $v0, $gp, -0x79C0
    ctx->pc = 0x485dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936128));
    // 0x485ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x485DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485DE4u;
    // 0x485de4: 0x0  nop
    ctx->pc = 0x485de4u;
    // NOP
    // 0x485de8: 0x3e00008  jr          $ra
    ctx->pc = 0x485DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485DE8u;
        // 0x485dec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485DF0u;
    // 0x485df0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x485df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x485df4: 0x3e00008  jr          $ra
    ctx->pc = 0x485DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485DF4u;
        // 0x485df8: 0x244298b0  addiu       $v0, $v0, -0x6750 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485DFCu;
    // 0x485dfc: 0x0  nop
    ctx->pc = 0x485dfcu;
    // NOP
    // 0x485e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485e04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485e08: 0xc16722a  jal         func_59C8A8
    ctx->pc = 0x485E08u;
    SET_GPR_U32(ctx, 31, 0x485E10u);
    ctx->pc = 0x59C8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C8A8u, 0x485E08u, 0x485E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485E10u;
label_485e10:
    // 0x485e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485e18: 0x3e00008  jr          $ra
    ctx->pc = 0x485E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485E18u;
        // 0x485e1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485E20u;
    // 0x485e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485e28: 0xc16724e  jal         func_59C938
    ctx->pc = 0x485E28u;
    SET_GPR_U32(ctx, 31, 0x485E30u);
    ctx->pc = 0x59C938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C938u, 0x485E28u, 0x485E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485E30u;
label_485e30:
    // 0x485e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485e34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485e38: 0x3e00008  jr          $ra
    ctx->pc = 0x485E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485E38u;
        // 0x485e3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485E40u;
    // 0x485e40: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485e44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485e44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485e48: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x485e4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485e50: 0x24a598c0  addiu       $a1, $a1, -0x6740
    ctx->pc = 0x485e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940864));
    // 0x485e54: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485E54u;
    SET_GPR_U32(ctx, 31, 0x485E5Cu);
    ctx->pc = 0x485E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485E54u;
    // 0x485e58: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485E54u, 0x485E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485E5Cu;
label_485e5c:
    // 0x485e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485e60: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x485e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x485e64: 0x3e00008  jr          $ra
    ctx->pc = 0x485E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485E64u;
        // 0x485e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485E6Cu;
    // 0x485e6c: 0x0  nop
    ctx->pc = 0x485e6cu;
    // NOP
    // 0x485e70: 0x27828648  addiu       $v0, $gp, -0x79B8
    ctx->pc = 0x485e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936136));
    // 0x485e74: 0x3e00008  jr          $ra
    ctx->pc = 0x485E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485E7Cu;
    // 0x485e7c: 0x0  nop
    ctx->pc = 0x485e7cu;
    // NOP
    // 0x485e80: 0x3e00008  jr          $ra
    ctx->pc = 0x485E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485E80u;
        // 0x485e84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485E88u;
    // 0x485e88: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x485e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x485e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x485E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485E8Cu;
        // 0x485e90: 0x244298d0  addiu       $v0, $v0, -0x6730 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940880));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485E94u;
    // 0x485e94: 0x0  nop
    ctx->pc = 0x485e94u;
    // NOP
    // 0x485e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485ea0: 0xc16d0ee  jal         func_5B43B8
    ctx->pc = 0x485EA0u;
    SET_GPR_U32(ctx, 31, 0x485EA8u);
    ctx->pc = 0x5B43B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B43B8u, 0x485EA0u, 0x485EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EA8u;
label_485ea8:
    // 0x485ea8: 0xc16c24a  jal         func_5B0928
    ctx->pc = 0x485EA8u;
    SET_GPR_U32(ctx, 31, 0x485EB0u);
    ctx->pc = 0x5B0928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0928u, 0x485EA8u, 0x485EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EB0u;
label_485eb0:
    // 0x485eb0: 0xc16cb32  jal         func_5B2CC8
    ctx->pc = 0x485EB0u;
    SET_GPR_U32(ctx, 31, 0x485EB8u);
    ctx->pc = 0x485EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485EB0u;
    // 0x485eb4: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2CC8u, 0x485EB0u, 0x485EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EB8u;
label_485eb8:
    // 0x485eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485ebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x485EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485EC0u;
        // 0x485ec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485EC8u;
    // 0x485ec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485ecc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x485eccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x485ed0: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x485ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x485ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485ed8: 0xc16cb92  jal         func_5B2E48
    ctx->pc = 0x485ED8u;
    SET_GPR_U32(ctx, 31, 0x485EE0u);
    ctx->pc = 0x5B2E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2E48u, 0x485ED8u, 0x485EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EE0u;
label_485ee0:
    // 0x485ee0: 0xc16d11a  jal         func_5B4468
    ctx->pc = 0x485EE0u;
    SET_GPR_U32(ctx, 31, 0x485EE8u);
    ctx->pc = 0x5B4468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4468u, 0x485EE0u, 0x485EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EE8u;
label_485ee8:
    // 0x485ee8: 0xc16c258  jal         func_5B0960
    ctx->pc = 0x485EE8u;
    SET_GPR_U32(ctx, 31, 0x485EF0u);
    ctx->pc = 0x5B0960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0960u, 0x485EE8u, 0x485EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EF0u;
label_485ef0:
    // 0x485ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485ef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x485EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485EF8u;
        // 0x485efc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485F00u;
    // 0x485f00: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x485f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485f04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485f04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485f08: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x485f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485f10: 0x24a598e0  addiu       $a1, $a1, -0x6720
    ctx->pc = 0x485f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940896));
    // 0x485f14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x485F14u;
    SET_GPR_U32(ctx, 31, 0x485F1Cu);
    ctx->pc = 0x485F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485F14u;
    // 0x485f18: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x485F14u, 0x485F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F1Cu;
label_485f1c:
    // 0x485f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485f20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485f24: 0x3e00008  jr          $ra
    ctx->pc = 0x485F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485F24u;
        // 0x485f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485F2Cu;
    // 0x485f2c: 0x0  nop
    ctx->pc = 0x485f2cu;
    // NOP
    // 0x485f30: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x485f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x485f34: 0x3e00008  jr          $ra
    ctx->pc = 0x485F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485F34u;
        // 0x485f38: 0x24429640  addiu       $v0, $v0, -0x69C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485F3Cu;
    // 0x485f3c: 0x0  nop
    ctx->pc = 0x485f3cu;
    // NOP
    // 0x485f40: 0x27828650  addiu       $v0, $gp, -0x79B0
    ctx->pc = 0x485f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936144));
    // 0x485f44: 0x3e00008  jr          $ra
    ctx->pc = 0x485F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485F4Cu;
    // 0x485f4c: 0x0  nop
    ctx->pc = 0x485f4cu;
    // NOP
    // 0x485f50: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x485f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x485f54: 0x3e00008  jr          $ra
    ctx->pc = 0x485F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485F54u;
        // 0x485f58: 0x244298f0  addiu       $v0, $v0, -0x6710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940912));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485F5Cu;
    // 0x485f5c: 0x0  nop
    ctx->pc = 0x485f5cu;
    // NOP
    // 0x485f60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x485f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x485f64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x485f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x485f68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x485f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x485f6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x485f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x485f70: 0xc16a28a  jal         func_5A8A28
    ctx->pc = 0x485F70u;
    SET_GPR_U32(ctx, 31, 0x485F78u);
    ctx->pc = 0x5A8A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8A28u, 0x485F70u, 0x485F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F78u;
label_485f78:
    // 0x485f78: 0xc16a2a4  jal         func_5A8A90
    ctx->pc = 0x485F78u;
    SET_GPR_U32(ctx, 31, 0x485F80u);
    ctx->pc = 0x5A8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8A90u, 0x485F78u, 0x485F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F80u;
label_485f80:
    // 0x485f80: 0xc126888  jal         func_49A220
    ctx->pc = 0x485F80u;
    SET_GPR_U32(ctx, 31, 0x485F88u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x485F80u, 0x485F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F88u;
label_485f88:
    // 0x485f88: 0xc12688a  jal         func_49A228
    ctx->pc = 0x485F88u;
    SET_GPR_U32(ctx, 31, 0x485F90u);
    ctx->pc = 0x485F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485F88u;
    // 0x485f8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x485F88u, 0x485F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F90u;
label_485f90:
    // 0x485f90: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x485F90u;
    SET_GPR_U32(ctx, 31, 0x485F98u);
    ctx->pc = 0x485F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485F90u;
    // 0x485f94: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x485F90u, 0x485F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F98u;
label_485f98:
    // 0x485f98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x485F98u;
    {
        const bool branch_taken_0x485f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x485F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485F98u;
        // 0x485f9c: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x485f98) {
            ctx->pc = 0x485FB0u;
            goto label_485fb0;
        }
    }
    ctx->pc = 0x485FA0u;
    // 0x485fa0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x485fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x485fa4: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x485fa4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x485fa8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x485FA8u;
    {
        const bool branch_taken_0x485fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x485FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485FA8u;
        // 0x485fac: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x485fa8) {
            ctx->pc = 0x485FC4u;
            goto label_485fc4;
        }
    }
    ctx->pc = 0x485FB0u;
label_485fb0:
    // 0x485fb0: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x485fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x485fb4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x485fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x485fb8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x485fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x485fbc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x485FBCu;
    {
        const bool branch_taken_0x485fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x485FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485FBCu;
        // 0x485fc0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x485fbc) {
            ctx->pc = 0x485FE4u;
            goto label_485fe4;
        }
    }
    ctx->pc = 0x485FC4u;
label_485fc4:
    // 0x485fc4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x485fc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x485fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485fcc: 0x24a59900  addiu       $a1, $a1, -0x6700
    ctx->pc = 0x485fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940928));
    // 0x485fd0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x485fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485fd4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x485fd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x485fd8: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x485fd8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x485fdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x485FDCu;
    SET_GPR_U32(ctx, 31, 0x485FE4u);
    ctx->pc = 0x485FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485FDCu;
    // 0x485fe0: 0x37a9000c  ori         $t1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x485FDCu, 0x485FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485FE4u;
label_485fe4:
    // 0x485fe4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x485fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x485fe8: 0xc1c2698  jal         func_709A60
    ctx->pc = 0x485FE8u;
    SET_GPR_U32(ctx, 31, 0x485FF0u);
    ctx->pc = 0x485FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485FE8u;
    // 0x485fec: 0x24848508  addiu       $a0, $a0, -0x7AF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709A60u, 0x485FE8u, 0x485FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485FF0u;
label_485ff0:
    // 0x485ff0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x485ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x485ff4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x485ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485ff8: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x485ff8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x485ffc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x485ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486000: 0x8faa000c  lw          $t2, 0xC($sp)
    ctx->pc = 0x486000u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x486004: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x486004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486008: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x486008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48600c: 0xc16a2ce  jal         func_5A8B38
    ctx->pc = 0x48600Cu;
    SET_GPR_U32(ctx, 31, 0x486014u);
    ctx->pc = 0x486010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48600Cu;
    // 0x486010: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8B38u, 0x48600Cu, 0x486014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486014u;
label_486014:
    // 0x486014: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x486014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x486018: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48601c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x48601cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x486020: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x486020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x486024: 0x3e00008  jr          $ra
    ctx->pc = 0x486024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486024u;
        // 0x486028: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48602Cu;
    // 0x48602c: 0x0  nop
    ctx->pc = 0x48602cu;
    // NOP
    // 0x486030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486038: 0xc16a3ea  jal         func_5A8FA8
    ctx->pc = 0x486038u;
    SET_GPR_U32(ctx, 31, 0x486040u);
    ctx->pc = 0x48603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486038u;
    // 0x48603c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8FA8u, 0x486038u, 0x486040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486040u;
label_486040:
    // 0x486040: 0xc11b880  jal         func_46E200
    ctx->pc = 0x486040u;
    SET_GPR_U32(ctx, 31, 0x486048u);
    ctx->pc = 0x46E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E200u, 0x486040u, 0x486048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486048u;
label_486048:
    // 0x486048: 0xc1bb034  jal         func_6EC0D0
    ctx->pc = 0x486048u;
    SET_GPR_U32(ctx, 31, 0x486050u);
    ctx->pc = 0x6EC0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC0D0u, 0x486048u, 0x486050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486050u;
label_486050:
    // 0x486050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486058: 0x3e00008  jr          $ra
    ctx->pc = 0x486058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486058u;
        // 0x48605c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486060u;
    // 0x486060: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486064: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486064u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486068: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x486068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48606c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48606cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486070: 0x24a59958  addiu       $a1, $a1, -0x66A8
    ctx->pc = 0x486070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941016));
    // 0x486074: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486074u;
    SET_GPR_U32(ctx, 31, 0x48607Cu);
    ctx->pc = 0x486078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486074u;
    // 0x486078: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486074u, 0x48607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48607Cu;
label_48607c:
    // 0x48607c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48607cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486080: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x486080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x486084: 0x3e00008  jr          $ra
    ctx->pc = 0x486084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486084u;
        // 0x486088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48608Cu;
    // 0x48608c: 0x0  nop
    ctx->pc = 0x48608cu;
    // NOP
    // 0x486090: 0x27828658  addiu       $v0, $gp, -0x79A8
    ctx->pc = 0x486090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936152));
    // 0x486094: 0x3e00008  jr          $ra
    ctx->pc = 0x486094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48609Cu;
    // 0x48609c: 0x0  nop
    ctx->pc = 0x48609cu;
    // NOP
    // 0x4860a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4860A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4860A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4860A0u;
        // 0x4860a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4860A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4860A8u;
    // 0x4860a8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4860a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4860ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4860ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4860B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4860ACu;
        // 0x4860b0: 0x24429968  addiu       $v0, $v0, -0x6698 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941032));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4860ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4860B4u;
    // 0x4860b4: 0x0  nop
    ctx->pc = 0x4860b4u;
    // NOP
    // 0x4860b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4860b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4860bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4860bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4860c0: 0xc1513aa  jal         func_544EA8
    ctx->pc = 0x4860C0u;
    SET_GPR_U32(ctx, 31, 0x4860C8u);
    ctx->pc = 0x4860C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4860C0u;
    // 0x4860c4: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544EA8u, 0x4860C0u, 0x4860C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4860C8u;
label_4860c8:
    // 0x4860c8: 0xc151f72  jal         func_547DC8
    ctx->pc = 0x4860C8u;
    SET_GPR_U32(ctx, 31, 0x4860D0u);
    ctx->pc = 0x547DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547DC8u, 0x4860C8u, 0x4860D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4860D0u;
label_4860d0:
    // 0x4860d0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4860d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4860d4: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x4860d4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x4860d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4860D8u;
    {
        const bool branch_taken_0x4860d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4860DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4860D8u;
        // 0x4860dc: 0x8f845394  lw          $a0, 0x5394($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4860d8) {
            ctx->pc = 0x4860E8u;
            goto label_4860e8;
        }
    }
    ctx->pc = 0x4860E0u;
    // 0x4860e0: 0xc151418  jal         func_545060
    ctx->pc = 0x4860E0u;
    SET_GPR_U32(ctx, 31, 0x4860E8u);
    ctx->pc = 0x4860E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4860E0u;
    // 0x4860e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x4860E0u, 0x4860E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4860E8u;
label_4860e8:
    // 0x4860e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4860e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4860ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4860ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4860f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4860F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4860F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4860F0u;
        // 0x4860f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4860F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4860F8u;
    // 0x4860f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4860f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4860fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4860fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486100: 0xc1513e2  jal         func_544F88
    ctx->pc = 0x486100u;
    SET_GPR_U32(ctx, 31, 0x486108u);
    ctx->pc = 0x544F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F88u, 0x486100u, 0x486108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486108u;
label_486108:
    // 0x486108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48610c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48610cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486110: 0x3e00008  jr          $ra
    ctx->pc = 0x486110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486110u;
        // 0x486114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486118u;
    // 0x486118: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48611c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48611cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486120: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x486120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x486124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486128: 0x24a59968  addiu       $a1, $a1, -0x6698
    ctx->pc = 0x486128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941032));
    // 0x48612c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48612Cu;
    SET_GPR_U32(ctx, 31, 0x486134u);
    ctx->pc = 0x486130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48612Cu;
    // 0x486130: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48612Cu, 0x486134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486134u;
label_486134:
    // 0x486134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486138: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x486138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48613c: 0x3e00008  jr          $ra
    ctx->pc = 0x48613Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48613Cu;
        // 0x486140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48613Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486144u;
    // 0x486144: 0x0  nop
    ctx->pc = 0x486144u;
    // NOP
    // 0x486148: 0x27828660  addiu       $v0, $gp, -0x79A0
    ctx->pc = 0x486148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936160));
    // 0x48614c: 0x3e00008  jr          $ra
    ctx->pc = 0x48614Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48614Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486154u;
    // 0x486154: 0x0  nop
    ctx->pc = 0x486154u;
    // NOP
    // 0x486158: 0x3e00008  jr          $ra
    ctx->pc = 0x486158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486158u;
        // 0x48615c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486160u;
    // 0x486160: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x486160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x486164: 0x3e00008  jr          $ra
    ctx->pc = 0x486164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486164u;
        // 0x486168: 0x24425dd8  addiu       $v0, $v0, 0x5DD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48616Cu;
    // 0x48616c: 0x0  nop
    ctx->pc = 0x48616cu;
    // NOP
    // 0x486170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486178: 0xc1527f0  jal         func_549FC0
    ctx->pc = 0x486178u;
    SET_GPR_U32(ctx, 31, 0x486180u);
    ctx->pc = 0x48617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486178u;
    // 0x48617c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549FC0u, 0x486178u, 0x486180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486180u;
label_486180:
    // 0x486180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486188: 0x3e00008  jr          $ra
    ctx->pc = 0x486188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486188u;
        // 0x48618c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486190u;
    // 0x486190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486198: 0xc152818  jal         func_54A060
    ctx->pc = 0x486198u;
    SET_GPR_U32(ctx, 31, 0x4861A0u);
    ctx->pc = 0x54A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A060u, 0x486198u, 0x4861A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4861A0u;
label_4861a0:
    // 0x4861a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4861a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4861a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4861a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4861a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4861A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4861ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4861A8u;
        // 0x4861ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4861A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4861B0u;
    // 0x4861b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4861b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4861b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4861b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4861b8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4861b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4861bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4861bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4861c0: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x4861c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x4861c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4861C4u;
    SET_GPR_U32(ctx, 31, 0x4861CCu);
    ctx->pc = 0x4861C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4861C4u;
    // 0x4861c8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4861C4u, 0x4861CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4861CCu;
label_4861cc:
    // 0x4861cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4861ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4861d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4861d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4861d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4861D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4861D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4861D4u;
        // 0x4861d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4861D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4861DCu;
    // 0x4861dc: 0x0  nop
    ctx->pc = 0x4861dcu;
    // NOP
    // 0x4861e0: 0x27828670  addiu       $v0, $gp, -0x7990
    ctx->pc = 0x4861e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936176));
    // 0x4861e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4861E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4861E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4861ECu;
    // 0x4861ec: 0x0  nop
    ctx->pc = 0x4861ecu;
    // NOP
    // 0x4861f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4861F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4861F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4861F0u;
        // 0x4861f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4861F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4861F8u;
    // 0x4861f8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4861f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4861fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4861FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4861FCu;
        // 0x486200: 0x24425de8  addiu       $v0, $v0, 0x5DE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24040));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4861FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486204u;
    // 0x486204: 0x0  nop
    ctx->pc = 0x486204u;
    // NOP
    // 0x486208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48620c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48620cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486210: 0xc11b4c0  jal         func_46D300
    ctx->pc = 0x486210u;
    SET_GPR_U32(ctx, 31, 0x486218u);
    ctx->pc = 0x46D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D300u, 0x486210u, 0x486218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486218u;
label_486218:
    // 0x486218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48621c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48621cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486220: 0x3e00008  jr          $ra
    ctx->pc = 0x486220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486220u;
        // 0x486224: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486228u;
    // 0x486228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48622c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48622cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486230: 0xc11b4ce  jal         func_46D338
    ctx->pc = 0x486230u;
    SET_GPR_U32(ctx, 31, 0x486238u);
    ctx->pc = 0x46D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D338u, 0x486230u, 0x486238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486238u;
label_486238:
    // 0x486238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48623c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48623cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486240: 0x3e00008  jr          $ra
    ctx->pc = 0x486240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486240u;
        // 0x486244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486248u;
    // 0x486248: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48624c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48624cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486250: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x486250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x486254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486258: 0x24a55de8  addiu       $a1, $a1, 0x5DE8
    ctx->pc = 0x486258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24040));
    // 0x48625c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48625Cu;
    SET_GPR_U32(ctx, 31, 0x486264u);
    ctx->pc = 0x486260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48625Cu;
    // 0x486260: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48625Cu, 0x486264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486264u;
label_486264:
    // 0x486264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486268: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x486268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48626c: 0x3e00008  jr          $ra
    ctx->pc = 0x48626Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48626Cu;
        // 0x486270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48626Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486274u;
    // 0x486274: 0x0  nop
    ctx->pc = 0x486274u;
    // NOP
    // 0x486278: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x486278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48627c: 0x3e00008  jr          $ra
    ctx->pc = 0x48627Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48627Cu;
        // 0x486280: 0x24429658  addiu       $v0, $v0, -0x69A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940248));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48627Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486284u;
    // 0x486284: 0x0  nop
    ctx->pc = 0x486284u;
    // NOP
    // 0x486288: 0x3e00008  jr          $ra
    ctx->pc = 0x486288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486288u;
        // 0x48628c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486290u;
    // 0x486290: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x486290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x486294: 0x3e00008  jr          $ra
    ctx->pc = 0x486294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486294u;
        // 0x486298: 0x24429978  addiu       $v0, $v0, -0x6688 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941048));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48629Cu;
    // 0x48629c: 0x0  nop
    ctx->pc = 0x48629cu;
    // NOP
    // 0x4862a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4862a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4862a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4862a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4862a8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x4862A8u;
    SET_GPR_U32(ctx, 31, 0x4862B0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x4862A8u, 0x4862B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4862B0u;
label_4862b0:
    // 0x4862b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4862b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4862b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4862b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4862b8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4862B8u;
    {
        const bool branch_taken_0x4862b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4862BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4862B8u;
        // 0x4862bc: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4862b8) {
            ctx->pc = 0x4862D8u;
            goto label_4862d8;
        }
    }
    ctx->pc = 0x4862C0u;
    // 0x4862c0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4862C0u;
    {
        const bool branch_taken_0x4862c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4862C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4862C0u;
        // 0x4862c4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4862c0) {
            ctx->pc = 0x4862D8u;
            goto label_4862d8;
        }
    }
    ctx->pc = 0x4862C8u;
    // 0x4862c8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4862C8u;
    {
        const bool branch_taken_0x4862c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4862CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4862C8u;
        // 0x4862cc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4862c8) {
            ctx->pc = 0x4862D8u;
            goto label_4862d8;
        }
    }
    ctx->pc = 0x4862D0u;
    // 0x4862d0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4862D0u;
    {
        const bool branch_taken_0x4862d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4862d0) {
            ctx->pc = 0x4862D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4862D0u;
            // 0x4862d4: 0xa380867d  sb          $zero, -0x7983($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294936189), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4862E8u;
            goto label_4862e8;
        }
    }
    ctx->pc = 0x4862D8u;
label_4862d8:
    // 0x4862d8: 0xc103610  jal         func_40D840
    ctx->pc = 0x4862D8u;
    SET_GPR_U32(ctx, 31, 0x4862E0u);
    ctx->pc = 0x40D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D840u, 0x4862D8u, 0x4862E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4862E0u;
label_4862e0:
    // 0x4862e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4862e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4862e4: 0xa382867d  sb          $v0, -0x7983($gp)
    ctx->pc = 0x4862e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936189), (uint8_t)GPR_U32(ctx, 2));
label_4862e8:
    // 0x4862e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4862e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4862ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4862ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4862f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4862F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4862F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4862F0u;
        // 0x4862f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4862F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4862F8u;
    // 0x4862f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4862f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4862fc: 0x9382867d  lbu         $v0, -0x7983($gp)
    ctx->pc = 0x4862fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936189)));
    // 0x486300: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x486300u;
    {
        const bool branch_taken_0x486300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x486304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486300u;
        // 0x486304: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486300) {
            ctx->pc = 0x486310u;
            goto label_486310;
        }
    }
    ctx->pc = 0x486308u;
    // 0x486308: 0xc1036b6  jal         func_40DAD8
    ctx->pc = 0x486308u;
    SET_GPR_U32(ctx, 31, 0x486310u);
    ctx->pc = 0x40DAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DAD8u, 0x486308u, 0x486310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486310u;
label_486310:
    // 0x486310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486318: 0xa380867d  sb          $zero, -0x7983($gp)
    ctx->pc = 0x486318u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936189), (uint8_t)GPR_U32(ctx, 0));
    // 0x48631c: 0x3e00008  jr          $ra
    ctx->pc = 0x48631Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48631Cu;
        // 0x486320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48631Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486324u;
    // 0x486324: 0x0  nop
    ctx->pc = 0x486324u;
    // NOP
    // 0x486328: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48632c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48632cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486330: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x486330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x486334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486338: 0x24a59978  addiu       $a1, $a1, -0x6688
    ctx->pc = 0x486338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941048));
    // 0x48633c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48633Cu;
    SET_GPR_U32(ctx, 31, 0x486344u);
    ctx->pc = 0x486340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48633Cu;
    // 0x486340: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48633Cu, 0x486344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486344u;
label_486344:
    // 0x486344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486348: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x486348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48634c: 0x3e00008  jr          $ra
    ctx->pc = 0x48634Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48634Cu;
        // 0x486350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48634Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486354u;
    // 0x486354: 0x0  nop
    ctx->pc = 0x486354u;
    // NOP
    // 0x486358: 0x27828680  addiu       $v0, $gp, -0x7980
    ctx->pc = 0x486358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936192));
    // 0x48635c: 0x3e00008  jr          $ra
    ctx->pc = 0x48635Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48635Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486364u;
    // 0x486364: 0x0  nop
    ctx->pc = 0x486364u;
    // NOP
    // 0x486368: 0x3e00008  jr          $ra
    ctx->pc = 0x486368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486368u;
        // 0x48636c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486370u;
    // 0x486370: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x486370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x486374: 0x3e00008  jr          $ra
    ctx->pc = 0x486374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486374u;
        // 0x486378: 0x24425df8  addiu       $v0, $v0, 0x5DF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24056));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48637Cu;
    // 0x48637c: 0x0  nop
    ctx->pc = 0x48637cu;
    // NOP
    // 0x486380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486388: 0xc18a77c  jal         func_629DF0
    ctx->pc = 0x486388u;
    SET_GPR_U32(ctx, 31, 0x486390u);
    ctx->pc = 0x48638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486388u;
    // 0x48638c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x629DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629DF0u, 0x486388u, 0x486390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486390u;
label_486390:
    // 0x486390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486398: 0x3e00008  jr          $ra
    ctx->pc = 0x486398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486398u;
        // 0x48639c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4863A0u;
    // 0x4863a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4863a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4863a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4863a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4863a8: 0xc18a7a8  jal         func_629EA0
    ctx->pc = 0x4863A8u;
    SET_GPR_U32(ctx, 31, 0x4863B0u);
    ctx->pc = 0x629EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA0u, 0x4863A8u, 0x4863B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4863B0u;
label_4863b0:
    // 0x4863b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4863b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4863b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4863b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4863b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4863B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4863BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4863B8u;
        // 0x4863bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4863B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4863C0u;
    // 0x4863c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4863c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4863c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4863c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4863c8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4863c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4863cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4863ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4863d0: 0x24a55df8  addiu       $a1, $a1, 0x5DF8
    ctx->pc = 0x4863d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24056));
    // 0x4863d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4863D4u;
    SET_GPR_U32(ctx, 31, 0x4863DCu);
    ctx->pc = 0x4863D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4863D4u;
    // 0x4863d8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4863D4u, 0x4863DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4863DCu;
label_4863dc:
    // 0x4863dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4863dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4863e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4863e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4863e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4863E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4863E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4863E4u;
        // 0x4863e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4863E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4863ECu;
    // 0x4863ec: 0x0  nop
    ctx->pc = 0x4863ecu;
    // NOP
    // 0x4863f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4863f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4863f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4863F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4863F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4863F4u;
        // 0x4863f8: 0x24429668  addiu       $v0, $v0, -0x6998 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4863F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4863FCu;
    // 0x4863fc: 0x0  nop
    ctx->pc = 0x4863fcu;
    // NOP
    // 0x486400: 0x3e00008  jr          $ra
    ctx->pc = 0x486400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486400u;
        // 0x486404: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486408u;
    // 0x486408: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x486408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48640c: 0x3e00008  jr          $ra
    ctx->pc = 0x48640Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48640Cu;
        // 0x486410: 0x24425e00  addiu       $v0, $v0, 0x5E00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48640Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486414u;
    // 0x486414: 0x0  nop
    ctx->pc = 0x486414u;
    // NOP
    // 0x486418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48641c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48641cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x486420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486424: 0xc1209b4  jal         func_4826D0
    ctx->pc = 0x486424u;
    SET_GPR_U32(ctx, 31, 0x48642Cu);
    ctx->pc = 0x486428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486424u;
    // 0x486428: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4826D0u, 0x486424u, 0x48642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48642Cu;
label_48642c:
    // 0x48642c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x48642Cu;
    {
        const bool branch_taken_0x48642c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x486430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48642Cu;
        // 0x486430: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48642c) {
            ctx->pc = 0x486454u;
            goto label_486454;
        }
    }
    ctx->pc = 0x486434u;
    // 0x486434: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x486434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x486438: 0xc1221da  jal         func_488768
    ctx->pc = 0x486438u;
    SET_GPR_U32(ctx, 31, 0x486440u);
    ctx->pc = 0x48643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486438u;
    // 0x48643c: 0x248447a0  addiu       $a0, $a0, 0x47A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x488768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x488768u, 0x486438u, 0x486440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486440u;
label_486440:
    // 0x486440: 0xc11e448  jal         func_479120
    ctx->pc = 0x486440u;
    SET_GPR_U32(ctx, 31, 0x486448u);
    ctx->pc = 0x486444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486440u;
    // 0x486444: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479120u, 0x486440u, 0x486448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486448u;
label_486448:
    // 0x486448: 0xc12a3b0  jal         func_4A8EC0
    ctx->pc = 0x486448u;
    SET_GPR_U32(ctx, 31, 0x486450u);
    ctx->pc = 0x48644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486448u;
    // 0x48644c: 0xaf828360  sw          $v0, -0x7CA0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8EC0u, 0x486448u, 0x486450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486450u;
label_486450:
    // 0x486450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_486454:
    // 0x486454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486458: 0x3e00008  jr          $ra
    ctx->pc = 0x486458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486458u;
        // 0x48645c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486460u;
    // 0x486460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486464: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x486464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x486468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48646c: 0xc1209b4  jal         func_4826D0
    ctx->pc = 0x48646Cu;
    SET_GPR_U32(ctx, 31, 0x486474u);
    ctx->pc = 0x486470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48646Cu;
    // 0x486470: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4826D0u, 0x48646Cu, 0x486474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486474u;
label_486474:
    // 0x486474: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x486474u;
    {
        const bool branch_taken_0x486474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x486478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486474u;
        // 0x486478: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486474) {
            ctx->pc = 0x486498u;
            goto label_486498;
        }
    }
    ctx->pc = 0x48647Cu;
    // 0x48647c: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x48647Cu;
    SET_GPR_U32(ctx, 31, 0x486484u);
    ctx->pc = 0x486480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48647Cu;
    // 0x486480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x48647Cu, 0x486484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486484u;
label_486484:
    // 0x486484: 0xc11e47e  jal         func_4791F8
    ctx->pc = 0x486484u;
    SET_GPR_U32(ctx, 31, 0x48648Cu);
    ctx->pc = 0x486488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486484u;
    // 0x486488: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4791F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4791F8u, 0x486484u, 0x48648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48648Cu;
label_48648c:
    // 0x48648c: 0xc12a400  jal         func_4A9000
    ctx->pc = 0x48648Cu;
    SET_GPR_U32(ctx, 31, 0x486494u);
    ctx->pc = 0x486490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48648Cu;
    // 0x486490: 0xaf808360  sw          $zero, -0x7CA0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935392), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9000u, 0x48648Cu, 0x486494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486494u;
label_486494:
    // 0x486494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_486498:
    // 0x486498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48649c: 0x3e00008  jr          $ra
    ctx->pc = 0x48649Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4864A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48649Cu;
        // 0x4864a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48649Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4864A4u;
    // 0x4864a4: 0x0  nop
    ctx->pc = 0x4864a4u;
    // NOP
    // 0x4864a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4864a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4864ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4864acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4864b0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4864b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4864b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4864b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4864b8: 0x24a55e00  addiu       $a1, $a1, 0x5E00
    ctx->pc = 0x4864b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24064));
    // 0x4864bc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4864BCu;
    SET_GPR_U32(ctx, 31, 0x4864C4u);
    ctx->pc = 0x4864C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4864BCu;
    // 0x4864c0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4864BCu, 0x4864C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4864C4u;
label_4864c4:
    // 0x4864c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4864c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4864c8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4864c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4864cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4864CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4864D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4864CCu;
        // 0x4864d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4864CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4864D4u;
    // 0x4864d4: 0x0  nop
    ctx->pc = 0x4864d4u;
    // NOP
    // 0x4864d8: 0x27828698  addiu       $v0, $gp, -0x7968
    ctx->pc = 0x4864d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936216));
    // 0x4864dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4864DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4864DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4864E4u;
    // 0x4864e4: 0x0  nop
    ctx->pc = 0x4864e4u;
    // NOP
    // 0x4864e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4864E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4864ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4864E8u;
        // 0x4864ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4864E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4864F0u;
    // 0x4864f0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4864f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4864f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4864F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4864F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4864F4u;
        // 0x4864f8: 0x24429988  addiu       $v0, $v0, -0x6678 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941064));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4864F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4864FCu;
    // 0x4864fc: 0x0  nop
    ctx->pc = 0x4864fcu;
    // NOP
    // 0x486500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486508: 0xc1d4778  jal         func_751DE0
    ctx->pc = 0x486508u;
    SET_GPR_U32(ctx, 31, 0x486510u);
    ctx->pc = 0x751DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751DE0u, 0x486508u, 0x486510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486510u;
label_486510:
    // 0x486510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486514: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486518: 0x3e00008  jr          $ra
    ctx->pc = 0x486518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486518u;
        // 0x48651c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486520u;
    // 0x486520: 0x3e00008  jr          $ra
    ctx->pc = 0x486520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486520u;
        // 0x486524: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486528u;
    // 0x486528: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48652c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48652cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486530: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x486530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x486534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486538: 0x24a55e00  addiu       $a1, $a1, 0x5E00
    ctx->pc = 0x486538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24064));
    // 0x48653c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48653Cu;
    SET_GPR_U32(ctx, 31, 0x486544u);
    ctx->pc = 0x486540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48653Cu;
    // 0x486540: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48653Cu, 0x486544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486544u;
label_486544:
    // 0x486544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486548: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x486548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48654c: 0x3e00008  jr          $ra
    ctx->pc = 0x48654Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48654Cu;
        // 0x486550: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48654Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486554u;
    // 0x486554: 0x0  nop
    ctx->pc = 0x486554u;
    // NOP
}
