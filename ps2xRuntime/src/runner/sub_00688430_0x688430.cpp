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

// Function: sub_00688430
// Address: 0x688430 - 0x6891b8
void sub_00688430_0x688430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00688430_0x688430");
#endif

    switch (ctx->pc) {
        case 0x68845cu: goto label_68845c;
        case 0x688488u: goto label_688488;
        case 0x6884a4u: goto label_6884a4;
        case 0x6884c0u: goto label_6884c0;
        case 0x6884dcu: goto label_6884dc;
        case 0x6884f8u: goto label_6884f8;
        case 0x688514u: goto label_688514;
        case 0x688530u: goto label_688530;
        case 0x68854cu: goto label_68854c;
        case 0x688568u: goto label_688568;
        case 0x688584u: goto label_688584;
        case 0x6885a0u: goto label_6885a0;
        case 0x6885bcu: goto label_6885bc;
        case 0x6885d8u: goto label_6885d8;
        case 0x6885f4u: goto label_6885f4;
        case 0x688610u: goto label_688610;
        case 0x68862cu: goto label_68862c;
        case 0x688648u: goto label_688648;
        case 0x688664u: goto label_688664;
        case 0x688680u: goto label_688680;
        case 0x68869cu: goto label_68869c;
        case 0x6886d0u: goto label_6886d0;
        case 0x6886f0u: goto label_6886f0;
        case 0x68870cu: goto label_68870c;
        case 0x688728u: goto label_688728;
        case 0x688744u: goto label_688744;
        case 0x688760u: goto label_688760;
        case 0x68877cu: goto label_68877c;
        case 0x688798u: goto label_688798;
        case 0x6887b4u: goto label_6887b4;
        case 0x6887d0u: goto label_6887d0;
        case 0x6887ecu: goto label_6887ec;
        case 0x688808u: goto label_688808;
        case 0x688824u: goto label_688824;
        case 0x688840u: goto label_688840;
        case 0x68885cu: goto label_68885c;
        case 0x688878u: goto label_688878;
        case 0x688894u: goto label_688894;
        case 0x6888b0u: goto label_6888b0;
        case 0x6888ccu: goto label_6888cc;
        case 0x6888e8u: goto label_6888e8;
        case 0x68890cu: goto label_68890c;
        case 0x688924u: goto label_688924;
        case 0x68893cu: goto label_68893c;
        case 0x688954u: goto label_688954;
        case 0x68896cu: goto label_68896c;
        case 0x688984u: goto label_688984;
        case 0x68899cu: goto label_68899c;
        case 0x6889b4u: goto label_6889b4;
        case 0x6889ccu: goto label_6889cc;
        case 0x6889e4u: goto label_6889e4;
        case 0x6889fcu: goto label_6889fc;
        case 0x688a14u: goto label_688a14;
        case 0x688a2cu: goto label_688a2c;
        case 0x688a44u: goto label_688a44;
        case 0x688a5cu: goto label_688a5c;
        case 0x688a74u: goto label_688a74;
        case 0x688a8cu: goto label_688a8c;
        case 0x688aa4u: goto label_688aa4;
        case 0x688abcu: goto label_688abc;
        case 0x688ad4u: goto label_688ad4;
        case 0x688ae4u: goto label_688ae4;
        case 0x688b10u: goto label_688b10;
        case 0x688b2cu: goto label_688b2c;
        case 0x688b48u: goto label_688b48;
        case 0x688b64u: goto label_688b64;
        case 0x688b80u: goto label_688b80;
        case 0x688b9cu: goto label_688b9c;
        case 0x688bb8u: goto label_688bb8;
        case 0x688bd4u: goto label_688bd4;
        case 0x688bf0u: goto label_688bf0;
        case 0x688c0cu: goto label_688c0c;
        case 0x688c28u: goto label_688c28;
        case 0x688c44u: goto label_688c44;
        case 0x688c60u: goto label_688c60;
        case 0x688c7cu: goto label_688c7c;
        case 0x688c98u: goto label_688c98;
        case 0x688cb4u: goto label_688cb4;
        case 0x688cd0u: goto label_688cd0;
        case 0x688cecu: goto label_688cec;
        case 0x688d08u: goto label_688d08;
        case 0x688d24u: goto label_688d24;
        case 0x688d58u: goto label_688d58;
        case 0x688d78u: goto label_688d78;
        case 0x688d94u: goto label_688d94;
        case 0x688db0u: goto label_688db0;
        case 0x688dccu: goto label_688dcc;
        case 0x688de8u: goto label_688de8;
        case 0x688e04u: goto label_688e04;
        case 0x688e20u: goto label_688e20;
        case 0x688e3cu: goto label_688e3c;
        case 0x688e58u: goto label_688e58;
        case 0x688e74u: goto label_688e74;
        case 0x688e90u: goto label_688e90;
        case 0x688eacu: goto label_688eac;
        case 0x688ec8u: goto label_688ec8;
        case 0x688ee4u: goto label_688ee4;
        case 0x688f00u: goto label_688f00;
        case 0x688f1cu: goto label_688f1c;
        case 0x688f38u: goto label_688f38;
        case 0x688f54u: goto label_688f54;
        case 0x688f70u: goto label_688f70;
        case 0x688f94u: goto label_688f94;
        case 0x688facu: goto label_688fac;
        case 0x688fc4u: goto label_688fc4;
        case 0x688fdcu: goto label_688fdc;
        case 0x688ff4u: goto label_688ff4;
        case 0x68900cu: goto label_68900c;
        case 0x689024u: goto label_689024;
        case 0x68903cu: goto label_68903c;
        case 0x689054u: goto label_689054;
        case 0x68906cu: goto label_68906c;
        case 0x689084u: goto label_689084;
        case 0x68909cu: goto label_68909c;
        case 0x6890b4u: goto label_6890b4;
        case 0x6890ccu: goto label_6890cc;
        case 0x6890e4u: goto label_6890e4;
        case 0x6890fcu: goto label_6890fc;
        case 0x689114u: goto label_689114;
        case 0x68912cu: goto label_68912c;
        case 0x689144u: goto label_689144;
        case 0x68915cu: goto label_68915c;
        case 0x689164u: goto label_689164;
        default: break;
    }

    ctx->pc = 0x688430u;

    // 0x688430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x688430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x688434: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x688434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x688438: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x688438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68843c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x68843cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x688440: 0x108001a6  beqz        $a0, . + 4 + (0x1A6 << 2)
    ctx->pc = 0x688440u;
    {
        const bool branch_taken_0x688440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x688444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688440u;
        // 0x688444: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688440) {
            ctx->pc = 0x688ADCu;
            goto label_688adc;
        }
    }
    ctx->pc = 0x688448u;
    // 0x688448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x688448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68844c: 0x14820343  bne         $a0, $v0, . + 4 + (0x343 << 2)
    ctx->pc = 0x68844Cu;
    {
        const bool branch_taken_0x68844c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x68844c) {
            ctx->pc = 0x68915Cu;
            goto label_68915c;
        }
    }
    ctx->pc = 0x688454u;
    // 0x688454: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x688454u;
    SET_GPR_U32(ctx, 31, 0x68845Cu);
    ctx->pc = 0x688458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688454u;
    // 0x688458: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x688454u, 0x68845Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68845Cu;
label_68845c:
    // 0x68845c: 0x2611b4d0  addiu       $s1, $s0, -0x4B30
    ctx->pc = 0x68845cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x688460: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x688460u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x688464: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x688464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x688468: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x688468u;
    {
        const bool branch_taken_0x688468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688468u;
        // 0x68846c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688468) {
            ctx->pc = 0x6886A4u;
            goto label_6886a4;
        }
    }
    ctx->pc = 0x688470u;
    // 0x688470: 0x1082008c  beq         $a0, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x688470u;
    {
        const bool branch_taken_0x688470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x688474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688470u;
        // 0x688474: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688470) {
            ctx->pc = 0x6886A4u;
            goto label_6886a4;
        }
    }
    ctx->pc = 0x688478u;
    // 0x688478: 0x3c066363  lui         $a2, 0x6363
    ctx->pc = 0x688478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25443 << 16));
    // 0x68847c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x68847cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688480: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688480u;
    SET_GPR_U32(ctx, 31, 0x688488u);
    ctx->pc = 0x688484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688480u;
    // 0x688484: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688480u, 0x688488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688488u;
label_688488:
    // 0x688488: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x688488u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x68848c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x68848cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688490: 0x3c067376  lui         $a2, 0x7376
    ctx->pc = 0x688490u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29558 << 16));
    // 0x688494: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688494u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688498: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688498u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x68849c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x68849Cu;
    SET_GPR_U32(ctx, 31, 0x6884A4u);
    ctx->pc = 0x6884A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68849Cu;
    // 0x6884a0: 0xae22008c  sw          $v0, 0x8C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x68849Cu, 0x6884A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6884A4u;
label_6884a4:
    // 0x6884a4: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x6884a4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x6884a8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6884a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6884ac: 0x3c067361  lui         $a2, 0x7361
    ctx->pc = 0x6884acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29537 << 16));
    // 0x6884b0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6884b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6884b4: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6884b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6884b8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6884B8u;
    SET_GPR_U32(ctx, 31, 0x6884C0u);
    ctx->pc = 0x6884BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6884B8u;
    // 0x6884bc: 0xae220090  sw          $v0, 0x90($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6884B8u, 0x6884C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6884C0u;
