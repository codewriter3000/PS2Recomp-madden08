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

// Function: FUN_004486d8
// Address: 0x4486d8 - 0x448a1c
void FUN_004486d8_0x4486d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004486d8_0x4486d8");
#endif

    switch (ctx->pc) {
        case 0x4486d8u: goto label_4486d8;
        case 0x4486dcu: goto label_4486dc;
        case 0x4486e0u: goto label_4486e0;
        case 0x4486e4u: goto label_4486e4;
        case 0x4486e8u: goto label_4486e8;
        case 0x4486ecu: goto label_4486ec;
        case 0x4486f0u: goto label_4486f0;
        case 0x4486f4u: goto label_4486f4;
        case 0x4486f8u: goto label_4486f8;
        case 0x4486fcu: goto label_4486fc;
        case 0x448700u: goto label_448700;
        case 0x448704u: goto label_448704;
        case 0x448708u: goto label_448708;
        case 0x44870cu: goto label_44870c;
        case 0x448710u: goto label_448710;
        case 0x448714u: goto label_448714;
        case 0x448718u: goto label_448718;
        case 0x44871cu: goto label_44871c;
        case 0x448720u: goto label_448720;
        case 0x448724u: goto label_448724;
        case 0x448728u: goto label_448728;
        case 0x44872cu: goto label_44872c;
        case 0x448730u: goto label_448730;
        case 0x448734u: goto label_448734;
        case 0x448738u: goto label_448738;
        case 0x44873cu: goto label_44873c;
        case 0x448740u: goto label_448740;
        case 0x448744u: goto label_448744;
        case 0x448748u: goto label_448748;
        case 0x44874cu: goto label_44874c;
        case 0x448750u: goto label_448750;
        case 0x448754u: goto label_448754;
        case 0x448758u: goto label_448758;
        case 0x44875cu: goto label_44875c;
        case 0x448760u: goto label_448760;
        case 0x448764u: goto label_448764;
        case 0x448768u: goto label_448768;
        case 0x44876cu: goto label_44876c;
        case 0x448770u: goto label_448770;
        case 0x448774u: goto label_448774;
        case 0x448778u: goto label_448778;
        case 0x44877cu: goto label_44877c;
        case 0x448780u: goto label_448780;
        case 0x448784u: goto label_448784;
        case 0x448788u: goto label_448788;
        case 0x44878cu: goto label_44878c;
        case 0x448790u: goto label_448790;
        case 0x448794u: goto label_448794;
        case 0x448798u: goto label_448798;
        case 0x44879cu: goto label_44879c;
        case 0x4487a0u: goto label_4487a0;
        case 0x4487a4u: goto label_4487a4;
        case 0x4487a8u: goto label_4487a8;
        case 0x4487acu: goto label_4487ac;
        case 0x4487b0u: goto label_4487b0;
        case 0x4487b4u: goto label_4487b4;
        case 0x4487b8u: goto label_4487b8;
        case 0x4487bcu: goto label_4487bc;
        case 0x4487c0u: goto label_4487c0;
        case 0x4487c4u: goto label_4487c4;
        case 0x4487c8u: goto label_4487c8;
        case 0x4487ccu: goto label_4487cc;
        case 0x4487d0u: goto label_4487d0;
        case 0x4487d4u: goto label_4487d4;
        case 0x4487d8u: goto label_4487d8;
        case 0x4487dcu: goto label_4487dc;
        case 0x4487e0u: goto label_4487e0;
        case 0x4487e4u: goto label_4487e4;
        case 0x4487e8u: goto label_4487e8;
        case 0x4487ecu: goto label_4487ec;
        case 0x4487f0u: goto label_4487f0;
        case 0x4487f4u: goto label_4487f4;
        case 0x4487f8u: goto label_4487f8;
        case 0x4487fcu: goto label_4487fc;
        case 0x448800u: goto label_448800;
        case 0x448804u: goto label_448804;
        case 0x448808u: goto label_448808;
        case 0x44880cu: goto label_44880c;
        case 0x448810u: goto label_448810;
        case 0x448814u: goto label_448814;
        case 0x448818u: goto label_448818;
        case 0x44881cu: goto label_44881c;
        case 0x448820u: goto label_448820;
        case 0x448824u: goto label_448824;
        case 0x448828u: goto label_448828;
        case 0x44882cu: goto label_44882c;
        case 0x448830u: goto label_448830;
        case 0x448834u: goto label_448834;
        case 0x448838u: goto label_448838;
        case 0x44883cu: goto label_44883c;
        case 0x448840u: goto label_448840;
        case 0x448844u: goto label_448844;
        case 0x448848u: goto label_448848;
        case 0x44884cu: goto label_44884c;
        case 0x448850u: goto label_448850;
        case 0x448854u: goto label_448854;
        case 0x448858u: goto label_448858;
        case 0x44885cu: goto label_44885c;
        case 0x448860u: goto label_448860;
        case 0x448864u: goto label_448864;
        case 0x448868u: goto label_448868;
        case 0x44886cu: goto label_44886c;
        case 0x448870u: goto label_448870;
        case 0x448874u: goto label_448874;
        case 0x448878u: goto label_448878;
        case 0x44887cu: goto label_44887c;
        case 0x448880u: goto label_448880;
        case 0x448884u: goto label_448884;
        case 0x448888u: goto label_448888;
        case 0x44888cu: goto label_44888c;
        case 0x448890u: goto label_448890;
        case 0x448894u: goto label_448894;
        case 0x448898u: goto label_448898;
        case 0x44889cu: goto label_44889c;
        case 0x4488a0u: goto label_4488a0;
        case 0x4488a4u: goto label_4488a4;
        case 0x4488a8u: goto label_4488a8;
        case 0x4488acu: goto label_4488ac;
        case 0x4488b0u: goto label_4488b0;
        case 0x4488b4u: goto label_4488b4;
        case 0x4488b8u: goto label_4488b8;
        case 0x4488bcu: goto label_4488bc;
        case 0x4488c0u: goto label_4488c0;
        case 0x4488c4u: goto label_4488c4;
        case 0x4488c8u: goto label_4488c8;
        case 0x4488ccu: goto label_4488cc;
        case 0x4488d0u: goto label_4488d0;
        case 0x4488d4u: goto label_4488d4;
        case 0x4488d8u: goto label_4488d8;
        case 0x4488dcu: goto label_4488dc;
        case 0x4488e0u: goto label_4488e0;
        case 0x4488e4u: goto label_4488e4;
        case 0x4488e8u: goto label_4488e8;
        case 0x4488ecu: goto label_4488ec;
        case 0x4488f0u: goto label_4488f0;
        case 0x4488f4u: goto label_4488f4;
        case 0x4488f8u: goto label_4488f8;
        case 0x4488fcu: goto label_4488fc;
        case 0x448900u: goto label_448900;
        case 0x448904u: goto label_448904;
        case 0x448908u: goto label_448908;
        case 0x44890cu: goto label_44890c;
        case 0x448910u: goto label_448910;
        case 0x448914u: goto label_448914;
        case 0x448918u: goto label_448918;
        case 0x44891cu: goto label_44891c;
        case 0x448920u: goto label_448920;
        case 0x448924u: goto label_448924;
        case 0x448928u: goto label_448928;
        case 0x44892cu: goto label_44892c;
        case 0x448930u: goto label_448930;
        case 0x448934u: goto label_448934;
        case 0x448938u: goto label_448938;
        case 0x44893cu: goto label_44893c;
        case 0x448940u: goto label_448940;
        case 0x448944u: goto label_448944;
        case 0x448948u: goto label_448948;
        case 0x44894cu: goto label_44894c;
        case 0x448950u: goto label_448950;
        case 0x448954u: goto label_448954;
        case 0x448958u: goto label_448958;
        case 0x44895cu: goto label_44895c;
        case 0x448960u: goto label_448960;
        case 0x448964u: goto label_448964;
        case 0x448968u: goto label_448968;
        case 0x44896cu: goto label_44896c;
        case 0x448970u: goto label_448970;
        case 0x448974u: goto label_448974;
        case 0x448978u: goto label_448978;
        case 0x44897cu: goto label_44897c;
        case 0x448980u: goto label_448980;
        case 0x448984u: goto label_448984;
        case 0x448988u: goto label_448988;
        case 0x44898cu: goto label_44898c;
        case 0x448990u: goto label_448990;
        case 0x448994u: goto label_448994;
        case 0x448998u: goto label_448998;
        case 0x44899cu: goto label_44899c;
        case 0x4489a0u: goto label_4489a0;
        case 0x4489a4u: goto label_4489a4;
        case 0x4489a8u: goto label_4489a8;
        case 0x4489acu: goto label_4489ac;
        case 0x4489b0u: goto label_4489b0;
        case 0x4489b4u: goto label_4489b4;
        case 0x4489b8u: goto label_4489b8;
        case 0x4489bcu: goto label_4489bc;
        case 0x4489c0u: goto label_4489c0;
        case 0x4489c4u: goto label_4489c4;
        case 0x4489c8u: goto label_4489c8;
        case 0x4489ccu: goto label_4489cc;
        case 0x4489d0u: goto label_4489d0;
        case 0x4489d4u: goto label_4489d4;
        case 0x4489d8u: goto label_4489d8;
        case 0x4489dcu: goto label_4489dc;
        case 0x4489e0u: goto label_4489e0;
        case 0x4489e4u: goto label_4489e4;
        case 0x4489e8u: goto label_4489e8;
        case 0x4489ecu: goto label_4489ec;
        case 0x4489f0u: goto label_4489f0;
        case 0x4489f4u: goto label_4489f4;
        case 0x4489f8u: goto label_4489f8;
        case 0x4489fcu: goto label_4489fc;
        case 0x448a00u: goto label_448a00;
        case 0x448a04u: goto label_448a04;
        case 0x448a08u: goto label_448a08;
        case 0x448a0cu: goto label_448a0c;
        case 0x448a10u: goto label_448a10;
        case 0x448a14u: goto label_448a14;
        case 0x448a18u: goto label_448a18;
        default: break;
    }

    ctx->pc = 0x4486d8u;

