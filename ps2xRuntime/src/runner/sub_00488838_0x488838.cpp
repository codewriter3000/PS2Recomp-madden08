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

// Function: sub_00488838
// Address: 0x488838 - 0x488c70
void sub_00488838_0x488838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00488838_0x488838");
#endif

    switch (ctx->pc) {
        case 0x488838u: goto label_488838;
        case 0x48883cu: goto label_48883c;
        case 0x488840u: goto label_488840;
        case 0x488844u: goto label_488844;
        case 0x488848u: goto label_488848;
        case 0x48884cu: goto label_48884c;
        case 0x488850u: goto label_488850;
        case 0x488854u: goto label_488854;
        case 0x488858u: goto label_488858;
        case 0x48885cu: goto label_48885c;
        case 0x488860u: goto label_488860;
        case 0x488864u: goto label_488864;
        case 0x488868u: goto label_488868;
        case 0x48886cu: goto label_48886c;
        case 0x488870u: goto label_488870;
        case 0x488874u: goto label_488874;
        case 0x488878u: goto label_488878;
        case 0x48887cu: goto label_48887c;
        case 0x488880u: goto label_488880;
        case 0x488884u: goto label_488884;
        case 0x488888u: goto label_488888;
        case 0x48888cu: goto label_48888c;
        case 0x488890u: goto label_488890;
        case 0x488894u: goto label_488894;
        case 0x488898u: goto label_488898;
        case 0x48889cu: goto label_48889c;
        case 0x4888a0u: goto label_4888a0;
        case 0x4888a4u: goto label_4888a4;
        case 0x4888a8u: goto label_4888a8;
        case 0x4888acu: goto label_4888ac;
        case 0x4888b0u: goto label_4888b0;
        case 0x4888b4u: goto label_4888b4;
        case 0x4888b8u: goto label_4888b8;
        case 0x4888bcu: goto label_4888bc;
        case 0x4888c0u: goto label_4888c0;
        case 0x4888c4u: goto label_4888c4;
        case 0x4888c8u: goto label_4888c8;
        case 0x4888ccu: goto label_4888cc;
        case 0x4888d0u: goto label_4888d0;
        case 0x4888d4u: goto label_4888d4;
        case 0x4888d8u: goto label_4888d8;
        case 0x4888dcu: goto label_4888dc;
        case 0x4888e0u: goto label_4888e0;
        case 0x4888e4u: goto label_4888e4;
        case 0x4888e8u: goto label_4888e8;
        case 0x4888ecu: goto label_4888ec;
        case 0x4888f0u: goto label_4888f0;
        case 0x4888f4u: goto label_4888f4;
        case 0x4888f8u: goto label_4888f8;
        case 0x4888fcu: goto label_4888fc;
        case 0x488900u: goto label_488900;
        case 0x488904u: goto label_488904;
        case 0x488908u: goto label_488908;
        case 0x48890cu: goto label_48890c;
        case 0x488910u: goto label_488910;
        case 0x488914u: goto label_488914;
        case 0x488918u: goto label_488918;
        case 0x48891cu: goto label_48891c;
        case 0x488920u: goto label_488920;
        case 0x488924u: goto label_488924;
        case 0x488928u: goto label_488928;
        case 0x48892cu: goto label_48892c;
        case 0x488930u: goto label_488930;
        case 0x488934u: goto label_488934;
        case 0x488938u: goto label_488938;
        case 0x48893cu: goto label_48893c;
        case 0x488940u: goto label_488940;
        case 0x488944u: goto label_488944;
        case 0x488948u: goto label_488948;
        case 0x48894cu: goto label_48894c;
        case 0x488950u: goto label_488950;
        case 0x488954u: goto label_488954;
        case 0x488958u: goto label_488958;
        case 0x48895cu: goto label_48895c;
        case 0x488960u: goto label_488960;
        case 0x488964u: goto label_488964;
        case 0x488968u: goto label_488968;
        case 0x48896cu: goto label_48896c;
        case 0x488970u: goto label_488970;
        case 0x488974u: goto label_488974;
        case 0x488978u: goto label_488978;
        case 0x48897cu: goto label_48897c;
        case 0x488980u: goto label_488980;
        case 0x488984u: goto label_488984;
        case 0x488988u: goto label_488988;
        case 0x48898cu: goto label_48898c;
        case 0x488990u: goto label_488990;
        case 0x488994u: goto label_488994;
        case 0x488998u: goto label_488998;
        case 0x48899cu: goto label_48899c;
        case 0x4889a0u: goto label_4889a0;
        case 0x4889a4u: goto label_4889a4;
        case 0x4889a8u: goto label_4889a8;
        case 0x4889acu: goto label_4889ac;
        case 0x4889b0u: goto label_4889b0;
        case 0x4889b4u: goto label_4889b4;
        case 0x4889b8u: goto label_4889b8;
        case 0x4889bcu: goto label_4889bc;
        case 0x4889c0u: goto label_4889c0;
        case 0x4889c4u: goto label_4889c4;
        case 0x4889c8u: goto label_4889c8;
        case 0x4889ccu: goto label_4889cc;
        case 0x4889d0u: goto label_4889d0;
        case 0x4889d4u: goto label_4889d4;
        case 0x4889d8u: goto label_4889d8;
        case 0x4889dcu: goto label_4889dc;
        case 0x4889e0u: goto label_4889e0;
        case 0x4889e4u: goto label_4889e4;
        case 0x4889e8u: goto label_4889e8;
        case 0x4889ecu: goto label_4889ec;
        case 0x4889f0u: goto label_4889f0;
        case 0x4889f4u: goto label_4889f4;
        case 0x4889f8u: goto label_4889f8;
        case 0x4889fcu: goto label_4889fc;
        case 0x488a00u: goto label_488a00;
        case 0x488a04u: goto label_488a04;
        case 0x488a08u: goto label_488a08;
        case 0x488a0cu: goto label_488a0c;
        case 0x488a10u: goto label_488a10;
        case 0x488a14u: goto label_488a14;
        case 0x488a18u: goto label_488a18;
        case 0x488a1cu: goto label_488a1c;
        case 0x488a20u: goto label_488a20;
        case 0x488a24u: goto label_488a24;
        case 0x488a28u: goto label_488a28;
        case 0x488a2cu: goto label_488a2c;
        case 0x488a30u: goto label_488a30;
        case 0x488a34u: goto label_488a34;
        case 0x488a38u: goto label_488a38;
        case 0x488a3cu: goto label_488a3c;
        case 0x488a40u: goto label_488a40;
        case 0x488a44u: goto label_488a44;
        case 0x488a48u: goto label_488a48;
        case 0x488a4cu: goto label_488a4c;
        case 0x488a50u: goto label_488a50;
        case 0x488a54u: goto label_488a54;
        case 0x488a58u: goto label_488a58;
        case 0x488a5cu: goto label_488a5c;
        case 0x488a60u: goto label_488a60;
        case 0x488a64u: goto label_488a64;
        case 0x488a68u: goto label_488a68;
        case 0x488a6cu: goto label_488a6c;
        case 0x488a70u: goto label_488a70;
        case 0x488a74u: goto label_488a74;
        case 0x488a78u: goto label_488a78;
        case 0x488a7cu: goto label_488a7c;
        case 0x488a80u: goto label_488a80;
        case 0x488a84u: goto label_488a84;
        case 0x488a88u: goto label_488a88;
        case 0x488a8cu: goto label_488a8c;
        case 0x488a90u: goto label_488a90;
        case 0x488a94u: goto label_488a94;
        case 0x488a98u: goto label_488a98;
        case 0x488a9cu: goto label_488a9c;
        case 0x488aa0u: goto label_488aa0;
        case 0x488aa4u: goto label_488aa4;
        case 0x488aa8u: goto label_488aa8;
        case 0x488aacu: goto label_488aac;
        case 0x488ab0u: goto label_488ab0;
        case 0x488ab4u: goto label_488ab4;
        case 0x488ab8u: goto label_488ab8;
        case 0x488abcu: goto label_488abc;
        case 0x488ac0u: goto label_488ac0;
        case 0x488ac4u: goto label_488ac4;
        case 0x488ac8u: goto label_488ac8;
        case 0x488accu: goto label_488acc;
        case 0x488ad0u: goto label_488ad0;
        case 0x488ad4u: goto label_488ad4;
        case 0x488ad8u: goto label_488ad8;
        case 0x488adcu: goto label_488adc;
        case 0x488ae0u: goto label_488ae0;
        case 0x488ae4u: goto label_488ae4;
        case 0x488ae8u: goto label_488ae8;
        case 0x488aecu: goto label_488aec;
        case 0x488af0u: goto label_488af0;
        case 0x488af4u: goto label_488af4;
        case 0x488af8u: goto label_488af8;
        case 0x488afcu: goto label_488afc;
        case 0x488b00u: goto label_488b00;
        case 0x488b04u: goto label_488b04;
        case 0x488b08u: goto label_488b08;
        case 0x488b0cu: goto label_488b0c;
        case 0x488b10u: goto label_488b10;
        case 0x488b14u: goto label_488b14;
        case 0x488b18u: goto label_488b18;
        case 0x488b1cu: goto label_488b1c;
        case 0x488b20u: goto label_488b20;
        case 0x488b24u: goto label_488b24;
        case 0x488b28u: goto label_488b28;
        case 0x488b2cu: goto label_488b2c;
        case 0x488b30u: goto label_488b30;
        case 0x488b34u: goto label_488b34;
        case 0x488b38u: goto label_488b38;
        case 0x488b3cu: goto label_488b3c;
        case 0x488b40u: goto label_488b40;
        case 0x488b44u: goto label_488b44;
        case 0x488b48u: goto label_488b48;
        case 0x488b4cu: goto label_488b4c;
        case 0x488b50u: goto label_488b50;
        case 0x488b54u: goto label_488b54;
        case 0x488b58u: goto label_488b58;
        case 0x488b5cu: goto label_488b5c;
        case 0x488b60u: goto label_488b60;
        case 0x488b64u: goto label_488b64;
        case 0x488b68u: goto label_488b68;
        case 0x488b6cu: goto label_488b6c;
        case 0x488b70u: goto label_488b70;
        case 0x488b74u: goto label_488b74;
        case 0x488b78u: goto label_488b78;
        case 0x488b7cu: goto label_488b7c;
        case 0x488b80u: goto label_488b80;
        case 0x488b84u: goto label_488b84;
        case 0x488b88u: goto label_488b88;
        case 0x488b8cu: goto label_488b8c;
        case 0x488b90u: goto label_488b90;
        case 0x488b94u: goto label_488b94;
        case 0x488b98u: goto label_488b98;
        case 0x488b9cu: goto label_488b9c;
        case 0x488ba0u: goto label_488ba0;
        case 0x488ba4u: goto label_488ba4;
        case 0x488ba8u: goto label_488ba8;
        case 0x488bacu: goto label_488bac;
        case 0x488bb0u: goto label_488bb0;
        case 0x488bb4u: goto label_488bb4;
        case 0x488bb8u: goto label_488bb8;
        case 0x488bbcu: goto label_488bbc;
        case 0x488bc0u: goto label_488bc0;
        case 0x488bc4u: goto label_488bc4;
        case 0x488bc8u: goto label_488bc8;
        case 0x488bccu: goto label_488bcc;
        case 0x488bd0u: goto label_488bd0;
        case 0x488bd4u: goto label_488bd4;
        case 0x488bd8u: goto label_488bd8;
        case 0x488bdcu: goto label_488bdc;
        case 0x488be0u: goto label_488be0;
        case 0x488be4u: goto label_488be4;
        case 0x488be8u: goto label_488be8;
        case 0x488becu: goto label_488bec;
        case 0x488bf0u: goto label_488bf0;
        case 0x488bf4u: goto label_488bf4;
        case 0x488bf8u: goto label_488bf8;
        case 0x488bfcu: goto label_488bfc;
        case 0x488c00u: goto label_488c00;
        case 0x488c04u: goto label_488c04;
        case 0x488c08u: goto label_488c08;
        case 0x488c0cu: goto label_488c0c;
        case 0x488c10u: goto label_488c10;
        case 0x488c14u: goto label_488c14;
        case 0x488c18u: goto label_488c18;
        case 0x488c1cu: goto label_488c1c;
        case 0x488c20u: goto label_488c20;
        case 0x488c24u: goto label_488c24;
        case 0x488c28u: goto label_488c28;
        case 0x488c2cu: goto label_488c2c;
        case 0x488c30u: goto label_488c30;
        case 0x488c34u: goto label_488c34;
        case 0x488c38u: goto label_488c38;
        case 0x488c3cu: goto label_488c3c;
        case 0x488c40u: goto label_488c40;
        case 0x488c44u: goto label_488c44;
        case 0x488c48u: goto label_488c48;
        case 0x488c4cu: goto label_488c4c;
        case 0x488c50u: goto label_488c50;
        case 0x488c54u: goto label_488c54;
        case 0x488c58u: goto label_488c58;
        case 0x488c5cu: goto label_488c5c;
        case 0x488c60u: goto label_488c60;
        case 0x488c64u: goto label_488c64;
        case 0x488c68u: goto label_488c68;
        case 0x488c6cu: goto label_488c6c;
        default: break;
    }

    ctx->pc = 0x488838u;

