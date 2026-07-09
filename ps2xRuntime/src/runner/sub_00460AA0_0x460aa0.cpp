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

// Function: sub_00460AA0
// Address: 0x460aa0 - 0x460cb8
void sub_00460AA0_0x460aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00460AA0_0x460aa0");
#endif

    switch (ctx->pc) {
        case 0x460aa0u: goto label_460aa0;
        case 0x460aa4u: goto label_460aa4;
        case 0x460aa8u: goto label_460aa8;
        case 0x460aacu: goto label_460aac;
        case 0x460ab0u: goto label_460ab0;
        case 0x460ab4u: goto label_460ab4;
        case 0x460ab8u: goto label_460ab8;
        case 0x460abcu: goto label_460abc;
        case 0x460ac0u: goto label_460ac0;
        case 0x460ac4u: goto label_460ac4;
        case 0x460ac8u: goto label_460ac8;
        case 0x460accu: goto label_460acc;
        case 0x460ad0u: goto label_460ad0;
        case 0x460ad4u: goto label_460ad4;
        case 0x460ad8u: goto label_460ad8;
        case 0x460adcu: goto label_460adc;
        case 0x460ae0u: goto label_460ae0;
        case 0x460ae4u: goto label_460ae4;
        case 0x460ae8u: goto label_460ae8;
        case 0x460aecu: goto label_460aec;
        case 0x460af0u: goto label_460af0;
        case 0x460af4u: goto label_460af4;
        case 0x460af8u: goto label_460af8;
        case 0x460afcu: goto label_460afc;
        case 0x460b00u: goto label_460b00;
        case 0x460b04u: goto label_460b04;
        case 0x460b08u: goto label_460b08;
        case 0x460b0cu: goto label_460b0c;
        case 0x460b10u: goto label_460b10;
        case 0x460b14u: goto label_460b14;
        case 0x460b18u: goto label_460b18;
        case 0x460b1cu: goto label_460b1c;
        case 0x460b20u: goto label_460b20;
        case 0x460b24u: goto label_460b24;
        case 0x460b28u: goto label_460b28;
        case 0x460b2cu: goto label_460b2c;
        case 0x460b30u: goto label_460b30;
        case 0x460b34u: goto label_460b34;
        case 0x460b38u: goto label_460b38;
        case 0x460b3cu: goto label_460b3c;
        case 0x460b40u: goto label_460b40;
        case 0x460b44u: goto label_460b44;
        case 0x460b48u: goto label_460b48;
        case 0x460b4cu: goto label_460b4c;
        case 0x460b50u: goto label_460b50;
        case 0x460b54u: goto label_460b54;
        case 0x460b58u: goto label_460b58;
        case 0x460b5cu: goto label_460b5c;
        case 0x460b60u: goto label_460b60;
        case 0x460b64u: goto label_460b64;
        case 0x460b68u: goto label_460b68;
        case 0x460b6cu: goto label_460b6c;
        case 0x460b70u: goto label_460b70;
        case 0x460b74u: goto label_460b74;
        case 0x460b78u: goto label_460b78;
        case 0x460b7cu: goto label_460b7c;
        case 0x460b80u: goto label_460b80;
        case 0x460b84u: goto label_460b84;
        case 0x460b88u: goto label_460b88;
        case 0x460b8cu: goto label_460b8c;
        case 0x460b90u: goto label_460b90;
        case 0x460b94u: goto label_460b94;
        case 0x460b98u: goto label_460b98;
        case 0x460b9cu: goto label_460b9c;
        case 0x460ba0u: goto label_460ba0;
        case 0x460ba4u: goto label_460ba4;
        case 0x460ba8u: goto label_460ba8;
        case 0x460bacu: goto label_460bac;
        case 0x460bb0u: goto label_460bb0;
        case 0x460bb4u: goto label_460bb4;
        case 0x460bb8u: goto label_460bb8;
        case 0x460bbcu: goto label_460bbc;
        case 0x460bc0u: goto label_460bc0;
        case 0x460bc4u: goto label_460bc4;
        case 0x460bc8u: goto label_460bc8;
        case 0x460bccu: goto label_460bcc;
        case 0x460bd0u: goto label_460bd0;
        case 0x460bd4u: goto label_460bd4;
        case 0x460bd8u: goto label_460bd8;
        case 0x460bdcu: goto label_460bdc;
        case 0x460be0u: goto label_460be0;
        case 0x460be4u: goto label_460be4;
        case 0x460be8u: goto label_460be8;
        case 0x460becu: goto label_460bec;
        case 0x460bf0u: goto label_460bf0;
        case 0x460bf4u: goto label_460bf4;
        case 0x460bf8u: goto label_460bf8;
        case 0x460bfcu: goto label_460bfc;
        case 0x460c00u: goto label_460c00;
        case 0x460c04u: goto label_460c04;
        case 0x460c08u: goto label_460c08;
        case 0x460c0cu: goto label_460c0c;
        case 0x460c10u: goto label_460c10;
        case 0x460c14u: goto label_460c14;
        case 0x460c18u: goto label_460c18;
        case 0x460c1cu: goto label_460c1c;
        case 0x460c20u: goto label_460c20;
        case 0x460c24u: goto label_460c24;
        case 0x460c28u: goto label_460c28;
        case 0x460c2cu: goto label_460c2c;
        case 0x460c30u: goto label_460c30;
        case 0x460c34u: goto label_460c34;
        case 0x460c38u: goto label_460c38;
        case 0x460c3cu: goto label_460c3c;
        case 0x460c40u: goto label_460c40;
        case 0x460c44u: goto label_460c44;
        case 0x460c48u: goto label_460c48;
        case 0x460c4cu: goto label_460c4c;
        case 0x460c50u: goto label_460c50;
        case 0x460c54u: goto label_460c54;
        case 0x460c58u: goto label_460c58;
        case 0x460c5cu: goto label_460c5c;
        case 0x460c60u: goto label_460c60;
        case 0x460c64u: goto label_460c64;
        case 0x460c68u: goto label_460c68;
        case 0x460c6cu: goto label_460c6c;
        case 0x460c70u: goto label_460c70;
        case 0x460c74u: goto label_460c74;
        case 0x460c78u: goto label_460c78;
        case 0x460c7cu: goto label_460c7c;
        case 0x460c80u: goto label_460c80;
        case 0x460c84u: goto label_460c84;
        case 0x460c88u: goto label_460c88;
        case 0x460c8cu: goto label_460c8c;
        case 0x460c90u: goto label_460c90;
        case 0x460c94u: goto label_460c94;
        case 0x460c98u: goto label_460c98;
        case 0x460c9cu: goto label_460c9c;
        case 0x460ca0u: goto label_460ca0;
        case 0x460ca4u: goto label_460ca4;
        case 0x460ca8u: goto label_460ca8;
        case 0x460cacu: goto label_460cac;
        case 0x460cb0u: goto label_460cb0;
        case 0x460cb4u: goto label_460cb4;
        default: break;
    }

    ctx->pc = 0x460aa0u;

