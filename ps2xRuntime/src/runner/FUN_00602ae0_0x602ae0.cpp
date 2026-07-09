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

// Function: FUN_00602ae0
// Address: 0x602ae0 - 0x602fa0
void FUN_00602ae0_0x602ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00602ae0_0x602ae0");
#endif

    switch (ctx->pc) {
        case 0x602b3cu: goto label_602b3c;
        case 0x602b5cu: goto label_602b5c;
        case 0x602b64u: goto label_602b64;
        case 0x602b78u: goto label_602b78;
        case 0x602b9cu: goto label_602b9c;
        case 0x602bacu: goto label_602bac;
        case 0x602bb8u: goto label_602bb8;
        case 0x602bd4u: goto label_602bd4;
        case 0x602be0u: goto label_602be0;
        case 0x602c08u: goto label_602c08;
        case 0x602c84u: goto label_602c84;
        case 0x602ce0u: goto label_602ce0;
        case 0x602cf8u: goto label_602cf8;
        case 0x602d68u: goto label_602d68;
        case 0x602d88u: goto label_602d88;
        case 0x602d98u: goto label_602d98;
        case 0x602dbcu: goto label_602dbc;
        case 0x602dc4u: goto label_602dc4;
        case 0x602dd4u: goto label_602dd4;
        case 0x602de8u: goto label_602de8;
        case 0x602e00u: goto label_602e00;
        case 0x602e10u: goto label_602e10;
        case 0x602e24u: goto label_602e24;
        case 0x602e40u: goto label_602e40;
        case 0x602e5cu: goto label_602e5c;
        case 0x602e70u: goto label_602e70;
        case 0x602e78u: goto label_602e78;
        case 0x602e88u: goto label_602e88;
        case 0x602ebcu: goto label_602ebc;
        case 0x602ee0u: goto label_602ee0;
        case 0x602eecu: goto label_602eec;
        case 0x602f58u: goto label_602f58;
        default: break;
    }

    ctx->pc = 0x602ae0u;

    // 0x602ae0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x602ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x602ae4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x602ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x602ae8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x602ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x602aec: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x602aecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602af0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x602af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x602af4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x602af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x602af8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x602af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x602afc: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x602afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x602b00: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x602b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x602b04: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x602b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x602b08: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x602b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x602b0c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x602b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x602b10: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x602b10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x602b14: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x602b14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x602b18: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x602b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x602b1c: 0x8ca2005c  lw          $v0, 0x5C($a1)
    ctx->pc = 0x602b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x602b20: 0x10400111  beqz        $v0, . + 4 + (0x111 << 2)
    ctx->pc = 0x602B20u;
    {
        const bool branch_taken_0x602b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602B20u;
        // 0x602b24: 0xffa60000  sd          $a2, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602b20) {
            ctx->pc = 0x602F68u;
            goto label_602f68;
        }
    }
    ctx->pc = 0x602B28u;
    // 0x602b28: 0x8ee2005c  lw          $v0, 0x5C($s7)
    ctx->pc = 0x602b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
    // 0x602b2c: 0x1040010f  beqz        $v0, . + 4 + (0x10F << 2)
    ctx->pc = 0x602B2Cu;
    {
        const bool branch_taken_0x602b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602B2Cu;
        // 0x602b30: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602b2c) {
            ctx->pc = 0x602F6Cu;
            goto label_602f6c;
        }
    }
    ctx->pc = 0x602B34u;
    // 0x602b34: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x602B34u;
    SET_GPR_U32(ctx, 31, 0x602B3Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x602B34u, 0x602B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602B3Cu;
label_602b3c:
    // 0x602b3c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x602b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x602b40: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x602b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x602b44: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x602b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x602b48: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x602b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x602b4c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x602b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x602b50: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x602b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x602b54: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x602B54u;
    SET_GPR_U32(ctx, 31, 0x602B5Cu);
    ctx->pc = 0x602B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602B54u;
    // 0x602b58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x602B54u, 0x602B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602B5Cu;
label_602b5c:
    // 0x602b5c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x602B5Cu;
    SET_GPR_U32(ctx, 31, 0x602B64u);
    ctx->pc = 0x602B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602B5Cu;
    // 0x602b60: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x602B5Cu, 0x602B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602B64u;
label_602b64:
    // 0x602b64: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x602b64u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602b68: 0x57c00019  bnel        $fp, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x602B68u;
    {
        const bool branch_taken_0x602b68 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x602b68) {
            ctx->pc = 0x602B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602B68u;
            // 0x602b6c: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602BD0u;
            goto label_602bd0;
        }
    }
    ctx->pc = 0x602B70u;
    // 0x602b70: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x602B70u;
    SET_GPR_U32(ctx, 31, 0x602B78u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x602B70u, 0x602B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602B78u;
label_602b78:
    // 0x602b78: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x602b78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x602b7c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x602b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x602b80: 0x17c00013  bnez        $fp, . + 4 + (0x13 << 2)
    ctx->pc = 0x602B80u;
    {
        const bool branch_taken_0x602b80 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x602B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602B80u;
        // 0x602b84: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602b80) {
            ctx->pc = 0x602BD0u;
            goto label_602bd0;
        }
    }
    ctx->pc = 0x602B88u;
    // 0x602b88: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x602b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x602b8c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x602B8Cu;
    {
        const bool branch_taken_0x602b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x602b8c) {
            ctx->pc = 0x602B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602B8Cu;
            // 0x602b90: 0x8ee2005c  lw          $v0, 0x5C($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602BD4u;
            goto label_602bd4;
        }
    }
    ctx->pc = 0x602B94u;
    // 0x602b94: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x602B94u;
    SET_GPR_U32(ctx, 31, 0x602B9Cu);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x602B94u, 0x602B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602B9Cu;
