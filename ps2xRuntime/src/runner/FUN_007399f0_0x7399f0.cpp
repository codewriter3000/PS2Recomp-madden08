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

// Function: FUN_007399f0
// Address: 0x7399f0 - 0x739c68
void FUN_007399f0_0x7399f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007399f0_0x7399f0");
#endif

    switch (ctx->pc) {
        case 0x7399f0u: goto label_7399f0;
        case 0x7399f4u: goto label_7399f4;
        case 0x7399f8u: goto label_7399f8;
        case 0x7399fcu: goto label_7399fc;
        case 0x739a00u: goto label_739a00;
        case 0x739a04u: goto label_739a04;
        case 0x739a08u: goto label_739a08;
        case 0x739a0cu: goto label_739a0c;
        case 0x739a10u: goto label_739a10;
        case 0x739a14u: goto label_739a14;
        case 0x739a18u: goto label_739a18;
        case 0x739a1cu: goto label_739a1c;
        case 0x739a20u: goto label_739a20;
        case 0x739a24u: goto label_739a24;
        case 0x739a28u: goto label_739a28;
        case 0x739a2cu: goto label_739a2c;
        case 0x739a30u: goto label_739a30;
        case 0x739a34u: goto label_739a34;
        case 0x739a38u: goto label_739a38;
        case 0x739a3cu: goto label_739a3c;
        case 0x739a40u: goto label_739a40;
        case 0x739a44u: goto label_739a44;
        case 0x739a48u: goto label_739a48;
        case 0x739a4cu: goto label_739a4c;
        case 0x739a50u: goto label_739a50;
        case 0x739a54u: goto label_739a54;
        case 0x739a58u: goto label_739a58;
        case 0x739a5cu: goto label_739a5c;
        case 0x739a60u: goto label_739a60;
        case 0x739a64u: goto label_739a64;
        case 0x739a68u: goto label_739a68;
        case 0x739a6cu: goto label_739a6c;
        case 0x739a70u: goto label_739a70;
        case 0x739a74u: goto label_739a74;
        case 0x739a78u: goto label_739a78;
        case 0x739a7cu: goto label_739a7c;
        case 0x739a80u: goto label_739a80;
        case 0x739a84u: goto label_739a84;
        case 0x739a88u: goto label_739a88;
        case 0x739a8cu: goto label_739a8c;
        case 0x739a90u: goto label_739a90;
        case 0x739a94u: goto label_739a94;
        case 0x739a98u: goto label_739a98;
        case 0x739a9cu: goto label_739a9c;
        case 0x739aa0u: goto label_739aa0;
        case 0x739aa4u: goto label_739aa4;
        case 0x739aa8u: goto label_739aa8;
        case 0x739aacu: goto label_739aac;
        case 0x739ab0u: goto label_739ab0;
        case 0x739ab4u: goto label_739ab4;
        case 0x739ab8u: goto label_739ab8;
        case 0x739abcu: goto label_739abc;
        case 0x739ac0u: goto label_739ac0;
        case 0x739ac4u: goto label_739ac4;
        case 0x739ac8u: goto label_739ac8;
        case 0x739accu: goto label_739acc;
        case 0x739ad0u: goto label_739ad0;
        case 0x739ad4u: goto label_739ad4;
        case 0x739ad8u: goto label_739ad8;
        case 0x739adcu: goto label_739adc;
        case 0x739ae0u: goto label_739ae0;
        case 0x739ae4u: goto label_739ae4;
        case 0x739ae8u: goto label_739ae8;
        case 0x739aecu: goto label_739aec;
        case 0x739af0u: goto label_739af0;
        case 0x739af4u: goto label_739af4;
        case 0x739af8u: goto label_739af8;
        case 0x739afcu: goto label_739afc;
        case 0x739b00u: goto label_739b00;
        case 0x739b04u: goto label_739b04;
        case 0x739b08u: goto label_739b08;
        case 0x739b0cu: goto label_739b0c;
        case 0x739b10u: goto label_739b10;
        case 0x739b14u: goto label_739b14;
        case 0x739b18u: goto label_739b18;
        case 0x739b1cu: goto label_739b1c;
        case 0x739b20u: goto label_739b20;
        case 0x739b24u: goto label_739b24;
        case 0x739b28u: goto label_739b28;
        case 0x739b2cu: goto label_739b2c;
        case 0x739b30u: goto label_739b30;
        case 0x739b34u: goto label_739b34;
        case 0x739b38u: goto label_739b38;
        case 0x739b3cu: goto label_739b3c;
        case 0x739b40u: goto label_739b40;
        case 0x739b44u: goto label_739b44;
        case 0x739b48u: goto label_739b48;
        case 0x739b4cu: goto label_739b4c;
        case 0x739b50u: goto label_739b50;
        case 0x739b54u: goto label_739b54;
        case 0x739b58u: goto label_739b58;
        case 0x739b5cu: goto label_739b5c;
        case 0x739b60u: goto label_739b60;
        case 0x739b64u: goto label_739b64;
        case 0x739b68u: goto label_739b68;
        case 0x739b6cu: goto label_739b6c;
        case 0x739b70u: goto label_739b70;
        case 0x739b74u: goto label_739b74;
        case 0x739b78u: goto label_739b78;
        case 0x739b7cu: goto label_739b7c;
        case 0x739b80u: goto label_739b80;
        case 0x739b84u: goto label_739b84;
        case 0x739b88u: goto label_739b88;
        case 0x739b8cu: goto label_739b8c;
        case 0x739b90u: goto label_739b90;
        case 0x739b94u: goto label_739b94;
        case 0x739b98u: goto label_739b98;
        case 0x739b9cu: goto label_739b9c;
        case 0x739ba0u: goto label_739ba0;
        case 0x739ba4u: goto label_739ba4;
        case 0x739ba8u: goto label_739ba8;
        case 0x739bacu: goto label_739bac;
        case 0x739bb0u: goto label_739bb0;
        case 0x739bb4u: goto label_739bb4;
        case 0x739bb8u: goto label_739bb8;
        case 0x739bbcu: goto label_739bbc;
        case 0x739bc0u: goto label_739bc0;
        case 0x739bc4u: goto label_739bc4;
        case 0x739bc8u: goto label_739bc8;
        case 0x739bccu: goto label_739bcc;
        case 0x739bd0u: goto label_739bd0;
        case 0x739bd4u: goto label_739bd4;
        case 0x739bd8u: goto label_739bd8;
        case 0x739bdcu: goto label_739bdc;
        case 0x739be0u: goto label_739be0;
        case 0x739be4u: goto label_739be4;
        case 0x739be8u: goto label_739be8;
        case 0x739becu: goto label_739bec;
        case 0x739bf0u: goto label_739bf0;
        case 0x739bf4u: goto label_739bf4;
        case 0x739bf8u: goto label_739bf8;
        case 0x739bfcu: goto label_739bfc;
        case 0x739c00u: goto label_739c00;
        case 0x739c04u: goto label_739c04;
        case 0x739c08u: goto label_739c08;
        case 0x739c0cu: goto label_739c0c;
        case 0x739c10u: goto label_739c10;
        case 0x739c14u: goto label_739c14;
        case 0x739c18u: goto label_739c18;
        case 0x739c1cu: goto label_739c1c;
        case 0x739c20u: goto label_739c20;
        case 0x739c24u: goto label_739c24;
        case 0x739c28u: goto label_739c28;
        case 0x739c2cu: goto label_739c2c;
        case 0x739c30u: goto label_739c30;
        case 0x739c34u: goto label_739c34;
        case 0x739c38u: goto label_739c38;
        case 0x739c3cu: goto label_739c3c;
        case 0x739c40u: goto label_739c40;
        case 0x739c44u: goto label_739c44;
        case 0x739c48u: goto label_739c48;
        case 0x739c4cu: goto label_739c4c;
        case 0x739c50u: goto label_739c50;
        case 0x739c54u: goto label_739c54;
        case 0x739c58u: goto label_739c58;
        case 0x739c5cu: goto label_739c5c;
        case 0x739c60u: goto label_739c60;
        case 0x739c64u: goto label_739c64;
        default: break;
    }

    ctx->pc = 0x7399f0u;