label_460aa0:
    // 0x460aa0: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x460aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_460aa4:
    // 0x460aa4: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x460aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
label_460aa8:
    // 0x460aa8: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x460aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
label_460aac:
    // 0x460aac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x460aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_460ab0:
    // 0x460ab0: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x460ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
label_460ab4:
    // 0x460ab4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x460ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460ab8:
    // 0x460ab8: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x460ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
label_460abc:
    // 0x460abc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x460abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_460ac0:
    // 0x460ac0: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x460ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
label_460ac4:
    // 0x460ac4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x460ac4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460ac8:
    // 0x460ac8: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x460ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
label_460acc:
    // 0x460acc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x460accu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_460ad0:
    // 0x460ad0: 0xc1007b6  jal         func_401ED8
label_460ad4:
    if (ctx->pc == 0x460AD4u) {
        ctx->pc = 0x460AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460AD0u;
        // 0x460ad4: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460AD8u;
        goto label_460ad8;
    }
    ctx->pc = 0x460AD0u;
    SET_GPR_U32(ctx, 31, 0x460AD8u);
    ctx->pc = 0x460AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460AD0u;
    // 0x460ad4: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401ED8u, 0x460AD0u, 0x460AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460AD8u;
label_460ad8:
    // 0x460ad8: 0xc1171a0  jal         func_45C680