label_602b9c:
    // 0x602b9c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x602B9Cu;
    {
        const bool branch_taken_0x602b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x602BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602B9Cu;
        // 0x602ba0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602b9c) {
            ctx->pc = 0x602BC8u;
            goto label_602bc8;
        }
    }
    ctx->pc = 0x602BA4u;
    // 0x602ba4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x602BA4u;
    SET_GPR_U32(ctx, 31, 0x602BACu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x602BA4u, 0x602BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602BACu;
label_602bac:
    // 0x602bac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x602bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602bb0: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x602BB0u;
    SET_GPR_U32(ctx, 31, 0x602BB8u);
    ctx->pc = 0x602BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602BB0u;
    // 0x602bb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x602BB0u, 0x602BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602BB8u;
label_602bb8:
    // 0x602bb8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x602bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x602bbc: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x602BBCu;
    {
        const bool branch_taken_0x602bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x602bbc) {
            ctx->pc = 0x602BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602BBCu;
            // 0x602bc0: 0x8ee2005c  lw          $v0, 0x5C($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602BD4u;
            goto label_602bd4;
        }
    }
    ctx->pc = 0x602BC4u;
    // 0x602bc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x602bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_602bc8:
    // 0x602bc8: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x602bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x602bcc: 0x0  nop
    ctx->pc = 0x602bccu;
    // NOP
label_602bd0:
    // 0x602bd0: 0x8ee2005c  lw          $v0, 0x5C($s7)
    ctx->pc = 0x602bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