label_7399f0:
    // 0x7399f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7399f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7399f4:
    // 0x7399f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7399f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7399f8:
    // 0x7399f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7399f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7399fc:
    // 0x7399fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7399fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_739a00:
    // 0x739a00: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x739a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_739a04:
    // 0x739a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x739a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_739a08:
    // 0x739a08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x739a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_739a0c:
    // 0x739a0c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x739a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_739a10:
    // 0x739a10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x739a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_739a14:
    // 0x739a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x739a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_739a18:
    // 0x739a18: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x739a18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_739a1c:
    // 0x739a1c: 0x8c84e088  lw          $a0, -0x1F78($a0)
    ctx->pc = 0x739a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294959240)));
label_739a20:
    // 0x739a20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x739a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_739a24:
    // 0x739a24: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x739a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_739a28:
    // 0x739a28: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x739a28u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_739a2c:
    // 0x739a2c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_739a30:
    if (ctx->pc == 0x739A30u) {
        ctx->pc = 0x739A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A2Cu;
        // 0x739a30: 0x34740004  ori         $s4, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739A34u;
        goto label_739a34;
    }
    ctx->pc = 0x739A2Cu;
    {
        const bool branch_taken_0x739a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x739A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A2Cu;
        // 0x739a30: 0x34740004  ori         $s4, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739a2c) {
            ctx->pc = 0x739A44u;
            goto label_739a44;
        }
    }
    ctx->pc = 0x739A34u;