label_488838:
    // 0x488838: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x488838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_48883c:
    // 0x48883c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x48883cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_488840:
    // 0x488840: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x488840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_488844:
    // 0x488844: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x488844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_488848:
    // 0x488848: 0x14a20021  bne         $a1, $v0, . + 4 + (0x21 << 2)
label_48884c:
    if (ctx->pc == 0x48884Cu) {
        ctx->pc = 0x48884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488848u;
        // 0x48884c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488850u;
        goto label_488850;
    }
    ctx->pc = 0x488848u;
    {
        const bool branch_taken_0x488848 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x48884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488848u;
        // 0x48884c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488848) {
            ctx->pc = 0x4888D0u;
            goto label_4888d0;
        }
    }
    ctx->pc = 0x488850u;
label_488850:
    // 0x488850: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_488854:
    if (ctx->pc == 0x488854u) {
        ctx->pc = 0x488854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488850u;
        // 0x488854: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488858u;
        goto label_488858;
    }
    ctx->pc = 0x488850u;
    {
        const bool branch_taken_0x488850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x488854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488850u;
        // 0x488854: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488850) {
            ctx->pc = 0x488894u;
            goto label_488894;
        }
    }
    ctx->pc = 0x488858u;
label_488858:
    // 0x488858: 0x261047a0  addiu       $s0, $s0, 0x47A0
    ctx->pc = 0x488858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18336));