label_602bd4:
    // 0x602bd4: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x602BD4u;
    {
        const bool branch_taken_0x602bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602BD4u;
        // 0x602bd8: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602bd4) {
            ctx->pc = 0x602CCCu;
            goto label_602ccc;
        }
    }
    ctx->pc = 0x602BDCu;
    // 0x602bdc: 0x8fb10040  lw          $s1, 0x40($sp)
    ctx->pc = 0x602bdcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_602be0:
    // 0x602be0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x602be0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602be4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x602be4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x602be8: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x602be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x602bec: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x602BECu;
    {
        const bool branch_taken_0x602bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602BECu;
        // 0x602bf0: 0x26540070  addiu       $s4, $s2, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602bec) {
            ctx->pc = 0x602CB4u;
            goto label_602cb4;
        }
    }
    ctx->pc = 0x602BF4u;
    // 0x602bf4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x602bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x602bf8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x602bf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x602bfc: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x602bfcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x602c00: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x602c00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x602c04: 0xc6200064  lwc1        $f0, 0x64($s1)
    ctx->pc = 0x602c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_602c08:
    // 0x602c08: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x602c08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602c0c: 0x0  nop
    ctx->pc = 0x602c0cu;
    // NOP
    // 0x602c10: 0x45020025  bc1fl       . + 4 + (0x25 << 2)
    ctx->pc = 0x602C10u;
    {
        const bool branch_taken_0x602c10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x602c10) {
            ctx->pc = 0x602C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602C10u;
            // 0x602c14: 0x26310070  addiu       $s1, $s1, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602CA8u;
            goto label_602ca8;
        }
    }
    ctx->pc = 0x602C18u;
    // 0x602c18: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x602c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x602c1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x602c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x602c20: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x602c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x602c24: 0x31b42  srl         $v1, $v1, 13
    ctx->pc = 0x602c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 13));
    // 0x602c28: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x602c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x602c2c: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x602c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x602c30: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x602c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x602c34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x602C34u;
    {
        const bool branch_taken_0x602c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602C34u;
        // 0x602c38: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602c34) {
            ctx->pc = 0x602C44u;
            goto label_602c44;
        }
    }
    ctx->pc = 0x602C3Cu;
    // 0x602c3c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x602C3Cu;
    {
        const bool branch_taken_0x602c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x602C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602C3Cu;
        // 0x602c40: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x602c3c) {
            ctx->pc = 0x602C8Cu;
            goto label_602c8c;
        }
    }
    ctx->pc = 0x602C44u;
label_602c44:
    // 0x602c44: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x602c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x602c48: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x602c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x602c4c: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x602c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602c50: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x602c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602c54: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x602c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x602c58: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x602c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x602c5c: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x602c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602c60: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x602c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602c64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x602c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602c68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x602c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602c6c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x602c6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x602c70: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x602c70u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x602c74: 0x8faa004c  lw          $t2, 0x4C($sp)
    ctx->pc = 0x602c74u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x602c78: 0xdfa70030  ld          $a3, 0x30($sp)
    ctx->pc = 0x602c78u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x602c7c: 0xc180930  jal         func_6024C0
    ctx->pc = 0x602C7Cu;
    SET_GPR_U32(ctx, 31, 0x602C84u);
    ctx->pc = 0x602C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602C7Cu;
    // 0x602c80: 0x8fab0048  lw          $t3, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6024C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6024C0u, 0x602C7Cu, 0x602C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602C84u;
label_602c84:
    // 0x602c84: 0xa2150004  sb          $s5, 0x4($s0)
    ctx->pc = 0x602c84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 21));
    // 0x602c88: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x602c88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_602c8c:
    // 0x602c8c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x602c8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602c90: 0x0  nop
    ctx->pc = 0x602c90u;
    // NOP
    // 0x602c94: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x602C94u;
    {
        const bool branch_taken_0x602c94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x602c94) {
            ctx->pc = 0x602C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602C94u;
            // 0x602c98: 0x26310070  addiu       $s1, $s1, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602CA8u;
            goto label_602ca8;
        }
    }
    ctx->pc = 0x602C9Cu;
    // 0x602c9c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x602c9cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x602ca0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x602ca0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602ca4: 0x26310070  addiu       $s1, $s1, 0x70
    ctx->pc = 0x602ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_602ca8:
    // 0x602ca8: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x602ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x602cac: 0x5440ffd6  bnel        $v0, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x602CACu;
    {
        const bool branch_taken_0x602cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x602cac) {
            ctx->pc = 0x602CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602CACu;
            // 0x602cb0: 0xc6200064  lwc1        $f0, 0x64($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x602C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_602c08;
        }
    }
    ctx->pc = 0x602CB4u;
