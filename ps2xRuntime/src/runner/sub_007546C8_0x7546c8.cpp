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

// Function: sub_007546C8
// Address: 0x7546c8 - 0x754c30
void sub_007546C8_0x7546c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007546C8_0x7546c8");
#endif

    switch (ctx->pc) {
        case 0x7546c8u: goto label_7546c8;
        case 0x7546ccu: goto label_7546cc;
        case 0x7546d0u: goto label_7546d0;
        case 0x7546d4u: goto label_7546d4;
        case 0x7546d8u: goto label_7546d8;
        case 0x7546dcu: goto label_7546dc;
        case 0x7546e0u: goto label_7546e0;
        case 0x7546e4u: goto label_7546e4;
        case 0x7546e8u: goto label_7546e8;
        case 0x7546ecu: goto label_7546ec;
        case 0x7546f0u: goto label_7546f0;
        case 0x7546f4u: goto label_7546f4;
        case 0x7546f8u: goto label_7546f8;
        case 0x7546fcu: goto label_7546fc;
        case 0x754700u: goto label_754700;
        case 0x754704u: goto label_754704;
        case 0x754708u: goto label_754708;
        case 0x75470cu: goto label_75470c;
        case 0x754710u: goto label_754710;
        case 0x754714u: goto label_754714;
        case 0x754718u: goto label_754718;
        case 0x75471cu: goto label_75471c;
        case 0x754720u: goto label_754720;
        case 0x754724u: goto label_754724;
        case 0x754728u: goto label_754728;
        case 0x75472cu: goto label_75472c;
        case 0x754730u: goto label_754730;
        case 0x754734u: goto label_754734;
        case 0x754738u: goto label_754738;
        case 0x75473cu: goto label_75473c;
        case 0x754740u: goto label_754740;
        case 0x754744u: goto label_754744;
        case 0x754748u: goto label_754748;
        case 0x75474cu: goto label_75474c;
        case 0x754750u: goto label_754750;
        case 0x754754u: goto label_754754;
        case 0x754758u: goto label_754758;
        case 0x75475cu: goto label_75475c;
        case 0x754760u: goto label_754760;
        case 0x754764u: goto label_754764;
        case 0x754768u: goto label_754768;
        case 0x75476cu: goto label_75476c;
        case 0x754770u: goto label_754770;
        case 0x754774u: goto label_754774;
        case 0x754778u: goto label_754778;
        case 0x75477cu: goto label_75477c;
        case 0x754780u: goto label_754780;
        case 0x754784u: goto label_754784;
        case 0x754788u: goto label_754788;
        case 0x75478cu: goto label_75478c;
        case 0x754790u: goto label_754790;
        case 0x754794u: goto label_754794;
        case 0x754798u: goto label_754798;
        case 0x75479cu: goto label_75479c;
        case 0x7547a0u: goto label_7547a0;
        case 0x7547a4u: goto label_7547a4;
        case 0x7547a8u: goto label_7547a8;
        case 0x7547acu: goto label_7547ac;
        case 0x7547b0u: goto label_7547b0;
        case 0x7547b4u: goto label_7547b4;
        case 0x7547b8u: goto label_7547b8;
        case 0x7547bcu: goto label_7547bc;
        case 0x7547c0u: goto label_7547c0;
        case 0x7547c4u: goto label_7547c4;
        case 0x7547c8u: goto label_7547c8;
        case 0x7547ccu: goto label_7547cc;
        case 0x7547d0u: goto label_7547d0;
        case 0x7547d4u: goto label_7547d4;
        case 0x7547d8u: goto label_7547d8;
        case 0x7547dcu: goto label_7547dc;
        case 0x7547e0u: goto label_7547e0;
        case 0x7547e4u: goto label_7547e4;
        case 0x7547e8u: goto label_7547e8;
        case 0x7547ecu: goto label_7547ec;
        case 0x7547f0u: goto label_7547f0;
        case 0x7547f4u: goto label_7547f4;
        case 0x7547f8u: goto label_7547f8;
        case 0x7547fcu: goto label_7547fc;
        case 0x754800u: goto label_754800;
        case 0x754804u: goto label_754804;
        case 0x754808u: goto label_754808;
        case 0x75480cu: goto label_75480c;
        case 0x754810u: goto label_754810;
        case 0x754814u: goto label_754814;
        case 0x754818u: goto label_754818;
        case 0x75481cu: goto label_75481c;
        case 0x754820u: goto label_754820;
        case 0x754824u: goto label_754824;
        case 0x754828u: goto label_754828;
        case 0x75482cu: goto label_75482c;
        case 0x754830u: goto label_754830;
        case 0x754834u: goto label_754834;
        case 0x754838u: goto label_754838;
        case 0x75483cu: goto label_75483c;
        case 0x754840u: goto label_754840;
        case 0x754844u: goto label_754844;
        case 0x754848u: goto label_754848;
        case 0x75484cu: goto label_75484c;
        case 0x754850u: goto label_754850;
        case 0x754854u: goto label_754854;
        case 0x754858u: goto label_754858;
        case 0x75485cu: goto label_75485c;
        case 0x754860u: goto label_754860;
        case 0x754864u: goto label_754864;
        case 0x754868u: goto label_754868;
        case 0x75486cu: goto label_75486c;
        case 0x754870u: goto label_754870;
        case 0x754874u: goto label_754874;
        case 0x754878u: goto label_754878;
        case 0x75487cu: goto label_75487c;
        case 0x754880u: goto label_754880;
        case 0x754884u: goto label_754884;
        case 0x754888u: goto label_754888;
        case 0x75488cu: goto label_75488c;
        case 0x754890u: goto label_754890;
        case 0x754894u: goto label_754894;
        case 0x754898u: goto label_754898;
        case 0x75489cu: goto label_75489c;
        case 0x7548a0u: goto label_7548a0;
        case 0x7548a4u: goto label_7548a4;
        case 0x7548a8u: goto label_7548a8;
        case 0x7548acu: goto label_7548ac;
        case 0x7548b0u: goto label_7548b0;
        case 0x7548b4u: goto label_7548b4;
        case 0x7548b8u: goto label_7548b8;
        case 0x7548bcu: goto label_7548bc;
        case 0x7548c0u: goto label_7548c0;
        case 0x7548c4u: goto label_7548c4;
        case 0x7548c8u: goto label_7548c8;
        case 0x7548ccu: goto label_7548cc;
        case 0x7548d0u: goto label_7548d0;
        case 0x7548d4u: goto label_7548d4;
        case 0x7548d8u: goto label_7548d8;
        case 0x7548dcu: goto label_7548dc;
        case 0x7548e0u: goto label_7548e0;
        case 0x7548e4u: goto label_7548e4;
        case 0x7548e8u: goto label_7548e8;
        case 0x7548ecu: goto label_7548ec;
        case 0x7548f0u: goto label_7548f0;
        case 0x7548f4u: goto label_7548f4;
        case 0x7548f8u: goto label_7548f8;
        case 0x7548fcu: goto label_7548fc;
        case 0x754900u: goto label_754900;
        case 0x754904u: goto label_754904;
        case 0x754908u: goto label_754908;
        case 0x75490cu: goto label_75490c;
        case 0x754910u: goto label_754910;
        case 0x754914u: goto label_754914;
        case 0x754918u: goto label_754918;
        case 0x75491cu: goto label_75491c;
        case 0x754920u: goto label_754920;
        case 0x754924u: goto label_754924;
        case 0x754928u: goto label_754928;
        case 0x75492cu: goto label_75492c;
        case 0x754930u: goto label_754930;
        case 0x754934u: goto label_754934;
        case 0x754938u: goto label_754938;
        case 0x75493cu: goto label_75493c;
        case 0x754940u: goto label_754940;
        case 0x754944u: goto label_754944;
        case 0x754948u: goto label_754948;
        case 0x75494cu: goto label_75494c;
        case 0x754950u: goto label_754950;
        case 0x754954u: goto label_754954;
        case 0x754958u: goto label_754958;
        case 0x75495cu: goto label_75495c;
        case 0x754960u: goto label_754960;
        case 0x754964u: goto label_754964;
        case 0x754968u: goto label_754968;
        case 0x75496cu: goto label_75496c;
        case 0x754970u: goto label_754970;
        case 0x754974u: goto label_754974;
        case 0x754978u: goto label_754978;
        case 0x75497cu: goto label_75497c;
        case 0x754980u: goto label_754980;
        case 0x754984u: goto label_754984;
        case 0x754988u: goto label_754988;
        case 0x75498cu: goto label_75498c;
        case 0x754990u: goto label_754990;
        case 0x754994u: goto label_754994;
        case 0x754998u: goto label_754998;
        case 0x75499cu: goto label_75499c;
        case 0x7549a0u: goto label_7549a0;
        case 0x7549a4u: goto label_7549a4;
        case 0x7549a8u: goto label_7549a8;
        case 0x7549acu: goto label_7549ac;
        case 0x7549b0u: goto label_7549b0;
        case 0x7549b4u: goto label_7549b4;
        case 0x7549b8u: goto label_7549b8;
        case 0x7549bcu: goto label_7549bc;
        case 0x7549c0u: goto label_7549c0;
        case 0x7549c4u: goto label_7549c4;
        case 0x7549c8u: goto label_7549c8;
        case 0x7549ccu: goto label_7549cc;
        case 0x7549d0u: goto label_7549d0;
        case 0x7549d4u: goto label_7549d4;
        case 0x7549d8u: goto label_7549d8;
        case 0x7549dcu: goto label_7549dc;
        case 0x7549e0u: goto label_7549e0;
        case 0x7549e4u: goto label_7549e4;
        case 0x7549e8u: goto label_7549e8;
        case 0x7549ecu: goto label_7549ec;
        case 0x7549f0u: goto label_7549f0;
        case 0x7549f4u: goto label_7549f4;
        case 0x7549f8u: goto label_7549f8;
        case 0x7549fcu: goto label_7549fc;
        case 0x754a00u: goto label_754a00;
        case 0x754a04u: goto label_754a04;
        case 0x754a08u: goto label_754a08;
        case 0x754a0cu: goto label_754a0c;
        case 0x754a10u: goto label_754a10;
        case 0x754a14u: goto label_754a14;
        case 0x754a18u: goto label_754a18;
        case 0x754a1cu: goto label_754a1c;
        case 0x754a20u: goto label_754a20;
        case 0x754a24u: goto label_754a24;
        case 0x754a28u: goto label_754a28;
        case 0x754a2cu: goto label_754a2c;
        case 0x754a30u: goto label_754a30;
        case 0x754a34u: goto label_754a34;
        case 0x754a38u: goto label_754a38;
        case 0x754a3cu: goto label_754a3c;
        case 0x754a40u: goto label_754a40;
        case 0x754a44u: goto label_754a44;
        case 0x754a48u: goto label_754a48;
        case 0x754a4cu: goto label_754a4c;
        case 0x754a50u: goto label_754a50;
        case 0x754a54u: goto label_754a54;
        case 0x754a58u: goto label_754a58;
        case 0x754a5cu: goto label_754a5c;
        case 0x754a60u: goto label_754a60;
        case 0x754a64u: goto label_754a64;
        case 0x754a68u: goto label_754a68;
        case 0x754a6cu: goto label_754a6c;
        case 0x754a70u: goto label_754a70;
        case 0x754a74u: goto label_754a74;
        case 0x754a78u: goto label_754a78;
        case 0x754a7cu: goto label_754a7c;
        case 0x754a80u: goto label_754a80;
        case 0x754a84u: goto label_754a84;
        case 0x754a88u: goto label_754a88;
        case 0x754a8cu: goto label_754a8c;
        case 0x754a90u: goto label_754a90;
        case 0x754a94u: goto label_754a94;
        case 0x754a98u: goto label_754a98;
        case 0x754a9cu: goto label_754a9c;
        case 0x754aa0u: goto label_754aa0;
        case 0x754aa4u: goto label_754aa4;
        case 0x754aa8u: goto label_754aa8;
        case 0x754aacu: goto label_754aac;
        case 0x754ab0u: goto label_754ab0;
        case 0x754ab4u: goto label_754ab4;
        case 0x754ab8u: goto label_754ab8;
        case 0x754abcu: goto label_754abc;
        case 0x754ac0u: goto label_754ac0;
        case 0x754ac4u: goto label_754ac4;
        case 0x754ac8u: goto label_754ac8;
        case 0x754accu: goto label_754acc;
        case 0x754ad0u: goto label_754ad0;
        case 0x754ad4u: goto label_754ad4;
        case 0x754ad8u: goto label_754ad8;
        case 0x754adcu: goto label_754adc;
        case 0x754ae0u: goto label_754ae0;
        case 0x754ae4u: goto label_754ae4;
        case 0x754ae8u: goto label_754ae8;
        case 0x754aecu: goto label_754aec;
        case 0x754af0u: goto label_754af0;
        case 0x754af4u: goto label_754af4;
        case 0x754af8u: goto label_754af8;
        case 0x754afcu: goto label_754afc;
        case 0x754b00u: goto label_754b00;
        case 0x754b04u: goto label_754b04;
        case 0x754b08u: goto label_754b08;
        case 0x754b0cu: goto label_754b0c;
        case 0x754b10u: goto label_754b10;
        case 0x754b14u: goto label_754b14;
        case 0x754b18u: goto label_754b18;
        case 0x754b1cu: goto label_754b1c;
        case 0x754b20u: goto label_754b20;
        case 0x754b24u: goto label_754b24;
        case 0x754b28u: goto label_754b28;
        case 0x754b2cu: goto label_754b2c;
        case 0x754b30u: goto label_754b30;
        case 0x754b34u: goto label_754b34;
        case 0x754b38u: goto label_754b38;
        case 0x754b3cu: goto label_754b3c;
        case 0x754b40u: goto label_754b40;
        case 0x754b44u: goto label_754b44;
        case 0x754b48u: goto label_754b48;
        case 0x754b4cu: goto label_754b4c;
        case 0x754b50u: goto label_754b50;
        case 0x754b54u: goto label_754b54;
        case 0x754b58u: goto label_754b58;
        case 0x754b5cu: goto label_754b5c;
        case 0x754b60u: goto label_754b60;
        case 0x754b64u: goto label_754b64;
        case 0x754b68u: goto label_754b68;
        case 0x754b6cu: goto label_754b6c;
        case 0x754b70u: goto label_754b70;
        case 0x754b74u: goto label_754b74;
        case 0x754b78u: goto label_754b78;
        case 0x754b7cu: goto label_754b7c;
        case 0x754b80u: goto label_754b80;
        case 0x754b84u: goto label_754b84;
        case 0x754b88u: goto label_754b88;
        case 0x754b8cu: goto label_754b8c;
        case 0x754b90u: goto label_754b90;
        case 0x754b94u: goto label_754b94;
        case 0x754b98u: goto label_754b98;
        case 0x754b9cu: goto label_754b9c;
        case 0x754ba0u: goto label_754ba0;
        case 0x754ba4u: goto label_754ba4;
        case 0x754ba8u: goto label_754ba8;
        case 0x754bacu: goto label_754bac;
        case 0x754bb0u: goto label_754bb0;
        case 0x754bb4u: goto label_754bb4;
        case 0x754bb8u: goto label_754bb8;
        case 0x754bbcu: goto label_754bbc;
        case 0x754bc0u: goto label_754bc0;
        case 0x754bc4u: goto label_754bc4;
        case 0x754bc8u: goto label_754bc8;
        case 0x754bccu: goto label_754bcc;
        case 0x754bd0u: goto label_754bd0;
        case 0x754bd4u: goto label_754bd4;
        case 0x754bd8u: goto label_754bd8;
        case 0x754bdcu: goto label_754bdc;
        case 0x754be0u: goto label_754be0;
        case 0x754be4u: goto label_754be4;
        case 0x754be8u: goto label_754be8;
        case 0x754becu: goto label_754bec;
        case 0x754bf0u: goto label_754bf0;
        case 0x754bf4u: goto label_754bf4;
        case 0x754bf8u: goto label_754bf8;
        case 0x754bfcu: goto label_754bfc;
        case 0x754c00u: goto label_754c00;
        case 0x754c04u: goto label_754c04;
        case 0x754c08u: goto label_754c08;
        case 0x754c0cu: goto label_754c0c;
        case 0x754c10u: goto label_754c10;
        case 0x754c14u: goto label_754c14;
        case 0x754c18u: goto label_754c18;
        case 0x754c1cu: goto label_754c1c;
        case 0x754c20u: goto label_754c20;
        case 0x754c24u: goto label_754c24;
        case 0x754c28u: goto label_754c28;
        case 0x754c2cu: goto label_754c2c;
        default: break;
    }

    ctx->pc = 0x7546c8u;

