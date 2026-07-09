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

// Function: sub_00797A48
// Address: 0x797a48 - 0x797d00
void sub_00797A48_0x797a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00797A48_0x797a48");
#endif

    switch (ctx->pc) {
        case 0x797a48u: goto label_797a48;
        case 0x797a4cu: goto label_797a4c;
        case 0x797a50u: goto label_797a50;
        case 0x797a54u: goto label_797a54;
        case 0x797a58u: goto label_797a58;
        case 0x797a5cu: goto label_797a5c;
        case 0x797a60u: goto label_797a60;
        case 0x797a64u: goto label_797a64;
        case 0x797a68u: goto label_797a68;
        case 0x797a6cu: goto label_797a6c;
        case 0x797a70u: goto label_797a70;
        case 0x797a74u: goto label_797a74;
        case 0x797a78u: goto label_797a78;
        case 0x797a7cu: goto label_797a7c;
        case 0x797a80u: goto label_797a80;
        case 0x797a84u: goto label_797a84;
        case 0x797a88u: goto label_797a88;
        case 0x797a8cu: goto label_797a8c;
        case 0x797a90u: goto label_797a90;
        case 0x797a94u: goto label_797a94;
        case 0x797a98u: goto label_797a98;
        case 0x797a9cu: goto label_797a9c;
        case 0x797aa0u: goto label_797aa0;
        case 0x797aa4u: goto label_797aa4;
        case 0x797aa8u: goto label_797aa8;
        case 0x797aacu: goto label_797aac;
        case 0x797ab0u: goto label_797ab0;
        case 0x797ab4u: goto label_797ab4;
        case 0x797ab8u: goto label_797ab8;
        case 0x797abcu: goto label_797abc;
        case 0x797ac0u: goto label_797ac0;
        case 0x797ac4u: goto label_797ac4;
        case 0x797ac8u: goto label_797ac8;
        case 0x797accu: goto label_797acc;
        case 0x797ad0u: goto label_797ad0;
        case 0x797ad4u: goto label_797ad4;
        case 0x797ad8u: goto label_797ad8;
        case 0x797adcu: goto label_797adc;
        case 0x797ae0u: goto label_797ae0;
        case 0x797ae4u: goto label_797ae4;
        case 0x797ae8u: goto label_797ae8;
        case 0x797aecu: goto label_797aec;
        case 0x797af0u: goto label_797af0;
        case 0x797af4u: goto label_797af4;
        case 0x797af8u: goto label_797af8;
        case 0x797afcu: goto label_797afc;
        case 0x797b00u: goto label_797b00;
        case 0x797b04u: goto label_797b04;
        case 0x797b08u: goto label_797b08;
        case 0x797b0cu: goto label_797b0c;
        case 0x797b10u: goto label_797b10;
        case 0x797b14u: goto label_797b14;
        case 0x797b18u: goto label_797b18;
        case 0x797b1cu: goto label_797b1c;
        case 0x797b20u: goto label_797b20;
        case 0x797b24u: goto label_797b24;
        case 0x797b28u: goto label_797b28;
        case 0x797b2cu: goto label_797b2c;
        case 0x797b30u: goto label_797b30;
        case 0x797b34u: goto label_797b34;
        case 0x797b38u: goto label_797b38;
        case 0x797b3cu: goto label_797b3c;
        case 0x797b40u: goto label_797b40;
        case 0x797b44u: goto label_797b44;
        case 0x797b48u: goto label_797b48;
        case 0x797b4cu: goto label_797b4c;
        case 0x797b50u: goto label_797b50;
        case 0x797b54u: goto label_797b54;
        case 0x797b58u: goto label_797b58;
        case 0x797b5cu: goto label_797b5c;
        case 0x797b60u: goto label_797b60;
        case 0x797b64u: goto label_797b64;
        case 0x797b68u: goto label_797b68;
        case 0x797b6cu: goto label_797b6c;
        case 0x797b70u: goto label_797b70;
        case 0x797b74u: goto label_797b74;
        case 0x797b78u: goto label_797b78;
        case 0x797b7cu: goto label_797b7c;
        case 0x797b80u: goto label_797b80;
        case 0x797b84u: goto label_797b84;
        case 0x797b88u: goto label_797b88;
        case 0x797b8cu: goto label_797b8c;
        case 0x797b90u: goto label_797b90;
        case 0x797b94u: goto label_797b94;
        case 0x797b98u: goto label_797b98;
        case 0x797b9cu: goto label_797b9c;
        case 0x797ba0u: goto label_797ba0;
        case 0x797ba4u: goto label_797ba4;
        case 0x797ba8u: goto label_797ba8;
        case 0x797bacu: goto label_797bac;
        case 0x797bb0u: goto label_797bb0;
        case 0x797bb4u: goto label_797bb4;
        case 0x797bb8u: goto label_797bb8;
        case 0x797bbcu: goto label_797bbc;
        case 0x797bc0u: goto label_797bc0;
        case 0x797bc4u: goto label_797bc4;
        case 0x797bc8u: goto label_797bc8;
        case 0x797bccu: goto label_797bcc;
        case 0x797bd0u: goto label_797bd0;
        case 0x797bd4u: goto label_797bd4;
        case 0x797bd8u: goto label_797bd8;
        case 0x797bdcu: goto label_797bdc;
        case 0x797be0u: goto label_797be0;
        case 0x797be4u: goto label_797be4;
        case 0x797be8u: goto label_797be8;
        case 0x797becu: goto label_797bec;
        case 0x797bf0u: goto label_797bf0;
        case 0x797bf4u: goto label_797bf4;
        case 0x797bf8u: goto label_797bf8;
        case 0x797bfcu: goto label_797bfc;
        case 0x797c00u: goto label_797c00;
        case 0x797c04u: goto label_797c04;
        case 0x797c08u: goto label_797c08;
        case 0x797c0cu: goto label_797c0c;
        case 0x797c10u: goto label_797c10;
        case 0x797c14u: goto label_797c14;
        case 0x797c18u: goto label_797c18;
        case 0x797c1cu: goto label_797c1c;
        case 0x797c20u: goto label_797c20;
        case 0x797c24u: goto label_797c24;
        case 0x797c28u: goto label_797c28;
        case 0x797c2cu: goto label_797c2c;
        case 0x797c30u: goto label_797c30;
        case 0x797c34u: goto label_797c34;
        case 0x797c38u: goto label_797c38;
        case 0x797c3cu: goto label_797c3c;
        case 0x797c40u: goto label_797c40;
        case 0x797c44u: goto label_797c44;
        case 0x797c48u: goto label_797c48;
        case 0x797c4cu: goto label_797c4c;
        case 0x797c50u: goto label_797c50;
        case 0x797c54u: goto label_797c54;
        case 0x797c58u: goto label_797c58;
        case 0x797c5cu: goto label_797c5c;
        case 0x797c60u: goto label_797c60;
        case 0x797c64u: goto label_797c64;
        case 0x797c68u: goto label_797c68;
        case 0x797c6cu: goto label_797c6c;
        case 0x797c70u: goto label_797c70;
        case 0x797c74u: goto label_797c74;
        case 0x797c78u: goto label_797c78;
        case 0x797c7cu: goto label_797c7c;
        case 0x797c80u: goto label_797c80;
        case 0x797c84u: goto label_797c84;
        case 0x797c88u: goto label_797c88;
        case 0x797c8cu: goto label_797c8c;
        case 0x797c90u: goto label_797c90;
        case 0x797c94u: goto label_797c94;
        case 0x797c98u: goto label_797c98;
        case 0x797c9cu: goto label_797c9c;
        case 0x797ca0u: goto label_797ca0;
        case 0x797ca4u: goto label_797ca4;
        case 0x797ca8u: goto label_797ca8;
        case 0x797cacu: goto label_797cac;
        case 0x797cb0u: goto label_797cb0;
        case 0x797cb4u: goto label_797cb4;
        case 0x797cb8u: goto label_797cb8;
        case 0x797cbcu: goto label_797cbc;
        case 0x797cc0u: goto label_797cc0;
        case 0x797cc4u: goto label_797cc4;
        case 0x797cc8u: goto label_797cc8;
        case 0x797cccu: goto label_797ccc;
        case 0x797cd0u: goto label_797cd0;
        case 0x797cd4u: goto label_797cd4;
        case 0x797cd8u: goto label_797cd8;
        case 0x797cdcu: goto label_797cdc;
        case 0x797ce0u: goto label_797ce0;
        case 0x797ce4u: goto label_797ce4;
        case 0x797ce8u: goto label_797ce8;
        case 0x797cecu: goto label_797cec;
        case 0x797cf0u: goto label_797cf0;
        case 0x797cf4u: goto label_797cf4;
        case 0x797cf8u: goto label_797cf8;
        case 0x797cfcu: goto label_797cfc;
        default: break;
    }

    ctx->pc = 0x797a48u;