label_602cb4:
    // 0x602cb4: 0xe6540064  swc1        $f20, 0x64($s2)
    ctx->pc = 0x602cb4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 100), bits); }
    // 0x602cb8: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x602cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x602cbc: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x602cbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602cc0: 0x8e42005c  lw          $v0, 0x5C($s2)
    ctx->pc = 0x602cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x602cc4: 0x5440ffc6  bnel        $v0, $zero, . + 4 + (-0x3A << 2)
    ctx->pc = 0x602CC4u;
    {
        const bool branch_taken_0x602cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x602cc4) {
            ctx->pc = 0x602CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602CC4u;
            // 0x602cc8: 0x8fb10040  lw          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602BE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_602be0;
        }
    }
    ctx->pc = 0x602CCCu;
label_602ccc:
    // 0x602ccc: 0x8ee2005c  lw          $v0, 0x5C($s7)
    ctx->pc = 0x602cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
    // 0x602cd0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x602cd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602cd4: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x602CD4u;
    {
        const bool branch_taken_0x602cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602CD4u;
        // 0x602cd8: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602cd4) {
            ctx->pc = 0x602E30u;
            goto label_602e30;
        }
    }
    ctx->pc = 0x602CDCu;
    // 0x602cdc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x602cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_602ce0:
    // 0x602ce0: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x602CE0u;
    {
        const bool branch_taken_0x602ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602CE0u;
        // 0x602ce4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602ce0) {
            ctx->pc = 0x602E08u;
            goto label_602e08;
        }
    }
    ctx->pc = 0x602CE8u;
    // 0x602ce8: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x602ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x602cec: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x602CECu;
    {
        const bool branch_taken_0x602cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602CECu;
        // 0x602cf0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602cec) {
            ctx->pc = 0x602D44u;
            goto label_602d44;
        }
    }
    ctx->pc = 0x602CF4u;
    // 0x602cf4: 0x8c830070  lw          $v1, 0x70($a0)
    ctx->pc = 0x602cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
label_602cf8:
    // 0x602cf8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x602cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x602cfc: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x602CFCu;
    {
        const bool branch_taken_0x602cfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x602D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602CFCu;
        // 0x602d00: 0x24850070  addiu       $a1, $a0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602cfc) {
            ctx->pc = 0x602D34u;
            goto label_602d34;
        }
    }
    ctx->pc = 0x602D04u;
    // 0x602d04: 0xc48100d4  lwc1        $f1, 0xD4($a0)
    ctx->pc = 0x602d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x602d08: 0xc6200064  lwc1        $f0, 0x64($s1)
    ctx->pc = 0x602d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602d0c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x602d0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602d10: 0x0  nop
    ctx->pc = 0x602d10u;
    // NOP
    // 0x602d14: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x602D14u;
    {
        const bool branch_taken_0x602d14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x602D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602D14u;
        // 0x602d18: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602d14) {
            ctx->pc = 0x602D2Cu;
            goto label_602d2c;
        }
    }
    ctx->pc = 0x602D1Cu;
    // 0x602d1c: 0xae200064  sw          $zero, 0x64($s1)
    ctx->pc = 0x602d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
    // 0x602d20: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x602d20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x602d24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x602D24u;
    {
        const bool branch_taken_0x602d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x602D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602D24u;
        // 0x602d28: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602d24) {
            ctx->pc = 0x602D34u;
            goto label_602d34;
        }
    }
    ctx->pc = 0x602D2Cu;
label_602d2c:
    // 0x602d2c: 0xac8000d4  sw          $zero, 0xD4($a0)
    ctx->pc = 0x602d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 0));
    // 0x602d30: 0xac800070  sw          $zero, 0x70($a0)
    ctx->pc = 0x602d30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 0));
label_602d34:
    // 0x602d34: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x602d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602d38: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x602d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x602d3c: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x602D3Cu;
    {
        const bool branch_taken_0x602d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x602d3c) {
            ctx->pc = 0x602D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602D3Cu;
            // 0x602d40: 0x8c830070  lw          $v1, 0x70($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602CF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_602cf8;
        }
    }
    ctx->pc = 0x602D44u;