label_739a34:
    // 0x739a34: 0xc1040b4  jal         func_4102D0
label_739a38:
    if (ctx->pc == 0x739A38u) {
        ctx->pc = 0x739A3Cu;
        goto label_739a3c;
    }
    ctx->pc = 0x739A34u;
    SET_GPR_U32(ctx, 31, 0x739A3Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x739A34u, 0x739A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739A3Cu;
label_739a3c:
    // 0x739a3c: 0x10000003  b           . + 4 + (0x3 << 2)
label_739a40:
    if (ctx->pc == 0x739A40u) {
        ctx->pc = 0x739A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A3Cu;
        // 0x739a40: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739A44u;
        goto label_739a44;
    }
    ctx->pc = 0x739A3Cu;
    {
        const bool branch_taken_0x739a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A3Cu;
        // 0x739a40: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739a3c) {
            ctx->pc = 0x739A4Cu;
            goto label_739a4c;
        }
    }
    ctx->pc = 0x739A44u;
label_739a44:
    // 0x739a44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x739a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739a48:
    // 0x739a48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x739a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_739a4c:
    // 0x739a4c: 0x5440007f  bnel        $v0, $zero, . + 4 + (0x7F << 2)
label_739a50:
    if (ctx->pc == 0x739A50u) {
        ctx->pc = 0x739A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A4Cu;
        // 0x739a50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739A54u;
        goto label_739a54;
    }
    ctx->pc = 0x739A4Cu;
    {
        const bool branch_taken_0x739a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x739a4c) {
            ctx->pc = 0x739A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x739A4Cu;
            // 0x739a50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x739C4Cu;
            goto label_739c4c;
        }
    }
    ctx->pc = 0x739A54u;
label_739a54:
    // 0x739a54: 0xc175730  jal         func_5D5CC0
label_739a58:
    if (ctx->pc == 0x739A58u) {
        ctx->pc = 0x739A5Cu;
        goto label_739a5c;
    }
    ctx->pc = 0x739A54u;
    SET_GPR_U32(ctx, 31, 0x739A5Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x739A54u, 0x739A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739A5Cu;
label_739a5c:
    // 0x739a5c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x739a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_739a60:
    // 0x739a60: 0x5043007a  beql        $v0, $v1, . + 4 + (0x7A << 2)
label_739a64:
    if (ctx->pc == 0x739A64u) {
        ctx->pc = 0x739A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A60u;
        // 0x739a64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739A68u;
        goto label_739a68;
    }
    ctx->pc = 0x739A60u;
    {
        const bool branch_taken_0x739a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x739a60) {
            ctx->pc = 0x739A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x739A60u;
            // 0x739a64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x739C4Cu;
            goto label_739c4c;
        }
    }
    ctx->pc = 0x739A68u;
label_739a68:
    // 0x739a68: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x739a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_739a6c:
    // 0x739a6c: 0x50400077  beql        $v0, $zero, . + 4 + (0x77 << 2)
label_739a70:
    if (ctx->pc == 0x739A70u) {
        ctx->pc = 0x739A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A6Cu;
        // 0x739a70: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739A74u;
        goto label_739a74;
    }
    ctx->pc = 0x739A6Cu;
    {
        const bool branch_taken_0x739a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x739a6c) {
            ctx->pc = 0x739A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x739A6Cu;
            // 0x739a70: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x739C4Cu;
            goto label_739c4c;
        }
    }
    ctx->pc = 0x739A74u;
label_739a74:
    // 0x739a74: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x739a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_739a78:
    // 0x739a78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_739a7c:
    if (ctx->pc == 0x739A7Cu) {
        ctx->pc = 0x739A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A78u;
        // 0x739a7c: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739A80u;
        goto label_739a80;
    }
    ctx->pc = 0x739A78u;
    {
        const bool branch_taken_0x739a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x739A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A78u;
        // 0x739a7c: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739a78) {
            ctx->pc = 0x739A88u;
            goto label_739a88;
        }
    }
    ctx->pc = 0x739A80u;