label_797a48:
    // 0x797a48: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x797a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_797a4c:
    // 0x797a4c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x797a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_797a50:
    // 0x797a50: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x797a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_797a54:
    // 0x797a54: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x797a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_797a58:
    // 0x797a58: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x797a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_797a5c:
    // 0x797a5c: 0x24500850  addiu       $s0, $v0, 0x850
    ctx->pc = 0x797a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
label_797a60:
    // 0x797a60: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x797a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_797a64:
    // 0x797a64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x797a64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_797a68:
    // 0x797a68: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x797a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_797a6c:
    // 0x797a6c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x797a6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_797a70:
    // 0x797a70: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x797a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_797a74:
    // 0x797a74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x797a74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_797a78:
    // 0x797a78: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x797a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_797a7c:
    // 0x797a7c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x797a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_797a80:
    // 0x797a80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x797a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_797a84:
    // 0x797a84: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x797a84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_797a88:
    // 0x797a88: 0x8e440040  lw          $a0, 0x40($s2)
    ctx->pc = 0x797a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_797a8c:
    // 0x797a8c: 0x8e0600b8  lw          $a2, 0xB8($s0)
    ctx->pc = 0x797a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
label_797a90:
    // 0x797a90: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x797a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_797a94:
    // 0x797a94: 0x40f809  jalr        $v0