label_602d44:
    // 0x602d44: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x602d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x602d48: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x602D48u;
    {
        const bool branch_taken_0x602d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602D48u;
        // 0x602d4c: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602d48) {
            ctx->pc = 0x602E24u;
            goto label_602e24;
        }
    }
    ctx->pc = 0x602D50u;
    // 0x602d50: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x602d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x602d54: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x602D54u;
    {
        const bool branch_taken_0x602d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x602d54) {
            ctx->pc = 0x602D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602D54u;
            // 0x602d58: 0x8e42005c  lw          $v0, 0x5C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602E28u;
            goto label_602e28;
        }
    }
    ctx->pc = 0x602D5Cu;
    // 0x602d5c: 0x8c44005c  lw          $a0, 0x5C($v0)
    ctx->pc = 0x602d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x602d60: 0xc14df20  jal         func_537C80
    ctx->pc = 0x602D60u;
    SET_GPR_U32(ctx, 31, 0x602D68u);
    ctx->pc = 0x602D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602D60u;
    // 0x602d64: 0x24840404  addiu       $a0, $a0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x602D60u, 0x602D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602D68u;
label_602d68:
    // 0x602d68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x602d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602d6c: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x602d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x602d70: 0x5202001e  beql        $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x602D70u;
    {
        const bool branch_taken_0x602d70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x602d70) {
            ctx->pc = 0x602D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602D70u;
            // 0x602d74: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602DECu;
            goto label_602dec;
        }
    }
    ctx->pc = 0x602D78u;
    // 0x602d78: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x602D78u;
    {
        const bool branch_taken_0x602d78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x602d78) {
            ctx->pc = 0x602D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602D78u;
            // 0x602d7c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602D9Cu;
            goto label_602d9c;
        }
    }
    ctx->pc = 0x602D80u;
    // 0x602d80: 0xc18165c  jal         func_605970
    ctx->pc = 0x602D80u;
    SET_GPR_U32(ctx, 31, 0x602D88u);
    ctx->pc = 0x602D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602D80u;
    // 0x602d84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x602D80u, 0x602D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602D88u;
label_602d88:
    // 0x602d88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x602d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602d8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x602d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602d90: 0xc181632  jal         func_6058C8
    ctx->pc = 0x602D90u;
    SET_GPR_U32(ctx, 31, 0x602D98u);
    ctx->pc = 0x602D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602D90u;
    // 0x602d94: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x602D90u, 0x602D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602D98u;
label_602d98:
    // 0x602d98: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x602d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_602d9c:
    // 0x602d9c: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x602d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x602da0: 0x8c45005c  lw          $a1, 0x5C($v0)
    ctx->pc = 0x602da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x602da4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x602da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x602da8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x602da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x602dac: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x602DACu;
    {
        const bool branch_taken_0x602dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x602DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602DACu;
        // 0x602db0: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602dac) {
            ctx->pc = 0x602DCCu;
            goto label_602dcc;
        }
    }
    ctx->pc = 0x602DB4u;
    // 0x602db4: 0xc181632  jal         func_6058C8
    ctx->pc = 0x602DB4u;
    SET_GPR_U32(ctx, 31, 0x602DBCu);
    ctx->pc = 0x602DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602DB4u;
    // 0x602db8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x602DB4u, 0x602DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602DBCu;
label_602dbc:
    // 0x602dbc: 0xc18186c  jal         func_6061B0
    ctx->pc = 0x602DBCu;
    SET_GPR_U32(ctx, 31, 0x602DC4u);
    ctx->pc = 0x602DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602DBCu;
    // 0x602dc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6061B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6061B0u, 0x602DBCu, 0x602DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602DC4u;
label_602dc4:
    // 0x602dc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x602DC4u;
    {
        const bool branch_taken_0x602dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x602DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602DC4u;
        // 0x602dc8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602dc4) {
            ctx->pc = 0x602DD8u;
            goto label_602dd8;
        }
    }
    ctx->pc = 0x602DCCu;
