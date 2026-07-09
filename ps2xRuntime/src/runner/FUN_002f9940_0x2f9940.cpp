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

// Function: FUN_002f9940
// Address: 0x2f9940 - 0x2f9c40
void FUN_002f9940_0x2f9940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f9940_0x2f9940");
#endif

    switch (ctx->pc) {
        case 0x2f9940u: goto label_2f9940;
        case 0x2f9944u: goto label_2f9944;
        case 0x2f9948u: goto label_2f9948;
        case 0x2f994cu: goto label_2f994c;
        case 0x2f9950u: goto label_2f9950;
        case 0x2f9954u: goto label_2f9954;
        case 0x2f9958u: goto label_2f9958;
        case 0x2f995cu: goto label_2f995c;
        case 0x2f9960u: goto label_2f9960;
        case 0x2f9964u: goto label_2f9964;
        case 0x2f9968u: goto label_2f9968;
        case 0x2f996cu: goto label_2f996c;
        case 0x2f9970u: goto label_2f9970;
        case 0x2f9974u: goto label_2f9974;
        case 0x2f9978u: goto label_2f9978;
        case 0x2f997cu: goto label_2f997c;
        case 0x2f9980u: goto label_2f9980;
        case 0x2f9984u: goto label_2f9984;
        case 0x2f9988u: goto label_2f9988;
        case 0x2f998cu: goto label_2f998c;
        case 0x2f9990u: goto label_2f9990;
        case 0x2f9994u: goto label_2f9994;
        case 0x2f9998u: goto label_2f9998;
        case 0x2f999cu: goto label_2f999c;
        case 0x2f99a0u: goto label_2f99a0;
        case 0x2f99a4u: goto label_2f99a4;
        case 0x2f99a8u: goto label_2f99a8;
        case 0x2f99acu: goto label_2f99ac;
        case 0x2f99b0u: goto label_2f99b0;
        case 0x2f99b4u: goto label_2f99b4;
        case 0x2f99b8u: goto label_2f99b8;
        case 0x2f99bcu: goto label_2f99bc;
        case 0x2f99c0u: goto label_2f99c0;
        case 0x2f99c4u: goto label_2f99c4;
        case 0x2f99c8u: goto label_2f99c8;
        case 0x2f99ccu: goto label_2f99cc;
        case 0x2f99d0u: goto label_2f99d0;
        case 0x2f99d4u: goto label_2f99d4;
        case 0x2f99d8u: goto label_2f99d8;
        case 0x2f99dcu: goto label_2f99dc;
        case 0x2f99e0u: goto label_2f99e0;
        case 0x2f99e4u: goto label_2f99e4;
        case 0x2f99e8u: goto label_2f99e8;
        case 0x2f99ecu: goto label_2f99ec;
        case 0x2f99f0u: goto label_2f99f0;
        case 0x2f99f4u: goto label_2f99f4;
        case 0x2f99f8u: goto label_2f99f8;
        case 0x2f99fcu: goto label_2f99fc;
        case 0x2f9a00u: goto label_2f9a00;
        case 0x2f9a04u: goto label_2f9a04;
        case 0x2f9a08u: goto label_2f9a08;
        case 0x2f9a0cu: goto label_2f9a0c;
        case 0x2f9a10u: goto label_2f9a10;
        case 0x2f9a14u: goto label_2f9a14;
        case 0x2f9a18u: goto label_2f9a18;
        case 0x2f9a1cu: goto label_2f9a1c;
        case 0x2f9a20u: goto label_2f9a20;
        case 0x2f9a24u: goto label_2f9a24;
        case 0x2f9a28u: goto label_2f9a28;
        case 0x2f9a2cu: goto label_2f9a2c;
        case 0x2f9a30u: goto label_2f9a30;
        case 0x2f9a34u: goto label_2f9a34;
        case 0x2f9a38u: goto label_2f9a38;
        case 0x2f9a3cu: goto label_2f9a3c;
        case 0x2f9a40u: goto label_2f9a40;
        case 0x2f9a44u: goto label_2f9a44;
        case 0x2f9a48u: goto label_2f9a48;
        case 0x2f9a4cu: goto label_2f9a4c;
        case 0x2f9a50u: goto label_2f9a50;
        case 0x2f9a54u: goto label_2f9a54;
        case 0x2f9a58u: goto label_2f9a58;
        case 0x2f9a5cu: goto label_2f9a5c;
        case 0x2f9a60u: goto label_2f9a60;
        case 0x2f9a64u: goto label_2f9a64;
        case 0x2f9a68u: goto label_2f9a68;
        case 0x2f9a6cu: goto label_2f9a6c;
        case 0x2f9a70u: goto label_2f9a70;
        case 0x2f9a74u: goto label_2f9a74;
        case 0x2f9a78u: goto label_2f9a78;
        case 0x2f9a7cu: goto label_2f9a7c;
        case 0x2f9a80u: goto label_2f9a80;
        case 0x2f9a84u: goto label_2f9a84;
        case 0x2f9a88u: goto label_2f9a88;
        case 0x2f9a8cu: goto label_2f9a8c;
        case 0x2f9a90u: goto label_2f9a90;
        case 0x2f9a94u: goto label_2f9a94;
        case 0x2f9a98u: goto label_2f9a98;
        case 0x2f9a9cu: goto label_2f9a9c;
        case 0x2f9aa0u: goto label_2f9aa0;
        case 0x2f9aa4u: goto label_2f9aa4;
        case 0x2f9aa8u: goto label_2f9aa8;
        case 0x2f9aacu: goto label_2f9aac;
        case 0x2f9ab0u: goto label_2f9ab0;
        case 0x2f9ab4u: goto label_2f9ab4;
        case 0x2f9ab8u: goto label_2f9ab8;
        case 0x2f9abcu: goto label_2f9abc;
        case 0x2f9ac0u: goto label_2f9ac0;
        case 0x2f9ac4u: goto label_2f9ac4;
        case 0x2f9ac8u: goto label_2f9ac8;
        case 0x2f9accu: goto label_2f9acc;
        case 0x2f9ad0u: goto label_2f9ad0;
        case 0x2f9ad4u: goto label_2f9ad4;
        case 0x2f9ad8u: goto label_2f9ad8;
        case 0x2f9adcu: goto label_2f9adc;
        case 0x2f9ae0u: goto label_2f9ae0;
        case 0x2f9ae4u: goto label_2f9ae4;
        case 0x2f9ae8u: goto label_2f9ae8;
        case 0x2f9aecu: goto label_2f9aec;
        case 0x2f9af0u: goto label_2f9af0;
        case 0x2f9af4u: goto label_2f9af4;
        case 0x2f9af8u: goto label_2f9af8;
        case 0x2f9afcu: goto label_2f9afc;
        case 0x2f9b00u: goto label_2f9b00;
        case 0x2f9b04u: goto label_2f9b04;
        case 0x2f9b08u: goto label_2f9b08;
        case 0x2f9b0cu: goto label_2f9b0c;
        case 0x2f9b10u: goto label_2f9b10;
        case 0x2f9b14u: goto label_2f9b14;
        case 0x2f9b18u: goto label_2f9b18;
        case 0x2f9b1cu: goto label_2f9b1c;
        case 0x2f9b20u: goto label_2f9b20;
        case 0x2f9b24u: goto label_2f9b24;
        case 0x2f9b28u: goto label_2f9b28;
        case 0x2f9b2cu: goto label_2f9b2c;
        case 0x2f9b30u: goto label_2f9b30;
        case 0x2f9b34u: goto label_2f9b34;
        case 0x2f9b38u: goto label_2f9b38;
        case 0x2f9b3cu: goto label_2f9b3c;
        case 0x2f9b40u: goto label_2f9b40;
        case 0x2f9b44u: goto label_2f9b44;
        case 0x2f9b48u: goto label_2f9b48;
        case 0x2f9b4cu: goto label_2f9b4c;
        case 0x2f9b50u: goto label_2f9b50;
        case 0x2f9b54u: goto label_2f9b54;
        case 0x2f9b58u: goto label_2f9b58;
        case 0x2f9b5cu: goto label_2f9b5c;
        case 0x2f9b60u: goto label_2f9b60;
        case 0x2f9b64u: goto label_2f9b64;
        case 0x2f9b68u: goto label_2f9b68;
        case 0x2f9b6cu: goto label_2f9b6c;
        case 0x2f9b70u: goto label_2f9b70;
        case 0x2f9b74u: goto label_2f9b74;
        case 0x2f9b78u: goto label_2f9b78;
        case 0x2f9b7cu: goto label_2f9b7c;
        case 0x2f9b80u: goto label_2f9b80;
        case 0x2f9b84u: goto label_2f9b84;
        case 0x2f9b88u: goto label_2f9b88;
        case 0x2f9b8cu: goto label_2f9b8c;
        case 0x2f9b90u: goto label_2f9b90;
        case 0x2f9b94u: goto label_2f9b94;
        case 0x2f9b98u: goto label_2f9b98;
        case 0x2f9b9cu: goto label_2f9b9c;
        case 0x2f9ba0u: goto label_2f9ba0;
        case 0x2f9ba4u: goto label_2f9ba4;
        case 0x2f9ba8u: goto label_2f9ba8;
        case 0x2f9bacu: goto label_2f9bac;
        case 0x2f9bb0u: goto label_2f9bb0;
        case 0x2f9bb4u: goto label_2f9bb4;
        case 0x2f9bb8u: goto label_2f9bb8;
        case 0x2f9bbcu: goto label_2f9bbc;
        case 0x2f9bc0u: goto label_2f9bc0;
        case 0x2f9bc4u: goto label_2f9bc4;
        case 0x2f9bc8u: goto label_2f9bc8;
        case 0x2f9bccu: goto label_2f9bcc;
        case 0x2f9bd0u: goto label_2f9bd0;
        case 0x2f9bd4u: goto label_2f9bd4;
        case 0x2f9bd8u: goto label_2f9bd8;
        case 0x2f9bdcu: goto label_2f9bdc;
        case 0x2f9be0u: goto label_2f9be0;
        case 0x2f9be4u: goto label_2f9be4;
        case 0x2f9be8u: goto label_2f9be8;
        case 0x2f9becu: goto label_2f9bec;
        case 0x2f9bf0u: goto label_2f9bf0;
        case 0x2f9bf4u: goto label_2f9bf4;
        case 0x2f9bf8u: goto label_2f9bf8;
        case 0x2f9bfcu: goto label_2f9bfc;
        case 0x2f9c00u: goto label_2f9c00;
        case 0x2f9c04u: goto label_2f9c04;
        case 0x2f9c08u: goto label_2f9c08;
        case 0x2f9c0cu: goto label_2f9c0c;
        case 0x2f9c10u: goto label_2f9c10;
        case 0x2f9c14u: goto label_2f9c14;
        case 0x2f9c18u: goto label_2f9c18;
        case 0x2f9c1cu: goto label_2f9c1c;
        case 0x2f9c20u: goto label_2f9c20;
        case 0x2f9c24u: goto label_2f9c24;
        case 0x2f9c28u: goto label_2f9c28;
        case 0x2f9c2cu: goto label_2f9c2c;
        case 0x2f9c30u: goto label_2f9c30;
        case 0x2f9c34u: goto label_2f9c34;
        case 0x2f9c38u: goto label_2f9c38;
        case 0x2f9c3cu: goto label_2f9c3c;
        default: break;
    }

    ctx->pc = 0x2f9940u;

