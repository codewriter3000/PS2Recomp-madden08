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

// Function: sub_003C8760
// Address: 0x3c8760 - 0x3c8c40
void sub_003C8760_0x3c8760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C8760_0x3c8760");
#endif

    switch (ctx->pc) {
        case 0x3c8760u: goto label_3c8760;
        case 0x3c8764u: goto label_3c8764;
        case 0x3c8768u: goto label_3c8768;
        case 0x3c876cu: goto label_3c876c;
        case 0x3c8770u: goto label_3c8770;
        case 0x3c8774u: goto label_3c8774;
        case 0x3c8778u: goto label_3c8778;
        case 0x3c877cu: goto label_3c877c;
        case 0x3c8780u: goto label_3c8780;
        case 0x3c8784u: goto label_3c8784;
        case 0x3c8788u: goto label_3c8788;
        case 0x3c878cu: goto label_3c878c;
        case 0x3c8790u: goto label_3c8790;
        case 0x3c8794u: goto label_3c8794;
        case 0x3c8798u: goto label_3c8798;
        case 0x3c879cu: goto label_3c879c;
        case 0x3c87a0u: goto label_3c87a0;
        case 0x3c87a4u: goto label_3c87a4;
        case 0x3c87a8u: goto label_3c87a8;
        case 0x3c87acu: goto label_3c87ac;
        case 0x3c87b0u: goto label_3c87b0;
        case 0x3c87b4u: goto label_3c87b4;
        case 0x3c87b8u: goto label_3c87b8;
        case 0x3c87bcu: goto label_3c87bc;
        case 0x3c87c0u: goto label_3c87c0;
        case 0x3c87c4u: goto label_3c87c4;
        case 0x3c87c8u: goto label_3c87c8;
        case 0x3c87ccu: goto label_3c87cc;
        case 0x3c87d0u: goto label_3c87d0;
        case 0x3c87d4u: goto label_3c87d4;
        case 0x3c87d8u: goto label_3c87d8;
        case 0x3c87dcu: goto label_3c87dc;
        case 0x3c87e0u: goto label_3c87e0;
        case 0x3c87e4u: goto label_3c87e4;
        case 0x3c87e8u: goto label_3c87e8;
        case 0x3c87ecu: goto label_3c87ec;
        case 0x3c87f0u: goto label_3c87f0;
        case 0x3c87f4u: goto label_3c87f4;
        case 0x3c87f8u: goto label_3c87f8;
        case 0x3c87fcu: goto label_3c87fc;
        case 0x3c8800u: goto label_3c8800;
        case 0x3c8804u: goto label_3c8804;
        case 0x3c8808u: goto label_3c8808;
        case 0x3c880cu: goto label_3c880c;
        case 0x3c8810u: goto label_3c8810;
        case 0x3c8814u: goto label_3c8814;
        case 0x3c8818u: goto label_3c8818;
        case 0x3c881cu: goto label_3c881c;
        case 0x3c8820u: goto label_3c8820;
        case 0x3c8824u: goto label_3c8824;
        case 0x3c8828u: goto label_3c8828;
        case 0x3c882cu: goto label_3c882c;
        case 0x3c8830u: goto label_3c8830;
        case 0x3c8834u: goto label_3c8834;
        case 0x3c8838u: goto label_3c8838;
        case 0x3c883cu: goto label_3c883c;
        case 0x3c8840u: goto label_3c8840;
        case 0x3c8844u: goto label_3c8844;
        case 0x3c8848u: goto label_3c8848;
        case 0x3c884cu: goto label_3c884c;
        case 0x3c8850u: goto label_3c8850;
        case 0x3c8854u: goto label_3c8854;
        case 0x3c8858u: goto label_3c8858;
        case 0x3c885cu: goto label_3c885c;
        case 0x3c8860u: goto label_3c8860;
        case 0x3c8864u: goto label_3c8864;
        case 0x3c8868u: goto label_3c8868;
        case 0x3c886cu: goto label_3c886c;
        case 0x3c8870u: goto label_3c8870;
        case 0x3c8874u: goto label_3c8874;
        case 0x3c8878u: goto label_3c8878;
        case 0x3c887cu: goto label_3c887c;
        case 0x3c8880u: goto label_3c8880;
        case 0x3c8884u: goto label_3c8884;
        case 0x3c8888u: goto label_3c8888;
        case 0x3c888cu: goto label_3c888c;
        case 0x3c8890u: goto label_3c8890;
        case 0x3c8894u: goto label_3c8894;
        case 0x3c8898u: goto label_3c8898;
        case 0x3c889cu: goto label_3c889c;
        case 0x3c88a0u: goto label_3c88a0;
        case 0x3c88a4u: goto label_3c88a4;
        case 0x3c88a8u: goto label_3c88a8;
        case 0x3c88acu: goto label_3c88ac;
        case 0x3c88b0u: goto label_3c88b0;
        case 0x3c88b4u: goto label_3c88b4;
        case 0x3c88b8u: goto label_3c88b8;
        case 0x3c88bcu: goto label_3c88bc;
        case 0x3c88c0u: goto label_3c88c0;
        case 0x3c88c4u: goto label_3c88c4;
        case 0x3c88c8u: goto label_3c88c8;
        case 0x3c88ccu: goto label_3c88cc;
        case 0x3c88d0u: goto label_3c88d0;
        case 0x3c88d4u: goto label_3c88d4;
        case 0x3c88d8u: goto label_3c88d8;
        case 0x3c88dcu: goto label_3c88dc;
        case 0x3c88e0u: goto label_3c88e0;
        case 0x3c88e4u: goto label_3c88e4;
        case 0x3c88e8u: goto label_3c88e8;
        case 0x3c88ecu: goto label_3c88ec;
        case 0x3c88f0u: goto label_3c88f0;
        case 0x3c88f4u: goto label_3c88f4;
        case 0x3c88f8u: goto label_3c88f8;
        case 0x3c88fcu: goto label_3c88fc;
        case 0x3c8900u: goto label_3c8900;
        case 0x3c8904u: goto label_3c8904;
        case 0x3c8908u: goto label_3c8908;
        case 0x3c890cu: goto label_3c890c;
        case 0x3c8910u: goto label_3c8910;
        case 0x3c8914u: goto label_3c8914;
        case 0x3c8918u: goto label_3c8918;
        case 0x3c891cu: goto label_3c891c;
        case 0x3c8920u: goto label_3c8920;
        case 0x3c8924u: goto label_3c8924;
        case 0x3c8928u: goto label_3c8928;
        case 0x3c892cu: goto label_3c892c;
        case 0x3c8930u: goto label_3c8930;
        case 0x3c8934u: goto label_3c8934;
        case 0x3c8938u: goto label_3c8938;
        case 0x3c893cu: goto label_3c893c;
        case 0x3c8940u: goto label_3c8940;
        case 0x3c8944u: goto label_3c8944;
        case 0x3c8948u: goto label_3c8948;
        case 0x3c894cu: goto label_3c894c;
        case 0x3c8950u: goto label_3c8950;
        case 0x3c8954u: goto label_3c8954;
        case 0x3c8958u: goto label_3c8958;
        case 0x3c895cu: goto label_3c895c;
        case 0x3c8960u: goto label_3c8960;
        case 0x3c8964u: goto label_3c8964;
        case 0x3c8968u: goto label_3c8968;
        case 0x3c896cu: goto label_3c896c;
        case 0x3c8970u: goto label_3c8970;
        case 0x3c8974u: goto label_3c8974;
        case 0x3c8978u: goto label_3c8978;
        case 0x3c897cu: goto label_3c897c;
        case 0x3c8980u: goto label_3c8980;
        case 0x3c8984u: goto label_3c8984;
        case 0x3c8988u: goto label_3c8988;
        case 0x3c898cu: goto label_3c898c;
        case 0x3c8990u: goto label_3c8990;
        case 0x3c8994u: goto label_3c8994;
        case 0x3c8998u: goto label_3c8998;
        case 0x3c899cu: goto label_3c899c;
        case 0x3c89a0u: goto label_3c89a0;
        case 0x3c89a4u: goto label_3c89a4;
        case 0x3c89a8u: goto label_3c89a8;
        case 0x3c89acu: goto label_3c89ac;
        case 0x3c89b0u: goto label_3c89b0;
        case 0x3c89b4u: goto label_3c89b4;
        case 0x3c89b8u: goto label_3c89b8;
        case 0x3c89bcu: goto label_3c89bc;
        case 0x3c89c0u: goto label_3c89c0;
        case 0x3c89c4u: goto label_3c89c4;
        case 0x3c89c8u: goto label_3c89c8;
        case 0x3c89ccu: goto label_3c89cc;
        case 0x3c89d0u: goto label_3c89d0;
        case 0x3c89d4u: goto label_3c89d4;
        case 0x3c89d8u: goto label_3c89d8;
        case 0x3c89dcu: goto label_3c89dc;
        case 0x3c89e0u: goto label_3c89e0;
        case 0x3c89e4u: goto label_3c89e4;
        case 0x3c89e8u: goto label_3c89e8;
        case 0x3c89ecu: goto label_3c89ec;
        case 0x3c89f0u: goto label_3c89f0;
        case 0x3c89f4u: goto label_3c89f4;
        case 0x3c89f8u: goto label_3c89f8;
        case 0x3c89fcu: goto label_3c89fc;
        case 0x3c8a00u: goto label_3c8a00;
        case 0x3c8a04u: goto label_3c8a04;
        case 0x3c8a08u: goto label_3c8a08;
        case 0x3c8a0cu: goto label_3c8a0c;
        case 0x3c8a10u: goto label_3c8a10;
        case 0x3c8a14u: goto label_3c8a14;
        case 0x3c8a18u: goto label_3c8a18;
        case 0x3c8a1cu: goto label_3c8a1c;
        case 0x3c8a20u: goto label_3c8a20;
        case 0x3c8a24u: goto label_3c8a24;
        case 0x3c8a28u: goto label_3c8a28;
        case 0x3c8a2cu: goto label_3c8a2c;
        case 0x3c8a30u: goto label_3c8a30;
        case 0x3c8a34u: goto label_3c8a34;
        case 0x3c8a38u: goto label_3c8a38;
        case 0x3c8a3cu: goto label_3c8a3c;
        case 0x3c8a40u: goto label_3c8a40;
        case 0x3c8a44u: goto label_3c8a44;
        case 0x3c8a48u: goto label_3c8a48;
        case 0x3c8a4cu: goto label_3c8a4c;
        case 0x3c8a50u: goto label_3c8a50;
        case 0x3c8a54u: goto label_3c8a54;
        case 0x3c8a58u: goto label_3c8a58;
        case 0x3c8a5cu: goto label_3c8a5c;
        case 0x3c8a60u: goto label_3c8a60;
        case 0x3c8a64u: goto label_3c8a64;
        case 0x3c8a68u: goto label_3c8a68;
        case 0x3c8a6cu: goto label_3c8a6c;
        case 0x3c8a70u: goto label_3c8a70;
        case 0x3c8a74u: goto label_3c8a74;
        case 0x3c8a78u: goto label_3c8a78;
        case 0x3c8a7cu: goto label_3c8a7c;
        case 0x3c8a80u: goto label_3c8a80;
        case 0x3c8a84u: goto label_3c8a84;
        case 0x3c8a88u: goto label_3c8a88;
        case 0x3c8a8cu: goto label_3c8a8c;
        case 0x3c8a90u: goto label_3c8a90;
        case 0x3c8a94u: goto label_3c8a94;
        case 0x3c8a98u: goto label_3c8a98;
        case 0x3c8a9cu: goto label_3c8a9c;
        case 0x3c8aa0u: goto label_3c8aa0;
        case 0x3c8aa4u: goto label_3c8aa4;
        case 0x3c8aa8u: goto label_3c8aa8;
        case 0x3c8aacu: goto label_3c8aac;
        case 0x3c8ab0u: goto label_3c8ab0;
        case 0x3c8ab4u: goto label_3c8ab4;
        case 0x3c8ab8u: goto label_3c8ab8;
        case 0x3c8abcu: goto label_3c8abc;
        case 0x3c8ac0u: goto label_3c8ac0;
        case 0x3c8ac4u: goto label_3c8ac4;
        case 0x3c8ac8u: goto label_3c8ac8;
        case 0x3c8accu: goto label_3c8acc;
        case 0x3c8ad0u: goto label_3c8ad0;
        case 0x3c8ad4u: goto label_3c8ad4;
        case 0x3c8ad8u: goto label_3c8ad8;
        case 0x3c8adcu: goto label_3c8adc;
        case 0x3c8ae0u: goto label_3c8ae0;
        case 0x3c8ae4u: goto label_3c8ae4;
        case 0x3c8ae8u: goto label_3c8ae8;
        case 0x3c8aecu: goto label_3c8aec;
        case 0x3c8af0u: goto label_3c8af0;
        case 0x3c8af4u: goto label_3c8af4;
        case 0x3c8af8u: goto label_3c8af8;
        case 0x3c8afcu: goto label_3c8afc;
        case 0x3c8b00u: goto label_3c8b00;
        case 0x3c8b04u: goto label_3c8b04;
        case 0x3c8b08u: goto label_3c8b08;
        case 0x3c8b0cu: goto label_3c8b0c;
        case 0x3c8b10u: goto label_3c8b10;
        case 0x3c8b14u: goto label_3c8b14;
        case 0x3c8b18u: goto label_3c8b18;
        case 0x3c8b1cu: goto label_3c8b1c;
        case 0x3c8b20u: goto label_3c8b20;
        case 0x3c8b24u: goto label_3c8b24;
        case 0x3c8b28u: goto label_3c8b28;
        case 0x3c8b2cu: goto label_3c8b2c;
        case 0x3c8b30u: goto label_3c8b30;
        case 0x3c8b34u: goto label_3c8b34;
        case 0x3c8b38u: goto label_3c8b38;
        case 0x3c8b3cu: goto label_3c8b3c;
        case 0x3c8b40u: goto label_3c8b40;
        case 0x3c8b44u: goto label_3c8b44;
        case 0x3c8b48u: goto label_3c8b48;
        case 0x3c8b4cu: goto label_3c8b4c;
        case 0x3c8b50u: goto label_3c8b50;
        case 0x3c8b54u: goto label_3c8b54;
        case 0x3c8b58u: goto label_3c8b58;
        case 0x3c8b5cu: goto label_3c8b5c;
        case 0x3c8b60u: goto label_3c8b60;
        case 0x3c8b64u: goto label_3c8b64;
        case 0x3c8b68u: goto label_3c8b68;
        case 0x3c8b6cu: goto label_3c8b6c;
        case 0x3c8b70u: goto label_3c8b70;
        case 0x3c8b74u: goto label_3c8b74;
        case 0x3c8b78u: goto label_3c8b78;
        case 0x3c8b7cu: goto label_3c8b7c;
        case 0x3c8b80u: goto label_3c8b80;
        case 0x3c8b84u: goto label_3c8b84;
        case 0x3c8b88u: goto label_3c8b88;
        case 0x3c8b8cu: goto label_3c8b8c;
        case 0x3c8b90u: goto label_3c8b90;
        case 0x3c8b94u: goto label_3c8b94;
        case 0x3c8b98u: goto label_3c8b98;
        case 0x3c8b9cu: goto label_3c8b9c;
        case 0x3c8ba0u: goto label_3c8ba0;
        case 0x3c8ba4u: goto label_3c8ba4;
        case 0x3c8ba8u: goto label_3c8ba8;
        case 0x3c8bacu: goto label_3c8bac;
        case 0x3c8bb0u: goto label_3c8bb0;
        case 0x3c8bb4u: goto label_3c8bb4;
        case 0x3c8bb8u: goto label_3c8bb8;
        case 0x3c8bbcu: goto label_3c8bbc;
        case 0x3c8bc0u: goto label_3c8bc0;
        case 0x3c8bc4u: goto label_3c8bc4;
        case 0x3c8bc8u: goto label_3c8bc8;
        case 0x3c8bccu: goto label_3c8bcc;
        case 0x3c8bd0u: goto label_3c8bd0;
        case 0x3c8bd4u: goto label_3c8bd4;
        case 0x3c8bd8u: goto label_3c8bd8;
        case 0x3c8bdcu: goto label_3c8bdc;
        case 0x3c8be0u: goto label_3c8be0;
        case 0x3c8be4u: goto label_3c8be4;
        case 0x3c8be8u: goto label_3c8be8;
        case 0x3c8becu: goto label_3c8bec;
        case 0x3c8bf0u: goto label_3c8bf0;
        case 0x3c8bf4u: goto label_3c8bf4;
        case 0x3c8bf8u: goto label_3c8bf8;
        case 0x3c8bfcu: goto label_3c8bfc;
        case 0x3c8c00u: goto label_3c8c00;
        case 0x3c8c04u: goto label_3c8c04;
        case 0x3c8c08u: goto label_3c8c08;
        case 0x3c8c0cu: goto label_3c8c0c;
        case 0x3c8c10u: goto label_3c8c10;
        case 0x3c8c14u: goto label_3c8c14;
        case 0x3c8c18u: goto label_3c8c18;
        case 0x3c8c1cu: goto label_3c8c1c;
        case 0x3c8c20u: goto label_3c8c20;
        case 0x3c8c24u: goto label_3c8c24;
        case 0x3c8c28u: goto label_3c8c28;
        case 0x3c8c2cu: goto label_3c8c2c;
        case 0x3c8c30u: goto label_3c8c30;
        case 0x3c8c34u: goto label_3c8c34;
        case 0x3c8c38u: goto label_3c8c38;
        case 0x3c8c3cu: goto label_3c8c3c;
        default: break;
    }

    ctx->pc = 0x3c8760u;

