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

// Function: sub_002C6908
// Address: 0x2c6908 - 0x2c6c38
void sub_002C6908_0x2c6908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C6908_0x2c6908");
#endif

    switch (ctx->pc) {
        case 0x2c6908u: goto label_2c6908;
        case 0x2c690cu: goto label_2c690c;
        case 0x2c6910u: goto label_2c6910;
        case 0x2c6914u: goto label_2c6914;
        case 0x2c6918u: goto label_2c6918;
        case 0x2c691cu: goto label_2c691c;
        case 0x2c6920u: goto label_2c6920;
        case 0x2c6924u: goto label_2c6924;
        case 0x2c6928u: goto label_2c6928;
        case 0x2c692cu: goto label_2c692c;
        case 0x2c6930u: goto label_2c6930;
        case 0x2c6934u: goto label_2c6934;
        case 0x2c6938u: goto label_2c6938;
        case 0x2c693cu: goto label_2c693c;
        case 0x2c6940u: goto label_2c6940;
        case 0x2c6944u: goto label_2c6944;
        case 0x2c6948u: goto label_2c6948;
        case 0x2c694cu: goto label_2c694c;
        case 0x2c6950u: goto label_2c6950;
        case 0x2c6954u: goto label_2c6954;
        case 0x2c6958u: goto label_2c6958;
        case 0x2c695cu: goto label_2c695c;
        case 0x2c6960u: goto label_2c6960;
        case 0x2c6964u: goto label_2c6964;
        case 0x2c6968u: goto label_2c6968;
        case 0x2c696cu: goto label_2c696c;
        case 0x2c6970u: goto label_2c6970;
        case 0x2c6974u: goto label_2c6974;
        case 0x2c6978u: goto label_2c6978;
        case 0x2c697cu: goto label_2c697c;
        case 0x2c6980u: goto label_2c6980;
        case 0x2c6984u: goto label_2c6984;
        case 0x2c6988u: goto label_2c6988;
        case 0x2c698cu: goto label_2c698c;
        case 0x2c6990u: goto label_2c6990;
        case 0x2c6994u: goto label_2c6994;
        case 0x2c6998u: goto label_2c6998;
        case 0x2c699cu: goto label_2c699c;
        case 0x2c69a0u: goto label_2c69a0;
        case 0x2c69a4u: goto label_2c69a4;
        case 0x2c69a8u: goto label_2c69a8;
        case 0x2c69acu: goto label_2c69ac;
        case 0x2c69b0u: goto label_2c69b0;
        case 0x2c69b4u: goto label_2c69b4;
        case 0x2c69b8u: goto label_2c69b8;
        case 0x2c69bcu: goto label_2c69bc;
        case 0x2c69c0u: goto label_2c69c0;
        case 0x2c69c4u: goto label_2c69c4;
        case 0x2c69c8u: goto label_2c69c8;
        case 0x2c69ccu: goto label_2c69cc;
        case 0x2c69d0u: goto label_2c69d0;
        case 0x2c69d4u: goto label_2c69d4;
        case 0x2c69d8u: goto label_2c69d8;
        case 0x2c69dcu: goto label_2c69dc;
        case 0x2c69e0u: goto label_2c69e0;
        case 0x2c69e4u: goto label_2c69e4;
        case 0x2c69e8u: goto label_2c69e8;
        case 0x2c69ecu: goto label_2c69ec;
        case 0x2c69f0u: goto label_2c69f0;
        case 0x2c69f4u: goto label_2c69f4;
        case 0x2c69f8u: goto label_2c69f8;
        case 0x2c69fcu: goto label_2c69fc;
        case 0x2c6a00u: goto label_2c6a00;
        case 0x2c6a04u: goto label_2c6a04;
        case 0x2c6a08u: goto label_2c6a08;
        case 0x2c6a0cu: goto label_2c6a0c;
        case 0x2c6a10u: goto label_2c6a10;
        case 0x2c6a14u: goto label_2c6a14;
        case 0x2c6a18u: goto label_2c6a18;
        case 0x2c6a1cu: goto label_2c6a1c;
        case 0x2c6a20u: goto label_2c6a20;
        case 0x2c6a24u: goto label_2c6a24;
        case 0x2c6a28u: goto label_2c6a28;
        case 0x2c6a2cu: goto label_2c6a2c;
        case 0x2c6a30u: goto label_2c6a30;
        case 0x2c6a34u: goto label_2c6a34;
        case 0x2c6a38u: goto label_2c6a38;
        case 0x2c6a3cu: goto label_2c6a3c;
        case 0x2c6a40u: goto label_2c6a40;
        case 0x2c6a44u: goto label_2c6a44;
        case 0x2c6a48u: goto label_2c6a48;
        case 0x2c6a4cu: goto label_2c6a4c;
        case 0x2c6a50u: goto label_2c6a50;
        case 0x2c6a54u: goto label_2c6a54;
        case 0x2c6a58u: goto label_2c6a58;
        case 0x2c6a5cu: goto label_2c6a5c;
        case 0x2c6a60u: goto label_2c6a60;
        case 0x2c6a64u: goto label_2c6a64;
        case 0x2c6a68u: goto label_2c6a68;
        case 0x2c6a6cu: goto label_2c6a6c;
        case 0x2c6a70u: goto label_2c6a70;
        case 0x2c6a74u: goto label_2c6a74;
        case 0x2c6a78u: goto label_2c6a78;
        case 0x2c6a7cu: goto label_2c6a7c;
        case 0x2c6a80u: goto label_2c6a80;
        case 0x2c6a84u: goto label_2c6a84;
        case 0x2c6a88u: goto label_2c6a88;
        case 0x2c6a8cu: goto label_2c6a8c;
        case 0x2c6a90u: goto label_2c6a90;
        case 0x2c6a94u: goto label_2c6a94;
        case 0x2c6a98u: goto label_2c6a98;
        case 0x2c6a9cu: goto label_2c6a9c;
        case 0x2c6aa0u: goto label_2c6aa0;
        case 0x2c6aa4u: goto label_2c6aa4;
        case 0x2c6aa8u: goto label_2c6aa8;
        case 0x2c6aacu: goto label_2c6aac;
        case 0x2c6ab0u: goto label_2c6ab0;
        case 0x2c6ab4u: goto label_2c6ab4;
        case 0x2c6ab8u: goto label_2c6ab8;
        case 0x2c6abcu: goto label_2c6abc;
        case 0x2c6ac0u: goto label_2c6ac0;
        case 0x2c6ac4u: goto label_2c6ac4;
        case 0x2c6ac8u: goto label_2c6ac8;
        case 0x2c6accu: goto label_2c6acc;
        case 0x2c6ad0u: goto label_2c6ad0;
        case 0x2c6ad4u: goto label_2c6ad4;
        case 0x2c6ad8u: goto label_2c6ad8;
        case 0x2c6adcu: goto label_2c6adc;
        case 0x2c6ae0u: goto label_2c6ae0;
        case 0x2c6ae4u: goto label_2c6ae4;
        case 0x2c6ae8u: goto label_2c6ae8;
        case 0x2c6aecu: goto label_2c6aec;
        case 0x2c6af0u: goto label_2c6af0;
        case 0x2c6af4u: goto label_2c6af4;
        case 0x2c6af8u: goto label_2c6af8;
        case 0x2c6afcu: goto label_2c6afc;
        case 0x2c6b00u: goto label_2c6b00;
        case 0x2c6b04u: goto label_2c6b04;
        case 0x2c6b08u: goto label_2c6b08;
        case 0x2c6b0cu: goto label_2c6b0c;
        case 0x2c6b10u: goto label_2c6b10;
        case 0x2c6b14u: goto label_2c6b14;
        case 0x2c6b18u: goto label_2c6b18;
        case 0x2c6b1cu: goto label_2c6b1c;
        case 0x2c6b20u: goto label_2c6b20;
        case 0x2c6b24u: goto label_2c6b24;
        case 0x2c6b28u: goto label_2c6b28;
        case 0x2c6b2cu: goto label_2c6b2c;
        case 0x2c6b30u: goto label_2c6b30;
        case 0x2c6b34u: goto label_2c6b34;
        case 0x2c6b38u: goto label_2c6b38;
        case 0x2c6b3cu: goto label_2c6b3c;
        case 0x2c6b40u: goto label_2c6b40;
        case 0x2c6b44u: goto label_2c6b44;
        case 0x2c6b48u: goto label_2c6b48;
        case 0x2c6b4cu: goto label_2c6b4c;
        case 0x2c6b50u: goto label_2c6b50;
        case 0x2c6b54u: goto label_2c6b54;
        case 0x2c6b58u: goto label_2c6b58;
        case 0x2c6b5cu: goto label_2c6b5c;
        case 0x2c6b60u: goto label_2c6b60;
        case 0x2c6b64u: goto label_2c6b64;
        case 0x2c6b68u: goto label_2c6b68;
        case 0x2c6b6cu: goto label_2c6b6c;
        case 0x2c6b70u: goto label_2c6b70;
        case 0x2c6b74u: goto label_2c6b74;
        case 0x2c6b78u: goto label_2c6b78;
        case 0x2c6b7cu: goto label_2c6b7c;
        case 0x2c6b80u: goto label_2c6b80;
        case 0x2c6b84u: goto label_2c6b84;
        case 0x2c6b88u: goto label_2c6b88;
        case 0x2c6b8cu: goto label_2c6b8c;
        case 0x2c6b90u: goto label_2c6b90;
        case 0x2c6b94u: goto label_2c6b94;
        case 0x2c6b98u: goto label_2c6b98;
        case 0x2c6b9cu: goto label_2c6b9c;
        case 0x2c6ba0u: goto label_2c6ba0;
        case 0x2c6ba4u: goto label_2c6ba4;
        case 0x2c6ba8u: goto label_2c6ba8;
        case 0x2c6bacu: goto label_2c6bac;
        case 0x2c6bb0u: goto label_2c6bb0;
        case 0x2c6bb4u: goto label_2c6bb4;
        case 0x2c6bb8u: goto label_2c6bb8;
        case 0x2c6bbcu: goto label_2c6bbc;
        case 0x2c6bc0u: goto label_2c6bc0;
        case 0x2c6bc4u: goto label_2c6bc4;
        case 0x2c6bc8u: goto label_2c6bc8;
        case 0x2c6bccu: goto label_2c6bcc;
        case 0x2c6bd0u: goto label_2c6bd0;
        case 0x2c6bd4u: goto label_2c6bd4;
        case 0x2c6bd8u: goto label_2c6bd8;
        case 0x2c6bdcu: goto label_2c6bdc;
        case 0x2c6be0u: goto label_2c6be0;
        case 0x2c6be4u: goto label_2c6be4;
        case 0x2c6be8u: goto label_2c6be8;
        case 0x2c6becu: goto label_2c6bec;
        case 0x2c6bf0u: goto label_2c6bf0;
        case 0x2c6bf4u: goto label_2c6bf4;
        case 0x2c6bf8u: goto label_2c6bf8;
        case 0x2c6bfcu: goto label_2c6bfc;
        case 0x2c6c00u: goto label_2c6c00;
        case 0x2c6c04u: goto label_2c6c04;
        case 0x2c6c08u: goto label_2c6c08;
        case 0x2c6c0cu: goto label_2c6c0c;
        case 0x2c6c10u: goto label_2c6c10;
        case 0x2c6c14u: goto label_2c6c14;
        case 0x2c6c18u: goto label_2c6c18;
        case 0x2c6c1cu: goto label_2c6c1c;
        case 0x2c6c20u: goto label_2c6c20;
        case 0x2c6c24u: goto label_2c6c24;
        case 0x2c6c28u: goto label_2c6c28;
        case 0x2c6c2cu: goto label_2c6c2c;
        case 0x2c6c30u: goto label_2c6c30;
        case 0x2c6c34u: goto label_2c6c34;
        default: break;
    }

    ctx->pc = 0x2c6908u;