label_4486d8:
    // 0x4486d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4486d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_4486dc:
    // 0x4486dc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4486dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4486e0:
    // 0x4486e0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4486e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_4486e4:
    // 0x4486e4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4486e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_4486e8:
    // 0x4486e8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4486e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4486ec:
    // 0x4486ec: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4486ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_4486f0:
    // 0x4486f0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4486f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_4486f4:
    // 0x4486f4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4486f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_4486f8:
    // 0x4486f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4486f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_4486fc:
    // 0x4486fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4486fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_448700:
    // 0x448700: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x448700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_448704:
    // 0x448704: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x448704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_448708:
    // 0x448708: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
label_44870c:
    if (ctx->pc == 0x44870Cu) {
        ctx->pc = 0x44870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448708u;
        // 0x44870c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448710u;
        goto label_448710;
    }
    ctx->pc = 0x448708u;
    {
        const bool branch_taken_0x448708 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x44870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448708u;
        // 0x44870c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448708) {
            ctx->pc = 0x44872Cu;
            goto label_44872c;
        }
    }
    ctx->pc = 0x448710u;
label_448710:
    // 0x448710: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x448710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448714:
    // 0x448714: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_448718:
    if (ctx->pc == 0x448718u) {
        ctx->pc = 0x448718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448714u;
        // 0x448718: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44871Cu;
        goto label_44871c;
    }
    ctx->pc = 0x448714u;
    {
        const bool branch_taken_0x448714 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x448718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448714u;
        // 0x448718: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448714) {
            ctx->pc = 0x44872Cu;
            goto label_44872c;
        }
    }
    ctx->pc = 0x44871Cu;