label_739a80:
    // 0x739a80: 0x10000002  b           . + 4 + (0x2 << 2)
label_739a84:
    if (ctx->pc == 0x739A84u) {
        ctx->pc = 0x739A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A80u;
        // 0x739a84: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739A88u;
        goto label_739a88;
    }
    ctx->pc = 0x739A80u;
    {
        const bool branch_taken_0x739a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A80u;
        // 0x739a84: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739a80) {
            ctx->pc = 0x739A8Cu;
            goto label_739a8c;
        }
    }
    ctx->pc = 0x739A88u;
label_739a88:
    // 0x739a88: 0x921100bc  lbu         $s1, 0xBC($s0)
    ctx->pc = 0x739a88u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
label_739a8c:
    // 0x739a8c: 0xc1c8b36  jal         func_722CD8
label_739a90:
    if (ctx->pc == 0x739A90u) {
        ctx->pc = 0x739A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A8Cu;
        // 0x739a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739A94u;
        goto label_739a94;
    }
    ctx->pc = 0x739A8Cu;
    SET_GPR_U32(ctx, 31, 0x739A94u);
    ctx->pc = 0x739A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739A8Cu;
    // 0x739a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x739A8Cu, 0x739A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739A94u;
label_739a94:
    // 0x739a94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x739a94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739a98:
    // 0x739a98: 0xc1c8b3e  jal         func_722CF8
label_739a9c:
    if (ctx->pc == 0x739A9Cu) {
        ctx->pc = 0x739A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739A98u;
        // 0x739a9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739AA0u;
        goto label_739aa0;
    }
    ctx->pc = 0x739A98u;
    SET_GPR_U32(ctx, 31, 0x739AA0u);
    ctx->pc = 0x739A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739A98u;
    // 0x739a9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CF8u, 0x739A98u, 0x739AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739AA0u;
label_739aa0:
    // 0x739aa0: 0xaf80cd20  sw          $zero, -0x32E0($gp)
    ctx->pc = 0x739aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954272), GPR_U32(ctx, 0));
label_739aa4:
    // 0x739aa4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x739aa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739aa8:
    // 0x739aa8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x739aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_739aac:
    // 0x739aac: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x739aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_739ab0:
    // 0x739ab0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
label_739ab4:
    if (ctx->pc == 0x739AB4u) {
        ctx->pc = 0x739AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739AB0u;
        // 0x739ab4: 0x920200bd  lbu         $v0, 0xBD($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 189)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739AB8u;
        goto label_739ab8;
    }
    ctx->pc = 0x739AB0u;
    {
        const bool branch_taken_0x739ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x739ab0) {
            ctx->pc = 0x739AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x739AB0u;
            // 0x739ab4: 0x920200bd  lbu         $v0, 0xBD($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 189)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x739AC8u;
            goto label_739ac8;
        }
    }
    ctx->pc = 0x739AB8u;
label_739ab8:
    // 0x739ab8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x739ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_739abc:
    // 0x739abc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x739abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739ac0:
    // 0x739ac0: 0x1000000d  b           . + 4 + (0xD << 2)
label_739ac4:
    if (ctx->pc == 0x739AC4u) {
        ctx->pc = 0x739AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739AC0u;
        // 0x739ac4: 0x2406403f  addiu       $a2, $zero, 0x403F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16447));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739AC8u;
        goto label_739ac8;
    }
    ctx->pc = 0x739AC0u;
    {
        const bool branch_taken_0x739ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739AC0u;
        // 0x739ac4: 0x2406403f  addiu       $a2, $zero, 0x403F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16447));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739ac0) {
            ctx->pc = 0x739AF8u;
            goto label_739af8;
        }
    }
    ctx->pc = 0x739AC8u;
label_739ac8:
    // 0x739ac8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x739ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_739acc:
    // 0x739acc: 0x14440018  bne         $v0, $a0, . + 4 + (0x18 << 2)
label_739ad0:
    if (ctx->pc == 0x739AD0u) {
        ctx->pc = 0x739AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739ACCu;
        // 0x739ad0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739AD4u;
        goto label_739ad4;
    }
    ctx->pc = 0x739ACCu;
    {
        const bool branch_taken_0x739acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x739AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739ACCu;
        // 0x739ad0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739acc) {
            ctx->pc = 0x739B30u;
            goto label_739b30;
        }
    }
    ctx->pc = 0x739AD4u;