label_2c6908:
    // 0x2c6908: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c6908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2c690c:
    // 0x2c690c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c690cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_2c6910:
    // 0x2c6910: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x2c6910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c6914:
    // 0x2c6914: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c6914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2c6918:
    // 0x2c6918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c6918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2c691c:
    // 0x2c691c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2c691cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2c6920:
    // 0x2c6920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c6920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c6924:
    // 0x2c6924: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c6924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c6928:
    // 0x2c6928: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c6928u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_2c692c:
    // 0x2c692c: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x2c692cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_2c6930:
    // 0x2c6930: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2c6930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2c6934:
    // 0x2c6934: 0x10a20080  beq         $a1, $v0, . + 4 + (0x80 << 2)
label_2c6938:
    if (ctx->pc == 0x2C6938u) {
        ctx->pc = 0x2C6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6934u;
        // 0x2c6938: 0x2ca2000a  sltiu       $v0, $a1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C693Cu;
        goto label_2c693c;
    }
    ctx->pc = 0x2C6934u;
    {
        const bool branch_taken_0x2c6934 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6934u;
        // 0x2c6938: 0x2ca2000a  sltiu       $v0, $a1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6934) {
            ctx->pc = 0x2C6B38u;
            goto label_2c6b38;
        }
    }
    ctx->pc = 0x2C693Cu;
label_2c693c:
    // 0x2c693c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_2c6940:
    if (ctx->pc == 0x2C6940u) {
        ctx->pc = 0x2C6940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C693Cu;
        // 0x2c6940: 0x2ca20005  sltiu       $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6944u;
        goto label_2c6944;
    }
    ctx->pc = 0x2C693Cu;
    {
        const bool branch_taken_0x2c693c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C693Cu;
        // 0x2c6940: 0x2ca20005  sltiu       $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c693c) {
            ctx->pc = 0x2C6994u;
            goto label_2c6994;
        }
    }
    ctx->pc = 0x2C6944u;