label_797a98:
    if (ctx->pc == 0x797A98u) {
        ctx->pc = 0x797A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797A94u;
        // 0x797a98: 0x8e0700bc  lw          $a3, 0xBC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797A9Cu;
        goto label_797a9c;
    }
    ctx->pc = 0x797A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x797A9Cu);
        ctx->pc = 0x797A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797A94u;
        // 0x797a98: 0x8e0700bc  lw          $a3, 0xBC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797A94u, 0x797A9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x797A9Cu;
label_797a9c:
    // 0x797a9c: 0x5c40001f  bgtzl       $v0, . + 4 + (0x1F << 2)
label_797aa0:
    if (ctx->pc == 0x797AA0u) {
        ctx->pc = 0x797AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797A9Cu;
        // 0x797aa0: 0x8e0300bc  lw          $v1, 0xBC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797AA4u;
        goto label_797aa4;
    }
    ctx->pc = 0x797A9Cu;
    {
        const bool branch_taken_0x797a9c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x797a9c) {
            ctx->pc = 0x797AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x797A9Cu;
            // 0x797aa0: 0x8e0300bc  lw          $v1, 0xBC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x797B1Cu;
            goto label_797b1c;
        }
    }
    ctx->pc = 0x797AA4u;
label_797aa4:
    // 0x797aa4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x797aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_797aa8:
    // 0x797aa8: 0x8ca2b868  lw          $v0, -0x4798($a1)
    ctx->pc = 0x797aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294948968)));
label_797aac:
    // 0x797aac: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
label_797ab0:
    if (ctx->pc == 0x797AB0u) {
        ctx->pc = 0x797AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797AACu;
        // 0x797ab0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797AB4u;
        goto label_797ab4;
    }
    ctx->pc = 0x797AACu;
    {
        const bool branch_taken_0x797aac = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x797AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797AACu;
        // 0x797ab0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797aac) {
            ctx->pc = 0x797AE4u;
            goto label_797ae4;
        }
    }
    ctx->pc = 0x797AB4u;