label_7546c8:
    // 0x7546c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7546c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7546cc:
    // 0x7546cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7546ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7546d0:
    // 0x7546d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7546d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7546d4:
    // 0x7546d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7546d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7546d8:
    // 0x7546d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7546d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7546dc:
    // 0x7546dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7546dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7546e0:
    // 0x7546e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7546e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7546e4:
    // 0x7546e4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7546e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7546e8:
    // 0x7546e8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_7546ec:
    if (ctx->pc == 0x7546ECu) {
        ctx->pc = 0x7546ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7546E8u;
        // 0x7546ec: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7546F0u;
        goto label_7546f0;
    }
    ctx->pc = 0x7546E8u;
    {
        const bool branch_taken_0x7546e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7546ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7546E8u;
        // 0x7546ec: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7546e8) {
            ctx->pc = 0x754768u;
            goto label_754768;
        }
    }
    ctx->pc = 0x7546F0u;
label_7546f0:
    // 0x7546f0: 0xc1f032c  jal         func_7C0CB0
label_7546f4:
    if (ctx->pc == 0x7546F4u) {
        ctx->pc = 0x7546F8u;
        goto label_7546f8;
    }
    ctx->pc = 0x7546F0u;
    SET_GPR_U32(ctx, 31, 0x7546F8u);
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x7546F0u, 0x7546F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7546F8u;
label_7546f8:
    // 0x7546f8: 0xc1f0332  jal         func_7C0CC8