label_2c6944:
    // 0x2c6944: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2c6948:
    if (ctx->pc == 0x2C6948u) {
        ctx->pc = 0x2C6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6944u;
        // 0x2c6948: 0x2ca20003  sltiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C694Cu;
        goto label_2c694c;
    }
    ctx->pc = 0x2C6944u;
    {
        const bool branch_taken_0x2c6944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6944u;
        // 0x2c6948: 0x2ca20003  sltiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6944) {
            ctx->pc = 0x2C696Cu;
            goto label_2c696c;
        }
    }
    ctx->pc = 0x2C694Cu;
label_2c694c:
    // 0x2c694c: 0x104000b4  beqz        $v0, . + 4 + (0xB4 << 2)
label_2c6950:
    if (ctx->pc == 0x2C6950u) {
        ctx->pc = 0x2C6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C694Cu;
        // 0x2c6950: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6954u;
        goto label_2c6954;
    }
    ctx->pc = 0x2C694Cu;
    {
        const bool branch_taken_0x2c694c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C694Cu;
        // 0x2c6950: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c694c) {
            ctx->pc = 0x2C6C20u;
            goto label_2c6c20;
        }
    }
    ctx->pc = 0x2C6954u;
label_2c6954:
    // 0x2c6954: 0x10a20060  beq         $a1, $v0, . + 4 + (0x60 << 2)
label_2c6958:
    if (ctx->pc == 0x2C6958u) {
        ctx->pc = 0x2C6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6954u;
        // 0x2c6958: 0x2ca20002  sltiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C695Cu;
        goto label_2c695c;
    }
    ctx->pc = 0x2C6954u;
    {
        const bool branch_taken_0x2c6954 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6954u;
        // 0x2c6958: 0x2ca20002  sltiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6954) {
            ctx->pc = 0x2C6AD8u;
            goto label_2c6ad8;
        }
    }
    ctx->pc = 0x2C695Cu;
label_2c695c:
    // 0x2c695c: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
label_2c6960:
    if (ctx->pc == 0x2C6960u) {
        ctx->pc = 0x2C6960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C695Cu;
        // 0x2c6960: 0x8f8206e8  lw          $v0, 0x6E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6964u;
        goto label_2c6964;
    }
    ctx->pc = 0x2C695Cu;
    {
        const bool branch_taken_0x2c695c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C695Cu;
        // 0x2c6960: 0x8f8206e8  lw          $v0, 0x6E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c695c) {
            ctx->pc = 0x2C6B0Cu;
            goto label_2c6b0c;
        }
    }
    ctx->pc = 0x2C6964u;
label_2c6964:
    // 0x2c6964: 0x1000004b  b           . + 4 + (0x4B << 2)
label_2c6968:
    if (ctx->pc == 0x2C6968u) {
        ctx->pc = 0x2C696Cu;
        goto label_2c696c;
    }
    ctx->pc = 0x2C6964u;
    {
        const bool branch_taken_0x2c6964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6964) {
            ctx->pc = 0x2C6A94u;
            goto label_2c6a94;
        }
    }
    ctx->pc = 0x2C696Cu;
label_2c696c:
    // 0x2c696c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2c696cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2c6970:
    // 0x2c6970: 0x10a200ab  beq         $a1, $v0, . + 4 + (0xAB << 2)
label_2c6974:
    if (ctx->pc == 0x2C6974u) {
        ctx->pc = 0x2C6974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6970u;
        // 0x2c6974: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6978u;
        goto label_2c6978;
    }
    ctx->pc = 0x2C6970u;
    {
        const bool branch_taken_0x2c6970 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C6974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6970u;
        // 0x2c6974: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6970) {
            ctx->pc = 0x2C6C20u;
            goto label_2c6c20;
        }
    }
    ctx->pc = 0x2C6978u;
label_2c6978:
    // 0x2c6978: 0x5440008e  bnel        $v0, $zero, . + 4 + (0x8E << 2)
label_2c697c:
    if (ctx->pc == 0x2C697Cu) {
        ctx->pc = 0x2C697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6978u;
        // 0x2c697c: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6980u;
        goto label_2c6980;
    }
    ctx->pc = 0x2C6978u;
    {
        const bool branch_taken_0x2c6978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6978) {
            ctx->pc = 0x2C697Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6978u;
            // 0x2c697c: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6BB4u;
            goto label_2c6bb4;
        }
    }
    ctx->pc = 0x2C6980u;
label_2c6980:
    // 0x2c6980: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2c6980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2c6984:
    // 0x2c6984: 0x10a200a3  beq         $a1, $v0, . + 4 + (0xA3 << 2)
label_2c6988:
    if (ctx->pc == 0x2C6988u) {
        ctx->pc = 0x2C6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6984u;
        // 0x2c6988: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C698Cu;
        goto label_2c698c;
    }
    ctx->pc = 0x2C6984u;
    {
        const bool branch_taken_0x2c6984 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6984u;
        // 0x2c6988: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6984) {
            ctx->pc = 0x2C6C14u;
            goto label_2c6c14;
        }
    }
    ctx->pc = 0x2C698Cu;
label_2c698c:
    // 0x2c698c: 0x100000a6  b           . + 4 + (0xA6 << 2)
label_2c6990:
    if (ctx->pc == 0x2C6990u) {
        ctx->pc = 0x2C6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C698Cu;
        // 0x2c6990: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6994u;
        goto label_2c6994;
    }
    ctx->pc = 0x2C698Cu;
    {
        const bool branch_taken_0x2c698c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C698Cu;
        // 0x2c6990: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c698c) {
            ctx->pc = 0x2C6C28u;
            goto label_2c6c28;
        }
    }
    ctx->pc = 0x2C6994u;
label_2c6994:
    // 0x2c6994: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2c6994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2c6998:
    // 0x2c6998: 0x10a2007d  beq         $a1, $v0, . + 4 + (0x7D << 2)
label_2c699c:
    if (ctx->pc == 0x2C699Cu) {
        ctx->pc = 0x2C699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6998u;
        // 0x2c699c: 0x2ca2000f  sltiu       $v0, $a1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C69A0u;
        goto label_2c69a0;
    }
    ctx->pc = 0x2C6998u;
    {
        const bool branch_taken_0x2c6998 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6998u;
        // 0x2c699c: 0x2ca2000f  sltiu       $v0, $a1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6998) {
            ctx->pc = 0x2C6B90u;
            goto label_2c6b90;
        }
    }
    ctx->pc = 0x2C69A0u;