label_2f9940:
    // 0x2f9940: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2f9940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2f9944:
    // 0x2f9944: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2f9944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f9948:
    // 0x2f9948: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2f9948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2f994c:
    // 0x2f994c: 0x28a50004  slti        $a1, $a1, 0x4
    ctx->pc = 0x2f994cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_2f9950:
    // 0x2f9950: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2f9950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2f9954:
    // 0x2f9954: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2f9954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2f9958:
    // 0x2f9958: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f9958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2f995c:
    // 0x2f995c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2f995cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2f9960:
    // 0x2f9960: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2f9960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2f9964:
    // 0x2f9964: 0x10a000ab  beqz        $a1, . + 4 + (0xAB << 2)
label_2f9968:
    if (ctx->pc == 0x2F9968u) {
        ctx->pc = 0x2F9968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9964u;
        // 0x2f9968: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F996Cu;
        goto label_2f996c;
    }
    ctx->pc = 0x2F9964u;
    {
        const bool branch_taken_0x2f9964 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9964u;
        // 0x2f9968: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9964) {
            ctx->pc = 0x2F9C14u;
            goto label_2f9c14;
        }
    }
    ctx->pc = 0x2F996Cu;
label_2f996c:
    // 0x2f996c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f996cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f9970:
    // 0x2f9970: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f9970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f9974:
    // 0x2f9974: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f9974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f9978:
    // 0x2f9978: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f9978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f997c:
    // 0x2f997c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f997cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f9980:
    // 0x2f9980: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f9980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f9984:
    // 0x2f9984: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2f9984u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f9988:
    // 0x2f9988: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2f9988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2f998c:
    // 0x2f998c: 0x30648000  andi        $a0, $v1, 0x8000
    ctx->pc = 0x2f998cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f9990:
    // 0x2f9990: 0x108000a0  beqz        $a0, . + 4 + (0xA0 << 2)