label_460adc:
    if (ctx->pc == 0x460ADCu) {
        ctx->pc = 0x460ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460AD8u;
        // 0x460adc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460AE0u;
        goto label_460ae0;
    }
    ctx->pc = 0x460AD8u;
    SET_GPR_U32(ctx, 31, 0x460AE0u);
    ctx->pc = 0x460ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460AD8u;
    // 0x460adc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x460AD8u, 0x460AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460AE0u;
label_460ae0:
    // 0x460ae0: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x460ae0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_460ae4:
    // 0x460ae4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x460ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460ae8:
    // 0x460ae8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x460ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_460aec:
    // 0x460aec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x460aecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460af0:
    // 0x460af0: 0x85240040  lh          $a0, 0x40($t1)
    ctx->pc = 0x460af0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 64)));
label_460af4:
    // 0x460af4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x460af4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_460af8:
    // 0x460af8: 0x8d230044  lw          $v1, 0x44($t1)
    ctx->pc = 0x460af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 68)));
label_460afc:
    // 0x460afc: 0x60f809  jalr        $v1
label_460b00:
    if (ctx->pc == 0x460B00u) {
        ctx->pc = 0x460B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460AFCu;
        // 0x460b00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460B04u;
        goto label_460b04;
    }
    ctx->pc = 0x460AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x460B04u);
        ctx->pc = 0x460B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460AFCu;
        // 0x460b00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460AFCu, 0x460B04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x460B04u;
label_460b04:
    // 0x460b04: 0x2c431000  sltiu       $v1, $v0, 0x1000
    ctx->pc = 0x460b04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
label_460b08:
    // 0x460b08: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_460b0c:
    if (ctx->pc == 0x460B0Cu) {
        ctx->pc = 0x460B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B08u;
        // 0x460b0c: 0xae620450  sw          $v0, 0x450($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460B10u;
        goto label_460b10;
    }
    ctx->pc = 0x460B08u;
    {
        const bool branch_taken_0x460b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x460B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B08u;
        // 0x460b0c: 0xae620450  sw          $v0, 0x450($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460b08) {
            ctx->pc = 0x460B18u;
            goto label_460b18;
        }
    }
    ctx->pc = 0x460B10u;
label_460b10:
    // 0x460b10: 0x24020fff  addiu       $v0, $zero, 0xFFF
    ctx->pc = 0x460b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
label_460b14:
    // 0x460b14: 0xae620450  sw          $v0, 0x450($s3)
    ctx->pc = 0x460b14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1104), GPR_U32(ctx, 2));
label_460b18:
    // 0x460b18: 0x8e620450  lw          $v0, 0x450($s3)
    ctx->pc = 0x460b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1104)));
label_460b1c:
    // 0x460b1c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x460b1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_460b20:
    // 0x460b20: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x460b20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460b24:
    // 0x460b24: 0x26660454  addiu       $a2, $s3, 0x454
    ctx->pc = 0x460b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1108));
label_460b28:
    // 0x460b28: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_460b2c:
    if (ctx->pc == 0x460B2Cu) {
        ctx->pc = 0x460B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B28u;
        // 0x460b2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460B30u;
        goto label_460b30;
    }
    ctx->pc = 0x460B28u;
    {
        const bool branch_taken_0x460b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B28u;
        // 0x460b2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460b28) {
            ctx->pc = 0x460B8Cu;
            goto label_460b8c;
        }
    }
    ctx->pc = 0x460B30u;
label_460b30:
    // 0x460b30: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x460b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_460b34:
    // 0x460b34: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x460b34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_460b38:
    // 0x460b38: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x460b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_460b3c:
    // 0x460b3c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x460b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_460b40:
    // 0x460b40: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x460b40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
label_460b44:
    // 0x460b44: 0x81020000  lb          $v0, 0x0($t0)
    ctx->pc = 0x460b44u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