label_2c69a0:
    // 0x2c69a0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_2c69a4:
    if (ctx->pc == 0x2C69A4u) {
        ctx->pc = 0x2C69A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69A0u;
        // 0x2c69a4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C69A8u;
        goto label_2c69a8;
    }
    ctx->pc = 0x2C69A0u;
    {
        const bool branch_taken_0x2c69a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C69A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69A0u;
        // 0x2c69a4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c69a0) {
            ctx->pc = 0x2C69D4u;
            goto label_2c69d4;
        }
    }
    ctx->pc = 0x2C69A8u;
label_2c69a8:
    // 0x2c69a8: 0x10a2005e  beq         $a1, $v0, . + 4 + (0x5E << 2)
label_2c69ac:
    if (ctx->pc == 0x2C69ACu) {
        ctx->pc = 0x2C69ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69A8u;
        // 0x2c69ac: 0x2ca2000b  sltiu       $v0, $a1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C69B0u;
        goto label_2c69b0;
    }
    ctx->pc = 0x2C69A8u;
    {
        const bool branch_taken_0x2c69a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C69ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69A8u;
        // 0x2c69ac: 0x2ca2000b  sltiu       $v0, $a1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c69a8) {
            ctx->pc = 0x2C6B24u;
            goto label_2c6b24;
        }
    }
    ctx->pc = 0x2C69B0u;
label_2c69b0:
    // 0x2c69b0: 0x1440007b  bnez        $v0, . + 4 + (0x7B << 2)
label_2c69b4:
    if (ctx->pc == 0x2C69B4u) {
        ctx->pc = 0x2C69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69B0u;
        // 0x2c69b4: 0x8f8206e8  lw          $v0, 0x6E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C69B8u;
        goto label_2c69b8;
    }
    ctx->pc = 0x2C69B0u;
    {
        const bool branch_taken_0x2c69b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69B0u;
        // 0x2c69b4: 0x8f8206e8  lw          $v0, 0x6E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c69b0) {
            ctx->pc = 0x2C6BA0u;
            goto label_2c6ba0;
        }
    }
    ctx->pc = 0x2C69B8u;
label_2c69b8:
    // 0x2c69b8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2c69b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2c69bc:
    // 0x2c69bc: 0x10a20069  beq         $a1, $v0, . + 4 + (0x69 << 2)
label_2c69c0:
    if (ctx->pc == 0x2C69C0u) {
        ctx->pc = 0x2C69C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69BCu;
        // 0x2c69c0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C69C4u;
        goto label_2c69c4;
    }
    ctx->pc = 0x2C69BCu;
    {
        const bool branch_taken_0x2c69bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C69C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69BCu;
        // 0x2c69c0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c69bc) {
            ctx->pc = 0x2C6B64u;
            goto label_2c6b64;
        }
    }
    ctx->pc = 0x2C69C4u;
label_2c69c4:
    // 0x2c69c4: 0x10a2006e  beq         $a1, $v0, . + 4 + (0x6E << 2)
label_2c69c8:
    if (ctx->pc == 0x2C69C8u) {
        ctx->pc = 0x2C69C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69C4u;
        // 0x2c69c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C69CCu;
        goto label_2c69cc;
    }
    ctx->pc = 0x2C69C4u;
    {
        const bool branch_taken_0x2c69c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C69C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69C4u;
        // 0x2c69c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c69c4) {
            ctx->pc = 0x2C6B80u;
            goto label_2c6b80;
        }
    }
    ctx->pc = 0x2C69CCu;
label_2c69cc:
    // 0x2c69cc: 0x10000096  b           . + 4 + (0x96 << 2)
label_2c69d0:
    if (ctx->pc == 0x2C69D0u) {
        ctx->pc = 0x2C69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69CCu;
        // 0x2c69d0: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C69D4u;
        goto label_2c69d4;
    }
    ctx->pc = 0x2C69CCu;
    {
        const bool branch_taken_0x2c69cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69CCu;
        // 0x2c69d0: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c69cc) {
            ctx->pc = 0x2C6C28u;
            goto label_2c6c28;
        }
    }
    ctx->pc = 0x2C69D4u;
label_2c69d4:
    // 0x2c69d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c69d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2c69d8:
    // 0x2c69d8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x2c69d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_2c69dc:
    // 0x2c69dc: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
label_2c69e0:
    if (ctx->pc == 0x2C69E0u) {
        ctx->pc = 0x2C69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69DCu;
        // 0x2c69e0: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C69E4u;
        goto label_2c69e4;
    }
    ctx->pc = 0x2C69DCu;
    {
        const bool branch_taken_0x2c69dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69DCu;
        // 0x2c69e0: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c69dc) {
            ctx->pc = 0x2C6A24u;
            goto label_2c6a24;
        }
    }
    ctx->pc = 0x2C69E4u;
label_2c69e4:
    // 0x2c69e4: 0x1040008f  beqz        $v0, . + 4 + (0x8F << 2)
label_2c69e8:
    if (ctx->pc == 0x2C69E8u) {
        ctx->pc = 0x2C69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69E4u;
        // 0x2c69e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C69ECu;
        goto label_2c69ec;
    }
    ctx->pc = 0x2C69E4u;
    {
        const bool branch_taken_0x2c69e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69E4u;
        // 0x2c69e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c69e4) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C69ECu;
label_2c69ec:
    // 0x2c69ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c69ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2c69f0:
    // 0x2c69f0: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x2c69f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_2c69f4:
    // 0x2c69f4: 0x50a2000f  beql        $a1, $v0, . + 4 + (0xF << 2)
label_2c69f8:
    if (ctx->pc == 0x2C69F8u) {
        ctx->pc = 0x2C69F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69F4u;
        // 0x2c69f8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C69FCu;
        goto label_2c69fc;
    }
    ctx->pc = 0x2C69F4u;
    {
        const bool branch_taken_0x2c69f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c69f4) {
            ctx->pc = 0x2C69F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C69F4u;
            // 0x2c69f8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6A34u;
            goto label_2c6a34;
        }
    }
    ctx->pc = 0x2C69FCu;
label_2c69fc:
    // 0x2c69fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c69fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2c6a00:
    // 0x2c6a00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2c6a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2c6a04:
    // 0x2c6a04: 0x54a20088  bnel        $a1, $v0, . + 4 + (0x88 << 2)
label_2c6a08:
    if (ctx->pc == 0x2C6A08u) {
        ctx->pc = 0x2C6A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A04u;
        // 0x2c6a08: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A0Cu;
        goto label_2c6a0c;
    }
    ctx->pc = 0x2C6A04u;
    {
        const bool branch_taken_0x2c6a04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c6a04) {
            ctx->pc = 0x2C6A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6A04u;
            // 0x2c6a08: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6C28u;
            goto label_2c6c28;
        }
    }
    ctx->pc = 0x2C6A0Cu;
label_2c6a0c:
    // 0x2c6a0c: 0xc178172  jal         func_5E05C8
