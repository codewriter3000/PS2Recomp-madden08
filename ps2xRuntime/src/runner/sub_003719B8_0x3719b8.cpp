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

// Function: sub_003719B8
// Address: 0x3719b8 - 0x371c98
void sub_003719B8_0x3719b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003719B8_0x3719b8");
#endif

    switch (ctx->pc) {
        case 0x3719b8u: goto label_3719b8;
        case 0x3719bcu: goto label_3719bc;
        case 0x3719c0u: goto label_3719c0;
        case 0x3719c4u: goto label_3719c4;
        case 0x3719c8u: goto label_3719c8;
        case 0x3719ccu: goto label_3719cc;
        case 0x3719d0u: goto label_3719d0;
        case 0x3719d4u: goto label_3719d4;
        case 0x3719d8u: goto label_3719d8;
        case 0x3719dcu: goto label_3719dc;
        case 0x3719e0u: goto label_3719e0;
        case 0x3719e4u: goto label_3719e4;
        case 0x3719e8u: goto label_3719e8;
        case 0x3719ecu: goto label_3719ec;
        case 0x3719f0u: goto label_3719f0;
        case 0x3719f4u: goto label_3719f4;
        case 0x3719f8u: goto label_3719f8;
        case 0x3719fcu: goto label_3719fc;
        case 0x371a00u: goto label_371a00;
        case 0x371a04u: goto label_371a04;
        case 0x371a08u: goto label_371a08;
        case 0x371a0cu: goto label_371a0c;
        case 0x371a10u: goto label_371a10;
        case 0x371a14u: goto label_371a14;
        case 0x371a18u: goto label_371a18;
        case 0x371a1cu: goto label_371a1c;
        case 0x371a20u: goto label_371a20;
        case 0x371a24u: goto label_371a24;
        case 0x371a28u: goto label_371a28;
        case 0x371a2cu: goto label_371a2c;
        case 0x371a30u: goto label_371a30;
        case 0x371a34u: goto label_371a34;
        case 0x371a38u: goto label_371a38;
        case 0x371a3cu: goto label_371a3c;
        case 0x371a40u: goto label_371a40;
        case 0x371a44u: goto label_371a44;
        case 0x371a48u: goto label_371a48;
        case 0x371a4cu: goto label_371a4c;
        case 0x371a50u: goto label_371a50;
        case 0x371a54u: goto label_371a54;
        case 0x371a58u: goto label_371a58;
        case 0x371a5cu: goto label_371a5c;
        case 0x371a60u: goto label_371a60;
        case 0x371a64u: goto label_371a64;
        case 0x371a68u: goto label_371a68;
        case 0x371a6cu: goto label_371a6c;
        case 0x371a70u: goto label_371a70;
        case 0x371a74u: goto label_371a74;
        case 0x371a78u: goto label_371a78;
        case 0x371a7cu: goto label_371a7c;
        case 0x371a80u: goto label_371a80;
        case 0x371a84u: goto label_371a84;
        case 0x371a88u: goto label_371a88;
        case 0x371a8cu: goto label_371a8c;
        case 0x371a90u: goto label_371a90;
        case 0x371a94u: goto label_371a94;
        case 0x371a98u: goto label_371a98;
        case 0x371a9cu: goto label_371a9c;
        case 0x371aa0u: goto label_371aa0;
        case 0x371aa4u: goto label_371aa4;
        case 0x371aa8u: goto label_371aa8;
        case 0x371aacu: goto label_371aac;
        case 0x371ab0u: goto label_371ab0;
        case 0x371ab4u: goto label_371ab4;
        case 0x371ab8u: goto label_371ab8;
        case 0x371abcu: goto label_371abc;
        case 0x371ac0u: goto label_371ac0;
        case 0x371ac4u: goto label_371ac4;
        case 0x371ac8u: goto label_371ac8;
        case 0x371accu: goto label_371acc;
        case 0x371ad0u: goto label_371ad0;
        case 0x371ad4u: goto label_371ad4;
        case 0x371ad8u: goto label_371ad8;
        case 0x371adcu: goto label_371adc;
        case 0x371ae0u: goto label_371ae0;
        case 0x371ae4u: goto label_371ae4;
        case 0x371ae8u: goto label_371ae8;
        case 0x371aecu: goto label_371aec;
        case 0x371af0u: goto label_371af0;
        case 0x371af4u: goto label_371af4;
        case 0x371af8u: goto label_371af8;
        case 0x371afcu: goto label_371afc;
        case 0x371b00u: goto label_371b00;
        case 0x371b04u: goto label_371b04;
        case 0x371b08u: goto label_371b08;
        case 0x371b0cu: goto label_371b0c;
        case 0x371b10u: goto label_371b10;
        case 0x371b14u: goto label_371b14;
        case 0x371b18u: goto label_371b18;
        case 0x371b1cu: goto label_371b1c;
        case 0x371b20u: goto label_371b20;
        case 0x371b24u: goto label_371b24;
        case 0x371b28u: goto label_371b28;
        case 0x371b2cu: goto label_371b2c;
        case 0x371b30u: goto label_371b30;
        case 0x371b34u: goto label_371b34;
        case 0x371b38u: goto label_371b38;
        case 0x371b3cu: goto label_371b3c;
        case 0x371b40u: goto label_371b40;
        case 0x371b44u: goto label_371b44;
        case 0x371b48u: goto label_371b48;
        case 0x371b4cu: goto label_371b4c;
        case 0x371b50u: goto label_371b50;
        case 0x371b54u: goto label_371b54;
        case 0x371b58u: goto label_371b58;
        case 0x371b5cu: goto label_371b5c;
        case 0x371b60u: goto label_371b60;
        case 0x371b64u: goto label_371b64;
        case 0x371b68u: goto label_371b68;
        case 0x371b6cu: goto label_371b6c;
        case 0x371b70u: goto label_371b70;
        case 0x371b74u: goto label_371b74;
        case 0x371b78u: goto label_371b78;
        case 0x371b7cu: goto label_371b7c;
        case 0x371b80u: goto label_371b80;
        case 0x371b84u: goto label_371b84;
        case 0x371b88u: goto label_371b88;
        case 0x371b8cu: goto label_371b8c;
        case 0x371b90u: goto label_371b90;
        case 0x371b94u: goto label_371b94;
        case 0x371b98u: goto label_371b98;
        case 0x371b9cu: goto label_371b9c;
        case 0x371ba0u: goto label_371ba0;
        case 0x371ba4u: goto label_371ba4;
        case 0x371ba8u: goto label_371ba8;
        case 0x371bacu: goto label_371bac;
        case 0x371bb0u: goto label_371bb0;
        case 0x371bb4u: goto label_371bb4;
        case 0x371bb8u: goto label_371bb8;
        case 0x371bbcu: goto label_371bbc;
        case 0x371bc0u: goto label_371bc0;
        case 0x371bc4u: goto label_371bc4;
        case 0x371bc8u: goto label_371bc8;
        case 0x371bccu: goto label_371bcc;
        case 0x371bd0u: goto label_371bd0;
        case 0x371bd4u: goto label_371bd4;
        case 0x371bd8u: goto label_371bd8;
        case 0x371bdcu: goto label_371bdc;
        case 0x371be0u: goto label_371be0;
        case 0x371be4u: goto label_371be4;
        case 0x371be8u: goto label_371be8;
        case 0x371becu: goto label_371bec;
        case 0x371bf0u: goto label_371bf0;
        case 0x371bf4u: goto label_371bf4;
        case 0x371bf8u: goto label_371bf8;
        case 0x371bfcu: goto label_371bfc;
        case 0x371c00u: goto label_371c00;
        case 0x371c04u: goto label_371c04;
        case 0x371c08u: goto label_371c08;
        case 0x371c0cu: goto label_371c0c;
        case 0x371c10u: goto label_371c10;
        case 0x371c14u: goto label_371c14;
        case 0x371c18u: goto label_371c18;
        case 0x371c1cu: goto label_371c1c;
        case 0x371c20u: goto label_371c20;
        case 0x371c24u: goto label_371c24;
        case 0x371c28u: goto label_371c28;
        case 0x371c2cu: goto label_371c2c;
        case 0x371c30u: goto label_371c30;
        case 0x371c34u: goto label_371c34;
        case 0x371c38u: goto label_371c38;
        case 0x371c3cu: goto label_371c3c;
        case 0x371c40u: goto label_371c40;
        case 0x371c44u: goto label_371c44;
        case 0x371c48u: goto label_371c48;
        case 0x371c4cu: goto label_371c4c;
        case 0x371c50u: goto label_371c50;
        case 0x371c54u: goto label_371c54;
        case 0x371c58u: goto label_371c58;
        case 0x371c5cu: goto label_371c5c;
        case 0x371c60u: goto label_371c60;
        case 0x371c64u: goto label_371c64;
        case 0x371c68u: goto label_371c68;
        case 0x371c6cu: goto label_371c6c;
        case 0x371c70u: goto label_371c70;
        case 0x371c74u: goto label_371c74;
        case 0x371c78u: goto label_371c78;
        case 0x371c7cu: goto label_371c7c;
        case 0x371c80u: goto label_371c80;
        case 0x371c84u: goto label_371c84;
        case 0x371c88u: goto label_371c88;
        case 0x371c8cu: goto label_371c8c;
        case 0x371c90u: goto label_371c90;
        case 0x371c94u: goto label_371c94;
        default: break;
    }

    ctx->pc = 0x3719b8u;