label_7546fc:
    if (ctx->pc == 0x7546FCu) {
        ctx->pc = 0x7546FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7546F8u;
        // 0x7546fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754700u;
        goto label_754700;
    }
    ctx->pc = 0x7546F8u;
    SET_GPR_U32(ctx, 31, 0x754700u);
    ctx->pc = 0x7546FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7546F8u;
    // 0x7546fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x7546F8u, 0x754700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754700u;
label_754700:
    // 0x754700: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x754700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_754704:
    // 0x754704: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_754708:
    if (ctx->pc == 0x754708u) {
        ctx->pc = 0x754708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754704u;
        // 0x754708: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75470Cu;
        goto label_75470c;
    }
    ctx->pc = 0x754704u;
    {
        const bool branch_taken_0x754704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x754708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754704u;
        // 0x754708: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754704) {
            ctx->pc = 0x75471Cu;
            goto label_75471c;
        }
    }
    ctx->pc = 0x75470Cu;
label_75470c:
    // 0x75470c: 0xc1efea0  jal         func_7BFA80
label_754710:
    if (ctx->pc == 0x754710u) {
        ctx->pc = 0x754714u;
        goto label_754714;
    }
    ctx->pc = 0x75470Cu;
    SET_GPR_U32(ctx, 31, 0x754714u);
    ctx->pc = 0x7BFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA80u, 0x75470Cu, 0x754714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754714u;
label_754714:
    // 0x754714: 0x10000002  b           . + 4 + (0x2 << 2)
label_754718:
    if (ctx->pc == 0x754718u) {
        ctx->pc = 0x754718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754714u;
        // 0x754718: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75471Cu;
        goto label_75471c;
    }
    ctx->pc = 0x754714u;
    {
        const bool branch_taken_0x754714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754714u;
        // 0x754718: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754714) {
            ctx->pc = 0x754720u;
            goto label_754720;
        }
    }
    ctx->pc = 0x75471Cu;
label_75471c:
    // 0x75471c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x75471cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_754720:
    // 0x754720: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x754720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_754724:
    // 0x754724: 0x3c041300  lui         $a0, 0x1300
    ctx->pc = 0x754724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4864 << 16));
label_754728:
    // 0x754728: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x754728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_75472c:
    // 0x75472c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x75472cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_754730:
    // 0x754730: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x754730u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_754734:
    // 0x754734: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x754734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_754738:
    // 0x754738: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x754738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_75473c:
    // 0x75473c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x75473cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_754740:
    // 0x754740: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x754740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_754744:
    // 0x754744: 0xc1d4f66  jal         func_753D98
label_754748:
    if (ctx->pc == 0x754748u) {
        ctx->pc = 0x754748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754744u;
        // 0x754748: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75474Cu;
        goto label_75474c;
    }
    ctx->pc = 0x754744u;
    SET_GPR_U32(ctx, 31, 0x75474Cu);
    ctx->pc = 0x754748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754744u;
    // 0x754748: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753D98u, 0x754744u, 0x75474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75474Cu;
label_75474c:
    // 0x75474c: 0xc62c0028  lwc1        $f12, 0x28($s1)
    ctx->pc = 0x75474cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_754750:
    // 0x754750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x754750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_754754:
    // 0x754754: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x754754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_754758:
    // 0x754758: 0xc1d500e  jal         func_754038
label_75475c:
    if (ctx->pc == 0x75475Cu) {
        ctx->pc = 0x75475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754758u;
        // 0x75475c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754760u;
        goto label_754760;
    }
    ctx->pc = 0x754758u;
    SET_GPR_U32(ctx, 31, 0x754760u);
    ctx->pc = 0x75475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754758u;
    // 0x75475c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754038u, 0x754758u, 0x754760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754760u;
label_754760:
    // 0x754760: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x754760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_754764:
    // 0x754764: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x754764u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294964144), GPR_U32(ctx, 2));
label_754768:
    // 0x754768: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x754768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_75476c:
    // 0x75476c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x75476cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_754770:
    // 0x754770: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x754770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_754774:
    // 0x754774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754778:
    // 0x754778: 0x3e00008  jr          $ra
label_75477c:
    if (ctx->pc == 0x75477Cu) {
        ctx->pc = 0x75477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754778u;
        // 0x75477c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754780u;
        goto label_754780;
    }
    ctx->pc = 0x754778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754778u;
        // 0x75477c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754780u;
label_754780:
    // 0x754780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_754784:
    // 0x754784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754788:
    // 0x754788: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
label_75478c:
    if (ctx->pc == 0x75478Cu) {
        ctx->pc = 0x75478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754788u;
        // 0x75478c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754790u;
        goto label_754790;
    }
    ctx->pc = 0x754788u;
    {
        const bool branch_taken_0x754788 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x75478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754788u;
        // 0x75478c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754788) {
            ctx->pc = 0x7547DCu;
            goto label_7547dc;
        }
    }
    ctx->pc = 0x754790u;
label_754790:
    // 0x754790: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_754794:
    if (ctx->pc == 0x754794u) {
        ctx->pc = 0x754794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754790u;
        // 0x754794: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754798u;
        goto label_754798;
    }
    ctx->pc = 0x754790u;
    {
        const bool branch_taken_0x754790 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x754794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754790u;
        // 0x754794: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754790) {
            ctx->pc = 0x7547B0u;
            goto label_7547b0;
        }
    }
    ctx->pc = 0x754798u;
label_754798:
    // 0x754798: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
label_75479c:
    if (ctx->pc == 0x75479Cu) {
        ctx->pc = 0x75479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754798u;
        // 0x75479c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7547A0u;
        goto label_7547a0;
    }
    ctx->pc = 0x754798u;
    {
        const bool branch_taken_0x754798 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x75479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754798u;
        // 0x75479c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754798) {
            ctx->pc = 0x7547C8u;
            goto label_7547c8;
        }
    }
    ctx->pc = 0x7547A0u;
label_7547a0:
    // 0x7547a0: 0x10a20033  beq         $a1, $v0, . + 4 + (0x33 << 2)
label_7547a4:
    if (ctx->pc == 0x7547A4u) {
        ctx->pc = 0x7547A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547A0u;
        // 0x7547a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7547A8u;
        goto label_7547a8;
    }
    ctx->pc = 0x7547A0u;
    {
        const bool branch_taken_0x7547a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7547A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547A0u;
        // 0x7547a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547a0) {
            ctx->pc = 0x754870u;
            goto label_754870;
        }
    }
    ctx->pc = 0x7547A8u;
label_7547a8:
    // 0x7547a8: 0x10000034  b           . + 4 + (0x34 << 2)
label_7547ac:
    if (ctx->pc == 0x7547ACu) {
        ctx->pc = 0x7547ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547A8u;
        // 0x7547ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7547B0u;
        goto label_7547b0;
    }
    ctx->pc = 0x7547A8u;
    {
        const bool branch_taken_0x7547a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7547ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547A8u;
        // 0x7547ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547a8) {
            ctx->pc = 0x75487Cu;
            goto label_75487c;
        }
    }
    ctx->pc = 0x7547B0u;
label_7547b0:
    // 0x7547b0: 0xc1d4f76  jal         func_753DD8
label_7547b4:
    if (ctx->pc == 0x7547B4u) {
        ctx->pc = 0x7547B8u;
        goto label_7547b8;
    }
    ctx->pc = 0x7547B0u;
    SET_GPR_U32(ctx, 31, 0x7547B8u);
    ctx->pc = 0x753DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753DD8u, 0x7547B0u, 0x7547B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7547B8u;
label_7547b8:
    // 0x7547b8: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
