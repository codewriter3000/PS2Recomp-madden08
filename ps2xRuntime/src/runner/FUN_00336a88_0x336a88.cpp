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

// Function: FUN_00336a88
// Address: 0x336a88 - 0x336c70
void FUN_00336a88_0x336a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00336a88_0x336a88");
#endif

    switch (ctx->pc) {
        case 0x336a88u: goto label_336a88;
        case 0x336a8cu: goto label_336a8c;
        case 0x336a90u: goto label_336a90;
        case 0x336a94u: goto label_336a94;
        case 0x336a98u: goto label_336a98;
        case 0x336a9cu: goto label_336a9c;
        case 0x336aa0u: goto label_336aa0;
        case 0x336aa4u: goto label_336aa4;
        case 0x336aa8u: goto label_336aa8;
        case 0x336aacu: goto label_336aac;
        case 0x336ab0u: goto label_336ab0;
        case 0x336ab4u: goto label_336ab4;
        case 0x336ab8u: goto label_336ab8;
        case 0x336abcu: goto label_336abc;
        case 0x336ac0u: goto label_336ac0;
        case 0x336ac4u: goto label_336ac4;
        case 0x336ac8u: goto label_336ac8;
        case 0x336accu: goto label_336acc;
        case 0x336ad0u: goto label_336ad0;
        case 0x336ad4u: goto label_336ad4;
        case 0x336ad8u: goto label_336ad8;
        case 0x336adcu: goto label_336adc;
        case 0x336ae0u: goto label_336ae0;
        case 0x336ae4u: goto label_336ae4;
        case 0x336ae8u: goto label_336ae8;
        case 0x336aecu: goto label_336aec;
        case 0x336af0u: goto label_336af0;
        case 0x336af4u: goto label_336af4;
        case 0x336af8u: goto label_336af8;
        case 0x336afcu: goto label_336afc;
        case 0x336b00u: goto label_336b00;
        case 0x336b04u: goto label_336b04;
        case 0x336b08u: goto label_336b08;
        case 0x336b0cu: goto label_336b0c;
        case 0x336b10u: goto label_336b10;
        case 0x336b14u: goto label_336b14;
        case 0x336b18u: goto label_336b18;
        case 0x336b1cu: goto label_336b1c;
        case 0x336b20u: goto label_336b20;
        case 0x336b24u: goto label_336b24;
        case 0x336b28u: goto label_336b28;
        case 0x336b2cu: goto label_336b2c;
        case 0x336b30u: goto label_336b30;
        case 0x336b34u: goto label_336b34;
        case 0x336b38u: goto label_336b38;
        case 0x336b3cu: goto label_336b3c;
        case 0x336b40u: goto label_336b40;
        case 0x336b44u: goto label_336b44;
        case 0x336b48u: goto label_336b48;
        case 0x336b4cu: goto label_336b4c;
        case 0x336b50u: goto label_336b50;
        case 0x336b54u: goto label_336b54;
        case 0x336b58u: goto label_336b58;
        case 0x336b5cu: goto label_336b5c;
        case 0x336b60u: goto label_336b60;
        case 0x336b64u: goto label_336b64;
        case 0x336b68u: goto label_336b68;
        case 0x336b6cu: goto label_336b6c;
        case 0x336b70u: goto label_336b70;
        case 0x336b74u: goto label_336b74;
        case 0x336b78u: goto label_336b78;
        case 0x336b7cu: goto label_336b7c;
        case 0x336b80u: goto label_336b80;
        case 0x336b84u: goto label_336b84;
        case 0x336b88u: goto label_336b88;
        case 0x336b8cu: goto label_336b8c;
        case 0x336b90u: goto label_336b90;
        case 0x336b94u: goto label_336b94;
        case 0x336b98u: goto label_336b98;
        case 0x336b9cu: goto label_336b9c;
        case 0x336ba0u: goto label_336ba0;
        case 0x336ba4u: goto label_336ba4;
        case 0x336ba8u: goto label_336ba8;
        case 0x336bacu: goto label_336bac;
        case 0x336bb0u: goto label_336bb0;
        case 0x336bb4u: goto label_336bb4;
        case 0x336bb8u: goto label_336bb8;
        case 0x336bbcu: goto label_336bbc;
        case 0x336bc0u: goto label_336bc0;
        case 0x336bc4u: goto label_336bc4;
        case 0x336bc8u: goto label_336bc8;
        case 0x336bccu: goto label_336bcc;
        case 0x336bd0u: goto label_336bd0;
        case 0x336bd4u: goto label_336bd4;
        case 0x336bd8u: goto label_336bd8;
        case 0x336bdcu: goto label_336bdc;
        case 0x336be0u: goto label_336be0;
        case 0x336be4u: goto label_336be4;
        case 0x336be8u: goto label_336be8;
        case 0x336becu: goto label_336bec;
        case 0x336bf0u: goto label_336bf0;
        case 0x336bf4u: goto label_336bf4;
        case 0x336bf8u: goto label_336bf8;
        case 0x336bfcu: goto label_336bfc;
        case 0x336c00u: goto label_336c00;
        case 0x336c04u: goto label_336c04;
        case 0x336c08u: goto label_336c08;
        case 0x336c0cu: goto label_336c0c;
        case 0x336c10u: goto label_336c10;
        case 0x336c14u: goto label_336c14;
        case 0x336c18u: goto label_336c18;
        case 0x336c1cu: goto label_336c1c;
        case 0x336c20u: goto label_336c20;
        case 0x336c24u: goto label_336c24;
        case 0x336c28u: goto label_336c28;
        case 0x336c2cu: goto label_336c2c;
        case 0x336c30u: goto label_336c30;
        case 0x336c34u: goto label_336c34;
        case 0x336c38u: goto label_336c38;
        case 0x336c3cu: goto label_336c3c;
        case 0x336c40u: goto label_336c40;
        case 0x336c44u: goto label_336c44;
        case 0x336c48u: goto label_336c48;
        case 0x336c4cu: goto label_336c4c;
        case 0x336c50u: goto label_336c50;
        case 0x336c54u: goto label_336c54;
        case 0x336c58u: goto label_336c58;
        case 0x336c5cu: goto label_336c5c;
        case 0x336c60u: goto label_336c60;
        case 0x336c64u: goto label_336c64;
        case 0x336c68u: goto label_336c68;
        case 0x336c6cu: goto label_336c6c;
        default: break;
    }

    ctx->pc = 0x336a88u;