label_797ab4:
    // 0x797ab4: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x797ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_797ab8:
    // 0x797ab8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x797ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_797abc:
    // 0x797abc: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x797abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_797ac0:
    // 0x797ac0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x797ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_797ac4:
    // 0x797ac4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x797ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_797ac8:
    // 0x797ac8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x797ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_797acc:
    // 0x797acc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x797accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_797ad0:
    // 0x797ad0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x797ad0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_797ad4:
    // 0x797ad4: 0x8ca2b868  lw          $v0, -0x4798($a1)
    ctx->pc = 0x797ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294948968)));
label_797ad8:
    // 0x797ad8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x797ad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_797adc:
    // 0x797adc: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_797ae0:
    if (ctx->pc == 0x797AE0u) {
        ctx->pc = 0x797AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797ADCu;
        // 0x797ae0: 0x8e420038  lw          $v0, 0x38($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797AE4u;
        goto label_797ae4;
    }
    ctx->pc = 0x797ADCu;
    {
        const bool branch_taken_0x797adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x797adc) {
            ctx->pc = 0x797AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x797ADCu;
            // 0x797ae0: 0x8e420038  lw          $v0, 0x38($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x797AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797ab8;
        }
    }
    ctx->pc = 0x797AE4u;
label_797ae4:
    // 0x797ae4: 0x26c30850  addiu       $v1, $s6, 0x850
    ctx->pc = 0x797ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 2128));
label_797ae8:
    // 0x797ae8: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x797ae8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
label_797aec:
    // 0x797aec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_797af0:
    if (ctx->pc == 0x797AF0u) {
        ctx->pc = 0x797AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797AECu;
        // 0x797af0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797AF4u;
        goto label_797af4;
    }
    ctx->pc = 0x797AECu;
    {
        const bool branch_taken_0x797aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x797AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797AECu;
        // 0x797af0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797aec) {
            ctx->pc = 0x797B14u;
            goto label_797b14;
        }
    }
    ctx->pc = 0x797AF4u;
label_797af4:
    // 0x797af4: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x797af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_797af8:
    // 0x797af8: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x797af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_797afc:
    // 0x797afc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x797afcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_797b00:
    // 0x797b00: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x797b00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_797b04:
    // 0x797b04: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x797b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
label_797b08:
    // 0x797b08: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x797b08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_797b0c:
    // 0x797b0c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_797b10:
    if (ctx->pc == 0x797B10u) {
        ctx->pc = 0x797B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797B0Cu;
        // 0x797b10: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797B14u;
        goto label_797b14;
    }
    ctx->pc = 0x797B0Cu;
    {
        const bool branch_taken_0x797b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x797B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797B0Cu;
        // 0x797b10: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797b0c) {
            ctx->pc = 0x797AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797af8;
        }
    }
    ctx->pc = 0x797B14u;
label_797b14:
    // 0x797b14: 0x1000005e  b           . + 4 + (0x5E << 2)
label_797b18:
    if (ctx->pc == 0x797B18u) {
        ctx->pc = 0x797B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797B14u;
        // 0x797b18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797B1Cu;
        goto label_797b1c;
    }
    ctx->pc = 0x797B14u;
    {
        const bool branch_taken_0x797b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x797B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797B14u;
        // 0x797b18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797b14) {
            ctx->pc = 0x797C90u;
            goto label_797c90;
        }
    }
    ctx->pc = 0x797B1Cu;
label_797b1c:
    // 0x797b1c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x797b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_797b20:
    // 0x797b20: 0x8c44b868  lw          $a0, -0x4798($v0)
    ctx->pc = 0x797b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948968)));
label_797b24:
    // 0x797b24: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x797b24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_797b28:
    // 0x797b28: 0xc460003c  lwc1        $f0, 0x3C($v1)
    ctx->pc = 0x797b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_797b2c:
    // 0x797b2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x797b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_797b30:
    // 0x797b30: 0x18800032  blez        $a0, . + 4 + (0x32 << 2)
label_797b34:
    if (ctx->pc == 0x797B34u) {
        ctx->pc = 0x797B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797B30u;
        // 0x797b34: 0xe640003c  swc1        $f0, 0x3C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x797B38u;
        goto label_797b38;
    }
    ctx->pc = 0x797B30u;
    {
        const bool branch_taken_0x797b30 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x797B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797B30u;
        // 0x797b34: 0xe640003c  swc1        $f0, 0x3C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x797b30) {
            ctx->pc = 0x797BFCu;
            goto label_797bfc;
        }
    }
    ctx->pc = 0x797B38u;