label_7547bc:
    if (ctx->pc == 0x7547BCu) {
        ctx->pc = 0x7547BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547B8u;
        // 0x7547bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7547C0u;
        goto label_7547c0;
    }
    ctx->pc = 0x7547B8u;
    {
        const bool branch_taken_0x7547b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7547BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547B8u;
        // 0x7547bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547b8) {
            ctx->pc = 0x754878u;
            goto label_754878;
        }
    }
    ctx->pc = 0x7547C0u;
label_7547c0:
    // 0x7547c0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_7547c4:
    if (ctx->pc == 0x7547C4u) {
        ctx->pc = 0x7547C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547C0u;
        // 0x7547c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7547C8u;
        goto label_7547c8;
    }
    ctx->pc = 0x7547C0u;
    {
        const bool branch_taken_0x7547c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7547C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547C0u;
        // 0x7547c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547c0) {
            ctx->pc = 0x754878u;
            goto label_754878;
        }
    }
    ctx->pc = 0x7547C8u;
label_7547c8:
    // 0x7547c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7547c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7547cc:
    // 0x7547cc: 0xc1d51b2  jal         func_7546C8
label_7547d0:
    if (ctx->pc == 0x7547D0u) {
        ctx->pc = 0x7547D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547CCu;
        // 0x7547d0: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7547D4u;
        goto label_7547d4;
    }
    ctx->pc = 0x7547CCu;
    SET_GPR_U32(ctx, 31, 0x7547D4u);
    ctx->pc = 0x7547D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7547CCu;
    // 0x7547d0: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7546C8u;
    goto label_7546c8;
    ctx->pc = 0x7547D4u;
label_7547d4:
    // 0x7547d4: 0x10000028  b           . + 4 + (0x28 << 2)
label_7547d8:
    if (ctx->pc == 0x7547D8u) {
        ctx->pc = 0x7547D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547D4u;
        // 0x7547d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7547DCu;
        goto label_7547dc;
    }
    ctx->pc = 0x7547D4u;
    {
        const bool branch_taken_0x7547d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7547D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547D4u;
        // 0x7547d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547d4) {
            ctx->pc = 0x754878u;
            goto label_754878;
        }
    }
    ctx->pc = 0x7547DCu;
label_7547dc:
    // 0x7547dc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7547dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7547e0:
    // 0x7547e0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_7547e4:
    if (ctx->pc == 0x7547E4u) {
        ctx->pc = 0x7547E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547E0u;
        // 0x7547e4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7547E8u;
        goto label_7547e8;
    }
    ctx->pc = 0x7547E0u;
    {
        const bool branch_taken_0x7547e0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7547E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547E0u;
        // 0x7547e4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547e0) {
            ctx->pc = 0x7547FCu;
            goto label_7547fc;
        }
    }
    ctx->pc = 0x7547E8u;
label_7547e8:
    // 0x7547e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7547e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7547ec:
    // 0x7547ec: 0x0  nop
    ctx->pc = 0x7547ecu;
    // NOP
label_7547f0:
    // 0x7547f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7547f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7547f4:
    // 0x7547f4: 0x10000008  b           . + 4 + (0x8 << 2)
label_7547f8:
    if (ctx->pc == 0x7547F8u) {
        ctx->pc = 0x7547F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547F4u;
        // 0x7547f8: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7547FCu;
        goto label_7547fc;
    }
    ctx->pc = 0x7547F4u;
    {
        const bool branch_taken_0x7547f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7547F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547F4u;
        // 0x7547f8: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547f4) {
            ctx->pc = 0x754818u;
            goto label_754818;
        }
    }
    ctx->pc = 0x7547FCu;
label_7547fc:
    // 0x7547fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7547fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_754800:
    // 0x754800: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_754804:
    // 0x754804: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754804u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754808:
    // 0x754808: 0x0  nop
    ctx->pc = 0x754808u;
    // NOP
label_75480c:
    // 0x75480c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75480cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_754810:
    // 0x754810: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754810u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_754814:
    // 0x754814: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x754814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_754818:
    // 0x754818: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_75481c:
    if (ctx->pc == 0x75481Cu) {
        ctx->pc = 0x75481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754818u;
        // 0x75481c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754820u;
        goto label_754820;
    }
    ctx->pc = 0x754818u;
    {
        const bool branch_taken_0x754818 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x75481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754818u;
        // 0x75481c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754818) {
            ctx->pc = 0x754834u;
            goto label_754834;
        }
    }
    ctx->pc = 0x754820u;
label_754820:
    // 0x754820: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_754824:
    // 0x754824: 0x0  nop
    ctx->pc = 0x754824u;
    // NOP
label_754828:
    // 0x754828: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754828u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_75482c:
    // 0x75482c: 0x10000007  b           . + 4 + (0x7 << 2)
label_754830:
    if (ctx->pc == 0x754830u) {
        ctx->pc = 0x754834u;
        goto label_754834;
    }
    ctx->pc = 0x75482Cu;
    {
        const bool branch_taken_0x75482c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75482c) {
            ctx->pc = 0x75484Cu;
            goto label_75484c;
        }
    }
    ctx->pc = 0x754834u;
label_754834:
    // 0x754834: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_754838:
    // 0x754838: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_75483c:
    // 0x75483c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x75483cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_754840:
    // 0x754840: 0x0  nop
    ctx->pc = 0x754840u;
    // NOP
label_754844:
    // 0x754844: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754844u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_754848:
    // 0x754848: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x754848u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_75484c:
    // 0x75484c: 0x0  nop
    ctx->pc = 0x75484cu;
    // NOP
label_754850:
    // 0x754850: 0x0  nop
    ctx->pc = 0x754850u;
    // NOP
label_754854:
    // 0x754854: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x754854u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
label_754858:
    // 0x754858: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_75485c:
    // 0x75485c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75485cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754860:
    // 0x754860: 0x0  nop
    ctx->pc = 0x754860u;
    // NOP
label_754864:
    // 0x754864: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x754864u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_754868:
    // 0x754868: 0x10000002  b           . + 4 + (0x2 << 2)
label_75486c:
    if (ctx->pc == 0x75486Cu) {
        ctx->pc = 0x75486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754868u;
        // 0x75486c: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x754870u;
        goto label_754870;
    }
    ctx->pc = 0x754868u;
    {
        const bool branch_taken_0x754868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754868u;
        // 0x75486c: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x754868) {
            ctx->pc = 0x754874u;
            goto label_754874;
        }
    }
    ctx->pc = 0x754870u;
label_754870:
    // 0x754870: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x754870u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_754874:
    // 0x754874: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754878:
    // 0x754878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_75487c:
    // 0x75487c: 0x3e00008  jr          $ra
label_754880:
    if (ctx->pc == 0x754880u) {
        ctx->pc = 0x754880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75487Cu;
        // 0x754880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754884u;
        goto label_754884;
    }
    ctx->pc = 0x75487Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75487Cu;
        // 0x754880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75487Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754884u;
label_754884:
    // 0x754884: 0x0  nop
    ctx->pc = 0x754884u;
    // NOP
label_754888:
    // 0x754888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_75488c:
    // 0x75488c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75488cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754890:
    // 0x754890: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
label_754894:
    if (ctx->pc == 0x754894u) {
        ctx->pc = 0x754894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754890u;
        // 0x754894: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754898u;
        goto label_754898;
    }
    ctx->pc = 0x754890u;
    {
        const bool branch_taken_0x754890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x754894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754890u;
        // 0x754894: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754890) {
            ctx->pc = 0x7548E4u;
            goto label_7548e4;
        }
    }
    ctx->pc = 0x754898u;
label_754898:
    // 0x754898: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_75489c:
    if (ctx->pc == 0x75489Cu) {
        ctx->pc = 0x75489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754898u;
        // 0x75489c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7548A0u;
        goto label_7548a0;
    }
    ctx->pc = 0x754898u;
    {
        const bool branch_taken_0x754898 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x75489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754898u;
        // 0x75489c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754898) {
            ctx->pc = 0x7548B8u;
            goto label_7548b8;
        }
    }
    ctx->pc = 0x7548A0u;
label_7548a0:
    // 0x7548a0: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
label_7548a4:
    if (ctx->pc == 0x7548A4u) {
        ctx->pc = 0x7548A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548A0u;
        // 0x7548a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7548A8u;
        goto label_7548a8;
    }
    ctx->pc = 0x7548A0u;
    {
        const bool branch_taken_0x7548a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7548A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548A0u;
        // 0x7548a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548a0) {
            ctx->pc = 0x7548D0u;
            goto label_7548d0;
        }
    }
    ctx->pc = 0x7548A8u;
label_7548a8:
    // 0x7548a8: 0x10a20033  beq         $a1, $v0, . + 4 + (0x33 << 2)