label_739ad4:
    // 0x739ad4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x739ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_739ad8:
    // 0x739ad8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x739ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_739adc:
    // 0x739adc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_739ae0:
    if (ctx->pc == 0x739AE0u) {
        ctx->pc = 0x739AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739ADCu;
        // 0x739ae0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739AE4u;
        goto label_739ae4;
    }
    ctx->pc = 0x739ADCu;
    {
        const bool branch_taken_0x739adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x739AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739ADCu;
        // 0x739ae0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739adc) {
            ctx->pc = 0x739AE8u;
            goto label_739ae8;
        }
    }
    ctx->pc = 0x739AE4u;
label_739ae4:
    // 0x739ae4: 0x34028010  ori         $v0, $zero, 0x8010
    ctx->pc = 0x739ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
label_739ae8:
    // 0x739ae8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x739ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_739aec:
    // 0x739aec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x739aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739af0:
    // 0x739af0: 0x2406403f  addiu       $a2, $zero, 0x403F
    ctx->pc = 0x739af0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16447));
label_739af4:
    // 0x739af4: 0xaf82cd20  sw          $v0, -0x32E0($gp)
    ctx->pc = 0x739af4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954272), GPR_U32(ctx, 2));
label_739af8:
    // 0x739af8: 0xc1e84ae  jal         func_7A12B8
label_739afc:
    if (ctx->pc == 0x739AFCu) {
        ctx->pc = 0x739B00u;
        goto label_739b00;
    }
    ctx->pc = 0x739AF8u;
    SET_GPR_U32(ctx, 31, 0x739B00u);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x739AF8u, 0x739B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739B00u;
label_739b00:
    // 0x739b00: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x739b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_739b04:
    // 0x739b04: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x739b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_739b08:
    // 0x739b08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x739b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739b0c:
    // 0x739b0c: 0x8f86cd20  lw          $a2, -0x32E0($gp)
    ctx->pc = 0x739b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954272)));
label_739b10:
    // 0x739b10: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x739b10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_739b14:
    // 0x739b14: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x739b14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_739b18:
    // 0x739b18: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x739b18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_739b1c:
    // 0x739b1c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x739b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_739b20:
    // 0x739b20: 0x60f809  jalr        $v1
label_739b24:
    if (ctx->pc == 0x739B24u) {
        ctx->pc = 0x739B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B20u;
        // 0x739b24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739B28u;
        goto label_739b28;
    }
    ctx->pc = 0x739B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x739B28u);
        ctx->pc = 0x739B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B20u;
        // 0x739b24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x739B20u, 0x739B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x739B28u;
label_739b28:
    // 0x739b28: 0x10000048  b           . + 4 + (0x48 << 2)
label_739b2c:
    if (ctx->pc == 0x739B2Cu) {
        ctx->pc = 0x739B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B28u;
        // 0x739b2c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739B30u;
        goto label_739b30;
    }
    ctx->pc = 0x739B28u;
    {
        const bool branch_taken_0x739b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B28u;
        // 0x739b2c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739b28) {
            ctx->pc = 0x739C4Cu;
            goto label_739c4c;
        }
    }
    ctx->pc = 0x739B30u;
label_739b30:
    // 0x739b30: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_739b34:
    if (ctx->pc == 0x739B34u) {
        ctx->pc = 0x739B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B30u;
        // 0x739b34: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739B38u;
        goto label_739b38;
    }
    ctx->pc = 0x739B30u;
    {
        const bool branch_taken_0x739b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x739B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B30u;
        // 0x739b34: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739b30) {
            ctx->pc = 0x739B48u;
            goto label_739b48;
        }
    }
    ctx->pc = 0x739B38u;
label_739b38:
    // 0x739b38: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
label_739b3c:
    if (ctx->pc == 0x739B3Cu) {
        ctx->pc = 0x739B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B38u;
        // 0x739b3c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739B40u;
        goto label_739b40;
    }
    ctx->pc = 0x739B38u;
    {
        const bool branch_taken_0x739b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x739B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B38u;
        // 0x739b3c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739b38) {
            ctx->pc = 0x739B50u;
            goto label_739b50;
        }
    }
    ctx->pc = 0x739B40u;
label_739b40:
    // 0x739b40: 0x10000035  b           . + 4 + (0x35 << 2)
label_739b44:
    if (ctx->pc == 0x739B44u) {
        ctx->pc = 0x739B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B40u;
        // 0x739b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739B48u;
        goto label_739b48;
    }
    ctx->pc = 0x739B40u;
    {
        const bool branch_taken_0x739b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B40u;
        // 0x739b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739b40) {
            ctx->pc = 0x739C18u;
            goto label_739c18;
        }
    }
    ctx->pc = 0x739B48u;