label_797b38:
    // 0x797b38: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x797b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_797b3c:
    // 0x797b3c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x797b3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_797b40:
    // 0x797b40: 0x24540838  addiu       $s4, $v0, 0x838
    ctx->pc = 0x797b40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 2104));
label_797b44:
    // 0x797b44: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x797b44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_797b48:
    // 0x797b48: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x797b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_797b4c:
    // 0x797b4c: 0x0  nop
    ctx->pc = 0x797b4cu;
    // NOP
label_797b50:
    // 0x797b50: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x797b50u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_797b54:
    // 0x797b54: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x797b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_797b58:
    // 0x797b58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x797b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_797b5c:
    // 0x797b5c: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
label_797b60:
    if (ctx->pc == 0x797B60u) {
        ctx->pc = 0x797B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797B5Cu;
        // 0x797b60: 0x8ea2b868  lw          $v0, -0x4798($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294948968)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797B64u;
        goto label_797b64;
    }
    ctx->pc = 0x797B5Cu;
    {
        const bool branch_taken_0x797b5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x797B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797B5Cu;
        // 0x797b60: 0x8ea2b868  lw          $v0, -0x4798($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294948968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797b5c) {
            ctx->pc = 0x797BECu;
            goto label_797bec;
        }
    }
    ctx->pc = 0x797B64u;
label_797b64:
    // 0x797b64: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x797b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_797b68:
    // 0x797b68: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x797b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_797b6c:
    // 0x797b6c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x797b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_797b70:
    // 0x797b70: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x797b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_797b74:
    // 0x797b74: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x797b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_797b78:
    // 0x797b78: 0xc46d0000  lwc1        $f13, 0x0($v1)
    ctx->pc = 0x797b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_797b7c:
    // 0x797b7c: 0x460d6032  c.eq.s      $f12, $f13
    ctx->pc = 0x797b7cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_797b80:
    // 0x797b80: 0x4501000d  bc1t        . + 4 + (0xD << 2)
label_797b84:
    if (ctx->pc == 0x797B84u) {
        ctx->pc = 0x797B88u;
        goto label_797b88;
    }
    ctx->pc = 0x797B80u;
    {
        const bool branch_taken_0x797b80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x797b80) {
            ctx->pc = 0x797BB8u;
            goto label_797bb8;
        }
    }
    ctx->pc = 0x797B88u;
label_797b88:
    // 0x797b88: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x797b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_797b8c:
    // 0x797b8c: 0x8e6400bc  lw          $a0, 0xBC($s3)
    ctx->pc = 0x797b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 188)));
label_797b90:
    // 0x797b90: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x797b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_797b94:
    // 0x797b94: 0xc1e5df0  jal         func_7977C0
label_797b98:
    if (ctx->pc == 0x797B98u) {
        ctx->pc = 0x797B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797B94u;
        // 0x797b98: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797B9Cu;
        goto label_797b9c;
    }
    ctx->pc = 0x797B94u;
    SET_GPR_U32(ctx, 31, 0x797B9Cu);
    ctx->pc = 0x797B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797B94u;
    // 0x797b98: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7977C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7977C0u, 0x797B94u, 0x797B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797B9Cu;
label_797b9c:
    // 0x797b9c: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x797b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_797ba0:
    // 0x797ba0: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x797ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_797ba4:
    // 0x797ba4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x797ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_797ba8:
    // 0x797ba8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x797ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_797bac:
    // 0x797bac: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x797bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_797bb0:
    // 0x797bb0: 0x1000000d  b           . + 4 + (0xD << 2)
label_797bb4:
    if (ctx->pc == 0x797BB4u) {
        ctx->pc = 0x797BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797BB0u;
        // 0x797bb4: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x797BB8u;
        goto label_797bb8;
    }
    ctx->pc = 0x797BB0u;
    {
        const bool branch_taken_0x797bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x797BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797BB0u;
        // 0x797bb4: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x797bb0) {
            ctx->pc = 0x797BE8u;
            goto label_797be8;
        }
    }
    ctx->pc = 0x797BB8u;