label_6884c0:
    // 0x6884c0: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x6884c0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x6884c4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6884c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6884c8: 0x3c066f66  lui         $a2, 0x6F66
    ctx->pc = 0x6884c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28518 << 16));
    // 0x6884cc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6884ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6884d0: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6884d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6884d4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6884D4u;
    SET_GPR_U32(ctx, 31, 0x6884DCu);
    ctx->pc = 0x6884D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6884D4u;
    // 0x6884d8: 0xae2200a0  sw          $v0, 0xA0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6884D4u, 0x6884DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6884DCu;
label_6884dc:
    // 0x6884dc: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x6884dcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x6884e0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6884e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6884e4: 0x3c066966  lui         $a2, 0x6966
    ctx->pc = 0x6884e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26982 << 16));
    // 0x6884e8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6884e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6884ec: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6884ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6884f0: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6884F0u;
    SET_GPR_U32(ctx, 31, 0x6884F8u);
    ctx->pc = 0x6884F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6884F0u;
    // 0x6884f4: 0xae2200a4  sw          $v0, 0xA4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6884F0u, 0x6884F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6884F8u;
label_6884f8:
    // 0x6884f8: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x6884f8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x6884fc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6884fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688500: 0x3c064d50  lui         $a2, 0x4D50
    ctx->pc = 0x688500u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19792 << 16));
    // 0x688504: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688508: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688508u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x68850c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x68850Cu;
    SET_GPR_U32(ctx, 31, 0x688514u);
    ctx->pc = 0x688510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68850Cu;
    // 0x688510: 0xae2200a8  sw          $v0, 0xA8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x68850Cu, 0x688514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688514u;
label_688514:
    // 0x688514: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x688514u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x688518: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x68851c: 0x3c066c70  lui         $a2, 0x6C70
    ctx->pc = 0x68851cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27760 << 16));
    // 0x688520: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688520u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688524: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688524u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688528: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688528u;
    SET_GPR_U32(ctx, 31, 0x688530u);
    ctx->pc = 0x68852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688528u;
    // 0x68852c: 0xae2200ac  sw          $v0, 0xAC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688528u, 0x688530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688530u;
label_688530:
    // 0x688530: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x688530u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x688534: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688538: 0x3c06464c  lui         $a2, 0x464C
    ctx->pc = 0x688538u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17996 << 16));
    // 0x68853c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x68853cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688540: 0x34c65250  ori         $a2, $a2, 0x5250
    ctx->pc = 0x688540u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21072);
    // 0x688544: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688544u;
    SET_GPR_U32(ctx, 31, 0x68854Cu);
    ctx->pc = 0x688548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688544u;
    // 0x688548: 0xae2200b0  sw          $v0, 0xB0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688544u, 0x68854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68854Cu;
label_68854c:
    // 0x68854c: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x68854cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x688550: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688554: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x688554u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x688558: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x68855c: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x68855cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688560: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688560u;
    SET_GPR_U32(ctx, 31, 0x688568u);
    ctx->pc = 0x688564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688560u;
    // 0x688564: 0xae2200b4  sw          $v0, 0xB4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688560u, 0x688568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688568u;
label_688568:
    // 0x688568: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x688568u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x68856c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x68856cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688570: 0x3c064141  lui         $a2, 0x4141
    ctx->pc = 0x688570u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16705 << 16));
    // 0x688574: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688574u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688578: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688578u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x68857c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x68857Cu;
    SET_GPR_U32(ctx, 31, 0x688584u);
    ctx->pc = 0x688580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68857Cu;
    // 0x688580: 0xae2200b8  sw          $v0, 0xB8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x68857Cu, 0x688584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688584u;
label_688584:
    // 0x688584: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x688584u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x688588: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x68858c: 0x3c065341  lui         $a2, 0x5341
    ctx->pc = 0x68858cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21313 << 16));
    // 0x688590: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688590u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688594: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688594u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688598: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688598u;
    SET_GPR_U32(ctx, 31, 0x6885A0u);
    ctx->pc = 0x68859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688598u;
    // 0x68859c: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688598u, 0x6885A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6885A0u;
label_6885a0:
    // 0x6885a0: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x6885a0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x6885a4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6885a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6885a8: 0x3c064f41  lui         $a2, 0x4F41
    ctx->pc = 0x6885a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20289 << 16));
    // 0x6885ac: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6885acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6885b0: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6885b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6885b4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6885B4u;
    SET_GPR_U32(ctx, 31, 0x6885BCu);
    ctx->pc = 0x6885B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6885B4u;
    // 0x6885b8: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6885B4u, 0x6885BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6885BCu;
label_6885bc:
    // 0x6885bc: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x6885bcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x6885c0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6885c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6885c4: 0x3c064441  lui         $a2, 0x4441
    ctx->pc = 0x6885c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17473 << 16));
    // 0x6885c8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6885c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6885cc: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6885ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6885d0: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6885D0u;
    SET_GPR_U32(ctx, 31, 0x6885D8u);
    ctx->pc = 0x6885D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6885D0u;
    // 0x6885d4: 0xae2200c4  sw          $v0, 0xC4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6885D0u, 0x6885D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6885D8u;
label_6885d8:
    // 0x6885d8: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x6885d8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x6885dc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6885dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6885e0: 0x3c065651  lui         $a2, 0x5651
    ctx->pc = 0x6885e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22097 << 16));
    // 0x6885e4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6885e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6885e8: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6885e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6885ec: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6885ECu;
    SET_GPR_U32(ctx, 31, 0x6885F4u);
    ctx->pc = 0x6885F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6885ECu;
    // 0x6885f0: 0xae2200c8  sw          $v0, 0xC8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6885ECu, 0x6885F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6885F4u;
label_6885f4:
    // 0x6885f4: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x6885f4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x6885f8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6885f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6885fc: 0x3c064344  lui         $a2, 0x4344
    ctx->pc = 0x6885fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17220 << 16));
    // 0x688600: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688604: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688604u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688608: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688608u;
    SET_GPR_U32(ctx, 31, 0x688610u);
    ctx->pc = 0x68860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688608u;
    // 0x68860c: 0xae2200cc  sw          $v0, 0xCC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688608u, 0x688610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688610u;
label_688610:
    // 0x688610: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x688610u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x688614: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688618: 0x3c064241  lui         $a2, 0x4241
    ctx->pc = 0x688618u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16961 << 16));
    // 0x68861c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x68861cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688620: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688620u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688624: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688624u;
    SET_GPR_U32(ctx, 31, 0x68862Cu);
    ctx->pc = 0x688628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688624u;
    // 0x688628: 0xae2200d0  sw          $v0, 0xD0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688624u, 0x68862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68862Cu;
label_68862c:
    // 0x68862c: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x68862cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x688630: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688634: 0x3c065342  lui         $a2, 0x5342
    ctx->pc = 0x688634u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21314 << 16));
    // 0x688638: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x68863c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x68863cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688640: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688640u;
    SET_GPR_U32(ctx, 31, 0x688648u);
    ctx->pc = 0x688644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688640u;
    // 0x688644: 0xae2200d4  sw          $v0, 0xD4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 212), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688640u, 0x688648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688648u;
label_688648:
    // 0x688648: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x688648u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x68864c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x68864cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688650: 0x3c064453  lui         $a2, 0x4453
    ctx->pc = 0x688650u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17491 << 16));
    // 0x688654: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688654u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688658: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688658u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x68865c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x68865Cu;
    SET_GPR_U32(ctx, 31, 0x688664u);
    ctx->pc = 0x688660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68865Cu;
    // 0x688660: 0xae2200d8  sw          $v0, 0xD8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x68865Cu, 0x688664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688664u;
label_688664:
    // 0x688664: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x688664u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x688668: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x68866c: 0x3c065642  lui         $a2, 0x5642
    ctx->pc = 0x68866cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22082 << 16));
    // 0x688670: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688674: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688674u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688678: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688678u;
    SET_GPR_U32(ctx, 31, 0x688680u);
    ctx->pc = 0x68867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688678u;
    // 0x68867c: 0xae2200dc  sw          $v0, 0xDC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688678u, 0x688680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688680u;
label_688680:
    // 0x688680: 0x8224007c  lb          $a0, 0x7C($s1)
    ctx->pc = 0x688680u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x688684: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688688: 0x3c065050  lui         $a2, 0x5050
    ctx->pc = 0x688688u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20560 << 16));
    // 0x68868c: 0xae2200e0  sw          $v0, 0xE0($s1)
    ctx->pc = 0x68868cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 2));
    // 0x688690: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688690u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688694: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688694u;
    SET_GPR_U32(ctx, 31, 0x68869Cu);
    ctx->pc = 0x688698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688694u;
    // 0x688698: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688694u, 0x68869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68869Cu;