label_3719b8:
    // 0x3719b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3719b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3719bc:
    // 0x3719bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3719bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3719c0:
    // 0x3719c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3719c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3719c4:
    // 0x3719c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3719c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3719c8:
    // 0x3719c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3719c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3719cc:
    // 0x3719cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3719ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3719d0:
    // 0x3719d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3719d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3719d4:
    // 0x3719d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3719d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3719d8:
    // 0x3719d8: 0xc0dcb9e  jal         func_372E78
label_3719dc:
    if (ctx->pc == 0x3719DCu) {
        ctx->pc = 0x3719DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3719D8u;
        // 0x3719dc: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3719E0u;
        goto label_3719e0;
    }
    ctx->pc = 0x3719D8u;
    SET_GPR_U32(ctx, 31, 0x3719E0u);
    ctx->pc = 0x3719DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3719D8u;
    // 0x3719dc: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x3719D8u, 0x3719E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3719E0u;
label_3719e0:
    // 0x3719e0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3719e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3719e4:
    // 0x3719e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3719e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3719e8:
    // 0x3719e8: 0x2463bf60  addiu       $v1, $v1, -0x40A0
    ctx->pc = 0x3719e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950752));
label_3719ec:
    // 0x3719ec: 0x2442bf90  addiu       $v0, $v0, -0x4070
    ctx->pc = 0x3719ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950800));