label_797bb8:
    // 0x797bb8: 0x46146832  c.eq.s      $f13, $f20
    ctx->pc = 0x797bb8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_797bbc:
    // 0x797bbc: 0x0  nop
    ctx->pc = 0x797bbcu;
    // NOP
label_797bc0:
    // 0x797bc0: 0x4501000a  bc1t        . + 4 + (0xA << 2)
label_797bc4:
    if (ctx->pc == 0x797BC4u) {
        ctx->pc = 0x797BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797BC0u;
        // 0x797bc4: 0x8ea2b868  lw          $v0, -0x4798($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294948968)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797BC8u;
        goto label_797bc8;
    }
    ctx->pc = 0x797BC0u;
    {
        const bool branch_taken_0x797bc0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x797BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797BC0u;
        // 0x797bc4: 0x8ea2b868  lw          $v0, -0x4798($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294948968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797bc0) {
            ctx->pc = 0x797BECu;
            goto label_797bec;
        }
    }
    ctx->pc = 0x797BC8u;
label_797bc8:
    // 0x797bc8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x797bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_797bcc:
    // 0x797bcc: 0x46006b06  mov.s       $f12, $f13
    ctx->pc = 0x797bccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[13]);
label_797bd0:
    // 0x797bd0: 0x8e6301e8  lw          $v1, 0x1E8($s3)
    ctx->pc = 0x797bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 488)));
label_797bd4:
    // 0x797bd4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x797bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_797bd8:
    // 0x797bd8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x797bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_797bdc:
    // 0x797bdc: 0x8e6500bc  lw          $a1, 0xBC($s3)
    ctx->pc = 0x797bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 188)));
label_797be0:
    // 0x797be0: 0x60f809  jalr        $v1
label_797be4:
    if (ctx->pc == 0x797BE4u) {
        ctx->pc = 0x797BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797BE0u;
        // 0x797be4: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797BE8u;
        goto label_797be8;
    }
    ctx->pc = 0x797BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x797BE8u);
        ctx->pc = 0x797BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797BE0u;
        // 0x797be4: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797BE0u, 0x797BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x797BE8u;
label_797be8:
    // 0x797be8: 0x8ea2b868  lw          $v0, -0x4798($s5)
    ctx->pc = 0x797be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294948968)));
label_797bec:
    // 0x797bec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x797becu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_797bf0:
    // 0x797bf0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x797bf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_797bf4:
    // 0x797bf4: 0x5440ffd6  bnel        $v0, $zero, . + 4 + (-0x2A << 2)
label_797bf8:
    if (ctx->pc == 0x797BF8u) {
        ctx->pc = 0x797BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797BF4u;
        // 0x797bf8: 0x8e62001c  lw          $v0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797BFCu;
        goto label_797bfc;
    }
    ctx->pc = 0x797BF4u;
    {
        const bool branch_taken_0x797bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x797bf4) {
            ctx->pc = 0x797BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x797BF4u;
            // 0x797bf8: 0x8e62001c  lw          $v0, 0x1C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x797B50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797b50;
        }
    }
    ctx->pc = 0x797BFCu;
label_797bfc:
    // 0x797bfc: 0x26c30850  addiu       $v1, $s6, 0x850
    ctx->pc = 0x797bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 2128));
label_797c00:
    // 0x797c00: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x797c00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
label_797c04:
    // 0x797c04: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_797c08:
    if (ctx->pc == 0x797C08u) {
        ctx->pc = 0x797C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797C04u;
        // 0x797c08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797C0Cu;
        goto label_797c0c;
    }
    ctx->pc = 0x797C04u;
    {
        const bool branch_taken_0x797c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x797C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797C04u;
        // 0x797c08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797c04) {
            ctx->pc = 0x797C8Cu;
            goto label_797c8c;
        }
    }
    ctx->pc = 0x797C0Cu;
label_797c0c:
    // 0x797c0c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x797c0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_797c10:
    // 0x797c10: 0x2650001c  addiu       $s0, $s2, 0x1C
    ctx->pc = 0x797c10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_797c14:
    // 0x797c14: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x797c14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_797c18:
    // 0x797c18: 0x267200d8  addiu       $s2, $s3, 0xD8
    ctx->pc = 0x797c18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 216));