label_739b48:
    // 0x739b48: 0x10000031  b           . + 4 + (0x31 << 2)
label_739b4c:
    if (ctx->pc == 0x739B4Cu) {
        ctx->pc = 0x739B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B48u;
        // 0x739b4c: 0xaf82cd20  sw          $v0, -0x32E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739B50u;
        goto label_739b50;
    }
    ctx->pc = 0x739B48u;
    {
        const bool branch_taken_0x739b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B48u;
        // 0x739b4c: 0xaf82cd20  sw          $v0, -0x32E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739b48) {
            ctx->pc = 0x739C10u;
            goto label_739c10;
        }
    }
    ctx->pc = 0x739B50u;
label_739b50:
    // 0x739b50: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x739b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_739b54:
    // 0x739b54: 0xaf82cd20  sw          $v0, -0x32E0($gp)
    ctx->pc = 0x739b54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954272), GPR_U32(ctx, 2));
label_739b58:
    // 0x739b58: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x739b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_739b5c:
    // 0x739b5c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x739b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_739b60:
    // 0x739b60: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_739b64:
    if (ctx->pc == 0x739B64u) {
        ctx->pc = 0x739B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B60u;
        // 0x739b64: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739B68u;
        goto label_739b68;
    }
    ctx->pc = 0x739B60u;
    {
        const bool branch_taken_0x739b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x739B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B60u;
        // 0x739b64: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739b60) {
            ctx->pc = 0x739C00u;
            goto label_739c00;
        }
    }
    ctx->pc = 0x739B68u;
label_739b68:
    // 0x739b68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x739b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_739b6c:
    // 0x739b6c: 0x2442a010  addiu       $v0, $v0, -0x5FF0
    ctx->pc = 0x739b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942736));
label_739b70:
    // 0x739b70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x739b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_739b74:
    // 0x739b74: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x739b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_739b78:
    // 0x739b78: 0x800008  jr          $a0
label_739b7c:
    if (ctx->pc == 0x739B7Cu) {
        ctx->pc = 0x739B80u;
        goto label_739b80;
    }
    ctx->pc = 0x739B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x739B80u: goto label_739b80;
            case 0x739BDCu: goto label_739bdc;
            case 0x739BE8u: goto label_739be8;
            case 0x739BF4u: goto label_739bf4;
            case 0x739C00u: goto label_739c00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x739B78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x739B80u;
label_739b80:
    // 0x739b80: 0xc1782c2  jal         func_5E0B08
label_739b84:
    if (ctx->pc == 0x739B84u) {
        ctx->pc = 0x739B88u;
        goto label_739b88;
    }
    ctx->pc = 0x739B80u;
    SET_GPR_U32(ctx, 31, 0x739B88u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x739B80u, 0x739B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739B88u;
label_739b88:
    // 0x739b88: 0xc16a4b4  jal         func_5A92D0
label_739b8c:
    if (ctx->pc == 0x739B8Cu) {
        ctx->pc = 0x739B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B88u;
        // 0x739b8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739B90u;
        goto label_739b90;
    }
    ctx->pc = 0x739B88u;
    SET_GPR_U32(ctx, 31, 0x739B90u);
    ctx->pc = 0x739B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739B88u;
    // 0x739b8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x739B88u, 0x739B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739B90u;
label_739b90:
    // 0x739b90: 0xc16887e  jal         func_5A21F8
label_739b94:
    if (ctx->pc == 0x739B94u) {
        ctx->pc = 0x739B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B90u;
        // 0x739b94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739B98u;
        goto label_739b98;
    }
    ctx->pc = 0x739B90u;
    SET_GPR_U32(ctx, 31, 0x739B98u);
    ctx->pc = 0x739B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739B90u;
    // 0x739b94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x739B90u, 0x739B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739B98u;
label_739b98:
    // 0x739b98: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_739b9c:
    if (ctx->pc == 0x739B9Cu) {
        ctx->pc = 0x739B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B98u;
        // 0x739b9c: 0x8f82cd20  lw          $v0, -0x32E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739BA0u;
        goto label_739ba0;
    }
    ctx->pc = 0x739B98u;
    {
        const bool branch_taken_0x739b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x739B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739B98u;
        // 0x739b9c: 0x8f82cd20  lw          $v0, -0x32E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739b98) {
            ctx->pc = 0x739BD4u;
            goto label_739bd4;
        }
    }
    ctx->pc = 0x739BA0u;