label_3719f0:
    // 0x3719f0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3719f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3719f4:
    // 0x3719f4: 0x26470008  addiu       $a3, $s2, 0x8
    ctx->pc = 0x3719f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3719f8:
    // 0x3719f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3719f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3719fc:
    // 0x3719fc: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x3719fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_371a00:
    // 0x371a00: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x371a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_371a04:
    // 0x371a04: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x371a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_371a08:
    // 0x371a08: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x371a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_371a0c:
    // 0x371a0c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x371a0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_371a10:
    // 0x371a10: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x371a10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_371a14:
    // 0x371a14: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x371a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_371a18:
    // 0x371a18: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x371a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_371a1c:
    // 0x371a1c: 0x40f809  jalr        $v0
label_371a20:
    if (ctx->pc == 0x371A20u) {
        ctx->pc = 0x371A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A1Cu;
        // 0x371a20: 0x8cd3002c  lw          $s3, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371A24u;
        goto label_371a24;
    }
    ctx->pc = 0x371A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371A24u);
        ctx->pc = 0x371A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A1Cu;
        // 0x371a20: 0x8cd3002c  lw          $s3, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371A1Cu, 0x371A24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371A24u;
label_371a24:
    // 0x371a24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x371a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371a28:
    // 0x371a28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x371a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371a2c:
    // 0x371a2c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371a30:
    // 0x371a30: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x371a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_371a34:
    // 0x371a34: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x371a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_371a38:
    // 0x371a38: 0x54430026  bnel        $v0, $v1, . + 4 + (0x26 << 2)