label_797c1c:
    // 0x797c1c: 0x0  nop
    ctx->pc = 0x797c1cu;
    // NOP
label_797c20:
    // 0x797c20: 0xc60cffe8  lwc1        $f12, -0x18($s0)
    ctx->pc = 0x797c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_797c24:
    // 0x797c24: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x797c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_797c28:
    // 0x797c28: 0x460d6032  c.eq.s      $f12, $f13
    ctx->pc = 0x797c28u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_797c2c:
    // 0x797c2c: 0x45010007  bc1t        . + 4 + (0x7 << 2)
label_797c30:
    if (ctx->pc == 0x797C30u) {
        ctx->pc = 0x797C34u;
        goto label_797c34;
    }
    ctx->pc = 0x797C2Cu;
    {
        const bool branch_taken_0x797c2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x797c2c) {
            ctx->pc = 0x797C4Cu;
            goto label_797c4c;
        }
    }
    ctx->pc = 0x797C34u;
label_797c34:
    // 0x797c34: 0x8e6400bc  lw          $a0, 0xBC($s3)
    ctx->pc = 0x797c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 188)));
label_797c38:
    // 0x797c38: 0xc1e5df0  jal         func_7977C0
label_797c3c:
    if (ctx->pc == 0x797C3Cu) {
        ctx->pc = 0x797C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797C38u;
        // 0x797c3c: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797C40u;
        goto label_797c40;
    }
    ctx->pc = 0x797C38u;
    SET_GPR_U32(ctx, 31, 0x797C40u);
    ctx->pc = 0x797C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797C38u;
    // 0x797c3c: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7977C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7977C0u, 0x797C38u, 0x797C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797C40u;
label_797c40:
    // 0x797c40: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x797c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_797c44:
    // 0x797c44: 0x1000000b  b           . + 4 + (0xB << 2)
label_797c48:
    if (ctx->pc == 0x797C48u) {
        ctx->pc = 0x797C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797C44u;
        // 0x797c48: 0xe600ffe8  swc1        $f0, -0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967272), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x797C4Cu;
        goto label_797c4c;
    }
    ctx->pc = 0x797C44u;
    {
        const bool branch_taken_0x797c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x797C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797C44u;
        // 0x797c48: 0xe600ffe8  swc1        $f0, -0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x797c44) {
            ctx->pc = 0x797C74u;
            goto label_797c74;
        }
    }
    ctx->pc = 0x797C4Cu;
label_797c4c:
    // 0x797c4c: 0x46146832  c.eq.s      $f13, $f20
    ctx->pc = 0x797c4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_797c50:
    // 0x797c50: 0x0  nop
    ctx->pc = 0x797c50u;
    // NOP
label_797c54:
    // 0x797c54: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
label_797c58:
    if (ctx->pc == 0x797C58u) {
        ctx->pc = 0x797C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797C54u;
        // 0x797c58: 0x92620009  lbu         $v0, 0x9($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797C5Cu;
        goto label_797c5c;
    }
    ctx->pc = 0x797C54u;
    {
        const bool branch_taken_0x797c54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x797c54) {
            ctx->pc = 0x797C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x797C54u;
            // 0x797c58: 0x92620009  lbu         $v0, 0x9($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x797C78u;
            goto label_797c78;
        }
    }
    ctx->pc = 0x797C5Cu;
label_797c5c:
    // 0x797c5c: 0x8e6201e8  lw          $v0, 0x1E8($s3)
    ctx->pc = 0x797c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 488)));
label_797c60:
    // 0x797c60: 0x46006b06  mov.s       $f12, $f13
    ctx->pc = 0x797c60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[13]);
label_797c64:
    // 0x797c64: 0x8e6500bc  lw          $a1, 0xBC($s3)
    ctx->pc = 0x797c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 188)));
label_797c68:
    // 0x797c68: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x797c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_797c6c:
    // 0x797c6c: 0x40f809  jalr        $v0
label_797c70:
    if (ctx->pc == 0x797C70u) {
        ctx->pc = 0x797C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797C6Cu;
        // 0x797c70: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797C74u;
        goto label_797c74;
    }
    ctx->pc = 0x797C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x797C74u);
        ctx->pc = 0x797C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797C6Cu;
        // 0x797c70: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797C6Cu, 0x797C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x797C74u;