label_68869c:
    // 0x68869c: 0x100002af  b           . + 4 + (0x2AF << 2)
    ctx->pc = 0x68869Cu;
    {
        const bool branch_taken_0x68869c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6886A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68869Cu;
        // 0x6886a0: 0xae2200e4  sw          $v0, 0xE4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68869c) {
            ctx->pc = 0x68915Cu;
            goto label_68915c;
        }
    }
    ctx->pc = 0x6886A4u;
label_6886a4:
    // 0x6886a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6886a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6886a8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6886a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6886ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6886ACu;
    {
        const bool branch_taken_0x6886ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6886B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6886ACu;
        // 0x6886b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6886ac) {
            ctx->pc = 0x6886C0u;
            goto label_6886c0;
        }
    }
    ctx->pc = 0x6886B4u;
    // 0x6886b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6886b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6886b8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6886b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6886bc: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x6886bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6886c0:
    // 0x6886c0: 0x5060008b  beql        $v1, $zero, . + 4 + (0x8B << 2)
    ctx->pc = 0x6886C0u;
    {
        const bool branch_taken_0x6886c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6886c0) {
            ctx->pc = 0x6886C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6886C0u;
            // 0x6886c4: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6888F0u;
            goto label_6888f0;
        }
    }
    ctx->pc = 0x6886C8u;
    // 0x6886c8: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6886C8u;
    SET_GPR_U32(ctx, 31, 0x6886D0u);
    ctx->pc = 0x6886CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6886C8u;
    // 0x6886cc: 0x2611b4d0  addiu       $s1, $s0, -0x4B30 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6886C8u, 0x6886D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6886D0u;
label_6886d0:
    // 0x6886d0: 0x28600  sll         $s0, $v0, 24
    ctx->pc = 0x6886d0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6886d4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6886d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6886d8: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6886d8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6886dc: 0x3c066363  lui         $a2, 0x6363
    ctx->pc = 0x6886dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25443 << 16));
    // 0x6886e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6886e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6886e4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6886e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6886e8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6886E8u;
    SET_GPR_U32(ctx, 31, 0x6886F0u);
    ctx->pc = 0x6886ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6886E8u;
    // 0x6886ec: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6886E8u, 0x6886F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6886F0u;
label_6886f0:
    // 0x6886f0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6886f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6886f4: 0x3c067376  lui         $a2, 0x7376
    ctx->pc = 0x6886f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29558 << 16));
    // 0x6886f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6886f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6886fc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6886fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688700: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688700u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688704: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688704u;
    SET_GPR_U32(ctx, 31, 0x68870Cu);
    ctx->pc = 0x688708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688704u;
    // 0x688708: 0xae22008c  sw          $v0, 0x8C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688704u, 0x68870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68870Cu;
label_68870c:
    // 0x68870c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x68870cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688710: 0x3c067361  lui         $a2, 0x7361
    ctx->pc = 0x688710u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29537 << 16));
    // 0x688714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688718: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688718u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x68871c: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x68871cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688720: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688720u;
    SET_GPR_U32(ctx, 31, 0x688728u);
    ctx->pc = 0x688724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688720u;
    // 0x688724: 0xae220090  sw          $v0, 0x90($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688720u, 0x688728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688728u;
label_688728:
    // 0x688728: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x68872c: 0x3c066f66  lui         $a2, 0x6F66
    ctx->pc = 0x68872cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28518 << 16));
    // 0x688730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688734: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688738: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x68873c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x68873Cu;
    SET_GPR_U32(ctx, 31, 0x688744u);
    ctx->pc = 0x688740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68873Cu;
    // 0x688740: 0xae2200a0  sw          $v0, 0xA0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x68873Cu, 0x688744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688744u;
label_688744:
    // 0x688744: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688748: 0x3c066966  lui         $a2, 0x6966
    ctx->pc = 0x688748u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26982 << 16));
    // 0x68874c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68874cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688750: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688750u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688754: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688754u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688758: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688758u;
    SET_GPR_U32(ctx, 31, 0x688760u);
    ctx->pc = 0x68875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688758u;
    // 0x68875c: 0xae2200a4  sw          $v0, 0xA4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688758u, 0x688760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688760u;
label_688760:
    // 0x688760: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688764: 0x3c064d50  lui         $a2, 0x4D50
    ctx->pc = 0x688764u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19792 << 16));
    // 0x688768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68876c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x68876cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688770: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688770u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688774: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688774u;
    SET_GPR_U32(ctx, 31, 0x68877Cu);
    ctx->pc = 0x688778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688774u;
    // 0x688778: 0xae2200a8  sw          $v0, 0xA8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688774u, 0x68877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68877Cu;
label_68877c:
    // 0x68877c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x68877cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688780: 0x3c066c70  lui         $a2, 0x6C70
    ctx->pc = 0x688780u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27760 << 16));
    // 0x688784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688788: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688788u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x68878c: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x68878cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688790: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688790u;
    SET_GPR_U32(ctx, 31, 0x688798u);
    ctx->pc = 0x688794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688790u;
    // 0x688794: 0xae2200ac  sw          $v0, 0xAC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688790u, 0x688798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688798u;
label_688798:
    // 0x688798: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x68879c: 0x3c06464c  lui         $a2, 0x464C
    ctx->pc = 0x68879cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17996 << 16));
    // 0x6887a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6887a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6887a4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6887a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6887a8: 0x34c65250  ori         $a2, $a2, 0x5250
    ctx->pc = 0x6887a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21072);
    // 0x6887ac: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6887ACu;
    SET_GPR_U32(ctx, 31, 0x6887B4u);
    ctx->pc = 0x6887B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6887ACu;
    // 0x6887b0: 0xae2200b0  sw          $v0, 0xB0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6887ACu, 0x6887B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6887B4u;
label_6887b4:
    // 0x6887b4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6887b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6887b8: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x6887b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x6887bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6887bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6887c0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6887c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6887c4: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6887c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6887c8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6887C8u;
    SET_GPR_U32(ctx, 31, 0x6887D0u);
    ctx->pc = 0x6887CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6887C8u;
    // 0x6887cc: 0xae2200b4  sw          $v0, 0xB4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6887C8u, 0x6887D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6887D0u;
label_6887d0:
    // 0x6887d0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6887d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6887d4: 0x3c065342  lui         $a2, 0x5342
    ctx->pc = 0x6887d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21314 << 16));
    // 0x6887d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6887d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6887dc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6887dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6887e0: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6887e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6887e4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6887E4u;
    SET_GPR_U32(ctx, 31, 0x6887ECu);
    ctx->pc = 0x6887E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6887E4u;
    // 0x6887e8: 0xae2200b8  sw          $v0, 0xB8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6887E4u, 0x6887ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6887ECu;
label_6887ec:
    // 0x6887ec: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6887ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6887f0: 0x3c064453  lui         $a2, 0x4453
    ctx->pc = 0x6887f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17491 << 16));
    // 0x6887f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6887f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6887f8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6887f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6887fc: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6887fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688800: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688800u;
    SET_GPR_U32(ctx, 31, 0x688808u);
    ctx->pc = 0x688804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688800u;
    // 0x688804: 0xae2200d8  sw          $v0, 0xD8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688800u, 0x688808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688808u;
label_688808:
    // 0x688808: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x68880c: 0x3c065642  lui         $a2, 0x5642
    ctx->pc = 0x68880cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22082 << 16));
    // 0x688810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688814: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688814u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688818: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688818u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x68881c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x68881Cu;
    SET_GPR_U32(ctx, 31, 0x688824u);
    ctx->pc = 0x688820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68881Cu;
    // 0x688820: 0xae2200dc  sw          $v0, 0xDC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x68881Cu, 0x688824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688824u;
label_688824:
    // 0x688824: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688828: 0x3c065050  lui         $a2, 0x5050
    ctx->pc = 0x688828u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20560 << 16));
    // 0x68882c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68882cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688830: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688830u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688834: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688834u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688838: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688838u;
    SET_GPR_U32(ctx, 31, 0x688840u);
    ctx->pc = 0x68883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688838u;
    // 0x68883c: 0xae2200e0  sw          $v0, 0xE0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688838u, 0x688840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688840u;
label_688840:
    // 0x688840: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688844: 0x3c064241  lui         $a2, 0x4241
    ctx->pc = 0x688844u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16961 << 16));
    // 0x688848: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68884c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x68884cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688850: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688850u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688854: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688854u;
    SET_GPR_U32(ctx, 31, 0x68885Cu);
    ctx->pc = 0x688858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688854u;
    // 0x688858: 0xae2200e4  sw          $v0, 0xE4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688854u, 0x68885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68885Cu;
label_68885c:
    // 0x68885c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x68885cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688860: 0x3c064141  lui         $a2, 0x4141
    ctx->pc = 0x688860u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16705 << 16));
    // 0x688864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688868: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x68886c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x68886cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688870: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688870u;
    SET_GPR_U32(ctx, 31, 0x688878u);
    ctx->pc = 0x688874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688870u;
    // 0x688874: 0xae2200d4  sw          $v0, 0xD4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 212), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688870u, 0x688878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688878u;
label_688878:
    // 0x688878: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x68887c: 0x3c065341  lui         $a2, 0x5341
    ctx->pc = 0x68887cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21313 << 16));
    // 0x688880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688884: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688888: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688888u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x68888c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x68888Cu;
    SET_GPR_U32(ctx, 31, 0x688894u);
    ctx->pc = 0x688890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68888Cu;
    // 0x688890: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x68888Cu, 0x688894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688894u;