label_44871c:
    // 0x44871c: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
label_448720:
    if (ctx->pc == 0x448720u) {
        ctx->pc = 0x448720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44871Cu;
        // 0x448720: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448724u;
        goto label_448724;
    }
    ctx->pc = 0x44871Cu;
    {
        const bool branch_taken_0x44871c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x448720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44871Cu;
        // 0x448720: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44871c) {
            ctx->pc = 0x44872Cu;
            goto label_44872c;
        }
    }
    ctx->pc = 0x448724u;
label_448724:
    // 0x448724: 0x14c200b2  bne         $a2, $v0, . + 4 + (0xB2 << 2)
label_448728:
    if (ctx->pc == 0x448728u) {
        ctx->pc = 0x448728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448724u;
        // 0x448728: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44872Cu;
        goto label_44872c;
    }
    ctx->pc = 0x448724u;
    {
        const bool branch_taken_0x448724 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x448728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448724u;
        // 0x448728: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448724) {
            ctx->pc = 0x4489F0u;
            goto label_4489f0;
        }
    }
    ctx->pc = 0x44872Cu;
label_44872c:
    // 0x44872c: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x44872cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_448730:
    // 0x448730: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x448730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_448734:
    // 0x448734: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x448734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_448738:
    // 0x448738: 0x40f809  jalr        $v0
label_44873c:
    if (ctx->pc == 0x44873Cu) {
        ctx->pc = 0x44873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448738u;
        // 0x44873c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448740u;
        goto label_448740;
    }
    ctx->pc = 0x448738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448740u);
        ctx->pc = 0x44873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448738u;
        // 0x44873c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448738u, 0x448740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448740u;