label_3c8760:
    // 0x3c8760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c8764:
    // 0x3c8764: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x3c8764u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c8768:
    // 0x3c8768: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c876c:
    // 0x3c876c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c876cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c8770:
    // 0x3c8770: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c8770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c8774:
    // 0x3c8774: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c8774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c8778:
    // 0x3c8778: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x3c8778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_3c877c:
    // 0x3c877c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_3c8780:
    if (ctx->pc == 0x3C8780u) {
        ctx->pc = 0x3C8780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C877Cu;
        // 0x3c8780: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8784u;
        goto label_3c8784;
    }
    ctx->pc = 0x3C877Cu;
    {
        const bool branch_taken_0x3c877c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C877Cu;
        // 0x3c8780: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c877c) {
            ctx->pc = 0x3C8878u;
            goto label_3c8878;
        }
    }
    ctx->pc = 0x3C8784u;
label_3c8784:
    // 0x3c8784: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c8784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3c8788:
    // 0x3c8788: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c8788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3c878c:
    // 0x3c878c: 0x2442abe0  addiu       $v0, $v0, -0x5420
    ctx->pc = 0x3c878cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945760));
label_3c8790:
    // 0x3c8790: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c8790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3c8794:
    // 0x3c8794: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c8794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3c8798:
    // 0x3c8798: 0x800008  jr          $a0