label_739ba0:
    // 0x739ba0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x739ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_739ba4:
    // 0x739ba4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_739ba8:
    if (ctx->pc == 0x739BA8u) {
        ctx->pc = 0x739BACu;
        goto label_739bac;
    }
    ctx->pc = 0x739BA4u;
    {
        const bool branch_taken_0x739ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x739ba4) {
            ctx->pc = 0x739C00u;
            goto label_739c00;
        }
    }
    ctx->pc = 0x739BACu;
label_739bac:
    // 0x739bac: 0xc14df20  jal         func_537C80
label_739bb0:
    if (ctx->pc == 0x739BB0u) {
        ctx->pc = 0x739BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BACu;
        // 0x739bb0: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739BB4u;
        goto label_739bb4;
    }
    ctx->pc = 0x739BACu;
    SET_GPR_U32(ctx, 31, 0x739BB4u);
    ctx->pc = 0x739BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739BACu;
    // 0x739bb0: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x739BACu, 0x739BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739BB4u;
label_739bb4:
    // 0x739bb4: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x739bb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
label_739bb8:
    // 0x739bb8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_739bbc:
    if (ctx->pc == 0x739BBCu) {
        ctx->pc = 0x739BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BB8u;
        // 0x739bbc: 0x8f82cd20  lw          $v0, -0x32E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739BC0u;
        goto label_739bc0;
    }
    ctx->pc = 0x739BB8u;
    {
        const bool branch_taken_0x739bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x739BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BB8u;
        // 0x739bbc: 0x8f82cd20  lw          $v0, -0x32E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739bb8) {
            ctx->pc = 0x739BCCu;
            goto label_739bcc;
        }
    }
    ctx->pc = 0x739BC0u;
label_739bc0:
    // 0x739bc0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x739bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_739bc4:
    // 0x739bc4: 0x1000000d  b           . + 4 + (0xD << 2)
label_739bc8:
    if (ctx->pc == 0x739BC8u) {
        ctx->pc = 0x739BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BC4u;
        // 0x739bc8: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739BCCu;
        goto label_739bcc;
    }
    ctx->pc = 0x739BC4u;
    {
        const bool branch_taken_0x739bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BC4u;
        // 0x739bc8: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739bc4) {
            ctx->pc = 0x739BFCu;
            goto label_739bfc;
        }
    }
    ctx->pc = 0x739BCCu;
label_739bcc:
    // 0x739bcc: 0x1000000b  b           . + 4 + (0xB << 2)
label_739bd0:
    if (ctx->pc == 0x739BD0u) {
        ctx->pc = 0x739BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BCCu;
        // 0x739bd0: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739BD4u;
        goto label_739bd4;
    }
    ctx->pc = 0x739BCCu;
    {
        const bool branch_taken_0x739bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BCCu;
        // 0x739bd0: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739bcc) {
            ctx->pc = 0x739BFCu;
            goto label_739bfc;
        }
    }
    ctx->pc = 0x739BD4u;
label_739bd4:
    // 0x739bd4: 0x10000009  b           . + 4 + (0x9 << 2)
label_739bd8:
    if (ctx->pc == 0x739BD8u) {
        ctx->pc = 0x739BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BD4u;
        // 0x739bd8: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739BDCu;
        goto label_739bdc;
    }
    ctx->pc = 0x739BD4u;
    {
        const bool branch_taken_0x739bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BD4u;
        // 0x739bd8: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739bd4) {
            ctx->pc = 0x739BFCu;
            goto label_739bfc;
        }
    }
    ctx->pc = 0x739BDCu;
label_739bdc:
    // 0x739bdc: 0x8f82cd20  lw          $v0, -0x32E0($gp)
    ctx->pc = 0x739bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954272)));
label_739be0:
    // 0x739be0: 0x10000006  b           . + 4 + (0x6 << 2)
label_739be4:
    if (ctx->pc == 0x739BE4u) {
        ctx->pc = 0x739BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BE0u;
        // 0x739be4: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739BE8u;
        goto label_739be8;
    }
    ctx->pc = 0x739BE0u;
    {
        const bool branch_taken_0x739be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BE0u;
        // 0x739be4: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739be0) {
            ctx->pc = 0x739BFCu;
            goto label_739bfc;
        }
    }
    ctx->pc = 0x739BE8u;
label_739be8:
    // 0x739be8: 0x8f82cd20  lw          $v0, -0x32E0($gp)
    ctx->pc = 0x739be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954272)));
label_739bec:
    // 0x739bec: 0x10000003  b           . + 4 + (0x3 << 2)