label_2f9994:
    if (ctx->pc == 0x2F9994u) {
        ctx->pc = 0x2F9994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9990u;
        // 0x2f9994: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9998u;
        goto label_2f9998;
    }
    ctx->pc = 0x2F9990u;
    {
        const bool branch_taken_0x2f9990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9990u;
        // 0x2f9994: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9990) {
            ctx->pc = 0x2F9C14u;
            goto label_2f9c14;
        }
    }
    ctx->pc = 0x2F9998u;
label_2f9998:
    // 0x2f9998: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x2f9998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2f999c:
    // 0x2f999c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_2f99a0:
    if (ctx->pc == 0x2F99A0u) {
        ctx->pc = 0x2F99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F999Cu;
        // 0x2f99a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F99A4u;
        goto label_2f99a4;
    }
    ctx->pc = 0x2F999Cu;
    {
        const bool branch_taken_0x2f999c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F999Cu;
        // 0x2f99a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f999c) {
            ctx->pc = 0x2F99A8u;
            goto label_2f99a8;
        }
    }
    ctx->pc = 0x2F99A4u;
label_2f99a4:
    // 0x2f99a4: 0x4282b  sltu        $a1, $zero, $a0
    ctx->pc = 0x2f99a4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_2f99a8:
    // 0x2f99a8: 0x10a0009b  beqz        $a1, . + 4 + (0x9B << 2)