label_336a88:
    // 0x336a88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x336a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_336a8c:
    // 0x336a8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x336a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_336a90:
    // 0x336a90: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x336a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_336a94:
    // 0x336a94: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x336a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_336a98:
    // 0x336a98: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x336a98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336a9c:
    // 0x336a9c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x336a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_336aa0:
    // 0x336aa0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x336aa0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_336aa4:
    // 0x336aa4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x336aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_336aa8:
    // 0x336aa8: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x336aa8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_336aac:
    // 0x336aac: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x336aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_336ab0:
    // 0x336ab0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x336ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_336ab4:
    // 0x336ab4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x336ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_336ab8:
    // 0x336ab8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x336ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_336abc:
    // 0x336abc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x336abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_336ac0:
    // 0x336ac0: 0x8d220018  lw          $v0, 0x18($t1)
    ctx->pc = 0x336ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
label_336ac4:
    // 0x336ac4: 0xae820160  sw          $v0, 0x160($s4)
    ctx->pc = 0x336ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 352), GPR_U32(ctx, 2));
label_336ac8:
    // 0x336ac8: 0x8d220014  lw          $v0, 0x14($t1)
    ctx->pc = 0x336ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_336acc:
    // 0x336acc: 0xae8201f4  sw          $v0, 0x1F4($s4)
    ctx->pc = 0x336accu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 500), GPR_U32(ctx, 2));