label_3c879c:
    if (ctx->pc == 0x3C879Cu) {
        ctx->pc = 0x3C87A0u;
        goto label_3c87a0;
    }
    ctx->pc = 0x3C8798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C87A0u: goto label_3c87a0;
            case 0x3C87C4u: goto label_3c87c4;
            case 0x3C87DCu: goto label_3c87dc;
            case 0x3C8804u: goto label_3c8804;
            case 0x3C881Cu: goto label_3c881c;
            case 0x3C8844u: goto label_3c8844;
            case 0x3C8854u: goto label_3c8854;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8798u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C87A0u;
label_3c87a0:
    // 0x3c87a0: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x3c87a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3c87a4:
    // 0x3c87a4: 0xc0f3630  jal         func_3CD8C0
label_3c87a8:
    if (ctx->pc == 0x3C87A8u) {
        ctx->pc = 0x3C87A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87A4u;
        // 0x3c87a8: 0x2626003c  addiu       $a2, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C87ACu;
        goto label_3c87ac;
    }
    ctx->pc = 0x3C87A4u;
    SET_GPR_U32(ctx, 31, 0x3C87ACu);
    ctx->pc = 0x3C87A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C87A4u;
    // 0x3c87a8: 0x2626003c  addiu       $a2, $s1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD8C0u, 0x3C87A4u, 0x3C87ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C87ACu;
label_3c87ac:
    // 0x3c87ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c87acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c87b0:
    // 0x3c87b0: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x3c87b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_3c87b4:
    // 0x3c87b4: 0xc115d5a  jal         func_457568
label_3c87b8:
    if (ctx->pc == 0x3C87B8u) {
        ctx->pc = 0x3C87B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87B4u;
        // 0x3c87b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C87BCu;
        goto label_3c87bc;
    }
    ctx->pc = 0x3C87B4u;
    SET_GPR_U32(ctx, 31, 0x3C87BCu);
    ctx->pc = 0x3C87B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C87B4u;
    // 0x3c87b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C87B4u, 0x3C87BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C87BCu;
label_3c87bc:
    // 0x3c87bc: 0x1000002e  b           . + 4 + (0x2E << 2)
label_3c87c0:
    if (ctx->pc == 0x3C87C0u) {
        ctx->pc = 0x3C87C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87BCu;
        // 0x3c87c0: 0xae30006c  sw          $s0, 0x6C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C87C4u;
        goto label_3c87c4;
    }
    ctx->pc = 0x3C87BCu;
    {
        const bool branch_taken_0x3c87bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C87C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87BCu;
        // 0x3c87c0: 0xae30006c  sw          $s0, 0x6C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c87bc) {
            ctx->pc = 0x3C8878u;
            goto label_3c8878;
        }
    }
    ctx->pc = 0x3C87C4u;
label_3c87c4:
    // 0x3c87c4: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c87c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c87c8:
    // 0x3c87c8: 0x2626002c  addiu       $a2, $s1, 0x2C
    ctx->pc = 0x3c87c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_3c87cc:
    // 0x3c87cc: 0xc0f2fac  jal         func_3CBEB0
label_3c87d0:
    if (ctx->pc == 0x3C87D0u) {
        ctx->pc = 0x3C87D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87CCu;
        // 0x3c87d0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C87D4u;
        goto label_3c87d4;
    }
    ctx->pc = 0x3C87CCu;
    SET_GPR_U32(ctx, 31, 0x3C87D4u);
    ctx->pc = 0x3C87D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C87CCu;
    // 0x3c87d0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBEB0u, 0x3C87CCu, 0x3C87D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C87D4u;
label_3c87d4:
    // 0x3c87d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_3c87d8:
    if (ctx->pc == 0x3C87D8u) {
        ctx->pc = 0x3C87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87D4u;
        // 0x3c87d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C87DCu;
        goto label_3c87dc;
    }
    ctx->pc = 0x3C87D4u;
    {
        const bool branch_taken_0x3c87d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87D4u;
        // 0x3c87d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c87d4) {
            ctx->pc = 0x3C87F0u;
            goto label_3c87f0;
        }
    }
    ctx->pc = 0x3C87DCu;
label_3c87dc:
    // 0x3c87dc: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c87dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c87e0:
    // 0x3c87e0: 0x2626002c  addiu       $a2, $s1, 0x2C
    ctx->pc = 0x3c87e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_3c87e4:
    // 0x3c87e4: 0xc0f2fd8  jal         func_3CBF60
label_3c87e8:
    if (ctx->pc == 0x3C87E8u) {
        ctx->pc = 0x3C87E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87E4u;
        // 0x3c87e8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C87ECu;
        goto label_3c87ec;
    }
    ctx->pc = 0x3C87E4u;
    SET_GPR_U32(ctx, 31, 0x3C87ECu);
    ctx->pc = 0x3C87E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C87E4u;
    // 0x3c87e8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBF60u, 0x3C87E4u, 0x3C87ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C87ECu;
label_3c87ec:
    // 0x3c87ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c87ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c87f0:
    // 0x3c87f0: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x3c87f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_3c87f4:
    // 0x3c87f4: 0xc115d5a  jal         func_457568
label_3c87f8:
    if (ctx->pc == 0x3C87F8u) {
        ctx->pc = 0x3C87F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87F4u;
        // 0x3c87f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C87FCu;
        goto label_3c87fc;
    }
    ctx->pc = 0x3C87F4u;
    SET_GPR_U32(ctx, 31, 0x3C87FCu);
    ctx->pc = 0x3C87F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C87F4u;
    // 0x3c87f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C87F4u, 0x3C87FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C87FCu;
label_3c87fc:
    // 0x3c87fc: 0x1000001e  b           . + 4 + (0x1E << 2)
label_3c8800:
    if (ctx->pc == 0x3C8800u) {
        ctx->pc = 0x3C8800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87FCu;
        // 0x3c8800: 0xae30005c  sw          $s0, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8804u;
        goto label_3c8804;
    }
    ctx->pc = 0x3C87FCu;
    {
        const bool branch_taken_0x3c87fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C87FCu;
        // 0x3c8800: 0xae30005c  sw          $s0, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c87fc) {
            ctx->pc = 0x3C8878u;
            goto label_3c8878;
        }
    }
    ctx->pc = 0x3C8804u;
label_3c8804:
    // 0x3c8804: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c8804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c8808:
    // 0x3c8808: 0x26260030  addiu       $a2, $s1, 0x30
    ctx->pc = 0x3c8808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_3c880c:
    // 0x3c880c: 0xc0f3004  jal         func_3CC010
label_3c8810:
    if (ctx->pc == 0x3C8810u) {
        ctx->pc = 0x3C8810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C880Cu;
        // 0x3c8810: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8814u;
        goto label_3c8814;
    }
    ctx->pc = 0x3C880Cu;
    SET_GPR_U32(ctx, 31, 0x3C8814u);
    ctx->pc = 0x3C8810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C880Cu;
    // 0x3c8810: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC010u, 0x3C880Cu, 0x3C8814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8814u;
label_3c8814:
    // 0x3c8814: 0x10000006  b           . + 4 + (0x6 << 2)
label_3c8818:
    if (ctx->pc == 0x3C8818u) {
        ctx->pc = 0x3C8818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8814u;
        // 0x3c8818: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C881Cu;
        goto label_3c881c;
    }
    ctx->pc = 0x3C8814u;
    {
        const bool branch_taken_0x3c8814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8814u;
        // 0x3c8818: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8814) {
            ctx->pc = 0x3C8830u;
            goto label_3c8830;
        }
    }
    ctx->pc = 0x3C881Cu;