label_48885c:
    // 0x48885c: 0xc1eefbe  jal         func_7BBEF8
label_488860:
    if (ctx->pc == 0x488860u) {
        ctx->pc = 0x488860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48885Cu;
        // 0x488860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488864u;
        goto label_488864;
    }
    ctx->pc = 0x48885Cu;
    SET_GPR_U32(ctx, 31, 0x488864u);
    ctx->pc = 0x488860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48885Cu;
    // 0x488860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48885Cu, 0x488864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488864u;
label_488864:
    // 0x488864: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x488864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
label_488868:
    // 0x488868: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x488868u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_48886c:
    // 0x48886c: 0x263147b8  addiu       $s1, $s1, 0x47B8
    ctx->pc = 0x48886cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18360));
label_488870:
    // 0x488870: 0x2463b5e0  addiu       $v1, $v1, -0x4A20
    ctx->pc = 0x488870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948320));
label_488874:
    // 0x488874: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x488874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_488878:
    // 0x488878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x488878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_48887c:
    // 0x48887c: 0xc1eefbe  jal         func_7BBEF8
label_488880:
    if (ctx->pc == 0x488880u) {
        ctx->pc = 0x488880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48887Cu;
        // 0x488880: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488884u;
        goto label_488884;
    }
    ctx->pc = 0x48887Cu;
    SET_GPR_U32(ctx, 31, 0x488884u);
    ctx->pc = 0x488880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48887Cu;
    // 0x488880: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48887Cu, 0x488884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488884u;
label_488884:
    // 0x488884: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x488884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
label_488888:
    // 0x488888: 0x2463b578  addiu       $v1, $v1, -0x4A88
    ctx->pc = 0x488888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948216));
label_48888c:
    // 0x48888c: 0x10000010  b           . + 4 + (0x10 << 2)
label_488890:
    if (ctx->pc == 0x488890u) {
        ctx->pc = 0x488890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48888Cu;
        // 0x488890: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488894u;
        goto label_488894;
    }
    ctx->pc = 0x48888Cu;
    {
        const bool branch_taken_0x48888c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x488890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48888Cu;
        // 0x488890: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48888c) {
            ctx->pc = 0x4888D0u;
            goto label_4888d0;
        }
    }
    ctx->pc = 0x488894u;
label_488894:
    // 0x488894: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x488894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_488898:
    // 0x488898: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x488898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
label_48889c:
    // 0x48889c: 0x244247b8  addiu       $v0, $v0, 0x47B8
    ctx->pc = 0x48889cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18360));
label_4888a0:
    // 0x4888a0: 0x2463b578  addiu       $v1, $v1, -0x4A88
    ctx->pc = 0x4888a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948216));
label_4888a4:
    // 0x4888a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4888a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4888a8:
    // 0x4888a8: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x4888a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_4888ac:
    // 0x4888ac: 0xc1eefce  jal         func_7BBF38
label_4888b0:
    if (ctx->pc == 0x4888B0u) {
        ctx->pc = 0x4888B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4888ACu;
        // 0x4888b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4888B4u;
        goto label_4888b4;
    }
    ctx->pc = 0x4888ACu;
    SET_GPR_U32(ctx, 31, 0x4888B4u);
    ctx->pc = 0x4888B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4888ACu;
    // 0x4888b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4888ACu, 0x4888B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4888B4u;
label_4888b4:
    // 0x4888b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4888b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_4888b8:
    // 0x4888b8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4888b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_4888bc:
    // 0x4888bc: 0x248447a0  addiu       $a0, $a0, 0x47A0
    ctx->pc = 0x4888bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
label_4888c0:
    // 0x4888c0: 0x2442b5e0  addiu       $v0, $v0, -0x4A20
    ctx->pc = 0x4888c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948320));
label_4888c4:
    // 0x4888c4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x4888c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_4888c8:
    // 0x4888c8: 0xc1eefce  jal         func_7BBF38
label_4888cc:
    if (ctx->pc == 0x4888CCu) {
        ctx->pc = 0x4888CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4888C8u;
        // 0x4888cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4888D0u;
        goto label_4888d0;
    }
    ctx->pc = 0x4888C8u;
    SET_GPR_U32(ctx, 31, 0x4888D0u);
    ctx->pc = 0x4888CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4888C8u;
    // 0x4888cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4888C8u, 0x4888D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4888D0u;
label_4888d0:
    // 0x4888d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4888d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4888d4:
    // 0x4888d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4888d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4888d8:
    // 0x4888d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4888d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4888dc:
    // 0x4888dc: 0x3e00008  jr          $ra
label_4888e0:
    if (ctx->pc == 0x4888E0u) {
        ctx->pc = 0x4888E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4888DCu;
        // 0x4888e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4888E4u;
        goto label_4888e4;
    }
    ctx->pc = 0x4888DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4888E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4888DCu;
        // 0x4888e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4888DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4888E4u;
label_4888e4:
    // 0x4888e4: 0x0  nop
    ctx->pc = 0x4888e4u;
    // NOP