label_460b48:
    // 0x460b48: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_460b4c:
    if (ctx->pc == 0x460B4Cu) {
        ctx->pc = 0x460B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B48u;
        // 0x460b4c: 0x24640001  addiu       $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460B50u;
        goto label_460b50;
    }
    ctx->pc = 0x460B48u;
    {
        const bool branch_taken_0x460b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B48u;
        // 0x460b4c: 0x24640001  addiu       $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460b48) {
            ctx->pc = 0x460B74u;
            goto label_460b74;
        }
    }
    ctx->pc = 0x460B50u;
label_460b50:
    // 0x460b50: 0x10470008  beq         $v0, $a3, . + 4 + (0x8 << 2)
label_460b54:
    if (ctx->pc == 0x460B54u) {
        ctx->pc = 0x460B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B50u;
        // 0x460b54: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460B58u;
        goto label_460b58;
    }
    ctx->pc = 0x460B50u;
    {
        const bool branch_taken_0x460b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x460B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B50u;
        // 0x460b54: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460b50) {
            ctx->pc = 0x460B74u;
            goto label_460b74;
        }
    }
    ctx->pc = 0x460B58u;
label_460b58:
    // 0x460b58: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x460b58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_460b5c:
    // 0x460b5c: 0x0  nop
    ctx->pc = 0x460b5cu;
    // NOP
label_460b60:
    // 0x460b60: 0x81020000  lb          $v0, 0x0($t0)
    ctx->pc = 0x460b60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
label_460b64:
    // 0x460b64: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_460b68:
    if (ctx->pc == 0x460B68u) {
        ctx->pc = 0x460B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B64u;
        // 0x460b68: 0x8e620450  lw          $v0, 0x450($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460B6Cu;
        goto label_460b6c;
    }
    ctx->pc = 0x460B64u;
    {
        const bool branch_taken_0x460b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x460b64) {
            ctx->pc = 0x460B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x460B64u;
            // 0x460b68: 0x8e620450  lw          $v0, 0x450($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x460B78u;
            goto label_460b78;
        }
    }
    ctx->pc = 0x460B6Cu;
label_460b6c:
    // 0x460b6c: 0x5443fffc  bnel        $v0, $v1, . + 4 + (-0x4 << 2)
label_460b70:
    if (ctx->pc == 0x460B70u) {
        ctx->pc = 0x460B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B6Cu;
        // 0x460b70: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460B74u;
        goto label_460b74;
    }
    ctx->pc = 0x460B6Cu;
    {
        const bool branch_taken_0x460b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x460b6c) {
            ctx->pc = 0x460B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x460B6Cu;
            // 0x460b70: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x460B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_460b60;
        }
    }
    ctx->pc = 0x460B74u;
label_460b74:
    // 0x460b74: 0x8e620450  lw          $v0, 0x450($s3)
    ctx->pc = 0x460b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1104)));
label_460b78:
    // 0x460b78: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x460b78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460b7c:
    // 0x460b7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x460b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_460b80:
    // 0x460b80: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x460b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_460b84:
    // 0x460b84: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_460b88:
    if (ctx->pc == 0x460B88u) {
        ctx->pc = 0x460B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B84u;
        // 0x460b88: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460B8Cu;
        goto label_460b8c;
    }
    ctx->pc = 0x460B84u;
    {
        const bool branch_taken_0x460b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x460B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460B84u;
        // 0x460b88: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460b84) {
            ctx->pc = 0x460B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_460b38;
        }
    }
    ctx->pc = 0x460B8Cu;
label_460b8c:
    // 0x460b8c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x460b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_460b90:
    // 0x460b90: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x460b90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_460b94:
    // 0x460b94: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x460b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_460b98:
    // 0x460b98: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x460b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_460b9c:
    // 0x460b9c: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x460b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_460ba0:
    // 0x460ba0: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x460ba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_460ba4:
    // 0x460ba4: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x460ba4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_460ba8:
    // 0x460ba8: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x460ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
label_460bac:
    // 0x460bac: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x460bacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
label_460bb0:
    // 0x460bb0: 0x3e00008  jr          $ra