label_602dcc:
    // 0x602dcc: 0xc181632  jal         func_6058C8
    ctx->pc = 0x602DCCu;
    SET_GPR_U32(ctx, 31, 0x602DD4u);
    ctx->pc = 0x602DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602DCCu;
    // 0x602dd0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x602DCCu, 0x602DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602DD4u;
label_602dd4:
    // 0x602dd4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x602dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_602dd8:
    // 0x602dd8: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x602dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x602ddc: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x602ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x602de0: 0xc18168a  jal         func_605A28
    ctx->pc = 0x602DE0u;
    SET_GPR_U32(ctx, 31, 0x602DE8u);
    ctx->pc = 0x602DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602DE0u;
    // 0x602de4: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x602DE0u, 0x602DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602DE8u;
label_602de8:
    // 0x602de8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x602de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_602dec:
    // 0x602dec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x602decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602df0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x602df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x602df4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602df4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602df8: 0xc180e5a  jal         func_603968
    ctx->pc = 0x602DF8u;
    SET_GPR_U32(ctx, 31, 0x602E00u);
    ctx->pc = 0x602DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602DF8u;
    // 0x602dfc: 0xe4400064  swc1        $f0, 0x64($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x603968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x603968u, 0x602DF8u, 0x602E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602E00u;
label_602e00:
    // 0x602e00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x602E00u;
    {
        const bool branch_taken_0x602e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x602E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602E00u;
        // 0x602e04: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602e00) {
            ctx->pc = 0x602E24u;
            goto label_602e24;
        }
    }
    ctx->pc = 0x602E08u;
label_602e08:
    // 0x602e08: 0xc18165c  jal         func_605970
    ctx->pc = 0x602E08u;
    SET_GPR_U32(ctx, 31, 0x602E10u);
    ctx->pc = 0x602E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602E08u;
    // 0x602e0c: 0x8e44005c  lw          $a0, 0x5C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x602E08u, 0x602E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602E10u;
label_602e10:
    // 0x602e10: 0x8e44005c  lw          $a0, 0x5C($s2)
    ctx->pc = 0x602e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x602e14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x602e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602e18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x602e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x602e1c: 0xc181632  jal         func_6058C8
    ctx->pc = 0x602E1Cu;
    SET_GPR_U32(ctx, 31, 0x602E24u);
    ctx->pc = 0x602E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602E1Cu;
    // 0x602e20: 0x26520070  addiu       $s2, $s2, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x602E1Cu, 0x602E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602E24u;
label_602e24:
    // 0x602e24: 0x8e42005c  lw          $v0, 0x5C($s2)
    ctx->pc = 0x602e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
label_602e28:
    // 0x602e28: 0x5440ffad  bnel        $v0, $zero, . + 4 + (-0x53 << 2)
    ctx->pc = 0x602E28u;
    {
        const bool branch_taken_0x602e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x602e28) {
            ctx->pc = 0x602E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602E28u;
            // 0x602e2c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_602ce0;
        }
    }
    ctx->pc = 0x602E30u;
label_602e30:
    // 0x602e30: 0x5660ff68  bnel        $s3, $zero, . + 4 + (-0x98 << 2)
    ctx->pc = 0x602E30u;
    {
        const bool branch_taken_0x602e30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x602e30) {
            ctx->pc = 0x602E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602E30u;
            // 0x602e34: 0x8ee2005c  lw          $v0, 0x5C($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602BD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_602bd4;
        }
    }
    ctx->pc = 0x602E38u;
    // 0x602e38: 0xc187750  jal         func_61DD40
    ctx->pc = 0x602E38u;
    SET_GPR_U32(ctx, 31, 0x602E40u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x602E38u, 0x602E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602E40u;
label_602e40:
    // 0x602e40: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x602e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x602e44: 0x10430048  beq         $v0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x602E44u;
    {
        const bool branch_taken_0x602e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x602E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602E44u;
        // 0x602e48: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602e44) {
            ctx->pc = 0x602F68u;
            goto label_602f68;
        }
    }
    ctx->pc = 0x602E4Cu;
    // 0x602e4c: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x602E4Cu;
    {
        const bool branch_taken_0x602e4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x602E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602E4Cu;
        // 0x602e50: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602e4c) {
            ctx->pc = 0x602F6Cu;
            goto label_602f6c;
        }
    }
    ctx->pc = 0x602E54u;
    // 0x602e54: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x602E54u;
    SET_GPR_U32(ctx, 31, 0x602E5Cu);
    ctx->pc = 0x602E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602E54u;
    // 0x602e58: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x602E54u, 0x602E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602E5Cu;