label_7548ac:
    if (ctx->pc == 0x7548ACu) {
        ctx->pc = 0x7548ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548A8u;
        // 0x7548ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7548B0u;
        goto label_7548b0;
    }
    ctx->pc = 0x7548A8u;
    {
        const bool branch_taken_0x7548a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7548ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548A8u;
        // 0x7548ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548a8) {
            ctx->pc = 0x754978u;
            goto label_754978;
        }
    }
    ctx->pc = 0x7548B0u;
label_7548b0:
    // 0x7548b0: 0x10000034  b           . + 4 + (0x34 << 2)
label_7548b4:
    if (ctx->pc == 0x7548B4u) {
        ctx->pc = 0x7548B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548B0u;
        // 0x7548b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7548B8u;
        goto label_7548b8;
    }
    ctx->pc = 0x7548B0u;
    {
        const bool branch_taken_0x7548b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7548B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548B0u;
        // 0x7548b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548b0) {
            ctx->pc = 0x754984u;
            goto label_754984;
        }
    }
    ctx->pc = 0x7548B8u;
label_7548b8:
    // 0x7548b8: 0xc1d4f76  jal         func_753DD8
label_7548bc:
    if (ctx->pc == 0x7548BCu) {
        ctx->pc = 0x7548C0u;
        goto label_7548c0;
    }
    ctx->pc = 0x7548B8u;
    SET_GPR_U32(ctx, 31, 0x7548C0u);
    ctx->pc = 0x753DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753DD8u, 0x7548B8u, 0x7548C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7548C0u;
label_7548c0:
    // 0x7548c0: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
label_7548c4:
    if (ctx->pc == 0x7548C4u) {
        ctx->pc = 0x7548C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548C0u;
        // 0x7548c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7548C8u;
        goto label_7548c8;
    }
    ctx->pc = 0x7548C0u;
    {
        const bool branch_taken_0x7548c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7548C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548C0u;
        // 0x7548c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548c0) {
            ctx->pc = 0x754980u;
            goto label_754980;
        }
    }
    ctx->pc = 0x7548C8u;
label_7548c8:
    // 0x7548c8: 0x1000002d  b           . + 4 + (0x2D << 2)
label_7548cc:
    if (ctx->pc == 0x7548CCu) {
        ctx->pc = 0x7548CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548C8u;
        // 0x7548cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7548D0u;
        goto label_7548d0;
    }
    ctx->pc = 0x7548C8u;
    {
        const bool branch_taken_0x7548c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7548CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548C8u;
        // 0x7548cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548c8) {
            ctx->pc = 0x754980u;
            goto label_754980;
        }
    }
    ctx->pc = 0x7548D0u;
label_7548d0:
    // 0x7548d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7548d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7548d4:
    // 0x7548d4: 0xc1d51b2  jal         func_7546C8
label_7548d8:
    if (ctx->pc == 0x7548D8u) {
        ctx->pc = 0x7548D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548D4u;
        // 0x7548d8: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7548DCu;
        goto label_7548dc;
    }
    ctx->pc = 0x7548D4u;
    SET_GPR_U32(ctx, 31, 0x7548DCu);
    ctx->pc = 0x7548D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7548D4u;
    // 0x7548d8: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7546C8u;
    goto label_7546c8;
    ctx->pc = 0x7548DCu;
label_7548dc:
    // 0x7548dc: 0x10000028  b           . + 4 + (0x28 << 2)
label_7548e0:
    if (ctx->pc == 0x7548E0u) {
        ctx->pc = 0x7548E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548DCu;
        // 0x7548e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7548E4u;
        goto label_7548e4;
    }
    ctx->pc = 0x7548DCu;
    {
        const bool branch_taken_0x7548dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7548E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548DCu;
        // 0x7548e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548dc) {
            ctx->pc = 0x754980u;
            goto label_754980;
        }
    }
    ctx->pc = 0x7548E4u;
label_7548e4:
    // 0x7548e4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7548e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7548e8:
    // 0x7548e8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_7548ec:
    if (ctx->pc == 0x7548ECu) {
        ctx->pc = 0x7548ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548E8u;
        // 0x7548ec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7548F0u;
        goto label_7548f0;
    }
    ctx->pc = 0x7548E8u;
    {
        const bool branch_taken_0x7548e8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7548ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548E8u;
        // 0x7548ec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548e8) {
            ctx->pc = 0x754904u;
            goto label_754904;
        }
    }
    ctx->pc = 0x7548F0u;
label_7548f0:
    // 0x7548f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7548f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7548f4:
    // 0x7548f4: 0x0  nop
    ctx->pc = 0x7548f4u;
    // NOP
label_7548f8:
    // 0x7548f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7548f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7548fc:
    // 0x7548fc: 0x10000008  b           . + 4 + (0x8 << 2)
label_754900:
    if (ctx->pc == 0x754900u) {
        ctx->pc = 0x754900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548FCu;
        // 0x754900: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754904u;
        goto label_754904;
    }
    ctx->pc = 0x7548FCu;
    {
        const bool branch_taken_0x7548fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548FCu;
        // 0x754900: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548fc) {
            ctx->pc = 0x754920u;
            goto label_754920;
        }
    }
    ctx->pc = 0x754904u;
label_754904:
    // 0x754904: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_754908:
    // 0x754908: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_75490c:
    // 0x75490c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75490cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754910:
    // 0x754910: 0x0  nop
    ctx->pc = 0x754910u;
    // NOP
label_754914:
    // 0x754914: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754914u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_754918:
    // 0x754918: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754918u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_75491c:
    // 0x75491c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x75491cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_754920:
    // 0x754920: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_754924:
    if (ctx->pc == 0x754924u) {
        ctx->pc = 0x754924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754920u;
        // 0x754924: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754928u;
        goto label_754928;
    }
    ctx->pc = 0x754920u;
    {
        const bool branch_taken_0x754920 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754920u;
        // 0x754924: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754920) {
            ctx->pc = 0x75493Cu;
            goto label_75493c;
        }
    }
    ctx->pc = 0x754928u;
label_754928:
    // 0x754928: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754928u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_75492c:
    // 0x75492c: 0x0  nop
    ctx->pc = 0x75492cu;
    // NOP
label_754930:
    // 0x754930: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754930u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_754934:
    // 0x754934: 0x10000007  b           . + 4 + (0x7 << 2)
label_754938:
    if (ctx->pc == 0x754938u) {
        ctx->pc = 0x75493Cu;
        goto label_75493c;
    }
    ctx->pc = 0x754934u;
    {
        const bool branch_taken_0x754934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x754934) {
            ctx->pc = 0x754954u;
            goto label_754954;
        }
    }
    ctx->pc = 0x75493Cu;
label_75493c:
    // 0x75493c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x75493cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_754940:
    // 0x754940: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_754944:
    // 0x754944: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_754948:
    // 0x754948: 0x0  nop
    ctx->pc = 0x754948u;
    // NOP
label_75494c:
    // 0x75494c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75494cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_754950:
    // 0x754950: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x754950u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_754954:
    // 0x754954: 0x0  nop
    ctx->pc = 0x754954u;
    // NOP
label_754958:
    // 0x754958: 0x0  nop
    ctx->pc = 0x754958u;
    // NOP
label_75495c:
    // 0x75495c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x75495cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
label_754960:
    // 0x754960: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_754964:
    // 0x754964: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x754964u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754968:
    // 0x754968: 0x0  nop
    ctx->pc = 0x754968u;
    // NOP
label_75496c:
    // 0x75496c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x75496cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_754970:
    // 0x754970: 0x10000002  b           . + 4 + (0x2 << 2)
label_754974:
    if (ctx->pc == 0x754974u) {
        ctx->pc = 0x754974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754970u;
        // 0x754974: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x754978u;
        goto label_754978;
    }
    ctx->pc = 0x754970u;
    {
        const bool branch_taken_0x754970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754970u;
        // 0x754974: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x754970) {
            ctx->pc = 0x75497Cu;
            goto label_75497c;
        }
    }
    ctx->pc = 0x754978u;
label_754978:
    // 0x754978: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x754978u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_75497c:
    // 0x75497c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75497cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754980:
    // 0x754980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754984:
    // 0x754984: 0x3e00008  jr          $ra
label_754988:
    if (ctx->pc == 0x754988u) {
        ctx->pc = 0x754988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754984u;
        // 0x754988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75498Cu;
        goto label_75498c;
    }
    ctx->pc = 0x754984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754984u;
        // 0x754988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75498Cu;
label_75498c:
    // 0x75498c: 0x0  nop
    ctx->pc = 0x75498cu;
    // NOP
label_754990:
    // 0x754990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_754994:
    // 0x754994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754998:
    // 0x754998: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