label_2f99ac:
    if (ctx->pc == 0x2F99ACu) {
        ctx->pc = 0x2F99ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F99A8u;
        // 0x2f99ac: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F99B0u;
        goto label_2f99b0;
    }
    ctx->pc = 0x2F99A8u;
    {
        const bool branch_taken_0x2f99a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F99ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F99A8u;
        // 0x2f99ac: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f99a8) {
            ctx->pc = 0x2F9C18u;
            goto label_2f9c18;
        }
    }
    ctx->pc = 0x2F99B0u;
label_2f99b0:
    // 0x2f99b0: 0x8cd20048  lw          $s2, 0x48($a2)
    ctx->pc = 0x2f99b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
label_2f99b4:
    // 0x2f99b4: 0x8e510068  lw          $s1, 0x68($s2)
    ctx->pc = 0x2f99b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_2f99b8:
    // 0x2f99b8: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
label_2f99bc:
    if (ctx->pc == 0x2F99BCu) {
        ctx->pc = 0x2F99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F99B8u;
        // 0x2f99bc: 0x2662001c  addiu       $v0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F99C0u;
        goto label_2f99c0;
    }
    ctx->pc = 0x2F99B8u;
    {
        const bool branch_taken_0x2f99b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F99B8u;
        // 0x2f99bc: 0x2662001c  addiu       $v0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f99b8) {
            ctx->pc = 0x2F9A3Cu;
            goto label_2f9a3c;
        }
    }
    ctx->pc = 0x2F99C0u;
label_2f99c0:
    // 0x2f99c0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f99c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f99c4:
    // 0x2f99c4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f99c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f99c8:
    // 0x2f99c8: 0x40f809  jalr        $v0
label_2f99cc:
    if (ctx->pc == 0x2F99CCu) {
        ctx->pc = 0x2F99CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F99C8u;
        // 0x2f99cc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F99D0u;
        goto label_2f99d0;
    }
    ctx->pc = 0x2F99C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F99D0u);
        ctx->pc = 0x2F99CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F99C8u;
        // 0x2f99cc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F99C8u, 0x2F99D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F99D0u;
label_2f99d0:
    // 0x2f99d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f99d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f99d4:
    // 0x2f99d4: 0x2671001c  addiu       $s1, $s3, 0x1C
    ctx->pc = 0x2f99d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_2f99d8:
    // 0x2f99d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2f99d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2f99dc:
    // 0x2f99dc: 0x13880a  movz        $s1, $zero, $s3
    ctx->pc = 0x2f99dcu;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_2f99e0:
    // 0x2f99e0: 0x24a58750  addiu       $a1, $a1, -0x78B0
    ctx->pc = 0x2f99e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936400));
label_2f99e4:
    // 0x2f99e4: 0xc0c9d30  jal         func_3274C0
label_2f99e8:
    if (ctx->pc == 0x2F99E8u) {
        ctx->pc = 0x2F99E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F99E4u;
        // 0x2f99e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F99ECu;
        goto label_2f99ec;
    }
    ctx->pc = 0x2F99E4u;
    SET_GPR_U32(ctx, 31, 0x2F99ECu);
    ctx->pc = 0x2F99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F99E4u;
    // 0x2f99e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x2F99E4u, 0x2F99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F99ECu;
label_2f99ec:
    // 0x2f99ec: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x2f99ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_2f99f0:
    // 0x2f99f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2f99f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2f99f4:
    // 0x2f99f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2f99f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f99f8:
    // 0x2f99f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2f99f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f99fc:
    // 0x2f99fc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2f99fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f9a00:
    // 0x2f9a00: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x2f9a00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_2f9a04:
    // 0x2f9a04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2f9a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f9a08:
    // 0x2f9a08: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2f9a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_2f9a0c:
    // 0x2f9a0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f9a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f9a10:
    // 0x2f9a10: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2f9a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2f9a14:
    // 0x2f9a14: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2f9a14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_2f9a18:
    // 0x2f9a18: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x2f9a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_2f9a1c:
    // 0x2f9a1c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x2f9a1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_2f9a20:
    // 0x2f9a20: 0xc0c9e8c  jal         func_327A30
label_2f9a24:
    if (ctx->pc == 0x2F9A24u) {
        ctx->pc = 0x2F9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9A20u;
        // 0x2f9a24: 0xae060010  sw          $a2, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9A28u;
        goto label_2f9a28;
    }
    ctx->pc = 0x2F9A20u;
    SET_GPR_U32(ctx, 31, 0x2F9A28u);
    ctx->pc = 0x2F9A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9A20u;
    // 0x2f9a24: 0xae060010  sw          $a2, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327A30u, 0x2F9A20u, 0x2F9A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9A28u;
label_2f9a28:
    // 0x2f9a28: 0xae500068  sw          $s0, 0x68($s2)
    ctx->pc = 0x2f9a28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 16));
label_2f9a2c:
    // 0x2f9a2c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2f9a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2f9a30:
    // 0x2f9a30: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x2f9a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_2f9a34:
    // 0x2f9a34: 0x1000002a  b           . + 4 + (0x2A << 2)