label_4888e8:
    // 0x4888e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4888e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4888ec:
    // 0x4888ec: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4888ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_4888f0:
    // 0x4888f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4888f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4888f4:
    // 0x4888f4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4888f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4888f8:
    // 0x4888f8: 0x2442b5e0  addiu       $v0, $v0, -0x4A20
    ctx->pc = 0x4888f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948320));
label_4888fc:
    // 0x4888fc: 0xc1eefce  jal         func_7BBF38
label_488900:
    if (ctx->pc == 0x488900u) {
        ctx->pc = 0x488900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4888FCu;
        // 0x488900: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488904u;
        goto label_488904;
    }
    ctx->pc = 0x4888FCu;
    SET_GPR_U32(ctx, 31, 0x488904u);
    ctx->pc = 0x488900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4888FCu;
    // 0x488900: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4888FCu, 0x488904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488904u;
label_488904:
    // 0x488904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488908:
    // 0x488908: 0x3e00008  jr          $ra
label_48890c:
    if (ctx->pc == 0x48890Cu) {
        ctx->pc = 0x48890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488908u;
        // 0x48890c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488910u;
        goto label_488910;
    }
    ctx->pc = 0x488908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488908u;
        // 0x48890c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488910u;
label_488910:
    // 0x488910: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x488910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_488914:
    // 0x488914: 0x0  nop
    ctx->pc = 0x488914u;
    // NOP
label_488918:
    // 0x488918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_48891c:
    // 0x48891c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x48891cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_488920:
    // 0x488920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_488924:
    // 0x488924: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x488924u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_488928:
    // 0x488928: 0x2442b578  addiu       $v0, $v0, -0x4A88
    ctx->pc = 0x488928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948216));
label_48892c:
    // 0x48892c: 0xc1eefce  jal         func_7BBF38
label_488930:
    if (ctx->pc == 0x488930u) {
        ctx->pc = 0x488930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48892Cu;
        // 0x488930: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488934u;
        goto label_488934;
    }
    ctx->pc = 0x48892Cu;
    SET_GPR_U32(ctx, 31, 0x488934u);
    ctx->pc = 0x488930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48892Cu;
    // 0x488930: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48892Cu, 0x488934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488934u;
label_488934:
    // 0x488934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488938:
    // 0x488938: 0x3e00008  jr          $ra
label_48893c:
    if (ctx->pc == 0x48893Cu) {
        ctx->pc = 0x48893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488938u;
        // 0x48893c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488940u;
        goto label_488940;
    }
    ctx->pc = 0x488938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488938u;
        // 0x48893c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488940u;
label_488940:
    // 0x488940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488944:
    // 0x488944: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x488944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_488948:
    // 0x488948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_48894c:
    // 0x48894c: 0xc12220e  jal         func_488838
label_488950:
    if (ctx->pc == 0x488950u) {
        ctx->pc = 0x488950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48894Cu;
        // 0x488950: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x488954u;
        goto label_488954;
    }
    ctx->pc = 0x48894Cu;
    SET_GPR_U32(ctx, 31, 0x488954u);
    ctx->pc = 0x488950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48894Cu;
    // 0x488950: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x488838u;
    goto label_488838;
    ctx->pc = 0x488954u;
label_488954:
    // 0x488954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488958:
    // 0x488958: 0x3e00008  jr          $ra
label_48895c:
    if (ctx->pc == 0x48895Cu) {
        ctx->pc = 0x48895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488958u;
        // 0x48895c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488960u;
        goto label_488960;
    }
    ctx->pc = 0x488958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488958u;
        // 0x48895c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488960u;
label_488960:
    // 0x488960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488964:
    // 0x488964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x488964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_488968:
    // 0x488968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_48896c:
    // 0x48896c: 0xc12220e  jal         func_488838
label_488970:
    if (ctx->pc == 0x488970u) {
        ctx->pc = 0x488970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48896Cu;
        // 0x488970: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x488974u;
        goto label_488974;
    }
    ctx->pc = 0x48896Cu;
    SET_GPR_U32(ctx, 31, 0x488974u);
    ctx->pc = 0x488970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48896Cu;
    // 0x488970: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x488838u;
    goto label_488838;
    ctx->pc = 0x488974u;
label_488974:
    // 0x488974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488978:
    // 0x488978: 0x3e00008  jr          $ra
label_48897c:
    if (ctx->pc == 0x48897Cu) {
        ctx->pc = 0x48897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488978u;
        // 0x48897c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488980u;
        goto label_488980;
    }
    ctx->pc = 0x488978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488978u;
        // 0x48897c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488980u;
label_488980:
    // 0x488980: 0x27828790  addiu       $v0, $gp, -0x7870
    ctx->pc = 0x488980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936464));
label_488984:
    // 0x488984: 0x3e00008  jr          $ra
label_488988:
    if (ctx->pc == 0x488988u) {
        ctx->pc = 0x48898Cu;
        goto label_48898c;
    }
    ctx->pc = 0x488984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48898Cu;
label_48898c:
    // 0x48898c: 0x0  nop
    ctx->pc = 0x48898cu;
    // NOP
label_488990:
    // 0x488990: 0x3e00008  jr          $ra
label_488994:
    if (ctx->pc == 0x488994u) {
        ctx->pc = 0x488994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488990u;
        // 0x488994: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488998u;
        goto label_488998;
    }
    ctx->pc = 0x488990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488990u;
        // 0x488994: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488998u;
label_488998:
    // 0x488998: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x488998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_48899c:
    // 0x48899c: 0x3e00008  jr          $ra
label_4889a0:
    if (ctx->pc == 0x4889A0u) {
        ctx->pc = 0x4889A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48899Cu;
        // 0x4889a0: 0x2442b648  addiu       $v0, $v0, -0x49B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4889A4u;
        goto label_4889a4;
    }
    ctx->pc = 0x48899Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4889A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48899Cu;
        // 0x4889a0: 0x2442b648  addiu       $v0, $v0, -0x49B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948424));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48899Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4889A4u;
label_4889a4:
    // 0x4889a4: 0x0  nop
    ctx->pc = 0x4889a4u;
    // NOP
label_4889a8:
    // 0x4889a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4889a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4889ac:
    // 0x4889ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4889acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_4889b0:
    // 0x4889b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4889b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4889b4:
    // 0x4889b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4889b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4889b8:
    // 0x4889b8: 0xc1f64f2  jal         func_7D93C8