label_371a3c:
    if (ctx->pc == 0x371A3Cu) {
        ctx->pc = 0x371A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A38u;
        // 0x371a3c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371A40u;
        goto label_371a40;
    }
    ctx->pc = 0x371A38u;
    {
        const bool branch_taken_0x371a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x371a38) {
            ctx->pc = 0x371A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371A38u;
            // 0x371a3c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371AD4u;
            goto label_371ad4;
        }
    }
    ctx->pc = 0x371A40u;
label_371a40:
    // 0x371a40: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x371a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_371a44:
    // 0x371a44: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x371a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_371a48:
    // 0x371a48: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x371a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_371a4c:
    // 0x371a4c: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_371a50:
    if (ctx->pc == 0x371A50u) {
        ctx->pc = 0x371A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A4Cu;
        // 0x371a50: 0x8c9200ac  lw          $s2, 0xAC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371A54u;
        goto label_371a54;
    }
    ctx->pc = 0x371A4Cu;
    {
        const bool branch_taken_0x371a4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x371A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A4Cu;
        // 0x371a50: 0x8c9200ac  lw          $s2, 0xAC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371a4c) {
            ctx->pc = 0x371AA0u;
            goto label_371aa0;
        }
    }
    ctx->pc = 0x371A54u;
label_371a54:
    // 0x371a54: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x371a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_371a58:
    // 0x371a58: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x371a58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_371a5c:
    // 0x371a5c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x371a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_371a60:
    // 0x371a60: 0x40f809  jalr        $v0
label_371a64:
    if (ctx->pc == 0x371A64u) {
        ctx->pc = 0x371A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A60u;
        // 0x371a64: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371A68u;
        goto label_371a68;
    }
    ctx->pc = 0x371A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371A68u);
        ctx->pc = 0x371A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A60u;
        // 0x371a64: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371A60u, 0x371A68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371A68u;
label_371a68:
    // 0x371a68: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x371a68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_371a6c:
    // 0x371a6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x371a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_371a70:
    // 0x371a70: 0x26101b90  addiu       $s0, $s0, 0x1B90
    ctx->pc = 0x371a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7056));
label_371a74:
    // 0x371a74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x371a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371a78:
    // 0x371a78: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x371a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371a7c:
    // 0x371a7c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x371a7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371a80:
    // 0x371a80: 0xc0fa8aa  jal         func_3EA2A8
label_371a84:
    if (ctx->pc == 0x371A84u) {
        ctx->pc = 0x371A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A80u;
        // 0x371a84: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371A88u;
        goto label_371a88;
    }
    ctx->pc = 0x371A80u;
    SET_GPR_U32(ctx, 31, 0x371A88u);
    ctx->pc = 0x371A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371A80u;
    // 0x371a84: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA2A8u, 0x371A80u, 0x371A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371A88u;
label_371a88:
    // 0x371a88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x371a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371a8c:
    // 0x371a8c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x371a8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371a90:
    // 0x371a90: 0xc0dcc2e  jal         func_3730B8
label_371a94:
    if (ctx->pc == 0x371A94u) {
        ctx->pc = 0x371A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A90u;
        // 0x371a94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371A98u;
        goto label_371a98;
    }
    ctx->pc = 0x371A90u;
    SET_GPR_U32(ctx, 31, 0x371A98u);
    ctx->pc = 0x371A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371A90u;
    // 0x371a94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x371A90u, 0x371A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371A98u;
label_371a98:
    // 0x371a98: 0x10000019  b           . + 4 + (0x19 << 2)
label_371a9c:
    if (ctx->pc == 0x371A9Cu) {
        ctx->pc = 0x371A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A98u;
        // 0x371a9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371AA0u;
        goto label_371aa0;
    }
    ctx->pc = 0x371A98u;
    {
        const bool branch_taken_0x371a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371A98u;
        // 0x371a9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371a98) {
            ctx->pc = 0x371B00u;
            goto label_371b00;
        }
    }
    ctx->pc = 0x371AA0u;
label_371aa0:
    // 0x371aa0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x371aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_371aa4:
    // 0x371aa4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x371aa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_371aa8:
    // 0x371aa8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x371aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_371aac:
    // 0x371aac: 0x40f809  jalr        $v0
label_371ab0:
    if (ctx->pc == 0x371AB0u) {
        ctx->pc = 0x371AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371AACu;
        // 0x371ab0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371AB4u;
        goto label_371ab4;
    }
    ctx->pc = 0x371AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371AB4u);
        ctx->pc = 0x371AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371AACu;
        // 0x371ab0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371AACu, 0x371AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371AB4u;