label_688894:
    // 0x688894: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688898: 0x3c064f41  lui         $a2, 0x4F41
    ctx->pc = 0x688898u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20289 << 16));
    // 0x68889c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68889cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6888a0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6888a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6888a4: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6888a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6888a8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6888A8u;
    SET_GPR_U32(ctx, 31, 0x6888B0u);
    ctx->pc = 0x6888ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6888A8u;
    // 0x6888ac: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6888A8u, 0x6888B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6888B0u;
label_6888b0:
    // 0x6888b0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6888b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6888b4: 0x3c064441  lui         $a2, 0x4441
    ctx->pc = 0x6888b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17473 << 16));
    // 0x6888b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6888b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6888bc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6888bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6888c0: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6888c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6888c4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6888C4u;
    SET_GPR_U32(ctx, 31, 0x6888CCu);
    ctx->pc = 0x6888C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6888C4u;
    // 0x6888c8: 0xae2200c4  sw          $v0, 0xC4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6888C4u, 0x6888CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6888CCu;
label_6888cc:
    // 0x6888cc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6888ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6888d0: 0x3c065651  lui         $a2, 0x5651
    ctx->pc = 0x6888d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22097 << 16));
    // 0x6888d4: 0xae2200c8  sw          $v0, 0xC8($s1)
    ctx->pc = 0x6888d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 2));
    // 0x6888d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6888d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6888dc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6888dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6888e0: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6888E0u;
    SET_GPR_U32(ctx, 31, 0x6888E8u);
    ctx->pc = 0x6888E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6888E0u;
    // 0x6888e4: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6888E0u, 0x6888E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6888E8u;
label_6888e8:
    // 0x6888e8: 0x1000021c  b           . + 4 + (0x21C << 2)
    ctx->pc = 0x6888E8u;
    {
        const bool branch_taken_0x6888e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6888ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6888E8u;
        // 0x6888ec: 0xae2200cc  sw          $v0, 0xCC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6888e8) {
            ctx->pc = 0x68915Cu;
            goto label_68915c;
        }
    }
    ctx->pc = 0x6888F0u;
label_6888f0:
    // 0x6888f0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6888f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6888f4: 0x2610b55c  addiu       $s0, $s0, -0x4AA4
    ctx->pc = 0x6888f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948188));
    // 0x6888f8: 0x24a5bd78  addiu       $a1, $a1, -0x4288
    ctx->pc = 0x6888f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950264));
    // 0x6888fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6888fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688900: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x688900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688904: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688904u;
    SET_GPR_U32(ctx, 31, 0x68890Cu);
    ctx->pc = 0x688908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688904u;
    // 0x688908: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688904u, 0x68890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68890Cu;
label_68890c:
    // 0x68890c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68890cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688914: 0x24a5bdb0  addiu       $a1, $a1, -0x4250
    ctx->pc = 0x688914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950320));
    // 0x688918: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x688918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x68891c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68891Cu;
    SET_GPR_U32(ctx, 31, 0x688924u);
    ctx->pc = 0x688920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68891Cu;
    // 0x688920: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68891Cu, 0x688924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688924u;
label_688924:
    // 0x688924: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68892c: 0x24a5bde8  addiu       $a1, $a1, -0x4218
    ctx->pc = 0x68892cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950376));
    // 0x688930: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x688930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x688934: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688934u;
    SET_GPR_U32(ctx, 31, 0x68893Cu);
    ctx->pc = 0x688938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688934u;
    // 0x688938: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688934u, 0x68893Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68893Cu;
label_68893c:
    // 0x68893c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68893cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688944: 0x24a5be20  addiu       $a1, $a1, -0x41E0
    ctx->pc = 0x688944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950432));
    // 0x688948: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x688948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x68894c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68894Cu;
    SET_GPR_U32(ctx, 31, 0x688954u);
    ctx->pc = 0x688950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68894Cu;
    // 0x688950: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68894Cu, 0x688954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688954u;
label_688954:
    // 0x688954: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688958: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68895c: 0x24a5be58  addiu       $a1, $a1, -0x41A8
    ctx->pc = 0x68895cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950488));
    // 0x688960: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x688960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x688964: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688964u;
    SET_GPR_U32(ctx, 31, 0x68896Cu);
    ctx->pc = 0x688968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688964u;
    // 0x688968: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688964u, 0x68896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68896Cu;
label_68896c:
    // 0x68896c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68896cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688974: 0x24a5be90  addiu       $a1, $a1, -0x4170
    ctx->pc = 0x688974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950544));
    // 0x688978: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x688978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x68897c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68897Cu;
    SET_GPR_U32(ctx, 31, 0x688984u);
    ctx->pc = 0x688980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68897Cu;
    // 0x688980: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68897Cu, 0x688984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688984u;
label_688984:
    // 0x688984: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688988: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68898c: 0x24a5bec8  addiu       $a1, $a1, -0x4138
    ctx->pc = 0x68898cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950600));
    // 0x688990: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x688990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x688994: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688994u;
    SET_GPR_U32(ctx, 31, 0x68899Cu);
    ctx->pc = 0x688998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688994u;
    // 0x688998: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688994u, 0x68899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68899Cu;
label_68899c:
    // 0x68899c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68899cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6889a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6889a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6889a4: 0x24a5bf00  addiu       $a1, $a1, -0x4100
    ctx->pc = 0x6889a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950656));
    // 0x6889a8: 0x26060028  addiu       $a2, $s0, 0x28
    ctx->pc = 0x6889a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x6889ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6889ACu;
    SET_GPR_U32(ctx, 31, 0x6889B4u);
    ctx->pc = 0x6889B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6889ACu;
    // 0x6889b0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6889ACu, 0x6889B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6889B4u;
label_6889b4:
    // 0x6889b4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6889b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6889b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6889b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6889bc: 0x24a5bf38  addiu       $a1, $a1, -0x40C8
    ctx->pc = 0x6889bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950712));
    // 0x6889c0: 0x2606002c  addiu       $a2, $s0, 0x2C
    ctx->pc = 0x6889c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x6889c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6889C4u;
    SET_GPR_U32(ctx, 31, 0x6889CCu);
    ctx->pc = 0x6889C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6889C4u;
    // 0x6889c8: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6889C4u, 0x6889CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6889CCu;
label_6889cc:
    // 0x6889cc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6889ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6889d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6889d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6889d4: 0x24a5bf70  addiu       $a1, $a1, -0x4090
    ctx->pc = 0x6889d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950768));
    // 0x6889d8: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x6889d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x6889dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6889DCu;
    SET_GPR_U32(ctx, 31, 0x6889E4u);
    ctx->pc = 0x6889E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6889DCu;
    // 0x6889e0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6889DCu, 0x6889E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6889E4u;
label_6889e4:
    // 0x6889e4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6889e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6889e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6889e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6889ec: 0x24a5bfa8  addiu       $a1, $a1, -0x4058
    ctx->pc = 0x6889ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950824));
    // 0x6889f0: 0x26060034  addiu       $a2, $s0, 0x34
    ctx->pc = 0x6889f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x6889f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6889F4u;
    SET_GPR_U32(ctx, 31, 0x6889FCu);
    ctx->pc = 0x6889F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6889F4u;
    // 0x6889f8: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6889F4u, 0x6889FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6889FCu;
label_6889fc:
    // 0x6889fc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6889fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688a00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688a04: 0x24a5bfe0  addiu       $a1, $a1, -0x4020
    ctx->pc = 0x688a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950880));
    // 0x688a08: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x688a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x688a0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688A0Cu;
    SET_GPR_U32(ctx, 31, 0x688A14u);
    ctx->pc = 0x688A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688A0Cu;
    // 0x688a10: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688A0Cu, 0x688A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688A14u;
label_688a14:
    // 0x688a14: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688a18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688a1c: 0x24a5c018  addiu       $a1, $a1, -0x3FE8
    ctx->pc = 0x688a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950936));
    // 0x688a20: 0x2606003c  addiu       $a2, $s0, 0x3C
    ctx->pc = 0x688a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x688a24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688A24u;
    SET_GPR_U32(ctx, 31, 0x688A2Cu);
    ctx->pc = 0x688A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688A24u;
    // 0x688a28: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688A24u, 0x688A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688A2Cu;
label_688a2c:
    // 0x688a2c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688a30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688a34: 0x24a5c050  addiu       $a1, $a1, -0x3FB0
    ctx->pc = 0x688a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950992));
    // 0x688a38: 0x26060040  addiu       $a2, $s0, 0x40
    ctx->pc = 0x688a38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x688a3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688A3Cu;
    SET_GPR_U32(ctx, 31, 0x688A44u);
    ctx->pc = 0x688A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688A3Cu;
    // 0x688a40: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688A3Cu, 0x688A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688A44u;