label_2f9a38:
    if (ctx->pc == 0x2F9A38u) {
        ctx->pc = 0x2F9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9A34u;
        // 0x2f9a38: 0x62a825  or          $s5, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9A3Cu;
        goto label_2f9a3c;
    }
    ctx->pc = 0x2F9A34u;
    {
        const bool branch_taken_0x2f9a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9A34u;
        // 0x2f9a38: 0x62a825  or          $s5, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9a34) {
            ctx->pc = 0x2F9AE0u;
            goto label_2f9ae0;
        }
    }
    ctx->pc = 0x2F9A3Cu;
label_2f9a3c:
    // 0x2f9a3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f9a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f9a40:
    // 0x2f9a40: 0x53800b  movn        $s0, $v0, $s3
    ctx->pc = 0x2f9a40u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_2f9a44:
    // 0x2f9a44: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x2f9a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2f9a48:
    // 0x2f9a48: 0x8e63002c  lw          $v1, 0x2C($s3)
    ctx->pc = 0x2f9a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_2f9a4c:
    // 0x2f9a4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f9a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f9a50:
    // 0x2f9a50: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2f9a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2f9a54:
    // 0x2f9a54: 0x10a20002  beq         $a1, $v0, . + 4 + (0x2 << 2)
label_2f9a58:
    if (ctx->pc == 0x2F9A58u) {
        ctx->pc = 0x2F9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9A54u;
        // 0x2f9a58: 0x83a825  or          $s5, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9A5Cu;
        goto label_2f9a5c;
    }
    ctx->pc = 0x2F9A54u;
    {
        const bool branch_taken_0x2f9a54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9A54u;
        // 0x2f9a58: 0x83a825  or          $s5, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9a54) {
            ctx->pc = 0x2F9A60u;
            goto label_2f9a60;
        }
    }
    ctx->pc = 0x2F9A5Cu;
label_2f9a5c:
    // 0x2f9a5c: 0xae25000c  sw          $a1, 0xC($s1)
    ctx->pc = 0x2f9a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 5));
label_2f9a60:
    // 0x2f9a60: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2f9a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f9a64:
    // 0x2f9a64: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x2f9a64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f9a68:
    // 0x2f9a68: 0x54540001  bnel        $v0, $s4, . + 4 + (0x1 << 2)
label_2f9a6c:
    if (ctx->pc == 0x2F9A6Cu) {
        ctx->pc = 0x2F9A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9A68u;
        // 0x2f9a6c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9A70u;
        goto label_2f9a70;
    }
    ctx->pc = 0x2F9A68u;
    {
        const bool branch_taken_0x2f9a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2f9a68) {
            ctx->pc = 0x2F9A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9A68u;
            // 0x2f9a6c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9A70u;
            goto label_2f9a70;
        }
    }
    ctx->pc = 0x2F9A70u;
label_2f9a70:
    // 0x2f9a70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2f9a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2f9a74:
    // 0x2f9a74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f9a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f9a78:
    // 0x2f9a78: 0xc0c9ee0  jal         func_327B80
label_2f9a7c:
    if (ctx->pc == 0x2F9A7Cu) {
        ctx->pc = 0x2F9A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9A78u;
        // 0x2f9a7c: 0x24a58750  addiu       $a1, $a1, -0x78B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9A80u;
        goto label_2f9a80;
    }
    ctx->pc = 0x2F9A78u;
    SET_GPR_U32(ctx, 31, 0x2F9A80u);
    ctx->pc = 0x2F9A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9A78u;
    // 0x2f9a7c: 0x24a58750  addiu       $a1, $a1, -0x78B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327B80u, 0x2F9A78u, 0x2F9A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9A80u;
label_2f9a80:
    // 0x2f9a80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f9a84:
    if (ctx->pc == 0x2F9A84u) {
        ctx->pc = 0x2F9A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9A80u;
        // 0x2f9a84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9A88u;
        goto label_2f9a88;
    }
    ctx->pc = 0x2F9A80u;
    {
        const bool branch_taken_0x2f9a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9A80u;
        // 0x2f9a84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9a80) {
            ctx->pc = 0x2F9A90u;
            goto label_2f9a90;
        }
    }
    ctx->pc = 0x2F9A88u;
label_2f9a88:
    // 0x2f9a88: 0xc0c9d5e  jal         func_327578
label_2f9a8c:
    if (ctx->pc == 0x2F9A8Cu) {
        ctx->pc = 0x2F9A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9A88u;
        // 0x2f9a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9A90u;
        goto label_2f9a90;
    }
    ctx->pc = 0x2F9A88u;
    SET_GPR_U32(ctx, 31, 0x2F9A90u);
    ctx->pc = 0x2F9A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9A88u;
    // 0x2f9a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2F9A88u, 0x2F9A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9A90u;
label_2f9a90:
    // 0x2f9a90: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2f9a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f9a94:
    // 0x2f9a94: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x2f9a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_2f9a98:
    // 0x2f9a98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2f9a98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2f9a9c:
    // 0x2f9a9c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2f9a9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f9aa0:
    // 0x2f9aa0: 0x0  nop
    ctx->pc = 0x2f9aa0u;
    // NOP