label_448740:
    // 0x448740: 0x8f8512f4  lw          $a1, 0x12F4($gp)
    ctx->pc = 0x448740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_448744:
    // 0x448744: 0xc1eb932  jal         func_7AE4C8
label_448748:
    if (ctx->pc == 0x448748u) {
        ctx->pc = 0x448748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448744u;
        // 0x448748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44874Cu;
        goto label_44874c;
    }
    ctx->pc = 0x448744u;
    SET_GPR_U32(ctx, 31, 0x44874Cu);
    ctx->pc = 0x448748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448744u;
    // 0x448748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x448744u, 0x44874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44874Cu;
label_44874c:
    // 0x44874c: 0x144000a8  bnez        $v0, . + 4 + (0xA8 << 2)
label_448750:
    if (ctx->pc == 0x448750u) {
        ctx->pc = 0x448750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44874Cu;
        // 0x448750: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448754u;
        goto label_448754;
    }
    ctx->pc = 0x44874Cu;
    {
        const bool branch_taken_0x44874c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x448750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44874Cu;
        // 0x448750: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44874c) {
            ctx->pc = 0x4489F0u;
            goto label_4489f0;
        }
    }
    ctx->pc = 0x448754u;
label_448754:
    // 0x448754: 0x8f82134c  lw          $v0, 0x134C($gp)
    ctx->pc = 0x448754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4940)));
label_448758:
    // 0x448758: 0x144000a6  bnez        $v0, . + 4 + (0xA6 << 2)
label_44875c:
    if (ctx->pc == 0x44875Cu) {
        ctx->pc = 0x44875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448758u;
        // 0x44875c: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448760u;
        goto label_448760;
    }
    ctx->pc = 0x448758u;
    {
        const bool branch_taken_0x448758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448758u;
        // 0x44875c: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448758) {
            ctx->pc = 0x4489F4u;
            goto label_4489f4;
        }
    }
    ctx->pc = 0x448760u;
label_448760:
    // 0x448760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x448760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_448764:
    // 0x448764: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x448764u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_448768:
    // 0x448768: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x448768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_44876c:
    // 0x44876c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x44876cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_448770:
    // 0x448770: 0xaf82134c  sw          $v0, 0x134C($gp)
    ctx->pc = 0x448770u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4940), GPR_U32(ctx, 2));
label_448774:
    // 0x448774: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x448774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448778:
    // 0x448778: 0xc115ad6  jal         func_456B58
label_44877c:
    if (ctx->pc == 0x44877Cu) {
        ctx->pc = 0x44877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448778u;
        // 0x44877c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448780u;
        goto label_448780;
    }
    ctx->pc = 0x448778u;
    SET_GPR_U32(ctx, 31, 0x448780u);
    ctx->pc = 0x44877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448778u;
    // 0x44877c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x448778u, 0x448780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448780u;
label_448780:
    // 0x448780: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x448780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_448784:
    // 0x448784: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x448784u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_448788:
    // 0x448788: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x448788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44878c:
    // 0x44878c: 0xa0f809  jalr        $a1
label_448790:
    if (ctx->pc == 0x448790u) {
        ctx->pc = 0x448790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44878Cu;
        // 0x448790: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448794u;
        goto label_448794;
    }
    ctx->pc = 0x44878Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x448794u);
        ctx->pc = 0x448790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44878Cu;
        // 0x448790: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44878Cu, 0x448794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448794u;
label_448794:
    // 0x448794: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x448794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448798:
    // 0x448798: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44879c:
    // 0x44879c: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44879cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_4487a0:
    // 0x4487a0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4487a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4487a4:
    // 0x4487a4: 0x8f861310  lw          $a2, 0x1310($gp)
    ctx->pc = 0x4487a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_4487a8:
    // 0x4487a8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4487a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4487ac:
    // 0x4487ac: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4487acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4487b0:
    // 0x4487b0: 0x40f809  jalr        $v0
label_4487b4:
    if (ctx->pc == 0x4487B4u) {
        ctx->pc = 0x4487B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487B0u;
        // 0x4487b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4487B8u;
        goto label_4487b8;
    }
    ctx->pc = 0x4487B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4487B8u);
        ctx->pc = 0x4487B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487B0u;
        // 0x4487b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4487B0u, 0x4487B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4487B8u;