label_75499c:
    if (ctx->pc == 0x75499Cu) {
        ctx->pc = 0x75499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754998u;
        // 0x75499c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7549A0u;
        goto label_7549a0;
    }
    ctx->pc = 0x754998u;
    {
        const bool branch_taken_0x754998 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x75499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754998u;
        // 0x75499c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754998) {
            ctx->pc = 0x7549ECu;
            goto label_7549ec;
        }
    }
    ctx->pc = 0x7549A0u;
label_7549a0:
    // 0x7549a0: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_7549a4:
    if (ctx->pc == 0x7549A4u) {
        ctx->pc = 0x7549A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549A0u;
        // 0x7549a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7549A8u;
        goto label_7549a8;
    }
    ctx->pc = 0x7549A0u;
    {
        const bool branch_taken_0x7549a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7549A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549A0u;
        // 0x7549a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549a0) {
            ctx->pc = 0x7549C0u;
            goto label_7549c0;
        }
    }
    ctx->pc = 0x7549A8u;
label_7549a8:
    // 0x7549a8: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
label_7549ac:
    if (ctx->pc == 0x7549ACu) {
        ctx->pc = 0x7549ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549A8u;
        // 0x7549ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7549B0u;
        goto label_7549b0;
    }
    ctx->pc = 0x7549A8u;
    {
        const bool branch_taken_0x7549a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7549ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549A8u;
        // 0x7549ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549a8) {
            ctx->pc = 0x7549D8u;
            goto label_7549d8;
        }
    }
    ctx->pc = 0x7549B0u;
label_7549b0:
    // 0x7549b0: 0x10a20033  beq         $a1, $v0, . + 4 + (0x33 << 2)
label_7549b4:
    if (ctx->pc == 0x7549B4u) {
        ctx->pc = 0x7549B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549B0u;
        // 0x7549b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7549B8u;
        goto label_7549b8;
    }
    ctx->pc = 0x7549B0u;
    {
        const bool branch_taken_0x7549b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7549B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549B0u;
        // 0x7549b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549b0) {
            ctx->pc = 0x754A80u;
            goto label_754a80;
        }
    }
    ctx->pc = 0x7549B8u;
label_7549b8:
    // 0x7549b8: 0x10000034  b           . + 4 + (0x34 << 2)
label_7549bc:
    if (ctx->pc == 0x7549BCu) {
        ctx->pc = 0x7549BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549B8u;
        // 0x7549bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7549C0u;
        goto label_7549c0;
    }
    ctx->pc = 0x7549B8u;
    {
        const bool branch_taken_0x7549b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7549BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549B8u;
        // 0x7549bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549b8) {
            ctx->pc = 0x754A8Cu;
            goto label_754a8c;
        }
    }
    ctx->pc = 0x7549C0u;
label_7549c0:
    // 0x7549c0: 0xc1d4f76  jal         func_753DD8
label_7549c4:
    if (ctx->pc == 0x7549C4u) {
        ctx->pc = 0x7549C8u;
        goto label_7549c8;
    }
    ctx->pc = 0x7549C0u;
    SET_GPR_U32(ctx, 31, 0x7549C8u);
    ctx->pc = 0x753DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753DD8u, 0x7549C0u, 0x7549C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7549C8u;
label_7549c8:
    // 0x7549c8: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
label_7549cc:
    if (ctx->pc == 0x7549CCu) {
        ctx->pc = 0x7549CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549C8u;
        // 0x7549cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7549D0u;
        goto label_7549d0;
    }
    ctx->pc = 0x7549C8u;
    {
        const bool branch_taken_0x7549c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7549CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549C8u;
        // 0x7549cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549c8) {
            ctx->pc = 0x754A88u;
            goto label_754a88;
        }
    }
    ctx->pc = 0x7549D0u;
label_7549d0:
    // 0x7549d0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_7549d4:
    if (ctx->pc == 0x7549D4u) {
        ctx->pc = 0x7549D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549D0u;
        // 0x7549d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7549D8u;
        goto label_7549d8;
    }
    ctx->pc = 0x7549D0u;
    {
        const bool branch_taken_0x7549d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7549D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549D0u;
        // 0x7549d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549d0) {
            ctx->pc = 0x754A88u;
            goto label_754a88;
        }
    }
    ctx->pc = 0x7549D8u;
label_7549d8:
    // 0x7549d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7549d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7549dc:
    // 0x7549dc: 0xc1d51b2  jal         func_7546C8
label_7549e0:
    if (ctx->pc == 0x7549E0u) {
        ctx->pc = 0x7549E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549DCu;
        // 0x7549e0: 0x24070016  addiu       $a3, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7549E4u;
        goto label_7549e4;
    }
    ctx->pc = 0x7549DCu;
    SET_GPR_U32(ctx, 31, 0x7549E4u);
    ctx->pc = 0x7549E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7549DCu;
    // 0x7549e0: 0x24070016  addiu       $a3, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7546C8u;
    goto label_7546c8;
    ctx->pc = 0x7549E4u;
label_7549e4:
    // 0x7549e4: 0x10000028  b           . + 4 + (0x28 << 2)
label_7549e8:
    if (ctx->pc == 0x7549E8u) {
        ctx->pc = 0x7549E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549E4u;
        // 0x7549e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7549ECu;
        goto label_7549ec;
    }
    ctx->pc = 0x7549E4u;
    {
        const bool branch_taken_0x7549e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7549E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549E4u;
        // 0x7549e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549e4) {
            ctx->pc = 0x754A88u;
            goto label_754a88;
        }
    }
    ctx->pc = 0x7549ECu;
label_7549ec:
    // 0x7549ec: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7549ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7549f0:
    // 0x7549f0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_7549f4:
    if (ctx->pc == 0x7549F4u) {
        ctx->pc = 0x7549F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549F0u;
        // 0x7549f4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7549F8u;
        goto label_7549f8;
    }
    ctx->pc = 0x7549F0u;
    {
        const bool branch_taken_0x7549f0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7549F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549F0u;
        // 0x7549f4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549f0) {
            ctx->pc = 0x754A0Cu;
            goto label_754a0c;
        }
    }
    ctx->pc = 0x7549F8u;
label_7549f8:
    // 0x7549f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7549f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7549fc:
    // 0x7549fc: 0x0  nop
    ctx->pc = 0x7549fcu;
    // NOP
label_754a00:
    // 0x754a00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754a00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_754a04:
    // 0x754a04: 0x10000008  b           . + 4 + (0x8 << 2)
label_754a08:
    if (ctx->pc == 0x754A08u) {
        ctx->pc = 0x754A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A04u;
        // 0x754a08: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754A0Cu;
        goto label_754a0c;
    }
    ctx->pc = 0x754A04u;
    {
        const bool branch_taken_0x754a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A04u;
        // 0x754a08: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754a04) {
            ctx->pc = 0x754A28u;
            goto label_754a28;
        }
    }
    ctx->pc = 0x754A0Cu;
label_754a0c:
    // 0x754a0c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_754a10:
    // 0x754a10: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_754a14:
    // 0x754a14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754a14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754a18:
    // 0x754a18: 0x0  nop
    ctx->pc = 0x754a18u;
    // NOP
label_754a1c:
    // 0x754a1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754a1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_754a20:
    // 0x754a20: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754a20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_754a24:
    // 0x754a24: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x754a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_754a28:
    // 0x754a28: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_754a2c:
    if (ctx->pc == 0x754A2Cu) {
        ctx->pc = 0x754A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A28u;
        // 0x754a2c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754A30u;
        goto label_754a30;
    }
    ctx->pc = 0x754A28u;
    {
        const bool branch_taken_0x754a28 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A28u;
        // 0x754a2c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754a28) {
            ctx->pc = 0x754A44u;
            goto label_754a44;
        }
    }
    ctx->pc = 0x754A30u;
label_754a30:
    // 0x754a30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_754a34:
    // 0x754a34: 0x0  nop
    ctx->pc = 0x754a34u;
    // NOP
label_754a38:
    // 0x754a38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754a38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_754a3c:
    // 0x754a3c: 0x10000007  b           . + 4 + (0x7 << 2)
label_754a40:
    if (ctx->pc == 0x754A40u) {
        ctx->pc = 0x754A44u;
        goto label_754a44;
    }
    ctx->pc = 0x754A3Cu;
    {
        const bool branch_taken_0x754a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x754a3c) {
            ctx->pc = 0x754A5Cu;
            goto label_754a5c;
        }
    }
    ctx->pc = 0x754A44u;
label_754a44:
    // 0x754a44: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_754a48:
    // 0x754a48: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_754a4c:
    // 0x754a4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754a4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_754a50:
    // 0x754a50: 0x0  nop
    ctx->pc = 0x754a50u;
    // NOP