label_2f9aa4:
    // 0x2f9aa4: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
label_2f9aa8:
    if (ctx->pc == 0x2F9AA8u) {
        ctx->pc = 0x2F9AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9AA4u;
        // 0x2f9aa8: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9AACu;
        goto label_2f9aac;
    }
    ctx->pc = 0x2F9AA4u;
    {
        const bool branch_taken_0x2f9aa4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f9aa4) {
            ctx->pc = 0x2F9AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9AA4u;
            // 0x2f9aa8: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9AACu;
            goto label_2f9aac;
        }
    }
    ctx->pc = 0x2F9AACu;
label_2f9aac:
    // 0x2f9aac: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2f9aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2f9ab0:
    // 0x2f9ab0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f9ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f9ab4:
    // 0x2f9ab4: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
label_2f9ab8:
    if (ctx->pc == 0x2F9AB8u) {
        ctx->pc = 0x2F9AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9AB4u;
        // 0x2f9ab8: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9ABCu;
        goto label_2f9abc;
    }
    ctx->pc = 0x2F9AB4u;
    {
        const bool branch_taken_0x2f9ab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f9ab4) {
            ctx->pc = 0x2F9AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9AB4u;
            // 0x2f9ab8: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9ABCu;
            goto label_2f9abc;
        }
    }
    ctx->pc = 0x2F9ABCu;
label_2f9abc:
    // 0x2f9abc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2f9abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2f9ac0:
    // 0x2f9ac0: 0x54540001  bnel        $v0, $s4, . + 4 + (0x1 << 2)
label_2f9ac4:
    if (ctx->pc == 0x2F9AC4u) {
        ctx->pc = 0x2F9AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9AC0u;
        // 0x2f9ac4: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9AC8u;
        goto label_2f9ac8;
    }
    ctx->pc = 0x2F9AC0u;
    {
        const bool branch_taken_0x2f9ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2f9ac0) {
            ctx->pc = 0x2F9AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9AC0u;
            // 0x2f9ac4: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9AC8u;
            goto label_2f9ac8;
        }
    }
    ctx->pc = 0x2F9AC8u;
label_2f9ac8:
    // 0x2f9ac8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2f9ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f9acc:
    // 0x2f9acc: 0x54540001  bnel        $v0, $s4, . + 4 + (0x1 << 2)
label_2f9ad0:
    if (ctx->pc == 0x2F9AD0u) {
        ctx->pc = 0x2F9AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9ACCu;
        // 0x2f9ad0: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9AD4u;
        goto label_2f9ad4;
    }
    ctx->pc = 0x2F9ACCu;
    {
        const bool branch_taken_0x2f9acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2f9acc) {
            ctx->pc = 0x2F9AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9ACCu;
            // 0x2f9ad0: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9AD4u;
            goto label_2f9ad4;
        }
    }
    ctx->pc = 0x2F9AD4u;
label_2f9ad4:
    // 0x2f9ad4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2f9ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f9ad8:
    // 0x2f9ad8: 0x54940001  bnel        $a0, $s4, . + 4 + (0x1 << 2)
label_2f9adc:
    if (ctx->pc == 0x2F9ADCu) {
        ctx->pc = 0x2F9ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9AD8u;
        // 0x2f9adc: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9AE0u;
        goto label_2f9ae0;
    }
    ctx->pc = 0x2F9AD8u;
    {
        const bool branch_taken_0x2f9ad8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x2f9ad8) {
            ctx->pc = 0x2F9ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9AD8u;
            // 0x2f9adc: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9AE0u;
            goto label_2f9ae0;
        }
    }
    ctx->pc = 0x2F9AE0u;
label_2f9ae0:
    // 0x2f9ae0: 0x8e430068  lw          $v1, 0x68($s2)
    ctx->pc = 0x2f9ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_2f9ae4:
    // 0x2f9ae4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f9ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f9ae8:
    // 0x2f9ae8: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x2f9ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2f9aec:
    // 0x2f9aec: 0xac750010  sw          $s5, 0x10($v1)
    ctx->pc = 0x2f9aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 21));
label_2f9af0:
    // 0x2f9af0: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x2f9af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f9af4:
    // 0x2f9af4: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
label_2f9af8:
    if (ctx->pc == 0x2F9AF8u) {
        ctx->pc = 0x2F9AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9AF4u;
        // 0x2f9af8: 0x8e630024  lw          $v1, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9AFCu;
        goto label_2f9afc;
    }
    ctx->pc = 0x2F9AF4u;
    {
        const bool branch_taken_0x2f9af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f9af4) {
            ctx->pc = 0x2F9AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9AF4u;
            // 0x2f9af8: 0x8e630024  lw          $v1, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9B44u;
            goto label_2f9b44;
        }
    }
    ctx->pc = 0x2F9AFCu;