label_336ad0:
    // 0x336ad0: 0x8d220014  lw          $v0, 0x14($t1)
    ctx->pc = 0x336ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_336ad4:
    // 0x336ad4: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
label_336ad8:
    if (ctx->pc == 0x336AD8u) {
        ctx->pc = 0x336AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336AD4u;
        // 0x336ad8: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336ADCu;
        goto label_336adc;
    }
    ctx->pc = 0x336AD4u;
    {
        const bool branch_taken_0x336ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x336AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336AD4u;
        // 0x336ad8: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336ad4) {
            ctx->pc = 0x336B14u;
            goto label_336b14;
        }
    }
    ctx->pc = 0x336ADCu;
label_336adc:
    // 0x336adc: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x336adcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_336ae0:
    // 0x336ae0: 0x26920178  addiu       $s2, $s4, 0x178
    ctx->pc = 0x336ae0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 376));
label_336ae4:
    // 0x336ae4: 0x2610d548  addiu       $s0, $s0, -0x2AB8
    ctx->pc = 0x336ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956360));
label_336ae8:
    // 0x336ae8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x336ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336aec:
    // 0x336aec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x336aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336af0:
    // 0x336af0: 0xc1eb8be  jal         func_7AE2F8
label_336af4:
    if (ctx->pc == 0x336AF4u) {
        ctx->pc = 0x336AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336AF0u;
        // 0x336af4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336AF8u;
        goto label_336af8;
    }
    ctx->pc = 0x336AF0u;
    SET_GPR_U32(ctx, 31, 0x336AF8u);
    ctx->pc = 0x336AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336AF0u;
    // 0x336af4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336AF0u, 0x336AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336AF8u;
label_336af8:
    // 0x336af8: 0x269100dc  addiu       $s1, $s4, 0xDC
    ctx->pc = 0x336af8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 220));
label_336afc:
    // 0x336afc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x336afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336b00:
    // 0x336b00: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x336b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_336b04:
    // 0x336b04: 0xc1eb8be  jal         func_7AE2F8
label_336b08:
    if (ctx->pc == 0x336B08u) {
        ctx->pc = 0x336B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B04u;
        // 0x336b08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336B0Cu;
        goto label_336b0c;
    }
    ctx->pc = 0x336B04u;
    SET_GPR_U32(ctx, 31, 0x336B0Cu);
    ctx->pc = 0x336B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336B04u;
    // 0x336b08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336B04u, 0x336B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336B0Cu;
label_336b0c:
    // 0x336b0c: 0x10000024  b           . + 4 + (0x24 << 2)
label_336b10:
    if (ctx->pc == 0x336B10u) {
        ctx->pc = 0x336B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B0Cu;
        // 0x336b10: 0xae960154  sw          $s6, 0x154($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 340), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336B14u;
        goto label_336b14;
    }
    ctx->pc = 0x336B0Cu;
    {
        const bool branch_taken_0x336b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B0Cu;
        // 0x336b10: 0xae960154  sw          $s6, 0x154($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 340), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336b0c) {
            ctx->pc = 0x336BA0u;
            goto label_336ba0;
        }
    }
    ctx->pc = 0x336B14u;
label_336b14:
    // 0x336b14: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_336b18:
    if (ctx->pc == 0x336B18u) {
        ctx->pc = 0x336B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B14u;
        // 0x336b18: 0x26910178  addiu       $s1, $s4, 0x178 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336B1Cu;
        goto label_336b1c;
    }
    ctx->pc = 0x336B14u;
    {
        const bool branch_taken_0x336b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x336B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B14u;
        // 0x336b18: 0x26910178  addiu       $s1, $s4, 0x178 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336b14) {
            ctx->pc = 0x336B60u;
            goto label_336b60;
        }
    }
    ctx->pc = 0x336B1Cu;
label_336b1c:
    // 0x336b1c: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x336b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_336b20:
    // 0x336b20: 0x25320004  addiu       $s2, $t1, 0x4
    ctx->pc = 0x336b20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