label_4889bc:
    if (ctx->pc == 0x4889BCu) {
        ctx->pc = 0x4889BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4889B8u;
        // 0x4889bc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4889C0u;
        goto label_4889c0;
    }
    ctx->pc = 0x4889B8u;
    SET_GPR_U32(ctx, 31, 0x4889C0u);
    ctx->pc = 0x4889BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4889B8u;
    // 0x4889bc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x4889B8u, 0x4889C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4889C0u;
label_4889c0:
    // 0x4889c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4889c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4889c4:
    // 0x4889c4: 0x93828798  lbu         $v0, -0x7868($gp)
    ctx->pc = 0x4889c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936472)));
label_4889c8:
    // 0x4889c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_4889cc:
    if (ctx->pc == 0x4889CCu) {
        ctx->pc = 0x4889D0u;
        goto label_4889d0;
    }
    ctx->pc = 0x4889C8u;
    {
        const bool branch_taken_0x4889c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4889c8) {
            ctx->pc = 0x4889E4u;
            goto label_4889e4;
        }
    }
    ctx->pc = 0x4889D0u;
label_4889d0:
    // 0x4889d0: 0xa3808798  sb          $zero, -0x7868($gp)
    ctx->pc = 0x4889d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936472), (uint8_t)GPR_U32(ctx, 0));
label_4889d4:
    // 0x4889d4: 0xc1d390c  jal         func_74E430
label_4889d8:
    if (ctx->pc == 0x4889D8u) {
        ctx->pc = 0x4889D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4889D4u;
        // 0x4889d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4889DCu;
        goto label_4889dc;
    }
    ctx->pc = 0x4889D4u;
    SET_GPR_U32(ctx, 31, 0x4889DCu);
    ctx->pc = 0x4889D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4889D4u;
    // 0x4889d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x4889D4u, 0x4889DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4889DCu;
label_4889dc:
    // 0x4889dc: 0x10000014  b           . + 4 + (0x14 << 2)
label_4889e0:
    if (ctx->pc == 0x4889E0u) {
        ctx->pc = 0x4889E4u;
        goto label_4889e4;
    }
    ctx->pc = 0x4889DCu;
    {
        const bool branch_taken_0x4889dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4889dc) {
            ctx->pc = 0x488A30u;
            goto label_488a30;
        }
    }
    ctx->pc = 0x4889E4u;
label_4889e4:
    // 0x4889e4: 0xc1c075a  jal         func_701D68
label_4889e8:
    if (ctx->pc == 0x4889E8u) {
        ctx->pc = 0x4889E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4889E4u;
        // 0x4889e8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4889ECu;
        goto label_4889ec;
    }
    ctx->pc = 0x4889E4u;
    SET_GPR_U32(ctx, 31, 0x4889ECu);
    ctx->pc = 0x4889E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4889E4u;
    // 0x4889e8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D68u, 0x4889E4u, 0x4889ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4889ECu;
label_4889ec:
    // 0x4889ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4889ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4889f0:
    // 0x4889f0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_4889f4:
    if (ctx->pc == 0x4889F4u) {
        ctx->pc = 0x4889F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4889F0u;
        // 0x4889f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4889F8u;
        goto label_4889f8;
    }
    ctx->pc = 0x4889F0u;
    {
        const bool branch_taken_0x4889f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4889F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4889F0u;
        // 0x4889f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4889f0) {
            ctx->pc = 0x488A08u;
            goto label_488a08;
        }
    }
    ctx->pc = 0x4889F8u;
label_4889f8:
    // 0x4889f8: 0xc1c0758  jal         func_701D60
label_4889fc:
    if (ctx->pc == 0x4889FCu) {
        ctx->pc = 0x4889FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4889F8u;
        // 0x4889fc: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488A00u;
        goto label_488a00;
    }
    ctx->pc = 0x4889F8u;
    SET_GPR_U32(ctx, 31, 0x488A00u);
    ctx->pc = 0x4889FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4889F8u;
    // 0x4889fc: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D60u, 0x4889F8u, 0x488A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A00u;
label_488a00:
    // 0x488a00: 0x10000009  b           . + 4 + (0x9 << 2)
label_488a04:
    if (ctx->pc == 0x488A04u) {
        ctx->pc = 0x488A08u;
        goto label_488a08;
    }
    ctx->pc = 0x488A00u;
    {
        const bool branch_taken_0x488a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x488a00) {
            ctx->pc = 0x488A28u;
            goto label_488a28;
        }
    }
    ctx->pc = 0x488A08u;
label_488a08:
    // 0x488a08: 0xc1c075a  jal         func_701D68
label_488a0c:
    if (ctx->pc == 0x488A0Cu) {
        ctx->pc = 0x488A10u;
        goto label_488a10;
    }
    ctx->pc = 0x488A08u;
    SET_GPR_U32(ctx, 31, 0x488A10u);
    ctx->pc = 0x701D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D68u, 0x488A08u, 0x488A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A10u;
label_488a10:
    // 0x488a10: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x488a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_488a14:
    // 0x488a14: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_488a18:
    if (ctx->pc == 0x488A18u) {
        ctx->pc = 0x488A1Cu;
        goto label_488a1c;
    }
    ctx->pc = 0x488A14u;
    {
        const bool branch_taken_0x488a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x488a14) {
            ctx->pc = 0x488A28u;
            goto label_488a28;
        }
    }
    ctx->pc = 0x488A1Cu;
label_488a1c:
    // 0x488a1c: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x488a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_488a20:
    // 0x488a20: 0xc1c0758  jal         func_701D60
label_488a24:
    if (ctx->pc == 0x488A24u) {
        ctx->pc = 0x488A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A20u;
        // 0x488a24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488A28u;
        goto label_488a28;
    }
    ctx->pc = 0x488A20u;
    SET_GPR_U32(ctx, 31, 0x488A28u);
    ctx->pc = 0x488A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488A20u;
    // 0x488a24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D60u, 0x488A20u, 0x488A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A28u;
label_488a28:
    // 0x488a28: 0xc1d390c  jal         func_74E430
label_488a2c:
    if (ctx->pc == 0x488A2Cu) {
        ctx->pc = 0x488A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A28u;
        // 0x488a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488A30u;
        goto label_488a30;
    }
    ctx->pc = 0x488A28u;
    SET_GPR_U32(ctx, 31, 0x488A30u);
    ctx->pc = 0x488A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488A28u;
    // 0x488a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x488A28u, 0x488A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A30u;
label_488a30:
    // 0x488a30: 0xc1f64f2  jal         func_7D93C8