label_2f9afc:
    // 0x2f9afc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f9afcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f9b00:
    // 0x2f9b00: 0x8e500068  lw          $s0, 0x68($s2)
    ctx->pc = 0x2f9b00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_2f9b04:
    // 0x2f9b04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f9b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f9b08:
    // 0x2f9b08: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f9b08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f9b0c:
    // 0x2f9b0c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f9b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f9b10:
    // 0x2f9b10: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f9b10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f9b14:
    // 0x2f9b14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f9b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f9b18:
    // 0x2f9b18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f9b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f9b1c:
    // 0x2f9b1c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f9b20:
    if (ctx->pc == 0x2F9B20u) {
        ctx->pc = 0x2F9B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9B1Cu;
        // 0x2f9b20: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9B24u;
        goto label_2f9b24;
    }
    ctx->pc = 0x2F9B1Cu;
    {
        const bool branch_taken_0x2f9b1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9B1Cu;
        // 0x2f9b20: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9b1c) {
            ctx->pc = 0x2F9B38u;
            goto label_2f9b38;
        }
    }
    ctx->pc = 0x2F9B24u;
label_2f9b24:
    // 0x2f9b24: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f9b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f9b28:
    // 0x2f9b28: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f9b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f9b2c:
    // 0x2f9b2c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f9b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f9b30:
    // 0x2f9b30: 0xa0f809  jalr        $a1
label_2f9b34:
    if (ctx->pc == 0x2F9B34u) {
        ctx->pc = 0x2F9B38u;
        goto label_2f9b38;
    }
    ctx->pc = 0x2F9B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F9B38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9B30u, 0x2F9B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F9B38u;
label_2f9b38:
    // 0x2f9b38: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2f9b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f9b3c:
    // 0x2f9b3c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f9b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f9b40:
    // 0x2f9b40: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x2f9b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f9b44:
    // 0x2f9b44: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2f9b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f9b48:
    // 0x2f9b48: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_2f9b4c:
    if (ctx->pc == 0x2F9B4Cu) {
        ctx->pc = 0x2F9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9B48u;
        // 0x2f9b4c: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9B50u;
        goto label_2f9b50;
    }
    ctx->pc = 0x2F9B48u;
    {
        const bool branch_taken_0x2f9b48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9B48u;
        // 0x2f9b4c: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9b48) {
            ctx->pc = 0x2F9B6Cu;
            goto label_2f9b6c;
        }
    }
    ctx->pc = 0x2F9B50u;
label_2f9b50:
    // 0x2f9b50: 0x8e42006c  lw          $v0, 0x6C($s2)
    ctx->pc = 0x2f9b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f9b54:
    // 0x2f9b54: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2f9b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2f9b58:
    // 0x2f9b58: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x2f9b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_2f9b5c:
    // 0x2f9b5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2f9b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2f9b60:
    // 0x2f9b60: 0x34840400  ori         $a0, $a0, 0x400
    ctx->pc = 0x2f9b60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1024);
label_2f9b64:
    // 0x2f9b64: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2f9b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_2f9b68:
    // 0x2f9b68: 0xae42006c  sw          $v0, 0x6C($s2)
    ctx->pc = 0x2f9b68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
label_2f9b6c:
    // 0x2f9b6c: 0xc6610020  lwc1        $f1, 0x20($s3)
    ctx->pc = 0x2f9b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f9b70:
    // 0x2f9b70: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x2f9b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_2f9b74:
    // 0x2f9b74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2f9b74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2f9b78:
    // 0x2f9b78: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2f9b78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f9b7c:
    // 0x2f9b7c: 0x0  nop
    ctx->pc = 0x2f9b7cu;
    // NOP
label_2f9b80:
    // 0x2f9b80: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
label_2f9b84:
    if (ctx->pc == 0x2F9B84u) {
        ctx->pc = 0x2F9B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9B80u;
        // 0x2f9b84: 0x8e650028  lw          $a1, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9B88u;
        goto label_2f9b88;
    }
    ctx->pc = 0x2F9B80u;
    {
        const bool branch_taken_0x2f9b80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f9b80) {
            ctx->pc = 0x2F9B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9B80u;
            // 0x2f9b84: 0x8e650028  lw          $a1, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9BCCu;
            goto label_2f9bcc;
        }
    }
    ctx->pc = 0x2F9B88u;
label_2f9b88:
    // 0x2f9b88: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2f9b88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_2f9b8c:
    // 0x2f9b8c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2f9b8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_2f9b90:
    // 0x2f9b90: 0x0  nop
    ctx->pc = 0x2f9b90u;
    // NOP
label_2f9b94:
    // 0x2f9b94: 0x1c400004  bgtz        $v0, . + 4 + (0x4 << 2)
label_2f9b98:
    if (ctx->pc == 0x2F9B98u) {
        ctx->pc = 0x2F9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9B94u;
        // 0x2f9b98: 0xe6410060  swc1        $f1, 0x60($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 96), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9B9Cu;
        goto label_2f9b9c;
    }
    ctx->pc = 0x2F9B94u;
    {
        const bool branch_taken_0x2f9b94 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x2F9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9B94u;
        // 0x2f9b98: 0xe6410060  swc1        $f1, 0x60($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9b94) {
            ctx->pc = 0x2F9BA8u;
            goto label_2f9ba8;
        }
    }
    ctx->pc = 0x2F9B9Cu;