label_371ab4:
    // 0x371ab4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x371ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_371ab8:
    // 0x371ab8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x371ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371abc:
    // 0x371abc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x371abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371ac0:
    // 0x371ac0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x371ac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_371ac4:
    // 0x371ac4: 0xc0fa8aa  jal         func_3EA2A8
label_371ac8:
    if (ctx->pc == 0x371AC8u) {
        ctx->pc = 0x371AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371AC4u;
        // 0x371ac8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371ACCu;
        goto label_371acc;
    }
    ctx->pc = 0x371AC4u;
    SET_GPR_U32(ctx, 31, 0x371ACCu);
    ctx->pc = 0x371AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371AC4u;
    // 0x371ac8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA2A8u, 0x371AC4u, 0x371ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371ACCu;
label_371acc:
    // 0x371acc: 0x1000000b  b           . + 4 + (0xB << 2)
label_371ad0:
    if (ctx->pc == 0x371AD0u) {
        ctx->pc = 0x371AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371ACCu;
        // 0x371ad0: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371AD4u;
        goto label_371ad4;
    }
    ctx->pc = 0x371ACCu;
    {
        const bool branch_taken_0x371acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371ACCu;
        // 0x371ad0: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371acc) {
            ctx->pc = 0x371AFCu;
            goto label_371afc;
        }
    }
    ctx->pc = 0x371AD4u;
label_371ad4:
    // 0x371ad4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x371ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_371ad8:
    // 0x371ad8: 0x26101c08  addiu       $s0, $s0, 0x1C08
    ctx->pc = 0x371ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7176));
label_371adc:
    // 0x371adc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x371adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_371ae0:
    // 0x371ae0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x371ae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371ae4:
    // 0x371ae4: 0xc0d4044  jal         func_350110
label_371ae8:
    if (ctx->pc == 0x371AE8u) {
        ctx->pc = 0x371AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371AE4u;
        // 0x371ae8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371AECu;
        goto label_371aec;
    }
    ctx->pc = 0x371AE4u;
    SET_GPR_U32(ctx, 31, 0x371AECu);
    ctx->pc = 0x371AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371AE4u;
    // 0x371ae8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350110u, 0x371AE4u, 0x371AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371AECu;
label_371aec:
    // 0x371aec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x371aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371af0:
    // 0x371af0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x371af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371af4:
    // 0x371af4: 0xc0dcc34  jal         func_3730D0
label_371af8:
    if (ctx->pc == 0x371AF8u) {
        ctx->pc = 0x371AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371AF4u;
        // 0x371af8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371AFCu;
        goto label_371afc;
    }
    ctx->pc = 0x371AF4u;
    SET_GPR_U32(ctx, 31, 0x371AFCu);
    ctx->pc = 0x371AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371AF4u;
    // 0x371af8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x371AF4u, 0x371AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371AFCu;
label_371afc:
    // 0x371afc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x371afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_371b00:
    // 0x371b00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x371b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_371b04:
    // 0x371b04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x371b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_371b08:
    // 0x371b08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x371b08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371b0c:
    // 0x371b0c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x371b0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371b10:
    // 0x371b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371b14:
    // 0x371b14: 0x3e00008  jr          $ra
label_371b18:
    if (ctx->pc == 0x371B18u) {
        ctx->pc = 0x371B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B14u;
        // 0x371b18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B1Cu;
        goto label_371b1c;
    }
    ctx->pc = 0x371B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B14u;
        // 0x371b18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371B1Cu;
label_371b1c:
    // 0x371b1c: 0x0  nop
    ctx->pc = 0x371b1cu;
    // NOP