label_336b24:
    // 0x336b24: 0x2610d540  addiu       $s0, $s0, -0x2AC0
    ctx->pc = 0x336b24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956352));
label_336b28:
    // 0x336b28: 0x26930178  addiu       $s3, $s4, 0x178
    ctx->pc = 0x336b28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 376));
label_336b2c:
    // 0x336b2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336b30:
    // 0x336b30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_336b34:
    // 0x336b34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x336b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336b38:
    // 0x336b38: 0xc1eb8be  jal         func_7AE2F8
label_336b3c:
    if (ctx->pc == 0x336B3Cu) {
        ctx->pc = 0x336B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B38u;
        // 0x336b3c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336B40u;
        goto label_336b40;
    }
    ctx->pc = 0x336B38u;
    SET_GPR_U32(ctx, 31, 0x336B40u);
    ctx->pc = 0x336B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336B38u;
    // 0x336b3c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336B38u, 0x336B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336B40u;
label_336b40:
    // 0x336b40: 0x269100dc  addiu       $s1, $s4, 0xDC
    ctx->pc = 0x336b40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 220));
label_336b44:
    // 0x336b44: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336b44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336b48:
    // 0x336b48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x336b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336b4c:
    // 0x336b4c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x336b4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_336b50:
    // 0x336b50: 0xc1eb8be  jal         func_7AE2F8
label_336b54:
    if (ctx->pc == 0x336B54u) {
        ctx->pc = 0x336B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B50u;
        // 0x336b54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336B58u;
        goto label_336b58;
    }
    ctx->pc = 0x336B50u;
    SET_GPR_U32(ctx, 31, 0x336B58u);
    ctx->pc = 0x336B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336B50u;
    // 0x336b54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336B50u, 0x336B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336B58u;
label_336b58:
    // 0x336b58: 0x10000010  b           . + 4 + (0x10 << 2)
label_336b5c:
    if (ctx->pc == 0x336B5Cu) {
        ctx->pc = 0x336B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B58u;
        // 0x336b5c: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336B60u;
        goto label_336b60;
    }
    ctx->pc = 0x336B58u;
    {
        const bool branch_taken_0x336b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B58u;
        // 0x336b5c: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336b58) {
            ctx->pc = 0x336B9Cu;
            goto label_336b9c;
        }
    }
    ctx->pc = 0x336B60u;
label_336b60:
    // 0x336b60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336b64:
    // 0x336b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336b68:
    // 0x336b68: 0xc1eb53a  jal         func_7AD4E8
label_336b6c:
    if (ctx->pc == 0x336B6Cu) {
        ctx->pc = 0x336B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B68u;
        // 0x336b6c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336B70u;
        goto label_336b70;
    }
    ctx->pc = 0x336B68u;
    SET_GPR_U32(ctx, 31, 0x336B70u);
    ctx->pc = 0x336B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336B68u;
    // 0x336b6c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336B68u, 0x336B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336B70u;
label_336b70:
    // 0x336b70: 0x269000dc  addiu       $s0, $s4, 0xDC
    ctx->pc = 0x336b70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 220));
label_336b74:
    // 0x336b74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x336b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336b78:
    // 0x336b78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336b7c:
    // 0x336b7c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x336b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_336b80:
    // 0x336b80: 0xc1eb53a  jal         func_7AD4E8
label_336b84:
    if (ctx->pc == 0x336B84u) {
        ctx->pc = 0x336B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B80u;
        // 0x336b84: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336B88u;
        goto label_336b88;
    }
    ctx->pc = 0x336B80u;
    SET_GPR_U32(ctx, 31, 0x336B88u);
    ctx->pc = 0x336B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336B80u;
    // 0x336b84: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336B80u, 0x336B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336B88u;
label_336b88:
    // 0x336b88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336b8c:
    // 0x336b8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x336b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_336b90:
    // 0x336b90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x336b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336b94:
    // 0x336b94: 0xc0cd6e8  jal         func_335BA0