label_4487b8:
    // 0x4487b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4487b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4487bc:
    // 0x4487bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4487bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4487c0:
    // 0x4487c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4487c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4487c4:
    // 0x4487c4: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x4487c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_4487c8:
    // 0x4487c8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4487c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4487cc:
    // 0x4487cc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4487ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4487d0:
    // 0x4487d0: 0x8f861324  lw          $a2, 0x1324($gp)
    ctx->pc = 0x4487d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_4487d4:
    // 0x4487d4: 0x40f809  jalr        $v0
label_4487d8:
    if (ctx->pc == 0x4487D8u) {
        ctx->pc = 0x4487D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487D4u;
        // 0x4487d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4487DCu;
        goto label_4487dc;
    }
    ctx->pc = 0x4487D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4487DCu);
        ctx->pc = 0x4487D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487D4u;
        // 0x4487d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4487D4u, 0x4487DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4487DCu;
label_4487dc:
    // 0x4487dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4487dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4487e0:
    // 0x4487e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4487e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4487e4:
    // 0x4487e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4487e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4487e8:
    // 0x4487e8: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x4487e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_4487ec:
    // 0x4487ec: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4487ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4487f0:
    // 0x4487f0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4487f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4487f4:
    // 0x4487f4: 0x8f861328  lw          $a2, 0x1328($gp)
    ctx->pc = 0x4487f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_4487f8:
    // 0x4487f8: 0x40f809  jalr        $v0
label_4487fc:
    if (ctx->pc == 0x4487FCu) {
        ctx->pc = 0x4487FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487F8u;
        // 0x4487fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448800u;
        goto label_448800;
    }
    ctx->pc = 0x4487F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448800u);
        ctx->pc = 0x4487FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4487F8u;
        // 0x4487fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4487F8u, 0x448800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448800u;
label_448800:
    // 0x448800: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x448800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448804:
    // 0x448804: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x448804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448808:
    // 0x448808: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44880c:
    // 0x44880c: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44880cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448810:
    // 0x448810: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x448810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_448814:
    // 0x448814: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x448814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_448818:
    // 0x448818: 0x8f86132c  lw          $a2, 0x132C($gp)
    ctx->pc = 0x448818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_44881c:
    // 0x44881c: 0x40f809  jalr        $v0
label_448820:
    if (ctx->pc == 0x448820u) {
        ctx->pc = 0x448820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44881Cu;
        // 0x448820: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448824u;
        goto label_448824;
    }
    ctx->pc = 0x44881Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448824u);
        ctx->pc = 0x448820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44881Cu;
        // 0x448820: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44881Cu, 0x448824u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448824u;
label_448824:
    // 0x448824: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x448824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448828:
    // 0x448828: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x448828u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44882c:
    // 0x44882c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44882cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448830:
    // 0x448830: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448834:
    // 0x448834: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x448834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_448838:
    // 0x448838: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x448838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44883c:
    // 0x44883c: 0x8f861348  lw          $a2, 0x1348($gp)
    ctx->pc = 0x44883cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_448840:
    // 0x448840: 0x40f809  jalr        $v0
label_448844:
    if (ctx->pc == 0x448844u) {
        ctx->pc = 0x448844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448840u;
        // 0x448844: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448848u;
        goto label_448848;
    }
    ctx->pc = 0x448840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448848u);
        ctx->pc = 0x448844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448840u;
        // 0x448844: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448840u, 0x448848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448848u;
label_448848:
    // 0x448848: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x448848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_44884c:
    // 0x44884c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x44884cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448850:
    // 0x448850: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x448850u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_448854:
    // 0x448854: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x448854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_448858:
    // 0x448858: 0x40f809  jalr        $v0
label_44885c:
    if (ctx->pc == 0x44885Cu) {
        ctx->pc = 0x44885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448858u;
        // 0x44885c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448860u;
        goto label_448860;
    }
    ctx->pc = 0x448858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448860u);
        ctx->pc = 0x44885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448858u;
        // 0x44885c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448858u, 0x448860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448860u;
label_448860:
    // 0x448860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x448860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448864:
    // 0x448864: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x448864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448868:
    // 0x448868: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
label_44886c:
    if (ctx->pc == 0x44886Cu) {
        ctx->pc = 0x44886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448868u;
        // 0x44886c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448870u;
        goto label_448870;
    }
    ctx->pc = 0x448868u;
    {
        const bool branch_taken_0x448868 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x44886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448868u;
        // 0x44886c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448868) {
            ctx->pc = 0x448888u;
            goto label_448888;
        }
    }
    ctx->pc = 0x448870u;