label_3c881c:
    // 0x3c881c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c881cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c8820:
    // 0x3c8820: 0x26260030  addiu       $a2, $s1, 0x30
    ctx->pc = 0x3c8820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_3c8824:
    // 0x3c8824: 0xc0f3030  jal         func_3CC0C0
label_3c8828:
    if (ctx->pc == 0x3C8828u) {
        ctx->pc = 0x3C8828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8824u;
        // 0x3c8828: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C882Cu;
        goto label_3c882c;
    }
    ctx->pc = 0x3C8824u;
    SET_GPR_U32(ctx, 31, 0x3C882Cu);
    ctx->pc = 0x3C8828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8824u;
    // 0x3c8828: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC0C0u, 0x3C8824u, 0x3C882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C882Cu;
label_3c882c:
    // 0x3c882c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c882cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c8830:
    // 0x3c8830: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x3c8830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_3c8834:
    // 0x3c8834: 0xc115d5a  jal         func_457568
label_3c8838:
    if (ctx->pc == 0x3C8838u) {
        ctx->pc = 0x3C8838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8834u;
        // 0x3c8838: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C883Cu;
        goto label_3c883c;
    }
    ctx->pc = 0x3C8834u;
    SET_GPR_U32(ctx, 31, 0x3C883Cu);
    ctx->pc = 0x3C8838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8834u;
    // 0x3c8838: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8834u, 0x3C883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C883Cu;
label_3c883c:
    // 0x3c883c: 0x1000000e  b           . + 4 + (0xE << 2)
label_3c8840:
    if (ctx->pc == 0x3C8840u) {
        ctx->pc = 0x3C8840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C883Cu;
        // 0x3c8840: 0xae300060  sw          $s0, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8844u;
        goto label_3c8844;
    }
    ctx->pc = 0x3C883Cu;
    {
        const bool branch_taken_0x3c883c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C883Cu;
        // 0x3c8840: 0xae300060  sw          $s0, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c883c) {
            ctx->pc = 0x3C8878u;
            goto label_3c8878;
        }
    }
    ctx->pc = 0x3C8844u;
label_3c8844:
    // 0x3c8844: 0xc0f35b8  jal         func_3CD6E0
label_3c8848:
    if (ctx->pc == 0x3C8848u) {
        ctx->pc = 0x3C8848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8844u;
        // 0x3c8848: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C884Cu;
        goto label_3c884c;
    }
    ctx->pc = 0x3C8844u;
    SET_GPR_U32(ctx, 31, 0x3C884Cu);
    ctx->pc = 0x3C8848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8844u;
    // 0x3c8848: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD6E0u, 0x3C8844u, 0x3C884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C884Cu;
label_3c884c:
    // 0x3c884c: 0x1000000b  b           . + 4 + (0xB << 2)
label_3c8850:
    if (ctx->pc == 0x3C8850u) {
        ctx->pc = 0x3C8850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C884Cu;
        // 0x3c8850: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8854u;
        goto label_3c8854;
    }
    ctx->pc = 0x3C884Cu;
    {
        const bool branch_taken_0x3c884c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C884Cu;
        // 0x3c8850: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c884c) {
            ctx->pc = 0x3C887Cu;
            goto label_3c887c;
        }
    }
    ctx->pc = 0x3C8854u;
label_3c8854:
    // 0x3c8854: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c8854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c8858:
    // 0x3c8858: 0x26260034  addiu       $a2, $s1, 0x34
    ctx->pc = 0x3c8858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_3c885c:
    // 0x3c885c: 0xc0f30e8  jal         func_3CC3A0
label_3c8860:
    if (ctx->pc == 0x3C8860u) {
        ctx->pc = 0x3C8860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C885Cu;
        // 0x3c8860: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8864u;
        goto label_3c8864;
    }
    ctx->pc = 0x3C885Cu;
    SET_GPR_U32(ctx, 31, 0x3C8864u);
    ctx->pc = 0x3C8860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C885Cu;
    // 0x3c8860: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC3A0u, 0x3C885Cu, 0x3C8864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8864u;
label_3c8864:
    // 0x3c8864: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c8864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c8868:
    // 0x3c8868: 0x8e240064  lw          $a0, 0x64($s1)
    ctx->pc = 0x3c8868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_3c886c:
    // 0x3c886c: 0xc115d5a  jal         func_457568
label_3c8870:
    if (ctx->pc == 0x3C8870u) {
        ctx->pc = 0x3C8870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C886Cu;
        // 0x3c8870: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8874u;
        goto label_3c8874;
    }
    ctx->pc = 0x3C886Cu;
    SET_GPR_U32(ctx, 31, 0x3C8874u);
    ctx->pc = 0x3C8870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C886Cu;
    // 0x3c8870: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C886Cu, 0x3C8874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8874u;
label_3c8874:
    // 0x3c8874: 0xae300064  sw          $s0, 0x64($s1)
    ctx->pc = 0x3c8874u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 16));
label_3c8878:
    // 0x3c8878: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c887c:
    // 0x3c887c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c887cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c8880:
    // 0x3c8880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c8884:
    // 0x3c8884: 0x3e00008  jr          $ra
label_3c8888:
    if (ctx->pc == 0x3C8888u) {
        ctx->pc = 0x3C8888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8884u;
        // 0x3c8888: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C888Cu;
        goto label_3c888c;
    }
    ctx->pc = 0x3C8884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8884u;
        // 0x3c8888: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C888Cu;
label_3c888c:
    // 0x3c888c: 0x0  nop
    ctx->pc = 0x3c888cu;
    // NOP
label_3c8890:
    // 0x3c8890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c8894:
    // 0x3c8894: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c8894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c8898:
    // 0x3c8898: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c889c:
    // 0x3c889c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c889cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c88a0:
    // 0x3c88a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c88a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c88a4:
    // 0x3c88a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c88a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c88a8:
    // 0x3c88a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c88a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c88ac:
    // 0x3c88ac: 0xc115d5a  jal         func_457568
label_3c88b0:
    if (ctx->pc == 0x3C88B0u) {
        ctx->pc = 0x3C88B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C88ACu;
        // 0x3c88b0: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C88B4u;
        goto label_3c88b4;
    }
    ctx->pc = 0x3C88ACu;
    SET_GPR_U32(ctx, 31, 0x3C88B4u);
    ctx->pc = 0x3C88B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C88ACu;
    // 0x3c88b0: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C88ACu, 0x3C88B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C88B4u;
label_3c88b4:
    // 0x3c88b4: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x3c88b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_3c88b8:
    // 0x3c88b8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x3c88b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_3c88bc:
    // 0x3c88bc: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_3c88c0:
    if (ctx->pc == 0x3C88C0u) {
        ctx->pc = 0x3C88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C88BCu;
        // 0x3c88c0: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C88C4u;
        goto label_3c88c4;
    }
    ctx->pc = 0x3C88BCu;
    {
        const bool branch_taken_0x3c88bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C88BCu;
        // 0x3c88c0: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c88bc) {
            ctx->pc = 0x3C8964u;
            goto label_3c8964;
        }
    }
    ctx->pc = 0x3C88C4u;
label_3c88c4:
    // 0x3c88c4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c88c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3c88c8:
    // 0x3c88c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c88c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3c88cc:
    // 0x3c88cc: 0x2442aca0  addiu       $v0, $v0, -0x5360
    ctx->pc = 0x3c88ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945952));
label_3c88d0:
    // 0x3c88d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c88d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3c88d4:
    // 0x3c88d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c88d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3c88d8:
    // 0x3c88d8: 0x800008  jr          $a0
label_3c88dc:
    if (ctx->pc == 0x3C88DCu) {
        ctx->pc = 0x3C88E0u;
        goto label_3c88e0;
    }
    ctx->pc = 0x3C88D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C88E0u: goto label_3c88e0;
            case 0x3C88F4u: goto label_3c88f4;
            case 0x3C8908u: goto label_3c8908;
            case 0x3C891Cu: goto label_3c891c;
            case 0x3C8930u: goto label_3c8930;
            case 0x3C8944u: goto label_3c8944;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C88D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C88E0u;
label_3c88e0:
    // 0x3c88e0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c88e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c88e4:
    // 0x3c88e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c88e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c88e8:
    // 0x3c88e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c88e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c88ec:
    // 0x3c88ec: 0x10000019  b           . + 4 + (0x19 << 2)
label_3c88f0:
    if (ctx->pc == 0x3C88F0u) {
        ctx->pc = 0x3C88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C88ECu;
        // 0x3c88f0: 0x24a5ac00  addiu       $a1, $a1, -0x5400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C88F4u;
        goto label_3c88f4;
    }
    ctx->pc = 0x3C88ECu;
    {
        const bool branch_taken_0x3c88ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C88ECu;
        // 0x3c88f0: 0x24a5ac00  addiu       $a1, $a1, -0x5400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c88ec) {
            ctx->pc = 0x3C8954u;
            goto label_3c8954;
        }
    }
    ctx->pc = 0x3C88F4u;