label_371b20:
    // 0x371b20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x371b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_371b24:
    // 0x371b24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x371b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_371b28:
    // 0x371b28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x371b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_371b2c:
    // 0x371b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x371b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371b30:
    // 0x371b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371b34:
    // 0x371b34: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x371b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_371b38:
    // 0x371b38: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x371b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_371b3c:
    // 0x371b3c: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x371b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_371b40:
    // 0x371b40: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x371b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_371b44:
    // 0x371b44: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_371b48:
    if (ctx->pc == 0x371B48u) {
        ctx->pc = 0x371B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B44u;
        // 0x371b48: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B4Cu;
        goto label_371b4c;
    }
    ctx->pc = 0x371B44u;
    {
        const bool branch_taken_0x371b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x371B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B44u;
        // 0x371b48: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371b44) {
            ctx->pc = 0x371B6Cu;
            goto label_371b6c;
        }
    }
    ctx->pc = 0x371B4Cu;
label_371b4c:
    // 0x371b4c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x371b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371b50:
    // 0x371b50: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_371b54:
    if (ctx->pc == 0x371B54u) {
        ctx->pc = 0x371B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B50u;
        // 0x371b54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B58u;
        goto label_371b58;
    }
    ctx->pc = 0x371B50u;
    {
        const bool branch_taken_0x371b50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x371B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B50u;
        // 0x371b54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371b50) {
            ctx->pc = 0x371B6Cu;
            goto label_371b6c;
        }
    }
    ctx->pc = 0x371B58u;
label_371b58:
    // 0x371b58: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371b5c:
    // 0x371b5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371b5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371b60:
    // 0x371b60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371b64:
    // 0x371b64: 0x60f809  jalr        $v1
label_371b68:
    if (ctx->pc == 0x371B68u) {
        ctx->pc = 0x371B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B64u;
        // 0x371b68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B6Cu;
        goto label_371b6c;
    }
    ctx->pc = 0x371B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371B6Cu);
        ctx->pc = 0x371B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B64u;
        // 0x371b68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371B64u, 0x371B6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371B6Cu;
label_371b6c:
    // 0x371b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x371b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371b70:
    // 0x371b70: 0xc0dcc22  jal         func_373088
label_371b74:
    if (ctx->pc == 0x371B74u) {
        ctx->pc = 0x371B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B70u;
        // 0x371b74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B78u;
        goto label_371b78;
    }
    ctx->pc = 0x371B70u;
    SET_GPR_U32(ctx, 31, 0x371B78u);
    ctx->pc = 0x371B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371B70u;
    // 0x371b74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x371B70u, 0x371B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371B78u;
label_371b78:
    // 0x371b78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x371b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371b7c:
    // 0x371b7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x371b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371b80:
    // 0x371b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371b84:
    // 0x371b84: 0x3e00008  jr          $ra
label_371b88:
    if (ctx->pc == 0x371B88u) {
        ctx->pc = 0x371B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B84u;
        // 0x371b88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371B8Cu;
        goto label_371b8c;
    }
    ctx->pc = 0x371B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371B84u;
        // 0x371b88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371B8Cu;
label_371b8c:
    // 0x371b8c: 0x0  nop
    ctx->pc = 0x371b8cu;
    // NOP
label_371b90:
    // 0x371b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x371b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_371b94:
    // 0x371b94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x371b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_371b98:
    // 0x371b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371b9c:
    // 0x371b9c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x371b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_371ba0:
    // 0x371ba0: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x371ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371ba4:
    // 0x371ba4: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_371ba8:
    if (ctx->pc == 0x371BA8u) {
        ctx->pc = 0x371BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BA4u;
        // 0x371ba8: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BACu;
        goto label_371bac;
    }
    ctx->pc = 0x371BA4u;
    {
        const bool branch_taken_0x371ba4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x371BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BA4u;
        // 0x371ba8: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371ba4) {
            ctx->pc = 0x371BF4u;
            goto label_371bf4;
        }
    }
    ctx->pc = 0x371BACu;
label_371bac:
    // 0x371bac: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_371bb0:
    if (ctx->pc == 0x371BB0u) {
        ctx->pc = 0x371BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BACu;
        // 0x371bb0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BB4u;
        goto label_371bb4;
    }
    ctx->pc = 0x371BACu;
    {
        const bool branch_taken_0x371bac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x371BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BACu;
        // 0x371bb0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371bac) {
            ctx->pc = 0x371BC4u;
            goto label_371bc4;
        }
    }
    ctx->pc = 0x371BB4u;