label_2c6a10:
    if (ctx->pc == 0x2C6A10u) {
        ctx->pc = 0x2C6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A0Cu;
        // 0x2c6a10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A14u;
        goto label_2c6a14;
    }
    ctx->pc = 0x2C6A0Cu;
    SET_GPR_U32(ctx, 31, 0x2C6A14u);
    ctx->pc = 0x2C6A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6A0Cu;
    // 0x2c6a10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05C8u, 0x2C6A0Cu, 0x2C6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6A14u;
label_2c6a14:
    // 0x2c6a14: 0xc0b1690  jal         func_2C5A40
label_2c6a18:
    if (ctx->pc == 0x2C6A18u) {
        ctx->pc = 0x2C6A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A14u;
        // 0x2c6a18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A1Cu;
        goto label_2c6a1c;
    }
    ctx->pc = 0x2C6A14u;
    SET_GPR_U32(ctx, 31, 0x2C6A1Cu);
    ctx->pc = 0x2C6A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6A14u;
    // 0x2c6a18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5A40u, 0x2C6A14u, 0x2C6A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6A1Cu;
label_2c6a1c:
    // 0x2c6a1c: 0x10000081  b           . + 4 + (0x81 << 2)
label_2c6a20:
    if (ctx->pc == 0x2C6A20u) {
        ctx->pc = 0x2C6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A1Cu;
        // 0x2c6a20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A24u;
        goto label_2c6a24;
    }
    ctx->pc = 0x2C6A1Cu;
    {
        const bool branch_taken_0x2c6a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A1Cu;
        // 0x2c6a20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6a1c) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6A24u;
label_2c6a24:
    // 0x2c6a24: 0xc0b16ce  jal         func_2C5B38
label_2c6a28:
    if (ctx->pc == 0x2C6A28u) {
        ctx->pc = 0x2C6A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A24u;
        // 0x2c6a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A2Cu;
        goto label_2c6a2c;
    }
    ctx->pc = 0x2C6A24u;
    SET_GPR_U32(ctx, 31, 0x2C6A2Cu);
    ctx->pc = 0x2C6A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6A24u;
    // 0x2c6a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5B38u, 0x2C6A24u, 0x2C6A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6A2Cu;
label_2c6a2c:
    // 0x2c6a2c: 0x1000007d  b           . + 4 + (0x7D << 2)
label_2c6a30:
    if (ctx->pc == 0x2C6A30u) {
        ctx->pc = 0x2C6A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A2Cu;
        // 0x2c6a30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A34u;
        goto label_2c6a34;
    }
    ctx->pc = 0x2C6A2Cu;
    {
        const bool branch_taken_0x2c6a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A2Cu;
        // 0x2c6a30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6a2c) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6A34u;
label_2c6a34:
    // 0x2c6a34: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
label_2c6a38:
    if (ctx->pc == 0x2C6A38u) {
        ctx->pc = 0x2C6A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A34u;
        // 0x2c6a38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A3Cu;
        goto label_2c6a3c;
    }
    ctx->pc = 0x2C6A34u;
    {
        const bool branch_taken_0x2c6a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A34u;
        // 0x2c6a38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6a34) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6A3Cu;
label_2c6a3c:
    // 0x2c6a3c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2c6a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2c6a40:
    // 0x2c6a40: 0x50400079  beql        $v0, $zero, . + 4 + (0x79 << 2)
label_2c6a44:
    if (ctx->pc == 0x2C6A44u) {
        ctx->pc = 0x2C6A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A40u;
        // 0x2c6a44: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A48u;
        goto label_2c6a48;
    }
    ctx->pc = 0x2C6A40u;
    {
        const bool branch_taken_0x2c6a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6a40) {
            ctx->pc = 0x2C6A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6A40u;
            // 0x2c6a44: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6C28u;
            goto label_2c6c28;
        }
    }
    ctx->pc = 0x2C6A48u;
label_2c6a48:
    // 0x2c6a48: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_2c6a4c:
    if (ctx->pc == 0x2C6A4Cu) {
        ctx->pc = 0x2C6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A48u;
        // 0x2c6a4c: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A50u;
        goto label_2c6a50;
    }
    ctx->pc = 0x2C6A48u;
    {
        const bool branch_taken_0x2c6a48 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x2C6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A48u;
        // 0x2c6a4c: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6a48) {
            ctx->pc = 0x2C6A64u;
            goto label_2c6a64;
        }
    }
    ctx->pc = 0x2C6A50u;
label_2c6a50:
    // 0x2c6a50: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x2c6a50u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2c6a54:
    // 0x2c6a54: 0x0  nop
    ctx->pc = 0x2c6a54u;
    // NOP
label_2c6a58:
    // 0x2c6a58: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2c6a58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_2c6a5c:
    // 0x2c6a5c: 0x10000007  b           . + 4 + (0x7 << 2)
label_2c6a60:
    if (ctx->pc == 0x2C6A60u) {
        ctx->pc = 0x2C6A64u;
        goto label_2c6a64;
    }
    ctx->pc = 0x2C6A5Cu;
    {
        const bool branch_taken_0x2c6a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6a5c) {
            ctx->pc = 0x2C6A7Cu;
            goto label_2c6a7c;
        }
    }
    ctx->pc = 0x2C6A64u;
label_2c6a64:
    // 0x2c6a64: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x2c6a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_2c6a68:
    // 0x2c6a68: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2c6a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2c6a6c:
    // 0x2c6a6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2c6a6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2c6a70:
    // 0x2c6a70: 0x0  nop
    ctx->pc = 0x2c6a70u;
    // NOP
label_2c6a74:
    // 0x2c6a74: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2c6a74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_2c6a78:
    // 0x2c6a78: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x2c6a78u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_2c6a7c:
    // 0x2c6a7c: 0xc0b1890  jal         func_2C6240
label_2c6a80:
    if (ctx->pc == 0x2C6A80u) {
        ctx->pc = 0x2C6A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A7Cu;
        // 0x2c6a80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A84u;
        goto label_2c6a84;
    }
    ctx->pc = 0x2C6A7Cu;
    SET_GPR_U32(ctx, 31, 0x2C6A84u);
    ctx->pc = 0x2C6A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6A7Cu;
    // 0x2c6a80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6240u, 0x2C6A7Cu, 0x2C6A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6A84u;
label_2c6a84:
    // 0x2c6a84: 0xc0b1836  jal         func_2C60D8
label_2c6a88:
    if (ctx->pc == 0x2C6A88u) {
        ctx->pc = 0x2C6A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A84u;
        // 0x2c6a88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A8Cu;
        goto label_2c6a8c;
    }
    ctx->pc = 0x2C6A84u;
    SET_GPR_U32(ctx, 31, 0x2C6A8Cu);
    ctx->pc = 0x2C6A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6A84u;
    // 0x2c6a88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C60D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C60D8u, 0x2C6A84u, 0x2C6A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6A8Cu;