label_3c88f4:
    // 0x3c88f4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c88f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c88f8:
    // 0x3c88f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c88f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c88fc:
    // 0x3c88fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c88fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8900:
    // 0x3c8900: 0x10000014  b           . + 4 + (0x14 << 2)
label_3c8904:
    if (ctx->pc == 0x3C8904u) {
        ctx->pc = 0x3C8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8900u;
        // 0x3c8904: 0x24a5ac18  addiu       $a1, $a1, -0x53E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945816));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8908u;
        goto label_3c8908;
    }
    ctx->pc = 0x3C8900u;
    {
        const bool branch_taken_0x3c8900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8900u;
        // 0x3c8904: 0x24a5ac18  addiu       $a1, $a1, -0x53E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8900) {
            ctx->pc = 0x3C8954u;
            goto label_3c8954;
        }
    }
    ctx->pc = 0x3C8908u;
label_3c8908:
    // 0x3c8908: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c890c:
    // 0x3c890c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c890cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8910:
    // 0x3c8910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8914:
    // 0x3c8914: 0x1000000f  b           . + 4 + (0xF << 2)
label_3c8918:
    if (ctx->pc == 0x3C8918u) {
        ctx->pc = 0x3C8918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8914u;
        // 0x3c8918: 0x24a5ac30  addiu       $a1, $a1, -0x53D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C891Cu;
        goto label_3c891c;
    }
    ctx->pc = 0x3C8914u;
    {
        const bool branch_taken_0x3c8914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8914u;
        // 0x3c8918: 0x24a5ac30  addiu       $a1, $a1, -0x53D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8914) {
            ctx->pc = 0x3C8954u;
            goto label_3c8954;
        }
    }
    ctx->pc = 0x3C891Cu;
label_3c891c:
    // 0x3c891c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c891cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8920:
    // 0x3c8920: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8920u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8924:
    // 0x3c8924: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8928:
    // 0x3c8928: 0x1000000a  b           . + 4 + (0xA << 2)
label_3c892c:
    if (ctx->pc == 0x3C892Cu) {
        ctx->pc = 0x3C892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8928u;
        // 0x3c892c: 0x24a5ac48  addiu       $a1, $a1, -0x53B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8930u;
        goto label_3c8930;
    }
    ctx->pc = 0x3C8928u;
    {
        const bool branch_taken_0x3c8928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8928u;
        // 0x3c892c: 0x24a5ac48  addiu       $a1, $a1, -0x53B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8928) {
            ctx->pc = 0x3C8954u;
            goto label_3c8954;
        }
    }
    ctx->pc = 0x3C8930u;
label_3c8930:
    // 0x3c8930: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8934:
    // 0x3c8934: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8934u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8938:
    // 0x3c8938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c893c:
    // 0x3c893c: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c8940:
    if (ctx->pc == 0x3C8940u) {
        ctx->pc = 0x3C8940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C893Cu;
        // 0x3c8940: 0x24a5ac60  addiu       $a1, $a1, -0x53A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8944u;
        goto label_3c8944;
    }
    ctx->pc = 0x3C893Cu;
    {
        const bool branch_taken_0x3c893c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C893Cu;
        // 0x3c8940: 0x24a5ac60  addiu       $a1, $a1, -0x53A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c893c) {
            ctx->pc = 0x3C8954u;
            goto label_3c8954;
        }
    }
    ctx->pc = 0x3C8944u;
label_3c8944:
    // 0x3c8944: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8948:
    // 0x3c8948: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8948u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c894c:
    // 0x3c894c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c894cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8950:
    // 0x3c8950: 0x24a5ac78  addiu       $a1, $a1, -0x5388
    ctx->pc = 0x3c8950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945912));
label_3c8954:
    // 0x3c8954: 0xc0e3cea  jal         func_38F3A8
label_3c8958:
    if (ctx->pc == 0x3C8958u) {
        ctx->pc = 0x3C8958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8954u;
        // 0x3c8958: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C895Cu;
        goto label_3c895c;
    }
    ctx->pc = 0x3C8954u;
    SET_GPR_U32(ctx, 31, 0x3C895Cu);
    ctx->pc = 0x3C8958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8954u;
    // 0x3c8958: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8954u, 0x3C895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C895Cu;
label_3c895c:
    // 0x3c895c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3c8960:
    if (ctx->pc == 0x3C8960u) {
        ctx->pc = 0x3C8960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C895Cu;
        // 0x3c8960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8964u;
        goto label_3c8964;
    }
    ctx->pc = 0x3C895Cu;
    {
        const bool branch_taken_0x3c895c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C895Cu;
        // 0x3c8960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c895c) {
            ctx->pc = 0x3C8980u;
            goto label_3c8980;
        }
    }
    ctx->pc = 0x3C8964u;
label_3c8964:
    // 0x3c8964: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8968:
    // 0x3c8968: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8968u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c896c:
    // 0x3c896c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c896cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8970:
    // 0x3c8970: 0x24a5ac90  addiu       $a1, $a1, -0x5370
    ctx->pc = 0x3c8970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945936));
label_3c8974:
    // 0x3c8974: 0xc0e3cea  jal         func_38F3A8
label_3c8978:
    if (ctx->pc == 0x3C8978u) {
        ctx->pc = 0x3C8978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8974u;
        // 0x3c8978: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C897Cu;
        goto label_3c897c;
    }
    ctx->pc = 0x3C8974u;
    SET_GPR_U32(ctx, 31, 0x3C897Cu);
    ctx->pc = 0x3C8978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8974u;
    // 0x3c8978: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8974u, 0x3C897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C897Cu;
label_3c897c:
    // 0x3c897c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c897cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8980:
    // 0x3c8980: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c8984:
    // 0x3c8984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c8988:
    // 0x3c8988: 0x3e00008  jr          $ra
label_3c898c:
    if (ctx->pc == 0x3C898Cu) {
        ctx->pc = 0x3C898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8988u;
        // 0x3c898c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8990u;
        goto label_3c8990;
    }
    ctx->pc = 0x3C8988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8988u;
        // 0x3c898c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8990u;
label_3c8990:
    // 0x3c8990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c8994:
    // 0x3c8994: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c8994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c8998:
    // 0x3c8998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c899c:
    // 0x3c899c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c899cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c89a0:
    // 0x3c89a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c89a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c89a4:
    // 0x3c89a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c89a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c89a8:
    // 0x3c89a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c89a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c89ac:
    // 0x3c89ac: 0xc115d5a  jal         func_457568
label_3c89b0:
    if (ctx->pc == 0x3C89B0u) {
        ctx->pc = 0x3C89B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89ACu;
        // 0x3c89b0: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C89B4u;
        goto label_3c89b4;
    }
    ctx->pc = 0x3C89ACu;
    SET_GPR_U32(ctx, 31, 0x3C89B4u);
    ctx->pc = 0x3C89B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C89ACu;
    // 0x3c89b0: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C89ACu, 0x3C89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C89B4u;
label_3c89b4:
    // 0x3c89b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c89b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3c89b8:
    // 0x3c89b8: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
label_3c89bc:
    if (ctx->pc == 0x3C89BCu) {
        ctx->pc = 0x3C89BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89B8u;
        // 0x3c89bc: 0xae200060  sw          $zero, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C89C0u;
        goto label_3c89c0;
    }
    ctx->pc = 0x3C89B8u;
    {
        const bool branch_taken_0x3c89b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C89BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89B8u;
        // 0x3c89bc: 0xae200060  sw          $zero, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89b8) {
            ctx->pc = 0x3C8A14u;
            goto label_3c8a14;
        }
    }
    ctx->pc = 0x3C89C0u;
label_3c89c0:
    // 0x3c89c0: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x3c89c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_3c89c4:
    // 0x3c89c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3c89c8:
    if (ctx->pc == 0x3C89C8u) {
        ctx->pc = 0x3C89C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89C4u;
        // 0x3c89c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C89CCu;
        goto label_3c89cc;
    }
    ctx->pc = 0x3C89C4u;
    {
        const bool branch_taken_0x3c89c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C89C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89C4u;
        // 0x3c89c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89c4) {
            ctx->pc = 0x3C89DCu;
            goto label_3c89dc;
        }
    }
    ctx->pc = 0x3C89CCu;
label_3c89cc:
    // 0x3c89cc: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
label_3c89d0:
    if (ctx->pc == 0x3C89D0u) {
        ctx->pc = 0x3C89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89CCu;
        // 0x3c89d0: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C89D4u;
        goto label_3c89d4;
    }
    ctx->pc = 0x3C89CCu;
    {
        const bool branch_taken_0x3c89cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89CCu;
        // 0x3c89d0: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89cc) {
            ctx->pc = 0x3C8A04u;
            goto label_3c8a04;
        }
    }
    ctx->pc = 0x3C89D4u;