label_739bf0:
    if (ctx->pc == 0x739BF0u) {
        ctx->pc = 0x739BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BECu;
        // 0x739bf0: 0x34424000  ori         $v0, $v0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739BF4u;
        goto label_739bf4;
    }
    ctx->pc = 0x739BECu;
    {
        const bool branch_taken_0x739bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739BECu;
        // 0x739bf0: 0x34424000  ori         $v0, $v0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739bec) {
            ctx->pc = 0x739BFCu;
            goto label_739bfc;
        }
    }
    ctx->pc = 0x739BF4u;
label_739bf4:
    // 0x739bf4: 0x8f82cd20  lw          $v0, -0x32E0($gp)
    ctx->pc = 0x739bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954272)));
label_739bf8:
    // 0x739bf8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x739bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
label_739bfc:
    // 0x739bfc: 0xaf82cd20  sw          $v0, -0x32E0($gp)
    ctx->pc = 0x739bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954272), GPR_U32(ctx, 2));
label_739c00:
    // 0x739c00: 0xc17840e  jal         func_5E1038
label_739c04:
    if (ctx->pc == 0x739C04u) {
        ctx->pc = 0x739C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739C00u;
        // 0x739c04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739C08u;
        goto label_739c08;
    }
    ctx->pc = 0x739C00u;
    SET_GPR_U32(ctx, 31, 0x739C08u);
    ctx->pc = 0x739C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739C00u;
    // 0x739c04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x739C00u, 0x739C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739C08u;
label_739c08:
    // 0x739c08: 0xc17840e  jal         func_5E1038
label_739c0c:
    if (ctx->pc == 0x739C0Cu) {
        ctx->pc = 0x739C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739C08u;
        // 0x739c0c: 0x3a240001  xori        $a0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739C10u;
        goto label_739c10;
    }
    ctx->pc = 0x739C08u;
    SET_GPR_U32(ctx, 31, 0x739C10u);
    ctx->pc = 0x739C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739C08u;
    // 0x739c0c: 0x3a240001  xori        $a0, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x739C08u, 0x739C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739C10u;
label_739c10:
    // 0x739c10: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x739c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_739c14:
    // 0x739c14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x739c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739c18:
    // 0x739c18: 0xc1e84ae  jal         func_7A12B8
label_739c1c:
    if (ctx->pc == 0x739C1Cu) {
        ctx->pc = 0x739C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739C18u;
        // 0x739c1c: 0x2406403f  addiu       $a2, $zero, 0x403F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16447));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739C20u;
        goto label_739c20;
    }
    ctx->pc = 0x739C18u;
    SET_GPR_U32(ctx, 31, 0x739C20u);
    ctx->pc = 0x739C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739C18u;
    // 0x739c1c: 0x2406403f  addiu       $a2, $zero, 0x403F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16447));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x739C18u, 0x739C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739C20u;
label_739c20:
    // 0x739c20: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x739c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_739c24:
    // 0x739c24: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x739c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_739c28:
    // 0x739c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x739c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739c2c:
    // 0x739c2c: 0x8f86cd20  lw          $a2, -0x32E0($gp)
    ctx->pc = 0x739c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954272)));
label_739c30:
    // 0x739c30: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x739c30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_739c34:
    // 0x739c34: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x739c34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_739c38:
    // 0x739c38: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x739c38u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_739c3c:
    // 0x739c3c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x739c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_739c40:
    // 0x739c40: 0x60f809  jalr        $v1
label_739c44:
    if (ctx->pc == 0x739C44u) {
        ctx->pc = 0x739C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739C40u;
        // 0x739c44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739C48u;
        goto label_739c48;
    }
    ctx->pc = 0x739C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x739C48u);
        ctx->pc = 0x739C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739C40u;
        // 0x739c44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x739C40u, 0x739C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x739C48u;
label_739c48:
    // 0x739c48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x739c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_739c4c:
    // 0x739c4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x739c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_739c50:
    // 0x739c50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x739c50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_739c54:
    // 0x739c54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x739c54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_739c58:
    // 0x739c58: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x739c58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_739c5c:
    // 0x739c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x739c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_739c60:
    // 0x739c60: 0x3e00008  jr          $ra
label_739c64:
    if (ctx->pc == 0x739C64u) {
        ctx->pc = 0x739C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739C60u;
        // 0x739c64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739C68u;
        goto label_fallthrough_0x739c60;
    }
    ctx->pc = 0x739C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x739C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739C60u;
        // 0x739c64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x739C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x739c60:
    ctx->pc = 0x739C68u;
}