label_2c6a8c:
    // 0x2c6a8c: 0x10000065  b           . + 4 + (0x65 << 2)
label_2c6a90:
    if (ctx->pc == 0x2C6A90u) {
        ctx->pc = 0x2C6A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A8Cu;
        // 0x2c6a90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A94u;
        goto label_2c6a94;
    }
    ctx->pc = 0x2C6A8Cu;
    {
        const bool branch_taken_0x2c6a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A8Cu;
        // 0x2c6a90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6a8c) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6A94u;
label_2c6a94:
    // 0x2c6a94: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_2c6a98:
    if (ctx->pc == 0x2C6A98u) {
        ctx->pc = 0x2C6A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A94u;
        // 0x2c6a98: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6A9Cu;
        goto label_2c6a9c;
    }
    ctx->pc = 0x2C6A94u;
    {
        const bool branch_taken_0x2c6a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6a94) {
            ctx->pc = 0x2C6A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6A94u;
            // 0x2c6a98: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6AB8u;
            goto label_2c6ab8;
        }
    }
    ctx->pc = 0x2C6A9Cu;
label_2c6a9c:
    // 0x2c6a9c: 0xc60e0008  lwc1        $f14, 0x8($s0)
    ctx->pc = 0x2c6a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_2c6aa0:
    // 0x2c6aa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c6aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c6aa4:
    // 0x2c6aa4: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x2c6aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2c6aa8:
    // 0x2c6aa8: 0xc0b1380  jal         func_2C4E00
label_2c6aac:
    if (ctx->pc == 0x2C6AACu) {
        ctx->pc = 0x2C6AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6AA8u;
        // 0x2c6aac: 0xc60d0004  lwc1        $f13, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6AB0u;
        goto label_2c6ab0;
    }
    ctx->pc = 0x2C6AA8u;
    SET_GPR_U32(ctx, 31, 0x2C6AB0u);
    ctx->pc = 0x2C6AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6AA8u;
    // 0x2c6aac: 0xc60d0004  lwc1        $f13, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4E00u, 0x2C6AA8u, 0x2C6AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6AB0u;
label_2c6ab0:
    // 0x2c6ab0: 0x1000005c  b           . + 4 + (0x5C << 2)
label_2c6ab4:
    if (ctx->pc == 0x2C6AB4u) {
        ctx->pc = 0x2C6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6AB0u;
        // 0x2c6ab4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6AB8u;
        goto label_2c6ab8;
    }
    ctx->pc = 0x2C6AB0u;
    {
        const bool branch_taken_0x2c6ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6AB0u;
        // 0x2c6ab4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6ab0) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6AB8u;
label_2c6ab8:
    // 0x2c6ab8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2c6ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_2c6abc:
    // 0x2c6abc: 0x244336f0  addiu       $v1, $v0, 0x36F0
    ctx->pc = 0x2c6abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14064));
label_2c6ac0:
    // 0x2c6ac0: 0xe44136f0  swc1        $f1, 0x36F0($v0)
    ctx->pc = 0x2c6ac0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 14064), bits); }
label_2c6ac4:
    // 0x2c6ac4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2c6ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c6ac8:
    // 0x2c6ac8: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x2c6ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_2c6acc:
    // 0x2c6acc: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c6accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c6ad0:
    // 0x2c6ad0: 0x10000053  b           . + 4 + (0x53 << 2)
label_2c6ad4:
    if (ctx->pc == 0x2C6AD4u) {
        ctx->pc = 0x2C6AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6AD0u;
        // 0x2c6ad4: 0xe4610008  swc1        $f1, 0x8($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6AD8u;
        goto label_2c6ad8;
    }
    ctx->pc = 0x2C6AD0u;
    {
        const bool branch_taken_0x2c6ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6AD0u;
        // 0x2c6ad4: 0xe4610008  swc1        $f1, 0x8($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6ad0) {
            ctx->pc = 0x2C6C20u;
            goto label_2c6c20;
        }
    }
    ctx->pc = 0x2C6AD8u;
label_2c6ad8:
    // 0x2c6ad8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2c6ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c6adc:
    // 0x2c6adc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c6adcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c6ae0:
    // 0x2c6ae0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x2c6ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
label_2c6ae4:
    // 0x2c6ae4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x2c6ae4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
label_2c6ae8:
    // 0x2c6ae8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2c6ae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c6aec:
    // 0x2c6aec: 0x0  nop
    ctx->pc = 0x2c6aecu;
    // NOP
label_2c6af0:
    // 0x2c6af0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2c6af0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2c6af4:
    // 0x2c6af4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c6af4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_2c6af8:
    // 0x2c6af8: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x2c6af8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_2c6afc:
    // 0x2c6afc: 0xc0b15b8  jal         func_2C56E0
label_2c6b00:
    if (ctx->pc == 0x2C6B00u) {
        ctx->pc = 0x2C6B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6AFCu;
        // 0x2c6b00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B04u;
        goto label_2c6b04;
    }
    ctx->pc = 0x2C6AFCu;
    SET_GPR_U32(ctx, 31, 0x2C6B04u);
    ctx->pc = 0x2C6B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6AFCu;
    // 0x2c6b00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C56E0u, 0x2C6AFCu, 0x2C6B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6B04u;
label_2c6b04:
    // 0x2c6b04: 0x10000047  b           . + 4 + (0x47 << 2)