label_460bb4:
    if (ctx->pc == 0x460BB4u) {
        ctx->pc = 0x460BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460BB0u;
        // 0x460bb4: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460BB8u;
        goto label_460bb8;
    }
    ctx->pc = 0x460BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460BB0u;
        // 0x460bb4: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460BB8u;
label_460bb8:
    // 0x460bb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x460bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_460bbc:
    // 0x460bbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x460bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_460bc0:
    // 0x460bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_460bc4:
    // 0x460bc4: 0xc1182a8  jal         func_460AA0
label_460bc8:
    if (ctx->pc == 0x460BC8u) {
        ctx->pc = 0x460BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460BC4u;
        // 0x460bc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460BCCu;
        goto label_460bcc;
    }
    ctx->pc = 0x460BC4u;
    SET_GPR_U32(ctx, 31, 0x460BCCu);
    ctx->pc = 0x460BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460BC4u;
    // 0x460bc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x460AA0u;
    goto label_460aa0;
    ctx->pc = 0x460BCCu;
label_460bcc:
    // 0x460bcc: 0x8e020450  lw          $v0, 0x450($s0)
    ctx->pc = 0x460bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1104)));
label_460bd0:
    // 0x460bd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x460bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_460bd4:
    // 0x460bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x460bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_460bd8:
    // 0x460bd8: 0x3e00008  jr          $ra
label_460bdc:
    if (ctx->pc == 0x460BDCu) {
        ctx->pc = 0x460BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460BD8u;
        // 0x460bdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460BE0u;
        goto label_460be0;
    }
    ctx->pc = 0x460BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460BD8u;
        // 0x460bdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460BE0u;
label_460be0:
    // 0x460be0: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x460be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_460be4:
    // 0x460be4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x460be4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_460be8:
    // 0x460be8: 0x24840454  addiu       $a0, $a0, 0x454
    ctx->pc = 0x460be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1108));
label_460bec:
    // 0x460bec: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x460becu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_460bf0:
    // 0x460bf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_460bf4:
    // 0x460bf4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x460bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_460bf8:
    // 0x460bf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x460bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_460bfc:
    // 0x460bfc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x460bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_460c00:
    // 0x460c00: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x460c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_460c04:
    // 0x460c04: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x460c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_460c08:
    // 0x460c08: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x460c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_460c0c:
    // 0x460c0c: 0xc117104  jal         func_45C410
label_460c10:
    if (ctx->pc == 0x460C10u) {
        ctx->pc = 0x460C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C0Cu;
        // 0x460c10: 0x453023  subu        $a2, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C14u;
        goto label_460c14;
    }
    ctx->pc = 0x460C0Cu;
    SET_GPR_U32(ctx, 31, 0x460C14u);
    ctx->pc = 0x460C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460C0Cu;
    // 0x460c10: 0x453023  subu        $a2, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x460C0Cu, 0x460C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460C14u;
label_460c14:
    // 0x460c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x460c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_460c18:
    // 0x460c18: 0x3e00008  jr          $ra
label_460c1c:
    if (ctx->pc == 0x460C1Cu) {
        ctx->pc = 0x460C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C18u;
        // 0x460c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C20u;
        goto label_460c20;
    }
    ctx->pc = 0x460C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C18u;
        // 0x460c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460C20u;
label_460c20:
    // 0x460c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x460c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_460c24:
    // 0x460c24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x460c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_460c28:
    // 0x460c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_460c2c:
    // 0x460c2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x460c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460c30:
    // 0x460c30: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x460c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_460c34:
    // 0x460c34: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_460c38:
    if (ctx->pc == 0x460C38u) {
        ctx->pc = 0x460C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C34u;
        // 0x460c38: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C3Cu;
        goto label_460c3c;
    }
    ctx->pc = 0x460C34u;
    {
        const bool branch_taken_0x460c34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x460C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C34u;
        // 0x460c38: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460c34) {
            ctx->pc = 0x460C6Cu;
            goto label_460c6c;
        }
    }
    ctx->pc = 0x460C3Cu;
label_460c3c:
    // 0x460c3c: 0xc1003a8  jal         func_400EA0