label_688a44:
    // 0x688a44: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688a48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688a4c: 0x24a5c088  addiu       $a1, $a1, -0x3F78
    ctx->pc = 0x688a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951048));
    // 0x688a50: 0x26060044  addiu       $a2, $s0, 0x44
    ctx->pc = 0x688a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x688a54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688A54u;
    SET_GPR_U32(ctx, 31, 0x688A5Cu);
    ctx->pc = 0x688A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688A54u;
    // 0x688a58: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688A54u, 0x688A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688A5Cu;
label_688a5c:
    // 0x688a5c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688a64: 0x24a5c0c0  addiu       $a1, $a1, -0x3F40
    ctx->pc = 0x688a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951104));
    // 0x688a68: 0x26060048  addiu       $a2, $s0, 0x48
    ctx->pc = 0x688a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x688a6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688A6Cu;
    SET_GPR_U32(ctx, 31, 0x688A74u);
    ctx->pc = 0x688A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688A6Cu;
    // 0x688a70: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688A6Cu, 0x688A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688A74u;
label_688a74:
    // 0x688a74: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688a78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688a7c: 0x24a5c0f8  addiu       $a1, $a1, -0x3F08
    ctx->pc = 0x688a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951160));
    // 0x688a80: 0x2606004c  addiu       $a2, $s0, 0x4C
    ctx->pc = 0x688a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x688a84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688A84u;
    SET_GPR_U32(ctx, 31, 0x688A8Cu);
    ctx->pc = 0x688A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688A84u;
    // 0x688a88: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688A84u, 0x688A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688A8Cu;
label_688a8c:
    // 0x688a8c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688a90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688a94: 0x24a5c130  addiu       $a1, $a1, -0x3ED0
    ctx->pc = 0x688a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951216));
    // 0x688a98: 0x26060050  addiu       $a2, $s0, 0x50
    ctx->pc = 0x688a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x688a9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688A9Cu;
    SET_GPR_U32(ctx, 31, 0x688AA4u);
    ctx->pc = 0x688AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688A9Cu;
    // 0x688aa0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688A9Cu, 0x688AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688AA4u;
label_688aa4:
    // 0x688aa4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688aa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688aac: 0x24a5c168  addiu       $a1, $a1, -0x3E98
    ctx->pc = 0x688aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951272));
    // 0x688ab0: 0x26060054  addiu       $a2, $s0, 0x54
    ctx->pc = 0x688ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x688ab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688AB4u;
    SET_GPR_U32(ctx, 31, 0x688ABCu);
    ctx->pc = 0x688AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688AB4u;
    // 0x688ab8: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688AB4u, 0x688ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688ABCu;
label_688abc:
    // 0x688abc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688ac0: 0x26060058  addiu       $a2, $s0, 0x58
    ctx->pc = 0x688ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x688ac4: 0x24a5c1a0  addiu       $a1, $a1, -0x3E60
    ctx->pc = 0x688ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951328));
    // 0x688ac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688acc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688ACCu;
    SET_GPR_U32(ctx, 31, 0x688AD4u);
    ctx->pc = 0x688AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688ACCu;
    // 0x688ad0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688ACCu, 0x688AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688AD4u;
label_688ad4:
    // 0x688ad4: 0x100001a1  b           . + 4 + (0x1A1 << 2)
    ctx->pc = 0x688AD4u;
    {
        const bool branch_taken_0x688ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x688ad4) {
            ctx->pc = 0x68915Cu;
            goto label_68915c;
        }
    }
    ctx->pc = 0x688ADCu;
label_688adc:
    // 0x688adc: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x688ADCu;
    SET_GPR_U32(ctx, 31, 0x688AE4u);
    ctx->pc = 0x688AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688ADCu;
    // 0x688ae0: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x688ADCu, 0x688AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688AE4u;
label_688ae4:
    // 0x688ae4: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688ae4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688ae8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x688ae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x688aec: 0x1040008f  beqz        $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x688AECu;
    {
        const bool branch_taken_0x688aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x688AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688AECu;
        // 0x688af0: 0x2611b4d0  addiu       $s1, $s0, -0x4B30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688aec) {
            ctx->pc = 0x688D2Cu;
            goto label_688d2c;
        }
    }
    ctx->pc = 0x688AF4u;
    // 0x688af4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x688af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x688af8: 0x1082008c  beq         $a0, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x688AF8u;
    {
        const bool branch_taken_0x688af8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x688AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688AF8u;
        // 0x688afc: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688af8) {
            ctx->pc = 0x688D2Cu;
            goto label_688d2c;
        }
    }
    ctx->pc = 0x688B00u;
    // 0x688b00: 0x3c066363  lui         $a2, 0x6363
    ctx->pc = 0x688b00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25443 << 16));
    // 0x688b04: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688b04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688b08: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688B08u;
    SET_GPR_U32(ctx, 31, 0x688B10u);
    ctx->pc = 0x688B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688B08u;
    // 0x688b0c: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688B08u, 0x688B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688B10u;
label_688b10:
    // 0x688b10: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688b10u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688b14: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688b18: 0x3c067376  lui         $a2, 0x7376
    ctx->pc = 0x688b18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29558 << 16));
    // 0x688b1c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688b1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688b20: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688b20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688b24: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688B24u;
    SET_GPR_U32(ctx, 31, 0x688B2Cu);
    ctx->pc = 0x688B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688B24u;
    // 0x688b28: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688B24u, 0x688B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688B2Cu;
label_688b2c:
    // 0x688b2c: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688b2cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688b30: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688b34: 0x3c067361  lui         $a2, 0x7361
    ctx->pc = 0x688b34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29537 << 16));
    // 0x688b38: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688b3c: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688b3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688b40: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688B40u;
    SET_GPR_U32(ctx, 31, 0x688B48u);
    ctx->pc = 0x688B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688B40u;
    // 0x688b44: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688B40u, 0x688B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688B48u;
label_688b48:
    // 0x688b48: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688b48u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688b4c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688b50: 0x3c066f66  lui         $a2, 0x6F66
    ctx->pc = 0x688b50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28518 << 16));
    // 0x688b54: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688b54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688b58: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688b58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688b5c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688B5Cu;
    SET_GPR_U32(ctx, 31, 0x688B64u);
    ctx->pc = 0x688B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688B5Cu;
    // 0x688b60: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688B5Cu, 0x688B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688B64u;
label_688b64:
    // 0x688b64: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688b64u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688b68: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688b6c: 0x3c066966  lui         $a2, 0x6966
    ctx->pc = 0x688b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26982 << 16));
    // 0x688b70: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688b70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688b74: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688b74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688b78: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688B78u;
    SET_GPR_U32(ctx, 31, 0x688B80u);
    ctx->pc = 0x688B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688B78u;
    // 0x688b7c: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688B78u, 0x688B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688B80u;
label_688b80:
    // 0x688b80: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688b80u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688b84: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688b88: 0x3c064d50  lui         $a2, 0x4D50
    ctx->pc = 0x688b88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19792 << 16));
    // 0x688b8c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688b8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688b90: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688b90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688b94: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688B94u;
    SET_GPR_U32(ctx, 31, 0x688B9Cu);
    ctx->pc = 0x688B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688B94u;
    // 0x688b98: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688B94u, 0x688B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688B9Cu;
label_688b9c:
    // 0x688b9c: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688b9cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688ba0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688ba4: 0x3c066c70  lui         $a2, 0x6C70
    ctx->pc = 0x688ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27760 << 16));
    // 0x688ba8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688ba8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688bac: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688bacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688bb0: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688BB0u;
    SET_GPR_U32(ctx, 31, 0x688BB8u);
    ctx->pc = 0x688BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688BB0u;
    // 0x688bb4: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688BB0u, 0x688BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688BB8u;
label_688bb8:
    // 0x688bb8: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688bb8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688bbc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688bc0: 0x3c06464c  lui         $a2, 0x464C
    ctx->pc = 0x688bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17996 << 16));
    // 0x688bc4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688bc8: 0x34c65250  ori         $a2, $a2, 0x5250
    ctx->pc = 0x688bc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21072);
    // 0x688bcc: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688BCCu;
    SET_GPR_U32(ctx, 31, 0x688BD4u);
    ctx->pc = 0x688BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688BCCu;
    // 0x688bd0: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688BCCu, 0x688BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688BD4u;
label_688bd4:
    // 0x688bd4: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688bd4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688bd8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688bdc: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x688bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x688be0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688be0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688be4: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688be4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688be8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688BE8u;
    SET_GPR_U32(ctx, 31, 0x688BF0u);
    ctx->pc = 0x688BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688BE8u;
    // 0x688bec: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688BE8u, 0x688BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688BF0u;
label_688bf0:
    // 0x688bf0: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688bf0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688bf4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688bf8: 0x3c064141  lui         $a2, 0x4141
    ctx->pc = 0x688bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16705 << 16));
    // 0x688bfc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688bfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688c00: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688c00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688c04: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688C04u;
    SET_GPR_U32(ctx, 31, 0x688C0Cu);
    ctx->pc = 0x688C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688C04u;
    // 0x688c08: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688C04u, 0x688C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688C0Cu;
label_688c0c:
    // 0x688c0c: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688c0cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688c10: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688c14: 0x3c065341  lui         $a2, 0x5341
    ctx->pc = 0x688c14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21313 << 16));
    // 0x688c18: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688c18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688c1c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688c1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688c20: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688C20u;
    SET_GPR_U32(ctx, 31, 0x688C28u);
    ctx->pc = 0x688C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688C20u;
    // 0x688c24: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688C20u, 0x688C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688C28u;