label_2c6b08:
    if (ctx->pc == 0x2C6B08u) {
        ctx->pc = 0x2C6B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B04u;
        // 0x2c6b08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B0Cu;
        goto label_2c6b0c;
    }
    ctx->pc = 0x2C6B04u;
    {
        const bool branch_taken_0x2c6b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B04u;
        // 0x2c6b08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6b04) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6B0Cu;
label_2c6b0c:
    // 0x2c6b0c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x2c6b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2c6b10:
    // 0x2c6b10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c6b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c6b14:
    // 0x2c6b14: 0xc0b1390  jal         func_2C4E40
label_2c6b18:
    if (ctx->pc == 0x2C6B18u) {
        ctx->pc = 0x2C6B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B14u;
        // 0x2c6b18: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B1Cu;
        goto label_2c6b1c;
    }
    ctx->pc = 0x2C6B14u;
    SET_GPR_U32(ctx, 31, 0x2C6B1Cu);
    ctx->pc = 0x2C6B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6B14u;
    // 0x2c6b18: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4E40u, 0x2C6B14u, 0x2C6B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6B1Cu;
label_2c6b1c:
    // 0x2c6b1c: 0x10000041  b           . + 4 + (0x41 << 2)
label_2c6b20:
    if (ctx->pc == 0x2C6B20u) {
        ctx->pc = 0x2C6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B1Cu;
        // 0x2c6b20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B24u;
        goto label_2c6b24;
    }
    ctx->pc = 0x2C6B1Cu;
    {
        const bool branch_taken_0x2c6b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B1Cu;
        // 0x2c6b20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6b1c) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6B24u;
label_2c6b24:
    // 0x2c6b24: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x2c6b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2c6b28:
    // 0x2c6b28: 0xc0b15c8  jal         func_2C5720
label_2c6b2c:
    if (ctx->pc == 0x2C6B2Cu) {
        ctx->pc = 0x2C6B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B28u;
        // 0x2c6b2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B30u;
        goto label_2c6b30;
    }
    ctx->pc = 0x2C6B28u;
    SET_GPR_U32(ctx, 31, 0x2C6B30u);
    ctx->pc = 0x2C6B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6B28u;
    // 0x2c6b2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5720u, 0x2C6B28u, 0x2C6B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6B30u;
label_2c6b30:
    // 0x2c6b30: 0x1000003c  b           . + 4 + (0x3C << 2)
label_2c6b34:
    if (ctx->pc == 0x2C6B34u) {
        ctx->pc = 0x2C6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B30u;
        // 0x2c6b34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B38u;
        goto label_2c6b38;
    }
    ctx->pc = 0x2C6B30u;
    {
        const bool branch_taken_0x2c6b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B30u;
        // 0x2c6b34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6b30) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6B38u;
label_2c6b38:
    // 0x2c6b38: 0xc0b131a  jal         func_2C4C68
label_2c6b3c:
    if (ctx->pc == 0x2C6B3Cu) {
        ctx->pc = 0x2C6B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B38u;
        // 0x2c6b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B40u;
        goto label_2c6b40;
    }
    ctx->pc = 0x2C6B38u;
    SET_GPR_U32(ctx, 31, 0x2C6B40u);
    ctx->pc = 0x2C6B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6B38u;
    // 0x2c6b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C68u, 0x2C6B38u, 0x2C6B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6B40u;
label_2c6b40:
    // 0x2c6b40: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
label_2c6b44:
    if (ctx->pc == 0x2C6B44u) {
        ctx->pc = 0x2C6B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B40u;
        // 0x2c6b44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B48u;
        goto label_2c6b48;
    }
    ctx->pc = 0x2C6B40u;
    {
        const bool branch_taken_0x2c6b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B40u;
        // 0x2c6b44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6b40) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6B48u;
label_2c6b48:
    // 0x2c6b48: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x2c6b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2c6b4c:
    // 0x2c6b4c: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
label_2c6b50:
    if (ctx->pc == 0x2C6B50u) {
        ctx->pc = 0x2C6B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B4Cu;
        // 0x2c6b50: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B54u;
        goto label_2c6b54;
    }
    ctx->pc = 0x2C6B4Cu;
    {
        const bool branch_taken_0x2c6b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6b4c) {
            ctx->pc = 0x2C6B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6B4Cu;
            // 0x2c6b50: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6C28u;
            goto label_2c6c28;
        }
    }
    ctx->pc = 0x2C6B54u;
label_2c6b54:
    // 0x2c6b54: 0x40f809  jalr        $v0
label_2c6b58:
    if (ctx->pc == 0x2C6B58u) {
        ctx->pc = 0x2C6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B54u;
        // 0x2c6b58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B5Cu;
        goto label_2c6b5c;
    }
    ctx->pc = 0x2C6B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C6B5Cu);
        ctx->pc = 0x2C6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B54u;
        // 0x2c6b58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6B54u, 0x2C6B5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C6B5Cu;
label_2c6b5c:
    // 0x2c6b5c: 0x10000031  b           . + 4 + (0x31 << 2)
label_2c6b60:
    if (ctx->pc == 0x2C6B60u) {
        ctx->pc = 0x2C6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B5Cu;
        // 0x2c6b60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B64u;
        goto label_2c6b64;
    }
    ctx->pc = 0x2C6B5Cu;
    {
        const bool branch_taken_0x2c6b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B5Cu;
        // 0x2c6b60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6b5c) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6B64u;
label_2c6b64:
    // 0x2c6b64: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x2c6b64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2c6b68:
    // 0x2c6b68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c6b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c6b6c:
    // 0x2c6b6c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2c6b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c6b70:
    // 0x2c6b70: 0xc0b166e  jal         func_2C59B8
label_2c6b74:
    if (ctx->pc == 0x2C6B74u) {
        ctx->pc = 0x2C6B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B70u;
        // 0x2c6b74: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B78u;
        goto label_2c6b78;
    }
    ctx->pc = 0x2C6B70u;
    SET_GPR_U32(ctx, 31, 0x2C6B78u);
    ctx->pc = 0x2C6B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6B70u;
    // 0x2c6b74: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C59B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C59B8u, 0x2C6B70u, 0x2C6B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6B78u;
label_2c6b78:
    // 0x2c6b78: 0x1000002a  b           . + 4 + (0x2A << 2)
label_2c6b7c:
    if (ctx->pc == 0x2C6B7Cu) {
        ctx->pc = 0x2C6B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B78u;
        // 0x2c6b7c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B80u;
        goto label_2c6b80;
    }
    ctx->pc = 0x2C6B78u;
    {
        const bool branch_taken_0x2c6b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B78u;
        // 0x2c6b7c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6b78) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6B80u;
label_2c6b80:
    // 0x2c6b80: 0xc098eb8  jal         func_263AE0
label_2c6b84:
    if (ctx->pc == 0x2C6B84u) {
        ctx->pc = 0x2C6B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B80u;
        // 0x2c6b84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B88u;
        goto label_2c6b88;
    }
    ctx->pc = 0x2C6B80u;
    SET_GPR_U32(ctx, 31, 0x2C6B88u);
    ctx->pc = 0x2C6B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6B80u;
    // 0x2c6b84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263AE0u, 0x2C6B80u, 0x2C6B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6B88u;
label_2c6b88:
    // 0x2c6b88: 0x10000026  b           . + 4 + (0x26 << 2)
label_2c6b8c:
    if (ctx->pc == 0x2C6B8Cu) {
        ctx->pc = 0x2C6B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B88u;
        // 0x2c6b8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B90u;
        goto label_2c6b90;
    }
    ctx->pc = 0x2C6B88u;
    {
        const bool branch_taken_0x2c6b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B88u;
        // 0x2c6b8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6b88) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6B90u;
label_2c6b90:
    // 0x2c6b90: 0xc0b04f0  jal         func_2C13C0
label_2c6b94:
    if (ctx->pc == 0x2C6B94u) {
        ctx->pc = 0x2C6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B90u;
        // 0x2c6b94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6B98u;
        goto label_2c6b98;
    }
    ctx->pc = 0x2C6B90u;
    SET_GPR_U32(ctx, 31, 0x2C6B98u);
    ctx->pc = 0x2C6B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6B90u;
    // 0x2c6b94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C13C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C13C0u, 0x2C6B90u, 0x2C6B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6B98u;
label_2c6b98:
    // 0x2c6b98: 0x10000022  b           . + 4 + (0x22 << 2)
label_2c6b9c:
    if (ctx->pc == 0x2C6B9Cu) {
        ctx->pc = 0x2C6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B98u;
        // 0x2c6b9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6BA0u;
        goto label_2c6ba0;
    }
    ctx->pc = 0x2C6B98u;
    {
        const bool branch_taken_0x2c6b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B98u;
        // 0x2c6b9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6b98) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6BA0u;
label_2c6ba0:
    // 0x2c6ba0: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
label_2c6ba4:
    if (ctx->pc == 0x2C6BA4u) {
        ctx->pc = 0x2C6BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6BA0u;
        // 0x2c6ba4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6BA8u;
        goto label_2c6ba8;
    }
    ctx->pc = 0x2C6BA0u;
    {
        const bool branch_taken_0x2c6ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6ba0) {
            ctx->pc = 0x2C6BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6BA0u;
            // 0x2c6ba4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6BA8u;
label_2c6ba8:
    // 0x2c6ba8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2c6ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c6bac:
    // 0x2c6bac: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2c6bb0:
    if (ctx->pc == 0x2C6BB0u) {
        ctx->pc = 0x2C6BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6BACu;
        // 0x2c6bb0: 0xe78057ec  swc1        $f0, 0x57EC($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22508), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6BB4u;
        goto label_2c6bb4;
    }
    ctx->pc = 0x2C6BACu;
    {
        const bool branch_taken_0x2c6bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6BACu;
        // 0x2c6bb0: 0xe78057ec  swc1        $f0, 0x57EC($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22508), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6bac) {
            ctx->pc = 0x2C6C20u;
            goto label_2c6c20;
        }
    }
    ctx->pc = 0x2C6BB4u;
label_2c6bb4:
    // 0x2c6bb4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c6bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c6bb8:
    // 0x2c6bb8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2c6bbc:
    if (ctx->pc == 0x2C6BBCu) {
        ctx->pc = 0x2C6BC0u;
        goto label_2c6bc0;
    }
    ctx->pc = 0x2C6BB8u;
    {
        const bool branch_taken_0x2c6bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c6bb8) {
            ctx->pc = 0x2C6BCCu;
            goto label_2c6bcc;
        }
    }
    ctx->pc = 0x2C6BC0u;
label_2c6bc0:
    // 0x2c6bc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2c6bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2c6bc4:
    // 0x2c6bc4: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_2c6bc8:
    if (ctx->pc == 0x2C6BC8u) {
        ctx->pc = 0x2C6BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6BC4u;
        // 0x2c6bc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6BCCu;
        goto label_2c6bcc;
    }
    ctx->pc = 0x2C6BC4u;
    {
        const bool branch_taken_0x2c6bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6bc4) {
            ctx->pc = 0x2C6BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6BC4u;
            // 0x2c6bc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6BCCu;
label_2c6bcc:
    // 0x2c6bcc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2c6bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_2c6bd0:
    // 0x2c6bd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c6bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c6bd4:
    // 0x2c6bd4: 0x34a5fffd  ori         $a1, $a1, 0xFFFD
    ctx->pc = 0x2c6bd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65533);
label_2c6bd8:
    // 0x2c6bd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c6bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c6bdc:
    // 0x2c6bdc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c6bdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c6be0:
    // 0x2c6be0: 0xc0b1a42  jal         func_2C6908
label_2c6be4:
    if (ctx->pc == 0x2C6BE4u) {
        ctx->pc = 0x2C6BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6BE0u;
        // 0x2c6be4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6BE8u;
        goto label_2c6be8;
    }
    ctx->pc = 0x2C6BE0u;
    SET_GPR_U32(ctx, 31, 0x2C6BE8u);
    ctx->pc = 0x2C6BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6BE0u;
    // 0x2c6be4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6908u;
    goto label_2c6908;
    ctx->pc = 0x2C6BE8u;
label_2c6be8:
    // 0x2c6be8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c6be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c6bec:
    // 0x2c6bec: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2c6becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_2c6bf0:
    // 0x2c6bf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c6bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c6bf4:
    // 0x2c6bf4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x2c6bf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_2c6bf8:
    // 0x2c6bf8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2c6bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2c6bfc:
    // 0x2c6bfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c6bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c6c00:
    // 0x2c6c00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c6c00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c6c04:
    // 0x2c6c04: 0xc0b1a42  jal         func_2C6908
label_2c6c08:
    if (ctx->pc == 0x2C6C08u) {
        ctx->pc = 0x2C6C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C04u;
        // 0x2c6c08: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6C0Cu;
        goto label_2c6c0c;
    }
    ctx->pc = 0x2C6C04u;
    SET_GPR_U32(ctx, 31, 0x2C6C0Cu);
    ctx->pc = 0x2C6C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6C04u;
    // 0x2c6c08: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6908u;
    goto label_2c6908;
    ctx->pc = 0x2C6C0Cu;
label_2c6c0c:
    // 0x2c6c0c: 0x10000005  b           . + 4 + (0x5 << 2)
label_2c6c10:
    if (ctx->pc == 0x2C6C10u) {
        ctx->pc = 0x2C6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C0Cu;
        // 0x2c6c10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6C14u;
        goto label_2c6c14;
    }
    ctx->pc = 0x2C6C0Cu;
    {
        const bool branch_taken_0x2c6c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C0Cu;
        // 0x2c6c10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6c0c) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6C14u;
label_2c6c14:
    // 0x2c6c14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c6c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c6c18:
    // 0x2c6c18: 0xc0b1bb8  jal         func_2C6EE0
label_2c6c1c:
    if (ctx->pc == 0x2C6C1Cu) {
        ctx->pc = 0x2C6C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C18u;
        // 0x2c6c1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6C20u;
        goto label_2c6c20;
    }
    ctx->pc = 0x2C6C18u;
    SET_GPR_U32(ctx, 31, 0x2C6C20u);
    ctx->pc = 0x2C6C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6C18u;
    // 0x2c6c1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6EE0u, 0x2C6C18u, 0x2C6C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6C20u;
label_2c6c20:
    // 0x2c6c20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c6c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c6c24:
    // 0x2c6c24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c6c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c6c28:
    // 0x2c6c28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c6c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c6c2c:
    // 0x2c6c2c: 0x3e00008  jr          $ra
label_2c6c30:
    if (ctx->pc == 0x2C6C30u) {
        ctx->pc = 0x2C6C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C2Cu;
        // 0x2c6c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6C34u;
        goto label_2c6c34;
    }
    ctx->pc = 0x2C6C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C2Cu;
        // 0x2c6c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6C34u;
label_2c6c34:
    // 0x2c6c34: 0x0  nop
    ctx->pc = 0x2c6c34u;
    // NOP
}