label_797c74:
    // 0x797c74: 0x92620009  lbu         $v0, 0x9($s3)
    ctx->pc = 0x797c74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
label_797c78:
    // 0x797c78: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x797c78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_797c7c:
    // 0x797c7c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x797c7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_797c80:
    // 0x797c80: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x797c80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_797c84:
    // 0x797c84: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
label_797c88:
    if (ctx->pc == 0x797C88u) {
        ctx->pc = 0x797C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797C84u;
        // 0x797c88: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797C8Cu;
        goto label_797c8c;
    }
    ctx->pc = 0x797C84u;
    {
        const bool branch_taken_0x797c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x797C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797C84u;
        // 0x797c88: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797c84) {
            ctx->pc = 0x797C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797c20;
        }
    }
    ctx->pc = 0x797C8Cu;
label_797c8c:
    // 0x797c8c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x797c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_797c90:
    // 0x797c90: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x797c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_797c94:
    // 0x797c94: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x797c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_797c98:
    // 0x797c98: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x797c98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_797c9c:
    // 0x797c9c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x797c9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_797ca0:
    // 0x797ca0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x797ca0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_797ca4:
    // 0x797ca4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x797ca4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_797ca8:
    // 0x797ca8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x797ca8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_797cac:
    // 0x797cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x797cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_797cb0:
    // 0x797cb0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x797cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_797cb4:
    // 0x797cb4: 0x3e00008  jr          $ra
label_797cb8:
    if (ctx->pc == 0x797CB8u) {
        ctx->pc = 0x797CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797CB4u;
        // 0x797cb8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797CBCu;
        goto label_797cbc;
    }
    ctx->pc = 0x797CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x797CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797CB4u;
        // 0x797cb8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x797CBCu;
label_797cbc:
    // 0x797cbc: 0x0  nop
    ctx->pc = 0x797cbcu;
    // NOP
label_797cc0:
    // 0x797cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x797cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_797cc4:
    // 0x797cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x797cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_797cc8:
    // 0x797cc8: 0xc1e4c2c  jal         func_7930B0
label_797ccc:
    if (ctx->pc == 0x797CCCu) {
        ctx->pc = 0x797CD0u;
        goto label_797cd0;
    }
    ctx->pc = 0x797CC8u;
    SET_GPR_U32(ctx, 31, 0x797CD0u);
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x797CC8u, 0x797CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797CD0u;
label_797cd0:
    // 0x797cd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x797cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_797cd4:
    // 0x797cd4: 0x3e00008  jr          $ra
label_797cd8:
    if (ctx->pc == 0x797CD8u) {
        ctx->pc = 0x797CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797CD4u;
        // 0x797cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797CDCu;
        goto label_797cdc;
    }
    ctx->pc = 0x797CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x797CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797CD4u;
        // 0x797cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x797CDCu;
label_797cdc:
    // 0x797cdc: 0x0  nop
    ctx->pc = 0x797cdcu;
    // NOP
label_797ce0:
    // 0x797ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x797ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_797ce4:
    // 0x797ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x797ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_797ce8:
    // 0x797ce8: 0xc1e4cba  jal         func_7932E8
label_797cec:
    if (ctx->pc == 0x797CECu) {
        ctx->pc = 0x797CF0u;
        goto label_797cf0;
    }
    ctx->pc = 0x797CE8u;
    SET_GPR_U32(ctx, 31, 0x797CF0u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x797CE8u, 0x797CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797CF0u;
label_797cf0:
    // 0x797cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x797cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_797cf4:
    // 0x797cf4: 0x3e00008  jr          $ra
label_797cf8:
    if (ctx->pc == 0x797CF8u) {
        ctx->pc = 0x797CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797CF4u;
        // 0x797cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x797CFCu;
        goto label_797cfc;
    }
    ctx->pc = 0x797CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x797CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797CF4u;
        // 0x797cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x797CFCu;
label_797cfc:
    // 0x797cfc: 0x0  nop
    ctx->pc = 0x797cfcu;
    // NOP
}