label_754a54:
    // 0x754a54: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754a54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_754a58:
    // 0x754a58: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x754a58u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_754a5c:
    // 0x754a5c: 0x0  nop
    ctx->pc = 0x754a5cu;
    // NOP
label_754a60:
    // 0x754a60: 0x0  nop
    ctx->pc = 0x754a60u;
    // NOP
label_754a64:
    // 0x754a64: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x754a64u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
label_754a68:
    // 0x754a68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_754a6c:
    // 0x754a6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x754a6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754a70:
    // 0x754a70: 0x0  nop
    ctx->pc = 0x754a70u;
    // NOP
label_754a74:
    // 0x754a74: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x754a74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_754a78:
    // 0x754a78: 0x10000002  b           . + 4 + (0x2 << 2)
label_754a7c:
    if (ctx->pc == 0x754A7Cu) {
        ctx->pc = 0x754A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A78u;
        // 0x754a7c: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x754A80u;
        goto label_754a80;
    }
    ctx->pc = 0x754A78u;
    {
        const bool branch_taken_0x754a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A78u;
        // 0x754a7c: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x754a78) {
            ctx->pc = 0x754A84u;
            goto label_754a84;
        }
    }
    ctx->pc = 0x754A80u;
label_754a80:
    // 0x754a80: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x754a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_754a84:
    // 0x754a84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754a88:
    // 0x754a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754a8c:
    // 0x754a8c: 0x3e00008  jr          $ra
label_754a90:
    if (ctx->pc == 0x754A90u) {
        ctx->pc = 0x754A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A8Cu;
        // 0x754a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754A94u;
        goto label_754a94;
    }
    ctx->pc = 0x754A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A8Cu;
        // 0x754a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754A94u;
label_754a94:
    // 0x754a94: 0x0  nop
    ctx->pc = 0x754a94u;
    // NOP
label_754a98:
    // 0x754a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_754a9c:
    // 0x754a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754aa0:
    // 0x754aa0: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
label_754aa4:
    if (ctx->pc == 0x754AA4u) {
        ctx->pc = 0x754AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AA0u;
        // 0x754aa4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754AA8u;
        goto label_754aa8;
    }
    ctx->pc = 0x754AA0u;
    {
        const bool branch_taken_0x754aa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x754AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AA0u;
        // 0x754aa4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754aa0) {
            ctx->pc = 0x754AF4u;
            goto label_754af4;
        }
    }
    ctx->pc = 0x754AA8u;
label_754aa8:
    // 0x754aa8: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_754aac:
    if (ctx->pc == 0x754AACu) {
        ctx->pc = 0x754AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AA8u;
        // 0x754aac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754AB0u;
        goto label_754ab0;
    }
    ctx->pc = 0x754AA8u;
    {
        const bool branch_taken_0x754aa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x754AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AA8u;
        // 0x754aac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754aa8) {
            ctx->pc = 0x754AC8u;
            goto label_754ac8;
        }
    }
    ctx->pc = 0x754AB0u;
label_754ab0:
    // 0x754ab0: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
label_754ab4:
    if (ctx->pc == 0x754AB4u) {
        ctx->pc = 0x754AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AB0u;
        // 0x754ab4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754AB8u;
        goto label_754ab8;
    }
    ctx->pc = 0x754AB0u;
    {
        const bool branch_taken_0x754ab0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x754AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AB0u;
        // 0x754ab4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ab0) {
            ctx->pc = 0x754AE0u;
            goto label_754ae0;
        }
    }
    ctx->pc = 0x754AB8u;
label_754ab8:
    // 0x754ab8: 0x10a20033  beq         $a1, $v0, . + 4 + (0x33 << 2)
label_754abc:
    if (ctx->pc == 0x754ABCu) {
        ctx->pc = 0x754ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AB8u;
        // 0x754abc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754AC0u;
        goto label_754ac0;
    }
    ctx->pc = 0x754AB8u;
    {
        const bool branch_taken_0x754ab8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x754ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AB8u;
        // 0x754abc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ab8) {
            ctx->pc = 0x754B88u;
            goto label_754b88;
        }
    }
    ctx->pc = 0x754AC0u;
label_754ac0:
    // 0x754ac0: 0x10000034  b           . + 4 + (0x34 << 2)
label_754ac4:
    if (ctx->pc == 0x754AC4u) {
        ctx->pc = 0x754AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AC0u;
        // 0x754ac4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754AC8u;
        goto label_754ac8;
    }
    ctx->pc = 0x754AC0u;
    {
        const bool branch_taken_0x754ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AC0u;
        // 0x754ac4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ac0) {
            ctx->pc = 0x754B94u;
            goto label_754b94;
        }
    }
    ctx->pc = 0x754AC8u;
label_754ac8:
    // 0x754ac8: 0xc1d4f76  jal         func_753DD8
label_754acc:
    if (ctx->pc == 0x754ACCu) {
        ctx->pc = 0x754AD0u;
        goto label_754ad0;
    }
    ctx->pc = 0x754AC8u;
    SET_GPR_U32(ctx, 31, 0x754AD0u);
    ctx->pc = 0x753DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753DD8u, 0x754AC8u, 0x754AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754AD0u;
label_754ad0:
    // 0x754ad0: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
label_754ad4:
    if (ctx->pc == 0x754AD4u) {
        ctx->pc = 0x754AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AD0u;
        // 0x754ad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754AD8u;
        goto label_754ad8;
    }
    ctx->pc = 0x754AD0u;
    {
        const bool branch_taken_0x754ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x754AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AD0u;
        // 0x754ad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ad0) {
            ctx->pc = 0x754B90u;
            goto label_754b90;
        }
    }
    ctx->pc = 0x754AD8u;
label_754ad8:
    // 0x754ad8: 0x1000002d  b           . + 4 + (0x2D << 2)
label_754adc:
    if (ctx->pc == 0x754ADCu) {
        ctx->pc = 0x754ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AD8u;
        // 0x754adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754AE0u;
        goto label_754ae0;
    }
    ctx->pc = 0x754AD8u;
    {
        const bool branch_taken_0x754ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AD8u;
        // 0x754adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ad8) {
            ctx->pc = 0x754B90u;
            goto label_754b90;
        }
    }
    ctx->pc = 0x754AE0u;
label_754ae0:
    // 0x754ae0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x754ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_754ae4:
    // 0x754ae4: 0xc1d51b2  jal         func_7546C8
label_754ae8:
    if (ctx->pc == 0x754AE8u) {
        ctx->pc = 0x754AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AE4u;
        // 0x754ae8: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754AECu;
        goto label_754aec;
    }
    ctx->pc = 0x754AE4u;
    SET_GPR_U32(ctx, 31, 0x754AECu);
    ctx->pc = 0x754AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754AE4u;
    // 0x754ae8: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7546C8u;
    goto label_7546c8;
    ctx->pc = 0x754AECu;
label_754aec:
    // 0x754aec: 0x10000028  b           . + 4 + (0x28 << 2)
label_754af0:
    if (ctx->pc == 0x754AF0u) {
        ctx->pc = 0x754AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AECu;
        // 0x754af0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754AF4u;
        goto label_754af4;
    }
    ctx->pc = 0x754AECu;
    {
        const bool branch_taken_0x754aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AECu;
        // 0x754af0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754aec) {
            ctx->pc = 0x754B90u;
            goto label_754b90;
        }
    }
    ctx->pc = 0x754AF4u;
label_754af4:
    // 0x754af4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x754af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_754af8:
    // 0x754af8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_754afc:
    if (ctx->pc == 0x754AFCu) {
        ctx->pc = 0x754AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AF8u;
        // 0x754afc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754B00u;
        goto label_754b00;
    }
    ctx->pc = 0x754AF8u;
    {
        const bool branch_taken_0x754af8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AF8u;
        // 0x754afc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754af8) {
            ctx->pc = 0x754B14u;
            goto label_754b14;
        }
    }
    ctx->pc = 0x754B00u;
label_754b00:
    // 0x754b00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754b04:
    // 0x754b04: 0x0  nop
    ctx->pc = 0x754b04u;
    // NOP
label_754b08:
    // 0x754b08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754b08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_754b0c:
    // 0x754b0c: 0x10000008  b           . + 4 + (0x8 << 2)
label_754b10:
    if (ctx->pc == 0x754B10u) {
        ctx->pc = 0x754B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B0Cu;
        // 0x754b10: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754B14u;
        goto label_754b14;
    }
    ctx->pc = 0x754B0Cu;
    {
        const bool branch_taken_0x754b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B0Cu;
        // 0x754b10: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754b0c) {
            ctx->pc = 0x754B30u;
            goto label_754b30;
        }
    }
    ctx->pc = 0x754B14u;