label_371bb4:
    // 0x371bb4: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_371bb8:
    if (ctx->pc == 0x371BB8u) {
        ctx->pc = 0x371BBCu;
        goto label_371bbc;
    }
    ctx->pc = 0x371BB4u;
    {
        const bool branch_taken_0x371bb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x371bb4) {
            ctx->pc = 0x371BE0u;
            goto label_371be0;
        }
    }
    ctx->pc = 0x371BBCu;
label_371bbc:
    // 0x371bbc: 0x10000002  b           . + 4 + (0x2 << 2)
label_371bc0:
    if (ctx->pc == 0x371BC0u) {
        ctx->pc = 0x371BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BBCu;
        // 0x371bc0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BC4u;
        goto label_371bc4;
    }
    ctx->pc = 0x371BBCu;
    {
        const bool branch_taken_0x371bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BBCu;
        // 0x371bc0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371bbc) {
            ctx->pc = 0x371BC8u;
            goto label_371bc8;
        }
    }
    ctx->pc = 0x371BC4u;
label_371bc4:
    // 0x371bc4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x371bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371bc8:
    // 0x371bc8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371bcc:
    // 0x371bcc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371bd0:
    // 0x371bd0: 0x60f809  jalr        $v1
label_371bd4:
    if (ctx->pc == 0x371BD4u) {
        ctx->pc = 0x371BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BD0u;
        // 0x371bd4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BD8u;
        goto label_371bd8;
    }
    ctx->pc = 0x371BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371BD8u);
        ctx->pc = 0x371BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BD0u;
        // 0x371bd4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371BD0u, 0x371BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371BD8u;
label_371bd8:
    // 0x371bd8: 0x10000007  b           . + 4 + (0x7 << 2)
label_371bdc:
    if (ctx->pc == 0x371BDCu) {
        ctx->pc = 0x371BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BD8u;
        // 0x371bdc: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BE0u;
        goto label_371be0;
    }
    ctx->pc = 0x371BD8u;
    {
        const bool branch_taken_0x371bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BD8u;
        // 0x371bdc: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371bd8) {
            ctx->pc = 0x371BF8u;
            goto label_371bf8;
        }
    }
    ctx->pc = 0x371BE0u;
label_371be0:
    // 0x371be0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x371be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_371be4:
    // 0x371be4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371be4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371be8:
    // 0x371be8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371bec:
    // 0x371bec: 0x60f809  jalr        $v1
label_371bf0:
    if (ctx->pc == 0x371BF0u) {
        ctx->pc = 0x371BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BECu;
        // 0x371bf0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BF4u;
        goto label_371bf4;
    }
    ctx->pc = 0x371BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371BF4u);
        ctx->pc = 0x371BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BECu;
        // 0x371bf0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371BECu, 0x371BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371BF4u;
label_371bf4:
    // 0x371bf4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x371bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_371bf8:
    // 0x371bf8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x371bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371bfc:
    // 0x371bfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371c00:
    // 0x371c00: 0x3e00008  jr          $ra
label_371c04:
    if (ctx->pc == 0x371C04u) {
        ctx->pc = 0x371C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C00u;
        // 0x371c04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C08u;
        goto label_371c08;
    }
    ctx->pc = 0x371C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C00u;
        // 0x371c04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371C08u;
label_371c08:
    // 0x371c08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x371c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_371c0c:
    // 0x371c0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x371c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_371c10:
    // 0x371c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371c14:
    // 0x371c14: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x371c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_371c18:
    // 0x371c18: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x371c18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371c1c:
    // 0x371c1c: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_371c20:
    if (ctx->pc == 0x371C20u) {
        ctx->pc = 0x371C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C1Cu;
        // 0x371c20: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C24u;
        goto label_371c24;
    }
    ctx->pc = 0x371C1Cu;
    {
        const bool branch_taken_0x371c1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x371c1c) {
            ctx->pc = 0x371C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371C1Cu;
            // 0x371c20: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371C84u;
            goto label_371c84;
        }
    }
    ctx->pc = 0x371C24u;
label_371c24:
    // 0x371c24: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x371c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_371c28:
    // 0x371c28: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_371c2c:
    if (ctx->pc == 0x371C2Cu) {
        ctx->pc = 0x371C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C28u;
        // 0x371c2c: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C30u;
        goto label_371c30;
    }
    ctx->pc = 0x371C28u;
    {
        const bool branch_taken_0x371c28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x371C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C28u;
        // 0x371c2c: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371c28) {
            ctx->pc = 0x371C44u;
            goto label_371c44;
        }
    }
    ctx->pc = 0x371C30u;