label_488a34:
    if (ctx->pc == 0x488A34u) {
        ctx->pc = 0x488A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A30u;
        // 0x488a34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488A38u;
        goto label_488a38;
    }
    ctx->pc = 0x488A30u;
    SET_GPR_U32(ctx, 31, 0x488A38u);
    ctx->pc = 0x488A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488A30u;
    // 0x488a34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x488A30u, 0x488A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A38u;
label_488a38:
    // 0x488a38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x488a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_488a3c:
    // 0x488a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_488a40:
    // 0x488a40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x488a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_488a44:
    // 0x488a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488a48:
    // 0x488a48: 0x3e00008  jr          $ra
label_488a4c:
    if (ctx->pc == 0x488A4Cu) {
        ctx->pc = 0x488A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A48u;
        // 0x488a4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488A50u;
        goto label_488a50;
    }
    ctx->pc = 0x488A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A48u;
        // 0x488a4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488A50u;
label_488a50:
    // 0x488a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488a54:
    // 0x488a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_488a58:
    // 0x488a58: 0xc1d3a34  jal         func_74E8D0
label_488a5c:
    if (ctx->pc == 0x488A5Cu) {
        ctx->pc = 0x488A60u;
        goto label_488a60;
    }
    ctx->pc = 0x488A58u;
    SET_GPR_U32(ctx, 31, 0x488A60u);
    ctx->pc = 0x74E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E8D0u, 0x488A58u, 0x488A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A60u;
label_488a60:
    // 0x488a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488a64:
    // 0x488a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_488a68:
    // 0x488a68: 0x3e00008  jr          $ra
label_488a6c:
    if (ctx->pc == 0x488A6Cu) {
        ctx->pc = 0x488A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A68u;
        // 0x488a6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488A70u;
        goto label_488a70;
    }
    ctx->pc = 0x488A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A68u;
        // 0x488a6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488A70u;
label_488a70:
    // 0x488a70: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x488a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_488a74:
    // 0x488a74: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488a74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488a78:
    // 0x488a78: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x488a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_488a7c:
    // 0x488a7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_488a80:
    // 0x488a80: 0x24a55ef8  addiu       $a1, $a1, 0x5EF8
    ctx->pc = 0x488a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24312));
label_488a84:
    // 0x488a84: 0xc1eba28  jal         func_7AE8A0
label_488a88:
    if (ctx->pc == 0x488A88u) {
        ctx->pc = 0x488A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A84u;
        // 0x488a88: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488A8Cu;
        goto label_488a8c;
    }
    ctx->pc = 0x488A84u;
    SET_GPR_U32(ctx, 31, 0x488A8Cu);
    ctx->pc = 0x488A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488A84u;
    // 0x488a88: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x488A84u, 0x488A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A8Cu;
label_488a8c:
    // 0x488a8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488a90:
    // 0x488a90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x488a90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_488a94:
    // 0x488a94: 0x3e00008  jr          $ra
label_488a98:
    if (ctx->pc == 0x488A98u) {
        ctx->pc = 0x488A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A94u;
        // 0x488a98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488A9Cu;
        goto label_488a9c;
    }
    ctx->pc = 0x488A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A94u;
        // 0x488a98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488A9Cu;
label_488a9c:
    // 0x488a9c: 0x0  nop
    ctx->pc = 0x488a9cu;
    // NOP
label_488aa0:
    // 0x488aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488aa4:
    // 0x488aa4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x488aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_488aa8:
    // 0x488aa8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x488aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_488aac:
    // 0x488aac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_488ab0:
    if (ctx->pc == 0x488AB0u) {
        ctx->pc = 0x488AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AACu;
        // 0x488ab0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488AB4u;
        goto label_488ab4;
    }
    ctx->pc = 0x488AACu;
    {
        const bool branch_taken_0x488aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x488AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AACu;
        // 0x488ab0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488aac) {
            ctx->pc = 0x488AD0u;
            goto label_488ad0;
        }
    }
    ctx->pc = 0x488AB4u;
label_488ab4:
    // 0x488ab4: 0xc115ad6  jal         func_456B58
label_488ab8:
    if (ctx->pc == 0x488AB8u) {
        ctx->pc = 0x488ABCu;
        goto label_488abc;
    }
    ctx->pc = 0x488AB4u;
    SET_GPR_U32(ctx, 31, 0x488ABCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x488AB4u, 0x488ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488ABCu;
label_488abc:
    // 0x488abc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x488abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_488ac0:
    // 0x488ac0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x488ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_488ac4:
    // 0x488ac4: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x488ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_488ac8:
    // 0x488ac8: 0xa0f809  jalr        $a1
label_488acc:
    if (ctx->pc == 0x488ACCu) {
        ctx->pc = 0x488ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AC8u;
        // 0x488acc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488AD0u;
        goto label_488ad0;
    }
    ctx->pc = 0x488AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x488AD0u);
        ctx->pc = 0x488ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AC8u;
        // 0x488acc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488AC8u, 0x488AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x488AD0u;
label_488ad0:
    // 0x488ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488ad4:
    // 0x488ad4: 0x3e00008  jr          $ra
label_488ad8:
    if (ctx->pc == 0x488AD8u) {
        ctx->pc = 0x488AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AD4u;
        // 0x488ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488ADCu;
        goto label_488adc;
    }
    ctx->pc = 0x488AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AD4u;
        // 0x488ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488ADCu;
label_488adc:
    // 0x488adc: 0x0  nop
    ctx->pc = 0x488adcu;
    // NOP
label_488ae0:
    // 0x488ae0: 0x278287a0  addiu       $v0, $gp, -0x7860
    ctx->pc = 0x488ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936480));
label_488ae4:
    // 0x488ae4: 0x3e00008  jr          $ra
label_488ae8:
    if (ctx->pc == 0x488AE8u) {
        ctx->pc = 0x488AECu;
        goto label_488aec;
    }
    ctx->pc = 0x488AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488AECu;
label_488aec:
    // 0x488aec: 0x0  nop
    ctx->pc = 0x488aecu;
    // NOP
label_488af0:
    // 0x488af0: 0x3e00008  jr          $ra
label_488af4:
    if (ctx->pc == 0x488AF4u) {
        ctx->pc = 0x488AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AF0u;
        // 0x488af4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488AF8u;
        goto label_488af8;
    }
    ctx->pc = 0x488AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AF0u;
        // 0x488af4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488AF8u;
label_488af8:
    // 0x488af8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x488af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_488afc:
    // 0x488afc: 0x3e00008  jr          $ra
label_488b00:
    if (ctx->pc == 0x488B00u) {
        ctx->pc = 0x488B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AFCu;
        // 0x488b00: 0x2442b658  addiu       $v0, $v0, -0x49A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488B04u;
        goto label_488b04;
    }
    ctx->pc = 0x488AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AFCu;
        // 0x488b00: 0x2442b658  addiu       $v0, $v0, -0x49A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948440));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488B04u;