label_3c89d4:
    // 0x3c89d4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3c89d8:
    if (ctx->pc == 0x3C89D8u) {
        ctx->pc = 0x3C89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89D4u;
        // 0x3c89d8: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C89DCu;
        goto label_3c89dc;
    }
    ctx->pc = 0x3C89D4u;
    {
        const bool branch_taken_0x3c89d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89D4u;
        // 0x3c89d8: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89d4) {
            ctx->pc = 0x3C8A48u;
            goto label_3c8a48;
        }
    }
    ctx->pc = 0x3C89DCu;
label_3c89dc:
    // 0x3c89dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c89e0:
    // 0x3c89e0: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
label_3c89e4:
    if (ctx->pc == 0x3C89E4u) {
        ctx->pc = 0x3C89E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89E0u;
        // 0x3c89e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C89E8u;
        goto label_3c89e8;
    }
    ctx->pc = 0x3C89E0u;
    {
        const bool branch_taken_0x3c89e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C89E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89E0u;
        // 0x3c89e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89e0) {
            ctx->pc = 0x3C8A28u;
            goto label_3c8a28;
        }
    }
    ctx->pc = 0x3C89E8u;
label_3c89e8:
    // 0x3c89e8: 0x56020017  bnel        $s0, $v0, . + 4 + (0x17 << 2)
label_3c89ec:
    if (ctx->pc == 0x3C89ECu) {
        ctx->pc = 0x3C89ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89E8u;
        // 0x3c89ec: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C89F0u;
        goto label_3c89f0;
    }
    ctx->pc = 0x3C89E8u;
    {
        const bool branch_taken_0x3c89e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3c89e8) {
            ctx->pc = 0x3C89ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C89E8u;
            // 0x3c89ec: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C8A48u;
            goto label_3c8a48;
        }
    }
    ctx->pc = 0x3C89F0u;
label_3c89f0:
    // 0x3c89f0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c89f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c89f4:
    // 0x3c89f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c89f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c89f8:
    // 0x3c89f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c89f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c89fc:
    // 0x3c89fc: 0x1000000e  b           . + 4 + (0xE << 2)
label_3c8a00:
    if (ctx->pc == 0x3C8A00u) {
        ctx->pc = 0x3C8A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89FCu;
        // 0x3c8a00: 0x24a5acb8  addiu       $a1, $a1, -0x5348 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8A04u;
        goto label_3c8a04;
    }
    ctx->pc = 0x3C89FCu;
    {
        const bool branch_taken_0x3c89fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89FCu;
        // 0x3c8a00: 0x24a5acb8  addiu       $a1, $a1, -0x5348 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89fc) {
            ctx->pc = 0x3C8A38u;
            goto label_3c8a38;
        }
    }
    ctx->pc = 0x3C8A04u;
label_3c8a04:
    // 0x3c8a04: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8a04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8a08:
    // 0x3c8a08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8a0c:
    // 0x3c8a0c: 0x1000000a  b           . + 4 + (0xA << 2)
label_3c8a10:
    if (ctx->pc == 0x3C8A10u) {
        ctx->pc = 0x3C8A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A0Cu;
        // 0x3c8a10: 0x24a5acd0  addiu       $a1, $a1, -0x5330 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8A14u;
        goto label_3c8a14;
    }
    ctx->pc = 0x3C8A0Cu;
    {
        const bool branch_taken_0x3c8a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A0Cu;
        // 0x3c8a10: 0x24a5acd0  addiu       $a1, $a1, -0x5330 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8a0c) {
            ctx->pc = 0x3C8A38u;
            goto label_3c8a38;
        }
    }
    ctx->pc = 0x3C8A14u;
label_3c8a14:
    // 0x3c8a14: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8a18:
    // 0x3c8a18: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8a18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8a1c:
    // 0x3c8a1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8a20:
    // 0x3c8a20: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c8a24:
    if (ctx->pc == 0x3C8A24u) {
        ctx->pc = 0x3C8A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A20u;
        // 0x3c8a24: 0x24a5ace8  addiu       $a1, $a1, -0x5318 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8A28u;
        goto label_3c8a28;
    }
    ctx->pc = 0x3C8A20u;
    {
        const bool branch_taken_0x3c8a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A20u;
        // 0x3c8a24: 0x24a5ace8  addiu       $a1, $a1, -0x5318 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8a20) {
            ctx->pc = 0x3C8A38u;
            goto label_3c8a38;
        }
    }
    ctx->pc = 0x3C8A28u;
label_3c8a28:
    // 0x3c8a28: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8a2c:
    // 0x3c8a2c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8a30:
    // 0x3c8a30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8a34:
    // 0x3c8a34: 0x24a5ad00  addiu       $a1, $a1, -0x5300
    ctx->pc = 0x3c8a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946048));
label_3c8a38:
    // 0x3c8a38: 0xc0e3cea  jal         func_38F3A8
label_3c8a3c:
    if (ctx->pc == 0x3C8A3Cu) {
        ctx->pc = 0x3C8A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A38u;
        // 0x3c8a3c: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8A40u;
        goto label_3c8a40;
    }
    ctx->pc = 0x3C8A38u;
    SET_GPR_U32(ctx, 31, 0x3C8A40u);
    ctx->pc = 0x3C8A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8A38u;
    // 0x3c8a3c: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8A38u, 0x3C8A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8A40u;
label_3c8a40:
    // 0x3c8a40: 0x10000007  b           . + 4 + (0x7 << 2)
label_3c8a44:
    if (ctx->pc == 0x3C8A44u) {
        ctx->pc = 0x3C8A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A40u;
        // 0x3c8a44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8A48u;
        goto label_3c8a48;
    }
    ctx->pc = 0x3C8A40u;
    {
        const bool branch_taken_0x3c8a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A40u;
        // 0x3c8a44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8a40) {
            ctx->pc = 0x3C8A60u;
            goto label_3c8a60;
        }
    }
    ctx->pc = 0x3C8A48u;
label_3c8a48:
    // 0x3c8a48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8a48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8a4c:
    // 0x3c8a4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8a50:
    // 0x3c8a50: 0x24a5ad20  addiu       $a1, $a1, -0x52E0
    ctx->pc = 0x3c8a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946080));
label_3c8a54:
    // 0x3c8a54: 0xc0e3cea  jal         func_38F3A8
label_3c8a58:
    if (ctx->pc == 0x3C8A58u) {
        ctx->pc = 0x3C8A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A54u;
        // 0x3c8a58: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8A5Cu;
        goto label_3c8a5c;
    }
    ctx->pc = 0x3C8A54u;
    SET_GPR_U32(ctx, 31, 0x3C8A5Cu);
    ctx->pc = 0x3C8A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8A54u;
    // 0x3c8a58: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8A54u, 0x3C8A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8A5Cu;
label_3c8a5c:
    // 0x3c8a5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8a60:
    // 0x3c8a60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c8a64:
    // 0x3c8a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c8a68:
    // 0x3c8a68: 0x3e00008  jr          $ra
label_3c8a6c:
    if (ctx->pc == 0x3C8A6Cu) {
        ctx->pc = 0x3C8A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A68u;
        // 0x3c8a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8A70u;
        goto label_3c8a70;
    }
    ctx->pc = 0x3C8A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A68u;
        // 0x3c8a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8A70u;
label_3c8a70:
    // 0x3c8a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c8a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c8a74:
    // 0x3c8a74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c8a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c8a78:
    // 0x3c8a78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c8a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c8a7c:
    // 0x3c8a7c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c8a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c8a80:
    // 0x3c8a80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c8a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c8a84:
    // 0x3c8a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c8a88:
    // 0x3c8a88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3c8a88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c8a8c:
    // 0x3c8a8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c8a90:
    // 0x3c8a90: 0xc115d5a  jal         func_457568
label_3c8a94:
    if (ctx->pc == 0x3C8A94u) {
        ctx->pc = 0x3C8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A90u;
        // 0x3c8a94: 0x8e240064  lw          $a0, 0x64($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8A98u;
        goto label_3c8a98;
    }
    ctx->pc = 0x3C8A90u;
    SET_GPR_U32(ctx, 31, 0x3C8A98u);
    ctx->pc = 0x3C8A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8A90u;
    // 0x3c8a94: 0x8e240064  lw          $a0, 0x64($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8A90u, 0x3C8A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8A98u;
label_3c8a98:
    // 0x3c8a98: 0xc115ad6  jal         func_456B58
label_3c8a9c:
    if (ctx->pc == 0x3C8A9Cu) {
        ctx->pc = 0x3C8A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A98u;
        // 0x3c8a9c: 0xae200064  sw          $zero, 0x64($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AA0u;
        goto label_3c8aa0;
    }
    ctx->pc = 0x3C8A98u;
    SET_GPR_U32(ctx, 31, 0x3C8AA0u);
    ctx->pc = 0x3C8A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8A98u;
    // 0x3c8a9c: 0xae200064  sw          $zero, 0x64($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C8A98u, 0x3C8AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8AA0u;
label_3c8aa0:
    // 0x3c8aa0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c8aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c8aa4:
    // 0x3c8aa4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c8aa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c8aa8:
    // 0x3c8aa8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c8aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c8aac:
    // 0x3c8aac: 0xa0f809  jalr        $a1