label_371c30:
    // 0x371c30: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x371c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_371c34:
    // 0x371c34: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_371c38:
    if (ctx->pc == 0x371C38u) {
        ctx->pc = 0x371C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C34u;
        // 0x371c38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C3Cu;
        goto label_371c3c;
    }
    ctx->pc = 0x371C34u;
    {
        const bool branch_taken_0x371c34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x371C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C34u;
        // 0x371c38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371c34) {
            ctx->pc = 0x371C50u;
            goto label_371c50;
        }
    }
    ctx->pc = 0x371C3Cu;
label_371c3c:
    // 0x371c3c: 0x1000000c  b           . + 4 + (0xC << 2)
label_371c40:
    if (ctx->pc == 0x371C40u) {
        ctx->pc = 0x371C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C3Cu;
        // 0x371c40: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C44u;
        goto label_371c44;
    }
    ctx->pc = 0x371C3Cu;
    {
        const bool branch_taken_0x371c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C3Cu;
        // 0x371c40: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371c3c) {
            ctx->pc = 0x371C70u;
            goto label_371c70;
        }
    }
    ctx->pc = 0x371C44u;
label_371c44:
    // 0x371c44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371c48:
    // 0x371c48: 0x10000003  b           . + 4 + (0x3 << 2)
label_371c4c:
    if (ctx->pc == 0x371C4Cu) {
        ctx->pc = 0x371C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C48u;
        // 0x371c4c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C50u;
        goto label_371c50;
    }
    ctx->pc = 0x371C48u;
    {
        const bool branch_taken_0x371c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C48u;
        // 0x371c4c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371c48) {
            ctx->pc = 0x371C58u;
            goto label_371c58;
        }
    }
    ctx->pc = 0x371C50u;
label_371c50:
    // 0x371c50: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371c54:
    // 0x371c54: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x371c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371c58:
    // 0x371c58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371c58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371c5c:
    // 0x371c5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371c60:
    // 0x371c60: 0x60f809  jalr        $v1
label_371c64:
    if (ctx->pc == 0x371C64u) {
        ctx->pc = 0x371C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C60u;
        // 0x371c64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C68u;
        goto label_371c68;
    }
    ctx->pc = 0x371C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371C68u);
        ctx->pc = 0x371C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C60u;
        // 0x371c64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371C60u, 0x371C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371C68u;
label_371c68:
    // 0x371c68: 0x10000006  b           . + 4 + (0x6 << 2)
label_371c6c:
    if (ctx->pc == 0x371C6Cu) {
        ctx->pc = 0x371C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C68u;
        // 0x371c6c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C70u;
        goto label_371c70;
    }
    ctx->pc = 0x371C68u;
    {
        const bool branch_taken_0x371c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C68u;
        // 0x371c6c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371c68) {
            ctx->pc = 0x371C84u;
            goto label_371c84;
        }
    }
    ctx->pc = 0x371C70u;
label_371c70:
    // 0x371c70: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371c70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371c74:
    // 0x371c74: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371c78:
    // 0x371c78: 0x60f809  jalr        $v1
label_371c7c:
    if (ctx->pc == 0x371C7Cu) {
        ctx->pc = 0x371C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C78u;
        // 0x371c7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C80u;
        goto label_371c80;
    }
    ctx->pc = 0x371C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371C80u);
        ctx->pc = 0x371C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C78u;
        // 0x371c7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371C78u, 0x371C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371C80u;
label_371c80:
    // 0x371c80: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x371c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_371c84:
    // 0x371c84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x371c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371c88:
    // 0x371c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371c8c:
    // 0x371c8c: 0x3e00008  jr          $ra
label_371c90:
    if (ctx->pc == 0x371C90u) {
        ctx->pc = 0x371C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C8Cu;
        // 0x371c90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C94u;
        goto label_371c94;
    }
    ctx->pc = 0x371C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C8Cu;
        // 0x371c90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371C94u;
label_371c94:
    // 0x371c94: 0x0  nop
    ctx->pc = 0x371c94u;
    // NOP
}