label_688c28:
    // 0x688c28: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688c28u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688c2c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688c30: 0x3c064f41  lui         $a2, 0x4F41
    ctx->pc = 0x688c30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20289 << 16));
    // 0x688c34: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688c34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688c38: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688c38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688c3c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688C3Cu;
    SET_GPR_U32(ctx, 31, 0x688C44u);
    ctx->pc = 0x688C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688C3Cu;
    // 0x688c40: 0xae220044  sw          $v0, 0x44($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688C3Cu, 0x688C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688C44u;
label_688c44:
    // 0x688c44: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688c44u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688c48: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688c4c: 0x3c064441  lui         $a2, 0x4441
    ctx->pc = 0x688c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17473 << 16));
    // 0x688c50: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688c50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688c54: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688c54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688c58: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688C58u;
    SET_GPR_U32(ctx, 31, 0x688C60u);
    ctx->pc = 0x688C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688C58u;
    // 0x688c5c: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688C58u, 0x688C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688C60u;
label_688c60:
    // 0x688c60: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688c60u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688c64: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688c68: 0x3c065651  lui         $a2, 0x5651
    ctx->pc = 0x688c68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22097 << 16));
    // 0x688c6c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688c6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688c70: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688c70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688c74: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688C74u;
    SET_GPR_U32(ctx, 31, 0x688C7Cu);
    ctx->pc = 0x688C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688C74u;
    // 0x688c78: 0xae22004c  sw          $v0, 0x4C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688C74u, 0x688C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688C7Cu;
label_688c7c:
    // 0x688c7c: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688c7cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688c80: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688c84: 0x3c064344  lui         $a2, 0x4344
    ctx->pc = 0x688c84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17220 << 16));
    // 0x688c88: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688c88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688c8c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688c8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688c90: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688C90u;
    SET_GPR_U32(ctx, 31, 0x688C98u);
    ctx->pc = 0x688C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688C90u;
    // 0x688c94: 0xae220050  sw          $v0, 0x50($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688C90u, 0x688C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688C98u;
label_688c98:
    // 0x688c98: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688c98u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688c9c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688ca0: 0x3c064241  lui         $a2, 0x4241
    ctx->pc = 0x688ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16961 << 16));
    // 0x688ca4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688ca4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688ca8: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688ca8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688cac: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688CACu;
    SET_GPR_U32(ctx, 31, 0x688CB4u);
    ctx->pc = 0x688CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688CACu;
    // 0x688cb0: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688CACu, 0x688CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688CB4u;
label_688cb4:
    // 0x688cb4: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688cb4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688cb8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688cbc: 0x3c065342  lui         $a2, 0x5342
    ctx->pc = 0x688cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21314 << 16));
    // 0x688cc0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688cc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688cc4: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688cc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688cc8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688CC8u;
    SET_GPR_U32(ctx, 31, 0x688CD0u);
    ctx->pc = 0x688CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688CC8u;
    // 0x688ccc: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688CC8u, 0x688CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688CD0u;
label_688cd0:
    // 0x688cd0: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688cd0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688cd4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688cd8: 0x3c064453  lui         $a2, 0x4453
    ctx->pc = 0x688cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17491 << 16));
    // 0x688cdc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688cdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688ce0: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688ce0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688ce4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688CE4u;
    SET_GPR_U32(ctx, 31, 0x688CECu);
    ctx->pc = 0x688CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688CE4u;
    // 0x688ce8: 0xae22005c  sw          $v0, 0x5C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688CE4u, 0x688CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688CECu;
label_688cec:
    // 0x688cec: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688cecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688cf0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688cf4: 0x3c065642  lui         $a2, 0x5642
    ctx->pc = 0x688cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22082 << 16));
    // 0x688cf8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688cf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688cfc: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688cfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688d00: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688D00u;
    SET_GPR_U32(ctx, 31, 0x688D08u);
    ctx->pc = 0x688D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688D00u;
    // 0x688d04: 0xae220060  sw          $v0, 0x60($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688D00u, 0x688D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688D08u;
label_688d08:
    // 0x688d08: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x688d08u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x688d0c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688d10: 0x3c065050  lui         $a2, 0x5050
    ctx->pc = 0x688d10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20560 << 16));
    // 0x688d14: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x688d14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    // 0x688d18: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688d18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688d1c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688D1Cu;
    SET_GPR_U32(ctx, 31, 0x688D24u);
    ctx->pc = 0x688D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688D1Cu;
    // 0x688d20: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688D1Cu, 0x688D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688D24u;
label_688d24:
    // 0x688d24: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x688D24u;
    {
        const bool branch_taken_0x688d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x688D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688D24u;
        // 0x688d28: 0xae220068  sw          $v0, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688d24) {
            ctx->pc = 0x68915Cu;
            goto label_68915c;
        }
    }
    ctx->pc = 0x688D2Cu;
label_688d2c:
    // 0x688d2c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x688d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x688d30: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x688d30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x688d34: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x688D34u;
    {
        const bool branch_taken_0x688d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x688D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688D34u;
        // 0x688d38: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688d34) {
            ctx->pc = 0x688D48u;
            goto label_688d48;
        }
    }
    ctx->pc = 0x688D3Cu;
    // 0x688d3c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x688d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x688d40: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x688d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x688d44: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x688d44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_688d48:
    // 0x688d48: 0x5060008b  beql        $v1, $zero, . + 4 + (0x8B << 2)
    ctx->pc = 0x688D48u;
    {
        const bool branch_taken_0x688d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x688d48) {
            ctx->pc = 0x688D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x688D48u;
            // 0x688d4c: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x688F78u;
            goto label_688f78;
        }
    }
    ctx->pc = 0x688D50u;
    // 0x688d50: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x688D50u;
    SET_GPR_U32(ctx, 31, 0x688D58u);
    ctx->pc = 0x688D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688D50u;
    // 0x688d54: 0x2611b4d0  addiu       $s1, $s0, -0x4B30 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x688D50u, 0x688D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688D58u;
label_688d58:
    // 0x688d58: 0x28600  sll         $s0, $v0, 24
    ctx->pc = 0x688d58u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x688d5c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688d60: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x688d60u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x688d64: 0x3c066363  lui         $a2, 0x6363
    ctx->pc = 0x688d64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25443 << 16));
    // 0x688d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688d6c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688d70: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688D70u;
    SET_GPR_U32(ctx, 31, 0x688D78u);
    ctx->pc = 0x688D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688D70u;
    // 0x688d74: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688D70u, 0x688D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688D78u;
label_688d78:
    // 0x688d78: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688d7c: 0x3c067376  lui         $a2, 0x7376
    ctx->pc = 0x688d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29558 << 16));
    // 0x688d80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688d84: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688d84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688d88: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688d88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688d8c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688D8Cu;
    SET_GPR_U32(ctx, 31, 0x688D94u);
    ctx->pc = 0x688D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688D8Cu;
    // 0x688d90: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688D8Cu, 0x688D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688D94u;
label_688d94:
    // 0x688d94: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688d98: 0x3c067361  lui         $a2, 0x7361
    ctx->pc = 0x688d98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29537 << 16));
    // 0x688d9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688da0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688da0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688da4: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688da4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688da8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688DA8u;
    SET_GPR_U32(ctx, 31, 0x688DB0u);
    ctx->pc = 0x688DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688DA8u;
    // 0x688dac: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688DA8u, 0x688DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688DB0u;
label_688db0:
    // 0x688db0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688db4: 0x3c066f66  lui         $a2, 0x6F66
    ctx->pc = 0x688db4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28518 << 16));
    // 0x688db8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688dbc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688dbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688dc0: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688dc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688dc4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688DC4u;
    SET_GPR_U32(ctx, 31, 0x688DCCu);
    ctx->pc = 0x688DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688DC4u;
    // 0x688dc8: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688DC4u, 0x688DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688DCCu;
label_688dcc:
    // 0x688dcc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688dd0: 0x3c066966  lui         $a2, 0x6966
    ctx->pc = 0x688dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26982 << 16));
    // 0x688dd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688dd8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688ddc: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688ddcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688de0: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688DE0u;
    SET_GPR_U32(ctx, 31, 0x688DE8u);
    ctx->pc = 0x688DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688DE0u;
    // 0x688de4: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688DE0u, 0x688DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688DE8u;
label_688de8:
    // 0x688de8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688de8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688dec: 0x3c064d50  lui         $a2, 0x4D50
    ctx->pc = 0x688decu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19792 << 16));
    // 0x688df0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688df4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688df4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688df8: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688df8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688dfc: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688DFCu;
    SET_GPR_U32(ctx, 31, 0x688E04u);
    ctx->pc = 0x688E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688DFCu;
    // 0x688e00: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688DFCu, 0x688E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688E04u;
label_688e04:
    // 0x688e04: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688e08: 0x3c066c70  lui         $a2, 0x6C70
    ctx->pc = 0x688e08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27760 << 16));
    // 0x688e0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688e10: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688e10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688e14: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688e14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688e18: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688E18u;
    SET_GPR_U32(ctx, 31, 0x688E20u);
    ctx->pc = 0x688E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688E18u;
    // 0x688e1c: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688E18u, 0x688E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688E20u;