label_3c8ab0:
    if (ctx->pc == 0x3C8AB0u) {
        ctx->pc = 0x3C8AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AACu;
        // 0x3c8ab0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AB4u;
        goto label_3c8ab4;
    }
    ctx->pc = 0x3C8AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C8AB4u);
        ctx->pc = 0x3C8AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AACu;
        // 0x3c8ab0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8AACu, 0x3C8AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8AB4u;
label_3c8ab4:
    // 0x3c8ab4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c8ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c8ab8:
    // 0x3c8ab8: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3c8ab8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3c8abc:
    // 0x3c8abc: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3c8abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3c8ac0:
    // 0x3c8ac0: 0xa0f809  jalr        $a1
label_3c8ac4:
    if (ctx->pc == 0x3C8AC4u) {
        ctx->pc = 0x3C8AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AC0u;
        // 0x3c8ac4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AC8u;
        goto label_3c8ac8;
    }
    ctx->pc = 0x3C8AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C8AC8u);
        ctx->pc = 0x3C8AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AC0u;
        // 0x3c8ac4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8AC0u, 0x3C8AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8AC8u;
label_3c8ac8:
    // 0x3c8ac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c8ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c8acc:
    // 0x3c8acc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c8accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3c8ad0:
    // 0x3c8ad0: 0x1242001d  beq         $s2, $v0, . + 4 + (0x1D << 2)
label_3c8ad4:
    if (ctx->pc == 0x3C8AD4u) {
        ctx->pc = 0x3C8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AD0u;
        // 0x3c8ad4: 0x2a420003  slti        $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AD8u;
        goto label_3c8ad8;
    }
    ctx->pc = 0x3C8AD0u;
    {
        const bool branch_taken_0x3c8ad0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AD0u;
        // 0x3c8ad4: 0x2a420003  slti        $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8ad0) {
            ctx->pc = 0x3C8B48u;
            goto label_3c8b48;
        }
    }
    ctx->pc = 0x3C8AD8u;
label_3c8ad8:
    // 0x3c8ad8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3c8adc:
    if (ctx->pc == 0x3C8ADCu) {
        ctx->pc = 0x3C8ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AD8u;
        // 0x3c8adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AE0u;
        goto label_3c8ae0;
    }
    ctx->pc = 0x3C8AD8u;
    {
        const bool branch_taken_0x3c8ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AD8u;
        // 0x3c8adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8ad8) {
            ctx->pc = 0x3C8AF0u;
            goto label_3c8af0;
        }
    }
    ctx->pc = 0x3C8AE0u;
label_3c8ae0:
    // 0x3c8ae0: 0x12420023  beq         $s2, $v0, . + 4 + (0x23 << 2)
label_3c8ae4:
    if (ctx->pc == 0x3C8AE4u) {
        ctx->pc = 0x3C8AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AE0u;
        // 0x3c8ae4: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AE8u;
        goto label_3c8ae8;
    }
    ctx->pc = 0x3C8AE0u;
    {
        const bool branch_taken_0x3c8ae0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AE0u;
        // 0x3c8ae4: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8ae0) {
            ctx->pc = 0x3C8B70u;
            goto label_3c8b70;
        }
    }
    ctx->pc = 0x3C8AE8u;
label_3c8ae8:
    // 0x3c8ae8: 0x1000002a  b           . + 4 + (0x2A << 2)
label_3c8aec:
    if (ctx->pc == 0x3C8AECu) {
        ctx->pc = 0x3C8AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AE8u;
        // 0x3c8aec: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AF0u;
        goto label_3c8af0;
    }
    ctx->pc = 0x3C8AE8u;
    {
        const bool branch_taken_0x3c8ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AE8u;
        // 0x3c8aec: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8ae8) {
            ctx->pc = 0x3C8B94u;
            goto label_3c8b94;
        }
    }
    ctx->pc = 0x3C8AF0u;
label_3c8af0:
    // 0x3c8af0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c8af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c8af4:
    // 0x3c8af4: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
label_3c8af8:
    if (ctx->pc == 0x3C8AF8u) {
        ctx->pc = 0x3C8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AF4u;
        // 0x3c8af8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AFCu;
        goto label_3c8afc;
    }
    ctx->pc = 0x3C8AF4u;
    {
        const bool branch_taken_0x3c8af4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AF4u;
        // 0x3c8af8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8af4) {
            ctx->pc = 0x3C8B5Cu;
            goto label_3c8b5c;
        }
    }
    ctx->pc = 0x3C8AFCu;
label_3c8afc:
    // 0x3c8afc: 0x16420024  bne         $s2, $v0, . + 4 + (0x24 << 2)
label_3c8b00:
    if (ctx->pc == 0x3C8B00u) {
        ctx->pc = 0x3C8B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AFCu;
        // 0x3c8b00: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B04u;
        goto label_3c8b04;
    }
    ctx->pc = 0x3C8AFCu;
    {
        const bool branch_taken_0x3c8afc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C8B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AFCu;
        // 0x3c8b00: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8afc) {
            ctx->pc = 0x3C8B90u;
            goto label_3c8b90;
        }
    }
    ctx->pc = 0x3C8B04u;
label_3c8b04:
    // 0x3c8b04: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3c8b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c8b08:
    // 0x3c8b08: 0x84440168  lh          $a0, 0x168($v0)
    ctx->pc = 0x3c8b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 360)));
label_3c8b0c:
    // 0x3c8b0c: 0x8c43016c  lw          $v1, 0x16C($v0)
    ctx->pc = 0x3c8b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 364)));
label_3c8b10:
    // 0x3c8b10: 0x60f809  jalr        $v1
label_3c8b14:
    if (ctx->pc == 0x3C8B14u) {
        ctx->pc = 0x3C8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B10u;
        // 0x3c8b14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B18u;
        goto label_3c8b18;
    }
    ctx->pc = 0x3C8B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C8B18u);
        ctx->pc = 0x3C8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B10u;
        // 0x3c8b14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8B10u, 0x3C8B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8B18u;
label_3c8b18:
    // 0x3c8b18: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c8b18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c8b1c:
    // 0x3c8b1c: 0x26250040  addiu       $a1, $s1, 0x40
    ctx->pc = 0x3c8b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_3c8b20:
    // 0x3c8b20: 0x84c40158  lh          $a0, 0x158($a2)
    ctx->pc = 0x3c8b20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 344)));
label_3c8b24:
    // 0x3c8b24: 0x8cc2015c  lw          $v0, 0x15C($a2)
    ctx->pc = 0x3c8b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 348)));
label_3c8b28:
    // 0x3c8b28: 0x40f809  jalr        $v0
label_3c8b2c:
    if (ctx->pc == 0x3C8B2Cu) {
        ctx->pc = 0x3C8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B28u;
        // 0x3c8b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B30u;
        goto label_3c8b30;
    }
    ctx->pc = 0x3C8B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C8B30u);
        ctx->pc = 0x3C8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B28u;
        // 0x3c8b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8B28u, 0x3C8B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8B30u;
label_3c8b30:
    // 0x3c8b30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c8b30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c8b34:
    // 0x3c8b34: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x3c8b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_3c8b38:
    // 0x3c8b38: 0xc115d5a  jal         func_457568
label_3c8b3c:
    if (ctx->pc == 0x3C8B3Cu) {
        ctx->pc = 0x3C8B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B38u;
        // 0x3c8b3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B40u;
        goto label_3c8b40;
    }
    ctx->pc = 0x3C8B38u;
    SET_GPR_U32(ctx, 31, 0x3C8B40u);
    ctx->pc = 0x3C8B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8B38u;
    // 0x3c8b3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8B38u, 0x3C8B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8B40u;
label_3c8b40:
    // 0x3c8b40: 0x10000018  b           . + 4 + (0x18 << 2)
label_3c8b44:
    if (ctx->pc == 0x3C8B44u) {
        ctx->pc = 0x3C8B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B40u;
        // 0x3c8b44: 0xae300070  sw          $s0, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B48u;
        goto label_3c8b48;
    }
    ctx->pc = 0x3C8B40u;
    {
        const bool branch_taken_0x3c8b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B40u;
        // 0x3c8b44: 0xae300070  sw          $s0, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8b40) {
            ctx->pc = 0x3C8BA4u;
            goto label_3c8ba4;
        }
    }
    ctx->pc = 0x3C8B48u;
label_3c8b48:
    // 0x3c8b48: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8b48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8b4c:
    // 0x3c8b4c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8b50:
    // 0x3c8b50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8b54:
    // 0x3c8b54: 0x1000000a  b           . + 4 + (0xA << 2)
label_3c8b58:
    if (ctx->pc == 0x3C8B58u) {
        ctx->pc = 0x3C8B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B54u;
        // 0x3c8b58: 0x24a5ad30  addiu       $a1, $a1, -0x52D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B5Cu;
        goto label_3c8b5c;
    }
    ctx->pc = 0x3C8B54u;
    {
        const bool branch_taken_0x3c8b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B54u;
        // 0x3c8b58: 0x24a5ad30  addiu       $a1, $a1, -0x52D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8b54) {
            ctx->pc = 0x3C8B80u;
            goto label_3c8b80;
        }
    }
    ctx->pc = 0x3C8B5Cu;