label_602e5c:
    // 0x602e5c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x602e5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602e60: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x602e60u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x602e64: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x602e64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x602e68: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x602e68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x602e6c: 0x0  nop
    ctx->pc = 0x602e6cu;
    // NOP
label_602e70:
    // 0x602e70: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x602E70u;
    SET_GPR_U32(ctx, 31, 0x602E78u);
    ctx->pc = 0x602E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602E70u;
    // 0x602e74: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x602E70u, 0x602E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602E78u;
label_602e78:
    // 0x602e78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x602e78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602e7c: 0x26300400  addiu       $s0, $s1, 0x400
    ctx->pc = 0x602e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x602e80: 0xc181888  jal         func_606220
    ctx->pc = 0x602E80u;
    SET_GPR_U32(ctx, 31, 0x602E88u);
    ctx->pc = 0x602E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602E80u;
    // 0x602e84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x602E80u, 0x602E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602E88u;
label_602e88:
    // 0x602e88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x602E88u;
    {
        const bool branch_taken_0x602e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602E88u;
        // 0x602e8c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602e88) {
            ctx->pc = 0x602E9Cu;
            goto label_602e9c;
        }
    }
    ctx->pc = 0x602E90u;
    // 0x602e90: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x602e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x602e94: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x602E94u;
    {
        const bool branch_taken_0x602e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x602E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602E94u;
        // 0x602e98: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602e94) {
            ctx->pc = 0x602EB4u;
            goto label_602eb4;
        }
    }
    ctx->pc = 0x602E9Cu;
label_602e9c:
    // 0x602e9c: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x602e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x602ea0: 0x105e0004  beq         $v0, $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x602EA0u;
    {
        const bool branch_taken_0x602ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x602EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602EA0u;
        // 0x602ea4: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602ea0) {
            ctx->pc = 0x602EB4u;
            goto label_602eb4;
        }
    }
    ctx->pc = 0x602EA8u;
    // 0x602ea8: 0x1456002b  bne         $v0, $s6, . + 4 + (0x2B << 2)
    ctx->pc = 0x602EA8u;
    {
        const bool branch_taken_0x602ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x602EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602EA8u;
        // 0x602eac: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602ea8) {
            ctx->pc = 0x602F58u;
            goto label_602f58;
        }
    }
    ctx->pc = 0x602EB0u;
    // 0x602eb0: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x602eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_602eb4:
    // 0x602eb4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x602EB4u;
    SET_GPR_U32(ctx, 31, 0x602EBCu);
    ctx->pc = 0x602EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602EB4u;
    // 0x602eb8: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x602EB4u, 0x602EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602EBCu;
label_602ebc:
    // 0x602ebc: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x602ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602ec0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x602ec0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602ec4: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x602ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x602ec8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x602ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x602ecc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x602eccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x602ed0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x602ED0u;
    {
        const bool branch_taken_0x602ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602ED0u;
        // 0x602ed4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602ed0) {
            ctx->pc = 0x602F2Cu;
            goto label_602f2c;
        }
    }
    ctx->pc = 0x602ED8u;
    // 0x602ed8: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x602ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x602edc: 0x0  nop
    ctx->pc = 0x602edcu;
    // NOP
label_602ee0:
    // 0x602ee0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x602ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602ee4: 0xc180be8  jal         func_602FA0
    ctx->pc = 0x602EE4u;
    SET_GPR_U32(ctx, 31, 0x602EECu);
    ctx->pc = 0x602EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602EE4u;
    // 0x602ee8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x602FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x602FA0u, 0x602EE4u, 0x602EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602EECu;