label_2f9b9c:
    // 0x2f9b9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2f9b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2f9ba0:
    // 0x2f9ba0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2f9ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2f9ba4:
    // 0x2f9ba4: 0xe6400060  swc1        $f0, 0x60($s2)
    ctx->pc = 0x2f9ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 96), bits); }
label_2f9ba8:
    // 0x2f9ba8: 0x8e42006c  lw          $v0, 0x6C($s2)
    ctx->pc = 0x2f9ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f9bac:
    // 0x2f9bac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2f9bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2f9bb0:
    // 0x2f9bb0: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x2f9bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_2f9bb4:
    // 0x2f9bb4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2f9bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_2f9bb8:
    // 0x2f9bb8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2f9bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2f9bbc:
    // 0x2f9bbc: 0x34840004  ori         $a0, $a0, 0x4
    ctx->pc = 0x2f9bbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
label_2f9bc0:
    // 0x2f9bc0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2f9bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_2f9bc4:
    // 0x2f9bc4: 0xae42006c  sw          $v0, 0x6C($s2)
    ctx->pc = 0x2f9bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
label_2f9bc8:
    // 0x2f9bc8: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x2f9bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_2f9bcc:
    // 0x2f9bcc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f9bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f9bd0:
    // 0x2f9bd0: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
label_2f9bd4:
    if (ctx->pc == 0x2F9BD4u) {
        ctx->pc = 0x2F9BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9BD0u;
        // 0x2f9bd4: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9BD8u;
        goto label_2f9bd8;
    }
    ctx->pc = 0x2F9BD0u;
    {
        const bool branch_taken_0x2f9bd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F9BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9BD0u;
        // 0x2f9bd4: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9bd0) {
            ctx->pc = 0x2F9BF8u;
            goto label_2f9bf8;
        }
    }
    ctx->pc = 0x2F9BD8u;
label_2f9bd8:
    // 0x2f9bd8: 0x8e42006c  lw          $v0, 0x6C($s2)
    ctx->pc = 0x2f9bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f9bdc:
    // 0x2f9bdc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2f9bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2f9be0:
    // 0x2f9be0: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x2f9be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_2f9be4:
    // 0x2f9be4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2f9be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2f9be8:
    // 0x2f9be8: 0x34840004  ori         $a0, $a0, 0x4
    ctx->pc = 0x2f9be8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
label_2f9bec:
    // 0x2f9bec: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2f9becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_2f9bf0:
    // 0x2f9bf0: 0xae45003c  sw          $a1, 0x3C($s2)
    ctx->pc = 0x2f9bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 5));
label_2f9bf4:
    // 0x2f9bf4: 0xae42006c  sw          $v0, 0x6C($s2)
    ctx->pc = 0x2f9bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
label_2f9bf8:
    // 0x2f9bf8: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x2f9bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f9bfc:
    // 0x2f9bfc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2f9bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f9c00:
    // 0x2f9c00: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_2f9c04:
    if (ctx->pc == 0x2F9C04u) {
        ctx->pc = 0x2F9C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C00u;
        // 0x2f9c04: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9C08u;
        goto label_2f9c08;
    }
    ctx->pc = 0x2F9C00u;
    {
        const bool branch_taken_0x2f9c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F9C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C00u;
        // 0x2f9c04: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9c00) {
            ctx->pc = 0x2F9C18u;
            goto label_2f9c18;
        }
    }
    ctx->pc = 0x2F9C08u;
label_2f9c08:
    // 0x2f9c08: 0x8e42006c  lw          $v0, 0x6C($s2)
    ctx->pc = 0x2f9c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f9c0c:
    // 0x2f9c0c: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x2f9c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
label_2f9c10:
    // 0x2f9c10: 0xae42006c  sw          $v0, 0x6C($s2)
    ctx->pc = 0x2f9c10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
label_2f9c14:
    // 0x2f9c14: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f9c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f9c18:
    // 0x2f9c18: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f9c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f9c1c:
    // 0x2f9c1c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2f9c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f9c20:
    // 0x2f9c20: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2f9c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f9c24:
    // 0x2f9c24: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2f9c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f9c28:
    // 0x2f9c28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f9c28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f9c2c:
    // 0x2f9c2c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2f9c2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f9c30:
    // 0x2f9c30: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2f9c30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f9c34:
    // 0x2f9c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f9c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f9c38:
    // 0x2f9c38: 0x3e00008  jr          $ra
label_2f9c3c:
    if (ctx->pc == 0x2F9C3Cu) {
        ctx->pc = 0x2F9C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C38u;
        // 0x2f9c3c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9C40u;
        goto label_fallthrough_0x2f9c38;
    }
    ctx->pc = 0x2F9C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F9C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C38u;
        // 0x2f9c3c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f9c38:
    ctx->pc = 0x2F9C40u;
}