label_488b04:
    // 0x488b04: 0x0  nop
    ctx->pc = 0x488b04u;
    // NOP
label_488b08:
    // 0x488b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488b0c:
    // 0x488b0c: 0x3c040049  lui         $a0, 0x49
    ctx->pc = 0x488b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)73 << 16));
label_488b10:
    // 0x488b10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_488b14:
    // 0x488b14: 0xc11a9ca  jal         func_46A728
label_488b18:
    if (ctx->pc == 0x488B18u) {
        ctx->pc = 0x488B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488B14u;
        // 0x488b18: 0x24848aa0  addiu       $a0, $a0, -0x7560 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488B1Cu;
        goto label_488b1c;
    }
    ctx->pc = 0x488B14u;
    SET_GPR_U32(ctx, 31, 0x488B1Cu);
    ctx->pc = 0x488B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488B14u;
    // 0x488b18: 0x24848aa0  addiu       $a0, $a0, -0x7560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A728u, 0x488B14u, 0x488B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B1Cu;
label_488b1c:
    // 0x488b1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x488b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_488b20:
    // 0x488b20: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x488b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_488b24:
    // 0x488b24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_488b28:
    if (ctx->pc == 0x488B28u) {
        ctx->pc = 0x488B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488B24u;
        // 0x488b28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488B2Cu;
        goto label_488b2c;
    }
    ctx->pc = 0x488B24u;
    {
        const bool branch_taken_0x488b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x488B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488B24u;
        // 0x488b28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488b24) {
            ctx->pc = 0x488B34u;
            goto label_488b34;
        }
    }
    ctx->pc = 0x488B2Cu;
label_488b2c:
    // 0x488b2c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x488b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_488b30:
    // 0x488b30: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x488b30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_488b34:
    // 0x488b34: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x488b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_488b38:
    // 0x488b38: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x488b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_488b3c:
    // 0x488b3c: 0xc1d390c  jal         func_74E430
label_488b40:
    if (ctx->pc == 0x488B40u) {
        ctx->pc = 0x488B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488B3Cu;
        // 0x488b40: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488B44u;
        goto label_488b44;
    }
    ctx->pc = 0x488B3Cu;
    SET_GPR_U32(ctx, 31, 0x488B44u);
    ctx->pc = 0x488B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488B3Cu;
    // 0x488b40: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x488B3Cu, 0x488B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B44u;
label_488b44:
    // 0x488b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488b48:
    // 0x488b48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_488b4c:
    // 0x488b4c: 0x3e00008  jr          $ra
label_488b50:
    if (ctx->pc == 0x488B50u) {
        ctx->pc = 0x488B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488B4Cu;
        // 0x488b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488B54u;
        goto label_488b54;
    }
    ctx->pc = 0x488B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488B4Cu;
        // 0x488b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488B54u;
label_488b54:
    // 0x488b54: 0x0  nop
    ctx->pc = 0x488b54u;
    // NOP
label_488b58:
    // 0x488b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488b5c:
    // 0x488b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_488b60:
    // 0x488b60: 0xc1d3a34  jal         func_74E8D0
label_488b64:
    if (ctx->pc == 0x488B64u) {
        ctx->pc = 0x488B68u;
        goto label_488b68;
    }
    ctx->pc = 0x488B60u;
    SET_GPR_U32(ctx, 31, 0x488B68u);
    ctx->pc = 0x74E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E8D0u, 0x488B60u, 0x488B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B68u;
label_488b68:
    // 0x488b68: 0xc1c0a22  jal         func_702888
label_488b6c:
    if (ctx->pc == 0x488B6Cu) {
        ctx->pc = 0x488B70u;
        goto label_488b70;
    }
    ctx->pc = 0x488B68u;
    SET_GPR_U32(ctx, 31, 0x488B70u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x488B68u, 0x488B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B70u;
label_488b70:
    // 0x488b70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_488b74:
    if (ctx->pc == 0x488B74u) {
        ctx->pc = 0x488B78u;
        goto label_488b78;
    }
    ctx->pc = 0x488B70u;
    {
        const bool branch_taken_0x488b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x488b70) {
            ctx->pc = 0x488B90u;
            goto label_488b90;
        }
    }
    ctx->pc = 0x488B78u;
label_488b78:
    // 0x488b78: 0xc1c0754  jal         func_701D50
label_488b7c:
    if (ctx->pc == 0x488B7Cu) {
        ctx->pc = 0x488B80u;
        goto label_488b80;
    }
    ctx->pc = 0x488B78u;
    SET_GPR_U32(ctx, 31, 0x488B80u);
    ctx->pc = 0x701D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D50u, 0x488B78u, 0x488B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B80u;
label_488b80:
    // 0x488b80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_488b84:
    if (ctx->pc == 0x488B84u) {
        ctx->pc = 0x488B88u;
        goto label_488b88;
    }
    ctx->pc = 0x488B80u;
    {
        const bool branch_taken_0x488b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x488b80) {
            ctx->pc = 0x488B90u;
            goto label_488b90;
        }
    }
    ctx->pc = 0x488B88u;
label_488b88:
    // 0x488b88: 0xc1d3ace  jal         func_74EB38
label_488b8c:
    if (ctx->pc == 0x488B8Cu) {
        ctx->pc = 0x488B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488B88u;
        // 0x488b8c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488B90u;
        goto label_488b90;
    }
    ctx->pc = 0x488B88u;
    SET_GPR_U32(ctx, 31, 0x488B90u);
    ctx->pc = 0x488B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488B88u;
    // 0x488b8c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EB38u, 0x488B88u, 0x488B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B90u;
label_488b90:
    // 0x488b90: 0xc11a9ca  jal         func_46A728
label_488b94:
    if (ctx->pc == 0x488B94u) {
        ctx->pc = 0x488B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488B90u;
        // 0x488b94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488B98u;
        goto label_488b98;
    }
    ctx->pc = 0x488B90u;
    SET_GPR_U32(ctx, 31, 0x488B98u);
    ctx->pc = 0x488B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488B90u;
    // 0x488b94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A728u, 0x488B90u, 0x488B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B98u;
label_488b98:
    // 0x488b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488b9c:
    // 0x488b9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_488ba0:
    // 0x488ba0: 0x3e00008  jr          $ra
label_488ba4:
    if (ctx->pc == 0x488BA4u) {
        ctx->pc = 0x488BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488BA0u;
        // 0x488ba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488BA8u;
        goto label_488ba8;
    }
    ctx->pc = 0x488BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488BA0u;
        // 0x488ba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488BA8u;