label_3c8b5c:
    // 0x3c8b5c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8b60:
    // 0x3c8b60: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8b60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8b64:
    // 0x3c8b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8b68:
    // 0x3c8b68: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c8b6c:
    if (ctx->pc == 0x3C8B6Cu) {
        ctx->pc = 0x3C8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B68u;
        // 0x3c8b6c: 0x24a5ad40  addiu       $a1, $a1, -0x52C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B70u;
        goto label_3c8b70;
    }
    ctx->pc = 0x3C8B68u;
    {
        const bool branch_taken_0x3c8b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B68u;
        // 0x3c8b6c: 0x24a5ad40  addiu       $a1, $a1, -0x52C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8b68) {
            ctx->pc = 0x3C8B80u;
            goto label_3c8b80;
        }
    }
    ctx->pc = 0x3C8B70u;
label_3c8b70:
    // 0x3c8b70: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8b74:
    // 0x3c8b74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8b74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8b78:
    // 0x3c8b78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8b7c:
    // 0x3c8b7c: 0x24a5ad50  addiu       $a1, $a1, -0x52B0
    ctx->pc = 0x3c8b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946128));
label_3c8b80:
    // 0x3c8b80: 0xc0e3cea  jal         func_38F3A8
label_3c8b84:
    if (ctx->pc == 0x3C8B84u) {
        ctx->pc = 0x3C8B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B80u;
        // 0x3c8b84: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B88u;
        goto label_3c8b88;
    }
    ctx->pc = 0x3C8B80u;
    SET_GPR_U32(ctx, 31, 0x3C8B88u);
    ctx->pc = 0x3C8B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8B80u;
    // 0x3c8b84: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8B80u, 0x3C8B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8B88u;
label_3c8b88:
    // 0x3c8b88: 0x10000007  b           . + 4 + (0x7 << 2)
label_3c8b8c:
    if (ctx->pc == 0x3C8B8Cu) {
        ctx->pc = 0x3C8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B88u;
        // 0x3c8b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B90u;
        goto label_3c8b90;
    }
    ctx->pc = 0x3C8B88u;
    {
        const bool branch_taken_0x3c8b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B88u;
        // 0x3c8b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8b88) {
            ctx->pc = 0x3C8BA8u;
            goto label_3c8ba8;
        }
    }
    ctx->pc = 0x3C8B90u;
label_3c8b90:
    // 0x3c8b90: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8b90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8b94:
    // 0x3c8b94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8b98:
    // 0x3c8b98: 0x24a5ad60  addiu       $a1, $a1, -0x52A0
    ctx->pc = 0x3c8b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946144));
label_3c8b9c:
    // 0x3c8b9c: 0xc0e3cea  jal         func_38F3A8
label_3c8ba0:
    if (ctx->pc == 0x3C8BA0u) {
        ctx->pc = 0x3C8BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B9Cu;
        // 0x3c8ba0: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8BA4u;
        goto label_3c8ba4;
    }
    ctx->pc = 0x3C8B9Cu;
    SET_GPR_U32(ctx, 31, 0x3C8BA4u);
    ctx->pc = 0x3C8BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8B9Cu;
    // 0x3c8ba0: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8B9Cu, 0x3C8BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8BA4u;
label_3c8ba4:
    // 0x3c8ba4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c8ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c8ba8:
    // 0x3c8ba8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c8ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8bac:
    // 0x3c8bac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c8bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c8bb0:
    // 0x3c8bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c8bb4:
    // 0x3c8bb4: 0x3e00008  jr          $ra
label_3c8bb8:
    if (ctx->pc == 0x3C8BB8u) {
        ctx->pc = 0x3C8BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8BB4u;
        // 0x3c8bb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8BBCu;
        goto label_3c8bbc;
    }
    ctx->pc = 0x3C8BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8BB4u;
        // 0x3c8bb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8BBCu;
label_3c8bbc:
    // 0x3c8bbc: 0x0  nop
    ctx->pc = 0x3c8bbcu;
    // NOP
label_3c8bc0:
    // 0x3c8bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c8bc4:
    // 0x3c8bc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c8bc8:
    // 0x3c8bc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c8bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c8bcc:
    // 0x3c8bcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c8bd0:
    // 0x3c8bd0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3c8bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c8bd4:
    // 0x3c8bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c8bd8:
    // 0x3c8bd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c8bd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c8bdc:
    // 0x3c8bdc: 0xc115d5a  jal         func_457568
label_3c8be0:
    if (ctx->pc == 0x3C8BE0u) {
        ctx->pc = 0x3C8BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8BDCu;
        // 0x3c8be0: 0x8e240070  lw          $a0, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8BE4u;
        goto label_3c8be4;
    }
    ctx->pc = 0x3C8BDCu;
    SET_GPR_U32(ctx, 31, 0x3C8BE4u);
    ctx->pc = 0x3C8BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8BDCu;
    // 0x3c8be0: 0x8e240070  lw          $a0, 0x70($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8BDCu, 0x3C8BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8BE4u;
label_3c8be4:
    // 0x3c8be4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3c8be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3c8be8:
    // 0x3c8be8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_3c8bec:
    if (ctx->pc == 0x3C8BECu) {
        ctx->pc = 0x3C8BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8BE8u;
        // 0x3c8bec: 0xae200070  sw          $zero, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8BF0u;
        goto label_3c8bf0;
    }
    ctx->pc = 0x3C8BE8u;
    {
        const bool branch_taken_0x3c8be8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C8BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8BE8u;
        // 0x3c8bec: 0xae200070  sw          $zero, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8be8) {
            ctx->pc = 0x3C8C10u;
            goto label_3c8c10;
        }
    }
    ctx->pc = 0x3C8BF0u;
label_3c8bf0:
    // 0x3c8bf0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8bf4:
    // 0x3c8bf4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8bf8:
    // 0x3c8bf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8bfc:
    // 0x3c8bfc: 0x24a5ad70  addiu       $a1, $a1, -0x5290
    ctx->pc = 0x3c8bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946160));
label_3c8c00:
    // 0x3c8c00: 0xc0e3cea  jal         func_38F3A8
label_3c8c04:
    if (ctx->pc == 0x3C8C04u) {
        ctx->pc = 0x3C8C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8C00u;
        // 0x3c8c04: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8C08u;
        goto label_3c8c08;
    }
    ctx->pc = 0x3C8C00u;
    SET_GPR_U32(ctx, 31, 0x3C8C08u);
    ctx->pc = 0x3C8C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8C00u;
    // 0x3c8c04: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8C00u, 0x3C8C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8C08u;
label_3c8c08:
    // 0x3c8c08: 0x10000008  b           . + 4 + (0x8 << 2)
label_3c8c0c:
    if (ctx->pc == 0x3C8C0Cu) {
        ctx->pc = 0x3C8C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8C08u;
        // 0x3c8c0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8C10u;
        goto label_3c8c10;
    }
    ctx->pc = 0x3C8C08u;
    {
        const bool branch_taken_0x3c8c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8C08u;
        // 0x3c8c0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8c08) {
            ctx->pc = 0x3C8C2Cu;
            goto label_3c8c2c;
        }
    }
    ctx->pc = 0x3C8C10u;
label_3c8c10:
    // 0x3c8c10: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8c14:
    // 0x3c8c14: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8c14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8c18:
    // 0x3c8c18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8c1c:
    // 0x3c8c1c: 0x24a5ad80  addiu       $a1, $a1, -0x5280
    ctx->pc = 0x3c8c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946176));
label_3c8c20:
    // 0x3c8c20: 0xc0e3cea  jal         func_38F3A8
label_3c8c24:
    if (ctx->pc == 0x3C8C24u) {
        ctx->pc = 0x3C8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8C20u;
        // 0x3c8c24: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8C28u;
        goto label_3c8c28;
    }
    ctx->pc = 0x3C8C20u;
    SET_GPR_U32(ctx, 31, 0x3C8C28u);
    ctx->pc = 0x3C8C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8C20u;
    // 0x3c8c24: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8C20u, 0x3C8C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8C28u;
label_3c8c28:
    // 0x3c8c28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8c2c:
    // 0x3c8c2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c8c30:
    // 0x3c8c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c8c34:
    // 0x3c8c34: 0x3e00008  jr          $ra
label_3c8c38:
    if (ctx->pc == 0x3C8C38u) {
        ctx->pc = 0x3C8C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8C34u;
        // 0x3c8c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8C3Cu;
        goto label_3c8c3c;
    }
    ctx->pc = 0x3C8C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8C34u;
        // 0x3c8c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8C3Cu;
label_3c8c3c:
    // 0x3c8c3c: 0x0  nop
    ctx->pc = 0x3c8c3cu;
    // NOP
}