label_448870:
    // 0x448870: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x448870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448874:
    // 0x448874: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x448874u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448878:
    // 0x448878: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x448878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_44887c:
    // 0x44887c: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x44887cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448880:
    // 0x448880: 0x10000005  b           . + 4 + (0x5 << 2)
label_448884:
    if (ctx->pc == 0x448884u) {
        ctx->pc = 0x448884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448880u;
        // 0x448884: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448888u;
        goto label_448888;
    }
    ctx->pc = 0x448880u;
    {
        const bool branch_taken_0x448880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x448884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448880u;
        // 0x448884: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448880) {
            ctx->pc = 0x448898u;
            goto label_448898;
        }
    }
    ctx->pc = 0x448888u;
label_448888:
    // 0x448888: 0x56170004  bnel        $s0, $s7, . + 4 + (0x4 << 2)
label_44888c:
    if (ctx->pc == 0x44888Cu) {
        ctx->pc = 0x44888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448888u;
        // 0x44888c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448890u;
        goto label_448890;
    }
    ctx->pc = 0x448888u;
    {
        const bool branch_taken_0x448888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 23));
        if (branch_taken_0x448888) {
            ctx->pc = 0x44888Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x448888u;
            // 0x44888c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44889Cu;
            goto label_44889c;
        }
    }
    ctx->pc = 0x448890u;
label_448890:
    // 0x448890: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x448890u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448894:
    // 0x448894: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x448894u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448898:
    // 0x448898: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x448898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44889c:
    // 0x44889c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44889cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4488a0:
    // 0x4488a0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4488a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4488a4:
    // 0x4488a4: 0x60f809  jalr        $v1
label_4488a8:
    if (ctx->pc == 0x4488A8u) {
        ctx->pc = 0x4488A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488A4u;
        // 0x4488a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4488ACu;
        goto label_4488ac;
    }
    ctx->pc = 0x4488A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4488ACu);
        ctx->pc = 0x4488A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488A4u;
        // 0x4488a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4488A4u, 0x4488ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4488ACu;
label_4488ac:
    // 0x4488ac: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x4488acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4488b0:
    // 0x4488b0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x4488b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4488b4:
    // 0x4488b4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4488b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4488b8:
    // 0x4488b8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4488b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4488bc:
    // 0x4488bc: 0x60f809  jalr        $v1
label_4488c0:
    if (ctx->pc == 0x4488C0u) {
        ctx->pc = 0x4488C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488BCu;
        // 0x4488c0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4488C4u;
        goto label_4488c4;
    }
    ctx->pc = 0x4488BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4488C4u);
        ctx->pc = 0x4488C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488BCu;
        // 0x4488c0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4488BCu, 0x4488C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4488C4u;
label_4488c4:
    // 0x4488c4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4488c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4488c8:
    // 0x4488c8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x4488c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_4488cc:
    // 0x4488cc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4488ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4488d0:
    // 0x4488d0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4488d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4488d4:
    // 0x4488d4: 0x60f809  jalr        $v1
label_4488d8:
    if (ctx->pc == 0x4488D8u) {
        ctx->pc = 0x4488D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488D4u;
        // 0x4488d8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4488DCu;
        goto label_4488dc;
    }
    ctx->pc = 0x4488D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4488DCu);
        ctx->pc = 0x4488D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488D4u;
        // 0x4488d8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4488D4u, 0x4488DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4488DCu;
label_4488dc:
    // 0x4488dc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x4488dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4488e0:
    // 0x4488e0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4488e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4488e4:
    // 0x4488e4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4488e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4488e8:
    // 0x4488e8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4488e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4488ec:
    // 0x4488ec: 0x60f809  jalr        $v1
label_4488f0:
    if (ctx->pc == 0x4488F0u) {
        ctx->pc = 0x4488F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488ECu;
        // 0x4488f0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4488F4u;
        goto label_4488f4;
    }
    ctx->pc = 0x4488ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4488F4u);
        ctx->pc = 0x4488F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4488ECu;
        // 0x4488f0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4488ECu, 0x4488F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4488F4u;
label_4488f4:
    // 0x4488f4: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x4488f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_4488f8:
    // 0x4488f8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4488f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_4488fc:
    // 0x4488fc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4488fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_448900:
    // 0x448900: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x448900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_448904:
    // 0x448904: 0x60f809  jalr        $v1