label_688e20:
    // 0x688e20: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688e20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688e24: 0x3c06464c  lui         $a2, 0x464C
    ctx->pc = 0x688e24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17996 << 16));
    // 0x688e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688e2c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688e2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688e30: 0x34c65250  ori         $a2, $a2, 0x5250
    ctx->pc = 0x688e30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21072);
    // 0x688e34: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688E34u;
    SET_GPR_U32(ctx, 31, 0x688E3Cu);
    ctx->pc = 0x688E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688E34u;
    // 0x688e38: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688E34u, 0x688E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688E3Cu;
label_688e3c:
    // 0x688e3c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688e40: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x688e40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x688e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688e48: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688e48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688e4c: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x688e4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x688e50: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688E50u;
    SET_GPR_U32(ctx, 31, 0x688E58u);
    ctx->pc = 0x688E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688E50u;
    // 0x688e54: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688E50u, 0x688E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688E58u;
label_688e58:
    // 0x688e58: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688e5c: 0x3c065342  lui         $a2, 0x5342
    ctx->pc = 0x688e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21314 << 16));
    // 0x688e60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688e64: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688e64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688e68: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688e68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688e6c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688E6Cu;
    SET_GPR_U32(ctx, 31, 0x688E74u);
    ctx->pc = 0x688E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688E6Cu;
    // 0x688e70: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688E6Cu, 0x688E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688E74u;
label_688e74:
    // 0x688e74: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688e74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688e78: 0x3c064453  lui         $a2, 0x4453
    ctx->pc = 0x688e78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17491 << 16));
    // 0x688e7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688e80: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688e80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688e84: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688e84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688e88: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688E88u;
    SET_GPR_U32(ctx, 31, 0x688E90u);
    ctx->pc = 0x688E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688E88u;
    // 0x688e8c: 0xae22005c  sw          $v0, 0x5C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688E88u, 0x688E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688E90u;
label_688e90:
    // 0x688e90: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688e94: 0x3c065642  lui         $a2, 0x5642
    ctx->pc = 0x688e94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22082 << 16));
    // 0x688e98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688e9c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688e9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688ea0: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688ea0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688ea4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688EA4u;
    SET_GPR_U32(ctx, 31, 0x688EACu);
    ctx->pc = 0x688EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688EA4u;
    // 0x688ea8: 0xae220060  sw          $v0, 0x60($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688EA4u, 0x688EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688EACu;
label_688eac:
    // 0x688eac: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688eb0: 0x3c065050  lui         $a2, 0x5050
    ctx->pc = 0x688eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20560 << 16));
    // 0x688eb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688eb8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688eb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688ebc: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688ebcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688ec0: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688EC0u;
    SET_GPR_U32(ctx, 31, 0x688EC8u);
    ctx->pc = 0x688EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688EC0u;
    // 0x688ec4: 0xae220064  sw          $v0, 0x64($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688EC0u, 0x688EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688EC8u;
label_688ec8:
    // 0x688ec8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688ecc: 0x3c064241  lui         $a2, 0x4241
    ctx->pc = 0x688eccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16961 << 16));
    // 0x688ed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688ed4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688ed4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688ed8: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688ed8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688edc: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688EDCu;
    SET_GPR_U32(ctx, 31, 0x688EE4u);
    ctx->pc = 0x688EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688EDCu;
    // 0x688ee0: 0xae220068  sw          $v0, 0x68($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688EDCu, 0x688EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688EE4u;
label_688ee4:
    // 0x688ee4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688ee8: 0x3c064141  lui         $a2, 0x4141
    ctx->pc = 0x688ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16705 << 16));
    // 0x688eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688ef0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688ef0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688ef4: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688ef4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688ef8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688EF8u;
    SET_GPR_U32(ctx, 31, 0x688F00u);
    ctx->pc = 0x688EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688EF8u;
    // 0x688efc: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688EF8u, 0x688F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688F00u;
label_688f00:
    // 0x688f00: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688f04: 0x3c065341  lui         $a2, 0x5341
    ctx->pc = 0x688f04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21313 << 16));
    // 0x688f08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688f0c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688f0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688f10: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688f10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688f14: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688F14u;
    SET_GPR_U32(ctx, 31, 0x688F1Cu);
    ctx->pc = 0x688F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688F14u;
    // 0x688f18: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688F14u, 0x688F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688F1Cu;
label_688f1c:
    // 0x688f1c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688f20: 0x3c064f41  lui         $a2, 0x4F41
    ctx->pc = 0x688f20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20289 << 16));
    // 0x688f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688f28: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688f28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688f2c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688f2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688f30: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688F30u;
    SET_GPR_U32(ctx, 31, 0x688F38u);
    ctx->pc = 0x688F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688F30u;
    // 0x688f34: 0xae220044  sw          $v0, 0x44($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688F30u, 0x688F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688F38u;
label_688f38:
    // 0x688f38: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688f3c: 0x3c064441  lui         $a2, 0x4441
    ctx->pc = 0x688f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17473 << 16));
    // 0x688f40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688f44: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688f44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688f48: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x688f48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x688f4c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688F4Cu;
    SET_GPR_U32(ctx, 31, 0x688F54u);
    ctx->pc = 0x688F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688F4Cu;
    // 0x688f50: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688F4Cu, 0x688F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688F54u;
label_688f54:
    // 0x688f54: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x688f54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x688f58: 0x3c065651  lui         $a2, 0x5651
    ctx->pc = 0x688f58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22097 << 16));
    // 0x688f5c: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x688f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x688f60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x688f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688f64: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x688f64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x688f68: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x688F68u;
    SET_GPR_U32(ctx, 31, 0x688F70u);
    ctx->pc = 0x688F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688F68u;
    // 0x688f6c: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x688F68u, 0x688F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688F70u;
label_688f70:
    // 0x688f70: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x688F70u;
    {
        const bool branch_taken_0x688f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x688F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688F70u;
        // 0x688f74: 0xae220050  sw          $v0, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688f70) {
            ctx->pc = 0x68915Cu;
            goto label_68915c;
        }
    }
    ctx->pc = 0x688F78u;
label_688f78:
    // 0x688f78: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688f78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688f7c: 0x2610b4e0  addiu       $s0, $s0, -0x4B20
    ctx->pc = 0x688f7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948064));
    // 0x688f80: 0x24a5bd78  addiu       $a1, $a1, -0x4288
    ctx->pc = 0x688f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950264));
    // 0x688f84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688f88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x688f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688f8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688F8Cu;
    SET_GPR_U32(ctx, 31, 0x688F94u);
    ctx->pc = 0x688F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688F8Cu;
    // 0x688f90: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688F8Cu, 0x688F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688F94u;
label_688f94:
    // 0x688f94: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688f98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688f9c: 0x24a5bdb0  addiu       $a1, $a1, -0x4250
    ctx->pc = 0x688f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950320));
    // 0x688fa0: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x688fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x688fa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688FA4u;
    SET_GPR_U32(ctx, 31, 0x688FACu);
    ctx->pc = 0x688FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688FA4u;
    // 0x688fa8: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688FA4u, 0x688FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688FACu;
label_688fac:
    // 0x688fac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688facu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688fb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688fb4: 0x24a5bde8  addiu       $a1, $a1, -0x4218
    ctx->pc = 0x688fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950376));
    // 0x688fb8: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x688fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x688fbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688FBCu;
    SET_GPR_U32(ctx, 31, 0x688FC4u);
    ctx->pc = 0x688FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688FBCu;
    // 0x688fc0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688FBCu, 0x688FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688FC4u;
label_688fc4:
    // 0x688fc4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688fc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688fcc: 0x24a5be20  addiu       $a1, $a1, -0x41E0
    ctx->pc = 0x688fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950432));
    // 0x688fd0: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x688fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x688fd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688FD4u;
    SET_GPR_U32(ctx, 31, 0x688FDCu);
    ctx->pc = 0x688FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688FD4u;
    // 0x688fd8: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688FD4u, 0x688FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688FDCu;
label_688fdc:
    // 0x688fdc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688fe4: 0x24a5be58  addiu       $a1, $a1, -0x41A8
    ctx->pc = 0x688fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950488));
    // 0x688fe8: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x688fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x688fec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688FECu;
    SET_GPR_U32(ctx, 31, 0x688FF4u);
    ctx->pc = 0x688FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688FECu;
    // 0x688ff0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688FECu, 0x688FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688FF4u;
label_688ff4:
    // 0x688ff4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x688ff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688ffc: 0x24a5be90  addiu       $a1, $a1, -0x4170
    ctx->pc = 0x688ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950544));
    // 0x689000: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x689000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x689004: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x689004u;
    SET_GPR_U32(ctx, 31, 0x68900Cu);
    ctx->pc = 0x689008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689004u;
    // 0x689008: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x689004u, 0x68900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68900Cu;