label_460c40:
    if (ctx->pc == 0x460C40u) {
        ctx->pc = 0x460C44u;
        goto label_460c44;
    }
    ctx->pc = 0x460C3Cu;
    SET_GPR_U32(ctx, 31, 0x460C44u);
    ctx->pc = 0x400EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400EA0u, 0x460C3Cu, 0x460C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460C44u;
label_460c44:
    // 0x460c44: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_460c48:
    if (ctx->pc == 0x460C48u) {
        ctx->pc = 0x460C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C44u;
        // 0x460c48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C4Cu;
        goto label_460c4c;
    }
    ctx->pc = 0x460C44u;
    {
        const bool branch_taken_0x460c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x460c44) {
            ctx->pc = 0x460C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x460C44u;
            // 0x460c48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x460C80u;
            goto label_460c80;
        }
    }
    ctx->pc = 0x460C4Cu;
label_460c4c:
    // 0x460c4c: 0x8e05044c  lw          $a1, 0x44C($s0)
    ctx->pc = 0x460c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1100)));
label_460c50:
    // 0x460c50: 0xae000448  sw          $zero, 0x448($s0)
    ctx->pc = 0x460c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1096), GPR_U32(ctx, 0));
label_460c54:
    // 0x460c54: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x460c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_460c58:
    // 0x460c58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x460c58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_460c5c:
    // 0x460c5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x460c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_460c60:
    // 0x460c60: 0x60f809  jalr        $v1
label_460c64:
    if (ctx->pc == 0x460C64u) {
        ctx->pc = 0x460C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C60u;
        // 0x460c64: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C68u;
        goto label_460c68;
    }
    ctx->pc = 0x460C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x460C68u);
        ctx->pc = 0x460C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C60u;
        // 0x460c64: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460C60u, 0x460C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x460C68u;
label_460c68:
    // 0x460c68: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x460c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_460c6c:
    // 0x460c6c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x460c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_460c70:
    // 0x460c70: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x460c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_460c74:
    // 0x460c74: 0xc115e5a  jal         func_457968
label_460c78:
    if (ctx->pc == 0x460C78u) {
        ctx->pc = 0x460C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C74u;
        // 0x460c78: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C7Cu;
        goto label_460c7c;
    }
    ctx->pc = 0x460C74u;
    SET_GPR_U32(ctx, 31, 0x460C7Cu);
    ctx->pc = 0x460C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460C74u;
    // 0x460c78: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457968u, 0x460C74u, 0x460C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460C7Cu;
label_460c7c:
    // 0x460c7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x460c7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460c80:
    // 0x460c80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x460c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_460c84:
    // 0x460c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x460c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_460c88:
    // 0x460c88: 0x3e00008  jr          $ra
label_460c8c:
    if (ctx->pc == 0x460C8Cu) {
        ctx->pc = 0x460C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C88u;
        // 0x460c8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C90u;
        goto label_460c90;
    }
    ctx->pc = 0x460C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C88u;
        // 0x460c8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460C90u;
label_460c90:
    // 0x460c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x460c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_460c94:
    // 0x460c94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x460c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_460c98:
    // 0x460c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_460c9c:
    // 0x460c9c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x460c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_460ca0:
    // 0x460ca0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x460ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_460ca4:
    // 0x460ca4: 0xc115e5a  jal         func_457968
label_460ca8:
    if (ctx->pc == 0x460CA8u) {
        ctx->pc = 0x460CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460CA4u;
        // 0x460ca8: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460CACu;
        goto label_460cac;
    }
    ctx->pc = 0x460CA4u;
    SET_GPR_U32(ctx, 31, 0x460CACu);
    ctx->pc = 0x460CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460CA4u;
    // 0x460ca8: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457968u, 0x460CA4u, 0x460CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460CACu;
label_460cac:
    // 0x460cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x460cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_460cb0:
    // 0x460cb0: 0x3e00008  jr          $ra
label_460cb4:
    if (ctx->pc == 0x460CB4u) {
        ctx->pc = 0x460CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460CB0u;
        // 0x460cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460CB8u;
        goto label_fallthrough_0x460cb0;
    }
    ctx->pc = 0x460CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460CB0u;
        // 0x460cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x460cb0:
    ctx->pc = 0x460CB8u;
}