label_448908:
    if (ctx->pc == 0x448908u) {
        ctx->pc = 0x448908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448904u;
        // 0x448908: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44890Cu;
        goto label_44890c;
    }
    ctx->pc = 0x448904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44890Cu);
        ctx->pc = 0x448908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448904u;
        // 0x448908: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448904u, 0x44890Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44890Cu;
label_44890c:
    // 0x44890c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_448910:
    if (ctx->pc == 0x448910u) {
        ctx->pc = 0x448910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44890Cu;
        // 0x448910: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448914u;
        goto label_448914;
    }
    ctx->pc = 0x44890Cu;
    {
        const bool branch_taken_0x44890c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x448910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44890Cu;
        // 0x448910: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44890c) {
            ctx->pc = 0x44891Cu;
            goto label_44891c;
        }
    }
    ctx->pc = 0x448914u;
label_448914:
    // 0x448914: 0x5602001c  bnel        $s0, $v0, . + 4 + (0x1C << 2)
label_448918:
    if (ctx->pc == 0x448918u) {
        ctx->pc = 0x448918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448914u;
        // 0x448918: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44891Cu;
        goto label_44891c;
    }
    ctx->pc = 0x448914u;
    {
        const bool branch_taken_0x448914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x448914) {
            ctx->pc = 0x448918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x448914u;
            // 0x448918: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x448988u;
            goto label_448988;
        }
    }
    ctx->pc = 0x44891Cu;
label_44891c:
    // 0x44891c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44891cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_448920:
    // 0x448920: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x448920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_448924:
    // 0x448924: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x448924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_448928:
    // 0x448928: 0x60f809  jalr        $v1
label_44892c:
    if (ctx->pc == 0x44892Cu) {
        ctx->pc = 0x44892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448928u;
        // 0x44892c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448930u;
        goto label_448930;
    }
    ctx->pc = 0x448928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448930u);
        ctx->pc = 0x44892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448928u;
        // 0x44892c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448928u, 0x448930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448930u;
label_448930:
    // 0x448930: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x448930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_448934:
    // 0x448934: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x448934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_448938:
    // 0x448938: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x448938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44893c:
    // 0x44893c: 0x60f809  jalr        $v1
label_448940:
    if (ctx->pc == 0x448940u) {
        ctx->pc = 0x448940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44893Cu;
        // 0x448940: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448944u;
        goto label_448944;
    }
    ctx->pc = 0x44893Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448944u);
        ctx->pc = 0x448940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44893Cu;
        // 0x448940: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44893Cu, 0x448944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448944u;
label_448944:
    // 0x448944: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x448944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_448948:
    // 0x448948: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x448948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44894c:
    // 0x44894c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44894cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_448950:
    // 0x448950: 0x60f809  jalr        $v1
label_448954:
    if (ctx->pc == 0x448954u) {
        ctx->pc = 0x448954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448950u;
        // 0x448954: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448958u;
        goto label_448958;
    }
    ctx->pc = 0x448950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448958u);
        ctx->pc = 0x448954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448950u;
        // 0x448954: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448950u, 0x448958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448958u;
label_448958:
    // 0x448958: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x448958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44895c:
    // 0x44895c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44895cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_448960:
    // 0x448960: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x448960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_448964:
    // 0x448964: 0x60f809  jalr        $v1
label_448968:
    if (ctx->pc == 0x448968u) {
        ctx->pc = 0x448968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448964u;
        // 0x448968: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44896Cu;
        goto label_44896c;
    }
    ctx->pc = 0x448964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44896Cu);
        ctx->pc = 0x448968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448964u;
        // 0x448968: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448964u, 0x44896Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44896Cu;
label_44896c:
    // 0x44896c: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x44896cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_448970:
    // 0x448970: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x448970u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_448974:
    // 0x448974: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x448974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_448978:
    // 0x448978: 0x60f809  jalr        $v1
label_44897c:
    if (ctx->pc == 0x44897Cu) {
        ctx->pc = 0x44897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448978u;
        // 0x44897c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448980u;
        goto label_448980;
    }
    ctx->pc = 0x448978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448980u);
        ctx->pc = 0x44897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448978u;
        // 0x44897c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448978u, 0x448980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448980u;
label_448980:
    // 0x448980: 0x1000001a  b           . + 4 + (0x1A << 2)