label_336b98:
    if (ctx->pc == 0x336B98u) {
        ctx->pc = 0x336B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336B94u;
        // 0x336b98: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336B9Cu;
        goto label_336b9c;
    }
    ctx->pc = 0x336B94u;
    SET_GPR_U32(ctx, 31, 0x336B9Cu);
    ctx->pc = 0x336B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336B94u;
    // 0x336b98: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335BA0u, 0x336B94u, 0x336B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336B9Cu;
label_336b9c:
    // 0x336b9c: 0xae960154  sw          $s6, 0x154($s4)
    ctx->pc = 0x336b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 340), GPR_U32(ctx, 22));
label_336ba0:
    // 0x336ba0: 0x26820138  addiu       $v0, $s4, 0x138
    ctx->pc = 0x336ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 312));
label_336ba4:
    // 0x336ba4: 0xae970158  sw          $s7, 0x158($s4)
    ctx->pc = 0x336ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 344), GPR_U32(ctx, 23));
label_336ba8:
    // 0x336ba8: 0x26840148  addiu       $a0, $s4, 0x148
    ctx->pc = 0x336ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 328));
label_336bac:
    // 0x336bac: 0xae800138  sw          $zero, 0x138($s4)
    ctx->pc = 0x336bacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 312), GPR_U32(ctx, 0));
label_336bb0:
    // 0x336bb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336bb4:
    // 0x336bb4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x336bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_336bb8:
    // 0x336bb8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x336bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_336bbc:
    // 0x336bbc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x336bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_336bc0:
    // 0x336bc0: 0x269001b8  addiu       $s0, $s4, 0x1B8
    ctx->pc = 0x336bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 440));
label_336bc4:
    // 0x336bc4: 0xc1eb53a  jal         func_7AD4E8
label_336bc8:
    if (ctx->pc == 0x336BC8u) {
        ctx->pc = 0x336BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336BC4u;
        // 0x336bc8: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336BCCu;
        goto label_336bcc;
    }
    ctx->pc = 0x336BC4u;
    SET_GPR_U32(ctx, 31, 0x336BCCu);
    ctx->pc = 0x336BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336BC4u;
    // 0x336bc8: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336BC4u, 0x336BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336BCCu;
label_336bcc:
    // 0x336bcc: 0x2684014c  addiu       $a0, $s4, 0x14C
    ctx->pc = 0x336bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 332));
label_336bd0:
    // 0x336bd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336bd4:
    // 0x336bd4: 0xc1eb53a  jal         func_7AD4E8
label_336bd8:
    if (ctx->pc == 0x336BD8u) {
        ctx->pc = 0x336BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336BD4u;
        // 0x336bd8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336BDCu;
        goto label_336bdc;
    }
    ctx->pc = 0x336BD4u;
    SET_GPR_U32(ctx, 31, 0x336BDCu);
    ctx->pc = 0x336BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336BD4u;
    // 0x336bd8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336BD4u, 0x336BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336BDCu;
label_336bdc:
    // 0x336bdc: 0x26840150  addiu       $a0, $s4, 0x150
    ctx->pc = 0x336bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
label_336be0:
    // 0x336be0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336be4:
    // 0x336be4: 0xc1eb53a  jal         func_7AD4E8
label_336be8:
    if (ctx->pc == 0x336BE8u) {
        ctx->pc = 0x336BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336BE4u;
        // 0x336be8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336BECu;
        goto label_336bec;
    }
    ctx->pc = 0x336BE4u;
    SET_GPR_U32(ctx, 31, 0x336BECu);
    ctx->pc = 0x336BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336BE4u;
    // 0x336be8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336BE4u, 0x336BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336BECu;
label_336bec:
    // 0x336bec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x336becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336bf0:
    // 0x336bf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336bf4:
    // 0x336bf4: 0xc1eb53a  jal         func_7AD4E8