label_754b14:
    // 0x754b14: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_754b18:
    // 0x754b18: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_754b1c:
    // 0x754b1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754b1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754b20:
    // 0x754b20: 0x0  nop
    ctx->pc = 0x754b20u;
    // NOP
label_754b24:
    // 0x754b24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754b24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_754b28:
    // 0x754b28: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754b28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_754b2c:
    // 0x754b2c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x754b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_754b30:
    // 0x754b30: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_754b34:
    if (ctx->pc == 0x754B34u) {
        ctx->pc = 0x754B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B30u;
        // 0x754b34: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754B38u;
        goto label_754b38;
    }
    ctx->pc = 0x754B30u;
    {
        const bool branch_taken_0x754b30 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B30u;
        // 0x754b34: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754b30) {
            ctx->pc = 0x754B4Cu;
            goto label_754b4c;
        }
    }
    ctx->pc = 0x754B38u;
label_754b38:
    // 0x754b38: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754b38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_754b3c:
    // 0x754b3c: 0x0  nop
    ctx->pc = 0x754b3cu;
    // NOP
label_754b40:
    // 0x754b40: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754b40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_754b44:
    // 0x754b44: 0x10000007  b           . + 4 + (0x7 << 2)
label_754b48:
    if (ctx->pc == 0x754B48u) {
        ctx->pc = 0x754B4Cu;
        goto label_754b4c;
    }
    ctx->pc = 0x754B44u;
    {
        const bool branch_taken_0x754b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x754b44) {
            ctx->pc = 0x754B64u;
            goto label_754b64;
        }
    }
    ctx->pc = 0x754B4Cu;
label_754b4c:
    // 0x754b4c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_754b50:
    // 0x754b50: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_754b54:
    // 0x754b54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754b54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_754b58:
    // 0x754b58: 0x0  nop
    ctx->pc = 0x754b58u;
    // NOP
label_754b5c:
    // 0x754b5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754b5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_754b60:
    // 0x754b60: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x754b60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_754b64:
    // 0x754b64: 0x0  nop
    ctx->pc = 0x754b64u;
    // NOP
label_754b68:
    // 0x754b68: 0x0  nop
    ctx->pc = 0x754b68u;
    // NOP
label_754b6c:
    // 0x754b6c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x754b6cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
label_754b70:
    // 0x754b70: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_754b74:
    // 0x754b74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x754b74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754b78:
    // 0x754b78: 0x0  nop
    ctx->pc = 0x754b78u;
    // NOP
label_754b7c:
    // 0x754b7c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x754b7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_754b80:
    // 0x754b80: 0x10000002  b           . + 4 + (0x2 << 2)
label_754b84:
    if (ctx->pc == 0x754B84u) {
        ctx->pc = 0x754B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B80u;
        // 0x754b84: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x754B88u;
        goto label_754b88;
    }
    ctx->pc = 0x754B80u;
    {
        const bool branch_taken_0x754b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B80u;
        // 0x754b84: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x754b80) {
            ctx->pc = 0x754B8Cu;
            goto label_754b8c;
        }
    }
    ctx->pc = 0x754B88u;
label_754b88:
    // 0x754b88: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x754b88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_754b8c:
    // 0x754b8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754b90:
    // 0x754b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754b94:
    // 0x754b94: 0x3e00008  jr          $ra
label_754b98:
    if (ctx->pc == 0x754B98u) {
        ctx->pc = 0x754B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B94u;
        // 0x754b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754B9Cu;
        goto label_754b9c;
    }
    ctx->pc = 0x754B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B94u;
        // 0x754b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754B9Cu;
label_754b9c:
    // 0x754b9c: 0x0  nop
    ctx->pc = 0x754b9cu;
    // NOP
label_754ba0:
    // 0x754ba0: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x754ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
label_754ba4:
    // 0x754ba4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754ba4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_754ba8:
    // 0x754ba8: 0x8c827218  lw          $v0, 0x7218($a0)
    ctx->pc = 0x754ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 29208)));
label_754bac:
    // 0x754bac: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x754bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_754bb0:
    // 0x754bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x754bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_754bb4:
    // 0x754bb4: 0x24637250  addiu       $v1, $v1, 0x7250
    ctx->pc = 0x754bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29264));
label_754bb8:
    // 0x754bb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x754bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_754bbc:
    // 0x754bbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x754bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_754bc0:
    // 0x754bc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x754bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_754bc4:
    // 0x754bc4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_754bc8:
    if (ctx->pc == 0x754BC8u) {
        ctx->pc = 0x754BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BC4u;
        // 0x754bc8: 0x24857218  addiu       $a1, $a0, 0x7218 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 29208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754BCCu;
        goto label_754bcc;
    }
    ctx->pc = 0x754BC4u;
    {
        const bool branch_taken_0x754bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BC4u;
        // 0x754bc8: 0x24857218  addiu       $a1, $a0, 0x7218 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 29208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754bc4) {
            ctx->pc = 0x754BDCu;
            goto label_754bdc;
        }
    }
    ctx->pc = 0x754BCCu;
label_754bcc:
    // 0x754bcc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x754bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_754bd0:
    // 0x754bd0: 0x8c860024  lw          $a2, 0x24($a0)
    ctx->pc = 0x754bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_754bd4:
    // 0x754bd4: 0x40f809  jalr        $v0
label_754bd8:
    if (ctx->pc == 0x754BD8u) {
        ctx->pc = 0x754BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BD4u;
        // 0x754bd8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754BDCu;
        goto label_754bdc;
    }
    ctx->pc = 0x754BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x754BDCu);
        ctx->pc = 0x754BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BD4u;
        // 0x754bd8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754BD4u, 0x754BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x754BDCu;
label_754bdc:
    // 0x754bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754be0:
    // 0x754be0: 0x3e00008  jr          $ra
label_754be4:
    if (ctx->pc == 0x754BE4u) {
        ctx->pc = 0x754BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BE0u;
        // 0x754be4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754BE8u;
        goto label_754be8;
    }
    ctx->pc = 0x754BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BE0u;
        // 0x754be4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754BE8u;
label_754be8:
    // 0x754be8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x754be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_754bec:
    // 0x754bec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x754becu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_754bf0:
    // 0x754bf0: 0x8c842d50  lw          $a0, 0x2D50($a0)
    ctx->pc = 0x754bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11600)));
label_754bf4:
    // 0x754bf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x754bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_754bf8:
    // 0x754bf8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x754bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_754bfc:
    // 0x754bfc: 0xc42c2d54  lwc1        $f12, 0x2D54($at)
    ctx->pc = 0x754bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 11604)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_754c00:
    // 0x754c00: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x754c00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
label_754c04:
    // 0x754c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x754c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_754c08:
    // 0x754c08: 0xc1d5104  jal         func_754410
label_754c0c:
    if (ctx->pc == 0x754C0Cu) {
        ctx->pc = 0x754C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754C08u;
        // 0x754c0c: 0x26107218  addiu       $s0, $s0, 0x7218 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754C10u;
        goto label_754c10;
    }
    ctx->pc = 0x754C08u;
    SET_GPR_U32(ctx, 31, 0x754C10u);
    ctx->pc = 0x754C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754C08u;
    // 0x754c0c: 0x26107218  addiu       $s0, $s0, 0x7218 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754410u, 0x754C08u, 0x754C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754C10u;
label_754c10:
    // 0x754c10: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x754c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_754c14:
    // 0x754c14: 0x3c050075  lui         $a1, 0x75
    ctx->pc = 0x754c14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
label_754c18:
    // 0x754c18: 0xc1fd222  jal         func_7F4888
label_754c1c:
    if (ctx->pc == 0x754C1Cu) {
        ctx->pc = 0x754C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754C18u;
        // 0x754c1c: 0x24a54be8  addiu       $a1, $a1, 0x4BE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754C20u;
        goto label_754c20;
    }
    ctx->pc = 0x754C18u;
    SET_GPR_U32(ctx, 31, 0x754C20u);
    ctx->pc = 0x754C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754C18u;
    // 0x754c1c: 0x24a54be8  addiu       $a1, $a1, 0x4BE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x754C18u, 0x754C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754C20u;
label_754c20:
    // 0x754c20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x754c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_754c24:
    // 0x754c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754c28:
    // 0x754c28: 0x3e00008  jr          $ra
label_754c2c:
    if (ctx->pc == 0x754C2Cu) {
        ctx->pc = 0x754C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754C28u;
        // 0x754c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754C30u;
        goto label_fallthrough_0x754c28;
    }
    ctx->pc = 0x754C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754C28u;
        // 0x754c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x754c28:
    ctx->pc = 0x754C30u;
}