label_488ba8:
    // 0x488ba8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x488ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_488bac:
    // 0x488bac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488bacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488bb0:
    // 0x488bb0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x488bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_488bb4:
    // 0x488bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_488bb8:
    // 0x488bb8: 0x24a55ef8  addiu       $a1, $a1, 0x5EF8
    ctx->pc = 0x488bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24312));
label_488bbc:
    // 0x488bbc: 0xc1eba28  jal         func_7AE8A0
label_488bc0:
    if (ctx->pc == 0x488BC0u) {
        ctx->pc = 0x488BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488BBCu;
        // 0x488bc0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488BC4u;
        goto label_488bc4;
    }
    ctx->pc = 0x488BBCu;
    SET_GPR_U32(ctx, 31, 0x488BC4u);
    ctx->pc = 0x488BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488BBCu;
    // 0x488bc0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x488BBCu, 0x488BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488BC4u;
label_488bc4:
    // 0x488bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488bc8:
    // 0x488bc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x488bc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_488bcc:
    // 0x488bcc: 0x3e00008  jr          $ra
label_488bd0:
    if (ctx->pc == 0x488BD0u) {
        ctx->pc = 0x488BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488BCCu;
        // 0x488bd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488BD4u;
        goto label_488bd4;
    }
    ctx->pc = 0x488BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488BCCu;
        // 0x488bd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488BD4u;
label_488bd4:
    // 0x488bd4: 0x0  nop
    ctx->pc = 0x488bd4u;
    // NOP
label_488bd8:
    // 0x488bd8: 0x278287a8  addiu       $v0, $gp, -0x7858
    ctx->pc = 0x488bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936488));
label_488bdc:
    // 0x488bdc: 0x3e00008  jr          $ra
label_488be0:
    if (ctx->pc == 0x488BE0u) {
        ctx->pc = 0x488BE4u;
        goto label_488be4;
    }
    ctx->pc = 0x488BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488BE4u;
label_488be4:
    // 0x488be4: 0x0  nop
    ctx->pc = 0x488be4u;
    // NOP
label_488be8:
    // 0x488be8: 0x3e00008  jr          $ra
label_488bec:
    if (ctx->pc == 0x488BECu) {
        ctx->pc = 0x488BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488BE8u;
        // 0x488bec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488BF0u;
        goto label_488bf0;
    }
    ctx->pc = 0x488BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488BE8u;
        // 0x488bec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488BF0u;
label_488bf0:
    // 0x488bf0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x488bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_488bf4:
    // 0x488bf4: 0x3e00008  jr          $ra
label_488bf8:
    if (ctx->pc == 0x488BF8u) {
        ctx->pc = 0x488BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488BF4u;
        // 0x488bf8: 0x2442b670  addiu       $v0, $v0, -0x4990 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488BFCu;
        goto label_488bfc;
    }
    ctx->pc = 0x488BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488BF4u;
        // 0x488bf8: 0x2442b670  addiu       $v0, $v0, -0x4990 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488BFCu;
label_488bfc:
    // 0x488bfc: 0x0  nop
    ctx->pc = 0x488bfcu;
    // NOP
label_488c00:
    // 0x488c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488c04:
    // 0x488c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_488c08:
    // 0x488c08: 0xc1d390c  jal         func_74E430
label_488c0c:
    if (ctx->pc == 0x488C0Cu) {
        ctx->pc = 0x488C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488C08u;
        // 0x488c0c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488C10u;
        goto label_488c10;
    }
    ctx->pc = 0x488C08u;
    SET_GPR_U32(ctx, 31, 0x488C10u);
    ctx->pc = 0x488C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488C08u;
    // 0x488c0c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x488C08u, 0x488C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488C10u;
label_488c10:
    // 0x488c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488c14:
    // 0x488c14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_488c18:
    // 0x488c18: 0x3e00008  jr          $ra
label_488c1c:
    if (ctx->pc == 0x488C1Cu) {
        ctx->pc = 0x488C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488C18u;
        // 0x488c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488C20u;
        goto label_488c20;
    }
    ctx->pc = 0x488C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488C18u;
        // 0x488c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488C20u;
label_488c20:
    // 0x488c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488c24:
    // 0x488c24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_488c28:
    // 0x488c28: 0xc1d3a34  jal         func_74E8D0
label_488c2c:
    if (ctx->pc == 0x488C2Cu) {
        ctx->pc = 0x488C30u;
        goto label_488c30;
    }
    ctx->pc = 0x488C28u;
    SET_GPR_U32(ctx, 31, 0x488C30u);
    ctx->pc = 0x74E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E8D0u, 0x488C28u, 0x488C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488C30u;
label_488c30:
    // 0x488c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488c34:
    // 0x488c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_488c38:
    // 0x488c38: 0x3e00008  jr          $ra
label_488c3c:
    if (ctx->pc == 0x488C3Cu) {
        ctx->pc = 0x488C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488C38u;
        // 0x488c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488C40u;
        goto label_488c40;
    }
    ctx->pc = 0x488C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488C38u;
        // 0x488c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488C40u;
label_488c40:
    // 0x488c40: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x488c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_488c44:
    // 0x488c44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488c44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488c48:
    // 0x488c48: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x488c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_488c4c:
    // 0x488c4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_488c50:
    // 0x488c50: 0x24a55ef8  addiu       $a1, $a1, 0x5EF8
    ctx->pc = 0x488c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24312));
label_488c54:
    // 0x488c54: 0xc1eba28  jal         func_7AE8A0
label_488c58:
    if (ctx->pc == 0x488C58u) {
        ctx->pc = 0x488C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488C54u;
        // 0x488c58: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488C5Cu;
        goto label_488c5c;
    }
    ctx->pc = 0x488C54u;
    SET_GPR_U32(ctx, 31, 0x488C5Cu);
    ctx->pc = 0x488C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488C54u;
    // 0x488c58: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x488C54u, 0x488C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488C5Cu;
label_488c5c:
    // 0x488c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488c60:
    // 0x488c60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x488c60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_488c64:
    // 0x488c64: 0x3e00008  jr          $ra
label_488c68:
    if (ctx->pc == 0x488C68u) {
        ctx->pc = 0x488C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488C64u;
        // 0x488c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488C6Cu;
        goto label_488c6c;
    }
    ctx->pc = 0x488C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488C64u;
        // 0x488c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488C6Cu;
label_488c6c:
    // 0x488c6c: 0x0  nop
    ctx->pc = 0x488c6cu;
    // NOP
}