label_336bf8:
    if (ctx->pc == 0x336BF8u) {
        ctx->pc = 0x336BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336BF4u;
        // 0x336bf8: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336BFCu;
        goto label_336bfc;
    }
    ctx->pc = 0x336BF4u;
    SET_GPR_U32(ctx, 31, 0x336BFCu);
    ctx->pc = 0x336BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336BF4u;
    // 0x336bf8: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336BF4u, 0x336BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336BFCu;
label_336bfc:
    // 0x336bfc: 0xae9201b8  sw          $s2, 0x1B8($s4)
    ctx->pc = 0x336bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 440), GPR_U32(ctx, 18));
label_336c00:
    // 0x336c00: 0x26840128  addiu       $a0, $s4, 0x128
    ctx->pc = 0x336c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 296));
label_336c04:
    // 0x336c04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336c08:
    // 0x336c08: 0xc1eb53a  jal         func_7AD4E8
label_336c0c:
    if (ctx->pc == 0x336C0Cu) {
        ctx->pc = 0x336C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336C08u;
        // 0x336c0c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336C10u;
        goto label_336c10;
    }
    ctx->pc = 0x336C08u;
    SET_GPR_U32(ctx, 31, 0x336C10u);
    ctx->pc = 0x336C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336C08u;
    // 0x336c0c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336C08u, 0x336C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336C10u;
label_336c10:
    // 0x336c10: 0xae900130  sw          $s0, 0x130($s4)
    ctx->pc = 0x336c10u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 304), GPR_U32(ctx, 16));
label_336c14:
    // 0x336c14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336c14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336c18:
    // 0x336c18: 0xae910128  sw          $s1, 0x128($s4)
    ctx->pc = 0x336c18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 296), GPR_U32(ctx, 17));
label_336c1c:
    // 0x336c1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x336c1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336c20:
    // 0x336c20: 0x8e880014  lw          $t0, 0x14($s4)
    ctx->pc = 0x336c20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_336c24:
    // 0x336c24: 0x26850074  addiu       $a1, $s4, 0x74
    ctx->pc = 0x336c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 116));
label_336c28:
    // 0x336c28: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x336c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_336c2c:
    // 0x336c2c: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x336c2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_336c30:
    // 0x336c30: 0x8c4300a4  lw          $v1, 0xA4($v0)
    ctx->pc = 0x336c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_336c34:
    // 0x336c34: 0x60f809  jalr        $v1
label_336c38:
    if (ctx->pc == 0x336C38u) {
        ctx->pc = 0x336C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336C34u;
        // 0x336c38: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336C3Cu;
        goto label_336c3c;
    }
    ctx->pc = 0x336C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x336C3Cu);
        ctx->pc = 0x336C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336C34u;
        // 0x336c38: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336C34u, 0x336C3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x336C3Cu;
label_336c3c:
    // 0x336c3c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x336c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_336c40:
    // 0x336c40: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x336c40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_336c44:
    // 0x336c44: 0xae820080  sw          $v0, 0x80($s4)
    ctx->pc = 0x336c44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 128), GPR_U32(ctx, 2));
label_336c48:
    // 0x336c48: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x336c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_336c4c:
    // 0x336c4c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x336c4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_336c50:
    // 0x336c50: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x336c50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_336c54:
    // 0x336c54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x336c54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_336c58:
    // 0x336c58: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x336c58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_336c5c:
    // 0x336c5c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x336c5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_336c60:
    // 0x336c60: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x336c60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_336c64:
    // 0x336c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x336c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_336c68:
    // 0x336c68: 0x3e00008  jr          $ra
label_336c6c:
    if (ctx->pc == 0x336C6Cu) {
        ctx->pc = 0x336C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336C68u;
        // 0x336c6c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336C70u;
        goto label_fallthrough_0x336c68;
    }
    ctx->pc = 0x336C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336C68u;
        // 0x336c6c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x336c68:
    ctx->pc = 0x336C70u;
}