label_602eec:
    // 0x602eec: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x602eecu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x602ef0: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x602ef0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602ef4: 0x0  nop
    ctx->pc = 0x602ef4u;
    // NOP
    // 0x602ef8: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x602EF8u;
    {
        const bool branch_taken_0x602ef8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x602ef8) {
            ctx->pc = 0x602EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602EF8u;
            // 0x602efc: 0x26100070  addiu       $s0, $s0, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602F20u;
            goto label_602f20;
        }
    }
    ctx->pc = 0x602F00u;
    // 0x602f00: 0xc6000064  lwc1        $f0, 0x64($s0)
    ctx->pc = 0x602f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602f04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x602f04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602f08: 0x0  nop
    ctx->pc = 0x602f08u;
    // NOP
    // 0x602f0c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x602F0Cu;
    {
        const bool branch_taken_0x602f0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x602f0c) {
            ctx->pc = 0x602F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602F0Cu;
            // 0x602f10: 0x26100070  addiu       $s0, $s0, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602F20u;
            goto label_602f20;
        }
    }
    ctx->pc = 0x602F14u;
    // 0x602f14: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x602f14u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x602f18: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x602f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602f1c: 0x26100070  addiu       $s0, $s0, 0x70
    ctx->pc = 0x602f1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_602f20:
    // 0x602f20: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x602f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x602f24: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x602F24u;
    {
        const bool branch_taken_0x602f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x602f24) {
            ctx->pc = 0x602F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602F24u;
            // 0x602f28: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_602ee0;
        }
    }
    ctx->pc = 0x602F2Cu;
label_602f2c:
    // 0x602f2c: 0x5240000b  beql        $s2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x602F2Cu;
    {
        const bool branch_taken_0x602f2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x602f2c) {
            ctx->pc = 0x602F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602F2Cu;
            // 0x602f30: 0x329200ff  andi        $s2, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x602F5Cu;
            goto label_602f5c;
        }
    }
    ctx->pc = 0x602F34u;
    // 0x602f34: 0xc6400064  lwc1        $f0, 0x64($s2)
    ctx->pc = 0x602f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602f38: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x602f38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602f3c: 0x0  nop
    ctx->pc = 0x602f3cu;
    // NOP
    // 0x602f40: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x602F40u;
    {
        const bool branch_taken_0x602f40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x602F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602F40u;
        // 0x602f44: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602f40) {
            ctx->pc = 0x602F58u;
            goto label_602f58;
        }
    }
    ctx->pc = 0x602F48u;
    // 0x602f48: 0xe6540064  swc1        $f20, 0x64($s2)
    ctx->pc = 0x602f48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 100), bits); }
    // 0x602f4c: 0x8e44005c  lw          $a0, 0x5C($s2)
    ctx->pc = 0x602f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x602f50: 0xc181632  jal         func_6058C8
    ctx->pc = 0x602F50u;
    SET_GPR_U32(ctx, 31, 0x602F58u);
    ctx->pc = 0x602F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602F50u;
    // 0x602f54: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x602F50u, 0x602F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602F58u;
label_602f58:
    // 0x602f58: 0x329200ff  andi        $s2, $s4, 0xFF
    ctx->pc = 0x602f58u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_602f5c:
    // 0x602f5c: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x602f5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x602f60: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x602F60u;
    {
        const bool branch_taken_0x602f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x602F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602F60u;
        // 0x602f64: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602f60) {
            ctx->pc = 0x602E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_602e70;
        }
    }
    ctx->pc = 0x602F68u;
label_602f68:
    // 0x602f68: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x602f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_602f6c:
    // 0x602f6c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x602f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x602f70: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x602f70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x602f74: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x602f74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x602f78: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x602f78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x602f7c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x602f7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x602f80: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x602f80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x602f84: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x602f84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x602f88: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x602f88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x602f8c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x602f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x602f90: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x602f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x602f94: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x602f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x602f98: 0x3e00008  jr          $ra
    ctx->pc = 0x602F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x602F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602F98u;
        // 0x602f9c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x602F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x602FA0u;
}