label_448984:
    if (ctx->pc == 0x448984u) {
        ctx->pc = 0x448984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448980u;
        // 0x448984: 0xaf80134c  sw          $zero, 0x134C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4940), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448988u;
        goto label_448988;
    }
    ctx->pc = 0x448980u;
    {
        const bool branch_taken_0x448980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x448984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448980u;
        // 0x448984: 0xaf80134c  sw          $zero, 0x134C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4940), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448980) {
            ctx->pc = 0x4489ECu;
            goto label_4489ec;
        }
    }
    ctx->pc = 0x448988u;
label_448988:
    // 0x448988: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x448988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44898c:
    // 0x44898c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44898cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_448990:
    // 0x448990: 0x60f809  jalr        $v1
label_448994:
    if (ctx->pc == 0x448994u) {
        ctx->pc = 0x448994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448990u;
        // 0x448994: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448998u;
        goto label_448998;
    }
    ctx->pc = 0x448990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448998u);
        ctx->pc = 0x448994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448990u;
        // 0x448994: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448990u, 0x448998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448998u;
label_448998:
    // 0x448998: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x448998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44899c:
    // 0x44899c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44899cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4489a0:
    // 0x4489a0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4489a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4489a4:
    // 0x4489a4: 0x60f809  jalr        $v1
label_4489a8:
    if (ctx->pc == 0x4489A8u) {
        ctx->pc = 0x4489A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489A4u;
        // 0x4489a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4489ACu;
        goto label_4489ac;
    }
    ctx->pc = 0x4489A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4489ACu);
        ctx->pc = 0x4489A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489A4u;
        // 0x4489a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4489A4u, 0x4489ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4489ACu;
label_4489ac:
    // 0x4489ac: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4489acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4489b0:
    // 0x4489b0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4489b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4489b4:
    // 0x4489b4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4489b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4489b8:
    // 0x4489b8: 0x60f809  jalr        $v1
label_4489bc:
    if (ctx->pc == 0x4489BCu) {
        ctx->pc = 0x4489BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489B8u;
        // 0x4489bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4489C0u;
        goto label_4489c0;
    }
    ctx->pc = 0x4489B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4489C0u);
        ctx->pc = 0x4489BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489B8u;
        // 0x4489bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4489B8u, 0x4489C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4489C0u;
label_4489c0:
    // 0x4489c0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x4489c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4489c4:
    // 0x4489c4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4489c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4489c8:
    // 0x4489c8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4489c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4489cc:
    // 0x4489cc: 0x60f809  jalr        $v1
label_4489d0:
    if (ctx->pc == 0x4489D0u) {
        ctx->pc = 0x4489D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489CCu;
        // 0x4489d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4489D4u;
        goto label_4489d4;
    }
    ctx->pc = 0x4489CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4489D4u);
        ctx->pc = 0x4489D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489CCu;
        // 0x4489d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4489CCu, 0x4489D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4489D4u;
label_4489d4:
    // 0x4489d4: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x4489d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_4489d8:
    // 0x4489d8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4489d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4489dc:
    // 0x4489dc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4489dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4489e0:
    // 0x4489e0: 0x60f809  jalr        $v1
label_4489e4:
    if (ctx->pc == 0x4489E4u) {
        ctx->pc = 0x4489E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489E0u;
        // 0x4489e4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4489E8u;
        goto label_4489e8;
    }
    ctx->pc = 0x4489E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4489E8u);
        ctx->pc = 0x4489E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4489E0u;
        // 0x4489e4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4489E0u, 0x4489E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4489E8u;
label_4489e8:
    // 0x4489e8: 0xaf80134c  sw          $zero, 0x134C($gp)
    ctx->pc = 0x4489e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4940), GPR_U32(ctx, 0));
label_4489ec:
    // 0x4489ec: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4489ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4489f0:
    // 0x4489f0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4489f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4489f4:
    // 0x4489f4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4489f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4489f8:
    // 0x4489f8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4489f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4489fc:
    // 0x4489fc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4489fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_448a00:
    // 0x448a00: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x448a00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_448a04:
    // 0x448a04: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x448a04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_448a08:
    // 0x448a08: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x448a08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_448a0c:
    // 0x448a0c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x448a0cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_448a10:
    // 0x448a10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x448a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_448a14:
    // 0x448a14: 0x3e00008  jr          $ra
label_448a18:
    if (ctx->pc == 0x448A18u) {
        ctx->pc = 0x448A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A14u;
        // 0x448a18: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448A1Cu;
        goto label_fallthrough_0x448a14;
    }
    ctx->pc = 0x448A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x448A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A14u;
        // 0x448a18: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x448a14:
    ctx->pc = 0x448A1Cu;
}