label_68900c:
    // 0x68900c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68900cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x689010: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689014: 0x24a5bec8  addiu       $a1, $a1, -0x4138
    ctx->pc = 0x689014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950600));
    // 0x689018: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x689018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x68901c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68901Cu;
    SET_GPR_U32(ctx, 31, 0x689024u);
    ctx->pc = 0x689020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68901Cu;
    // 0x689020: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68901Cu, 0x689024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689024u;
label_689024:
    // 0x689024: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x689024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x689028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68902c: 0x24a5bf00  addiu       $a1, $a1, -0x4100
    ctx->pc = 0x68902cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950656));
    // 0x689030: 0x26060028  addiu       $a2, $s0, 0x28
    ctx->pc = 0x689030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x689034: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x689034u;
    SET_GPR_U32(ctx, 31, 0x68903Cu);
    ctx->pc = 0x689038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689034u;
    // 0x689038: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x689034u, 0x68903Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68903Cu;
label_68903c:
    // 0x68903c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68903cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x689040: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689044: 0x24a5bf38  addiu       $a1, $a1, -0x40C8
    ctx->pc = 0x689044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950712));
    // 0x689048: 0x2606002c  addiu       $a2, $s0, 0x2C
    ctx->pc = 0x689048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x68904c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68904Cu;
    SET_GPR_U32(ctx, 31, 0x689054u);
    ctx->pc = 0x689050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68904Cu;
    // 0x689050: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68904Cu, 0x689054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689054u;
label_689054:
    // 0x689054: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x689054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x689058: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68905c: 0x24a5bf70  addiu       $a1, $a1, -0x4090
    ctx->pc = 0x68905cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950768));
    // 0x689060: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x689060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x689064: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x689064u;
    SET_GPR_U32(ctx, 31, 0x68906Cu);
    ctx->pc = 0x689068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689064u;
    // 0x689068: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x689064u, 0x68906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68906Cu;
label_68906c:
    // 0x68906c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68906cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x689070: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689074: 0x24a5bfa8  addiu       $a1, $a1, -0x4058
    ctx->pc = 0x689074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950824));
    // 0x689078: 0x26060034  addiu       $a2, $s0, 0x34
    ctx->pc = 0x689078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x68907c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68907Cu;
    SET_GPR_U32(ctx, 31, 0x689084u);
    ctx->pc = 0x689080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68907Cu;
    // 0x689080: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68907Cu, 0x689084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689084u;
label_689084:
    // 0x689084: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x689084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x689088: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68908c: 0x24a5bfe0  addiu       $a1, $a1, -0x4020
    ctx->pc = 0x68908cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950880));
    // 0x689090: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x689090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x689094: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x689094u;
    SET_GPR_U32(ctx, 31, 0x68909Cu);
    ctx->pc = 0x689098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689094u;
    // 0x689098: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x689094u, 0x68909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68909Cu;
label_68909c:
    // 0x68909c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68909cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6890a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6890a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6890a4: 0x24a5c018  addiu       $a1, $a1, -0x3FE8
    ctx->pc = 0x6890a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950936));
    // 0x6890a8: 0x2606003c  addiu       $a2, $s0, 0x3C
    ctx->pc = 0x6890a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x6890ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6890ACu;
    SET_GPR_U32(ctx, 31, 0x6890B4u);
    ctx->pc = 0x6890B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6890ACu;
    // 0x6890b0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6890ACu, 0x6890B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6890B4u;
label_6890b4:
    // 0x6890b4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6890b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6890b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6890b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6890bc: 0x24a5c050  addiu       $a1, $a1, -0x3FB0
    ctx->pc = 0x6890bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950992));
    // 0x6890c0: 0x26060040  addiu       $a2, $s0, 0x40
    ctx->pc = 0x6890c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x6890c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6890C4u;
    SET_GPR_U32(ctx, 31, 0x6890CCu);
    ctx->pc = 0x6890C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6890C4u;
    // 0x6890c8: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6890C4u, 0x6890CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6890CCu;
label_6890cc:
    // 0x6890cc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6890ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6890d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6890d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6890d4: 0x24a5c088  addiu       $a1, $a1, -0x3F78
    ctx->pc = 0x6890d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951048));
    // 0x6890d8: 0x26060044  addiu       $a2, $s0, 0x44
    ctx->pc = 0x6890d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x6890dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6890DCu;
    SET_GPR_U32(ctx, 31, 0x6890E4u);
    ctx->pc = 0x6890E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6890DCu;
    // 0x6890e0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6890DCu, 0x6890E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6890E4u;
label_6890e4:
    // 0x6890e4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6890e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6890e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6890e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6890ec: 0x24a5c0c0  addiu       $a1, $a1, -0x3F40
    ctx->pc = 0x6890ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951104));
    // 0x6890f0: 0x26060048  addiu       $a2, $s0, 0x48
    ctx->pc = 0x6890f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x6890f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6890F4u;
    SET_GPR_U32(ctx, 31, 0x6890FCu);
    ctx->pc = 0x6890F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6890F4u;
    // 0x6890f8: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6890F4u, 0x6890FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6890FCu;
label_6890fc:
    // 0x6890fc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6890fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x689100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689104: 0x24a5c0f8  addiu       $a1, $a1, -0x3F08
    ctx->pc = 0x689104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951160));
    // 0x689108: 0x2606004c  addiu       $a2, $s0, 0x4C
    ctx->pc = 0x689108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x68910c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68910Cu;
    SET_GPR_U32(ctx, 31, 0x689114u);
    ctx->pc = 0x689110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68910Cu;
    // 0x689110: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68910Cu, 0x689114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689114u;
label_689114:
    // 0x689114: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x689114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x689118: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68911c: 0x24a5c130  addiu       $a1, $a1, -0x3ED0
    ctx->pc = 0x68911cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951216));
    // 0x689120: 0x26060050  addiu       $a2, $s0, 0x50
    ctx->pc = 0x689120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x689124: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x689124u;
    SET_GPR_U32(ctx, 31, 0x68912Cu);
    ctx->pc = 0x689128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689124u;
    // 0x689128: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x689124u, 0x68912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68912Cu;
label_68912c:
    // 0x68912c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68912cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x689130: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689134: 0x24a5c168  addiu       $a1, $a1, -0x3E98
    ctx->pc = 0x689134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951272));
    // 0x689138: 0x26060054  addiu       $a2, $s0, 0x54
    ctx->pc = 0x689138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x68913c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68913Cu;
    SET_GPR_U32(ctx, 31, 0x689144u);
    ctx->pc = 0x689140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68913Cu;
    // 0x689140: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68913Cu, 0x689144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689144u;
label_689144:
    // 0x689144: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x689144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x689148: 0x26060058  addiu       $a2, $s0, 0x58
    ctx->pc = 0x689148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x68914c: 0x24a5c1a0  addiu       $a1, $a1, -0x3E60
    ctx->pc = 0x68914cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951328));
    // 0x689150: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x689154u;
    SET_GPR_U32(ctx, 31, 0x68915Cu);
    ctx->pc = 0x689158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689154u;
    // 0x689158: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x689154u, 0x68915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68915Cu;
label_68915c:
    // 0x68915c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x68915Cu;
    SET_GPR_U32(ctx, 31, 0x689164u);
    ctx->pc = 0x689160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68915Cu;
    // 0x689160: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x68915Cu, 0x689164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689164u;
label_689164:
    // 0x689164: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x689164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x689168: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x689168u;
    {
        const bool branch_taken_0x689168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689168u;
        // 0x68916c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689168) {
            ctx->pc = 0x6891A4u;
            goto label_6891a4;
        }
    }
    ctx->pc = 0x689170u;
    // 0x689170: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689174: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x689174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x689178: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68917c: 0xac430050  sw          $v1, 0x50($v0)
    ctx->pc = 0x68917cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B520u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B520u, _value); } while (0);
    // 0x689180: 0xac4000bc  sw          $zero, 0xBC($v0)
    ctx->pc = 0x689180u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B58Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B58Cu, _value); } while (0);
    // 0x689184: 0xac4000c0  sw          $zero, 0xC0($v0)
    ctx->pc = 0x689184u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B590u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B590u, _value); } while (0);
    // 0x689188: 0xac4000c4  sw          $zero, 0xC4($v0)
    ctx->pc = 0x689188u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B594u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B594u, _value); } while (0);
    // 0x68918c: 0xac4000c8  sw          $zero, 0xC8($v0)
    ctx->pc = 0x68918cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B598u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B598u, _value); } while (0);
    // 0x689190: 0xac4300cc  sw          $v1, 0xCC($v0)
    ctx->pc = 0x689190u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B59Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B59Cu, _value); } while (0);
    // 0x689194: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x689194u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B510u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B510u, _value); } while (0);
    // 0x689198: 0xac400044  sw          $zero, 0x44($v0)
    ctx->pc = 0x689198u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B514u, _value); } while (0);
    // 0x68919c: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x68919cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B518u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B518u, _value); } while (0);
    // 0x6891a0: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x6891a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B51Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B51Cu, _value); } while (0);
label_6891a4:
    // 0x6891a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6891a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6891a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6891a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6891ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6891ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6891B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6891ACu;
        // 0x6891b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6891ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6891B4u;
    // 0x6891b4: 0x0  nop
    ctx->pc = 0x6891b4u;
    // NOP
}
