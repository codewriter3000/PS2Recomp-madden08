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

// Function: sub_004B5AD0
// Address: 0x4b5ad0 - 0x4b6040
void sub_004B5AD0_0x4b5ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B5AD0_0x4b5ad0");
#endif

    switch (ctx->pc) {
        case 0x4b5b78u: goto label_4b5b78;
        case 0x4b5be8u: goto label_4b5be8;
        case 0x4b5c20u: goto label_4b5c20;
        case 0x4b5c30u: goto label_4b5c30;
        case 0x4b5ca4u: goto label_4b5ca4;
        case 0x4b5d7cu: goto label_4b5d7c;
        case 0x4b5e90u: goto label_4b5e90;
        case 0x4b5ec0u: goto label_4b5ec0;
        case 0x4b5edcu: goto label_4b5edc;
        case 0x4b5eecu: goto label_4b5eec;
        case 0x4b5f08u: goto label_4b5f08;
        case 0x4b5f34u: goto label_4b5f34;
        case 0x4b5f54u: goto label_4b5f54;
        case 0x4b5f60u: goto label_4b5f60;
        case 0x4b5f9cu: goto label_4b5f9c;
        default: break;
    }

    ctx->pc = 0x4b5ad0u;

label_4b5ad0:
    // 0x4b5ad0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4b5ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4b5ad4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b5ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b5ad8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b5ad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b5adc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4b5adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4b5ae0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x4b5ae0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x4b5ae4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4b5ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4b5ae8: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x4b5ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x4b5aec: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4b5aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4b5af0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4b5af0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4b5af4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4b5af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4b5af8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4b5af8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5afc: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4b5afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4b5b00: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x4b5b00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5b04: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x4b5b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x4b5b08: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x4b5b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5b0c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4b5b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4b5b10: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4b5b10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5b14: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4b5b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4b5b18: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4b5b18u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5b1c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4b5b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4b5b20: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4b5b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4b5b24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4b5b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4b5b28: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4b5b28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4b5b2c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4b5b2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4b5b30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b5b30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b5b34: 0x8ec201c8  lw          $v0, 0x1C8($s6)
    ctx->pc = 0x4b5b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x4b5b38: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x4b5b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x4b5b3c: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x4b5b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x4b5b40: 0x8ec30210  lw          $v1, 0x210($s6)
    ctx->pc = 0x4b5b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 528)));
    // 0x4b5b44: 0xafa9000c  sw          $t1, 0xC($sp)
    ctx->pc = 0x4b5b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 9));
    // 0x4b5b48: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x4b5b48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x4b5b4c: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x4b5b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
    // 0x4b5b50: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x4b5b50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x4b5b54: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4b5b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4b5b58: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x4b5b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4b5b5c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x4b5b5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x4b5b60: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x4b5b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x4b5b64: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x4b5b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x4b5b68: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x4b5b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x4b5b6c: 0x8ec40324  lw          $a0, 0x324($s6)
    ctx->pc = 0x4b5b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 804)));
    // 0x4b5b70: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B5B70u;
    SET_GPR_U32(ctx, 31, 0x4B5B78u);
    ctx->pc = 0x4B5B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5B70u;
    // 0x4b5b74: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B5B70u, 0x4B5B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5B78u;
label_4b5b78:
    // 0x4b5b78: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b5b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b5b7c: 0x240300bd  addiu       $v1, $zero, 0xBD
    ctx->pc = 0x4b5b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 189));
    // 0x4b5b80: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4B5B80u;
    {
        const bool branch_taken_0x4b5b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B5B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5B80u;
        // 0x4b5b84: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5b80) {
            ctx->pc = 0x4B5BDCu;
            goto label_4b5bdc;
        }
    }
    ctx->pc = 0x4B5B88u;
    // 0x4b5b88: 0x92c303fc  lbu         $v1, 0x3FC($s6)
    ctx->pc = 0x4b5b88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1020)));
    // 0x4b5b8c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4b5b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4b5b90: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B5B90u;
    {
        const bool branch_taken_0x4b5b90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5B90u;
        // 0x4b5b94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5b90) {
            ctx->pc = 0x4B5BB8u;
            goto label_4b5bb8;
        }
    }
    ctx->pc = 0x4B5B98u;
    // 0x4b5b98: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x4b5b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4b5b9c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x4b5b9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4b5ba0: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x4b5ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4b5ba4: 0xc31023  subu        $v0, $a2, $v1
    ctx->pc = 0x4b5ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x4b5ba8: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x4b5ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x4b5bac: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x4b5bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x4b5bb0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4B5BB0u;
    {
        const bool branch_taken_0x4b5bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5BB0u;
        // 0x4b5bb4: 0x629023  subu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5bb0) {
            ctx->pc = 0x4B5C0Cu;
            goto label_4b5c0c;
        }
    }
    ctx->pc = 0x4B5BB8u;
label_4b5bb8:
    // 0x4b5bb8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B5BB8u;
    {
        const bool branch_taken_0x4b5bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B5BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5BB8u;
        // 0x4b5bbc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5bb8) {
            ctx->pc = 0x4B5BD4u;
            goto label_4b5bd4;
        }
    }
    ctx->pc = 0x4B5BC0u;
    // 0x4b5bc0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x4b5bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4b5bc4: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x4b5bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4b5bc8: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x4b5bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x4b5bcc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4B5BCCu;
    {
        const bool branch_taken_0x4b5bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5BCCu;
        // 0x4b5bd0: 0x509024  and         $s2, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5bcc) {
            ctx->pc = 0x4B5C0Cu;
            goto label_4b5c0c;
        }
    }
    ctx->pc = 0x4B5BD4u;
label_4b5bd4:
    // 0x4b5bd4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4B5BD4u;
    {
        const bool branch_taken_0x4b5bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5BD4u;
        // 0x4b5bd8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5bd4) {
            ctx->pc = 0x4B5C0Cu;
            goto label_4b5c0c;
        }
    }
    ctx->pc = 0x4B5BDCu;
label_4b5bdc:
    // 0x4b5bdc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4b5bdcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b5be0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B5BE0u;
    SET_GPR_U32(ctx, 31, 0x4B5BE8u);
    ctx->pc = 0x4B5BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5BE0u;
    // 0x4b5be4: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B5BE0u, 0x4B5BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5BE8u;
label_4b5be8:
    // 0x4b5be8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x4b5be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4b5bec: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x4b5becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4b5bf0: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x4b5bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4b5bf4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b5bf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5bf8: 0xc41823  subu        $v1, $a2, $a0
    ctx->pc = 0x4b5bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x4b5bfc: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4b5bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4b5c00: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x4b5c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
    // 0x4b5c04: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4b5c04u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b5c08: 0xa4a80b  movn        $s5, $a1, $a0
    ctx->pc = 0x4b5c08u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 5));
label_4b5c0c:
    // 0x4b5c0c: 0x96e20000  lhu         $v0, 0x0($s7)
    ctx->pc = 0x4b5c0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x4b5c10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b5c10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5c14: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4B5C14u;
    {
        const bool branch_taken_0x4b5c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5C14u;
        // 0x4b5c18: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5c14) {
            ctx->pc = 0x4B5CD0u;
            goto label_4b5cd0;
        }
    }
    ctx->pc = 0x4B5C1Cu;
    // 0x4b5c1c: 0x26f30008  addiu       $s3, $s7, 0x8
    ctx->pc = 0x4b5c1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
label_4b5c20:
    // 0x4b5c20: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x4b5c20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b5c24: 0x26c503fc  addiu       $a1, $s6, 0x3FC
    ctx->pc = 0x4b5c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1020));
    // 0x4b5c28: 0xc12d69c  jal         func_4B5A70
    ctx->pc = 0x4B5C28u;
    SET_GPR_U32(ctx, 31, 0x4B5C30u);
    ctx->pc = 0x4B5C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5C28u;
    // 0x4b5c2c: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B5A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B5A70u, 0x4B5C28u, 0x4B5C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5C30u;
label_4b5c30:
    // 0x4b5c30: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x4B5C30u;
    {
        const bool branch_taken_0x4b5c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b5c30) {
            ctx->pc = 0x4B5C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5C30u;
            // 0x4b5c34: 0x96e20000  lhu         $v0, 0x0($s7) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5CBCu;
            goto label_4b5cbc;
        }
    }
    ctx->pc = 0x4B5C38u;
    // 0x4b5c38: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x4b5c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b5c3c: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5C3Cu;
    {
        const bool branch_taken_0x4b5c3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b5c3c) {
            ctx->pc = 0x4B5C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5C3Cu;
            // 0x4b5c40: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5C50u;
            goto label_4b5c50;
        }
    }
    ctx->pc = 0x4B5C44u;
    // 0x4b5c44: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x4b5c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x4b5c48: 0xafb1001c  sw          $s1, 0x1C($sp)
    ctx->pc = 0x4b5c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 17));
    // 0x4b5c4c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x4b5c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4b5c50:
    // 0x4b5c50: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4b5c50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b5c54: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4B5C54u;
    {
        const bool branch_taken_0x4b5c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b5c54) {
            ctx->pc = 0x4B5C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5C54u;
            // 0x4b5c58: 0x96e20000  lhu         $v0, 0x0($s7) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5CBCu;
            goto label_4b5cbc;
        }
    }
    ctx->pc = 0x4B5C5Cu;
    // 0x4b5c5c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x4b5c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4b5c60: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x4b5c60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x4b5c64: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4B5C64u;
    {
        const bool branch_taken_0x4b5c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b5c64) {
            ctx->pc = 0x4B5C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5C64u;
            // 0x4b5c68: 0x96e20000  lhu         $v0, 0x0($s7) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5CBCu;
            goto label_4b5cbc;
        }
    }
    ctx->pc = 0x4B5C6Cu;
    // 0x4b5c6c: 0x1aa00004  blez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5C6Cu;
    {
        const bool branch_taken_0x4b5c6c = (GPR_S32(ctx, 21) <= 0);
        if (branch_taken_0x4b5c6c) {
            ctx->pc = 0x4B5C80u;
            goto label_4b5c80;
        }
    }
    ctx->pc = 0x4B5C74u;
    // 0x4b5c74: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4b5c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b5c78: 0x1c400006  bgtz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B5C78u;
    {
        const bool branch_taken_0x4b5c78 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x4b5c78) {
            ctx->pc = 0x4B5C94u;
            goto label_4b5c94;
        }
    }
    ctx->pc = 0x4B5C80u;
label_4b5c80:
    // 0x4b5c80: 0x6a3000e  bgezl       $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x4B5C80u;
    {
        const bool branch_taken_0x4b5c80 = (GPR_S32(ctx, 21) >= 0);
        if (branch_taken_0x4b5c80) {
            ctx->pc = 0x4B5C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5C80u;
            // 0x4b5c84: 0x96e20000  lhu         $v0, 0x0($s7) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5CBCu;
            goto label_4b5cbc;
        }
    }
    ctx->pc = 0x4B5C88u;
    // 0x4b5c88: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4b5c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b5c8c: 0x443000b  bgezl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B5C8Cu;
    {
        const bool branch_taken_0x4b5c8c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x4b5c8c) {
            ctx->pc = 0x4B5C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5C8Cu;
            // 0x4b5c90: 0x96e20000  lhu         $v0, 0x0($s7) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5CBCu;
            goto label_4b5cbc;
        }
    }
    ctx->pc = 0x4B5C94u;
label_4b5c94:
    // 0x4b5c94: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B5C94u;
    {
        const bool branch_taken_0x4b5c94 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5C94u;
        // 0x4b5c98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5c94) {
            ctx->pc = 0x4B5CB0u;
            goto label_4b5cb0;
        }
    }
    ctx->pc = 0x4B5C9Cu;
    // 0x4b5c9c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4B5C9Cu;
    SET_GPR_U32(ctx, 31, 0x4B5CA4u);
    ctx->pc = 0x4B5CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5C9Cu;
    // 0x4b5ca0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4B5C9Cu, 0x4B5CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5CA4u;
label_4b5ca4:
    // 0x4b5ca4: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x4b5ca4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x4b5ca8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5CA8u;
    {
        const bool branch_taken_0x4b5ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b5ca8) {
            ctx->pc = 0x4B5CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5CA8u;
            // 0x4b5cac: 0x96e20000  lhu         $v0, 0x0($s7) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5CBCu;
            goto label_4b5cbc;
        }
    }
    ctx->pc = 0x4B5CB0u;
label_4b5cb0:
    // 0x4b5cb0: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x4b5cb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5cb4: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x4b5cb4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5cb8: 0x96e20000  lhu         $v0, 0x0($s7)
    ctx->pc = 0x4b5cb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
label_4b5cbc:
    // 0x4b5cbc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4b5cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4b5cc0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4b5cc0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5cc4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4b5cc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4b5cc8: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x4B5CC8u;
    {
        const bool branch_taken_0x4b5cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B5CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5CC8u;
        // 0x4b5ccc: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5cc8) {
            ctx->pc = 0x4B5C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b5c20;
        }
    }
    ctx->pc = 0x4B5CD0u;
label_4b5cd0:
    // 0x4b5cd0: 0x16800008  bnez        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B5CD0u;
    {
        const bool branch_taken_0x4b5cd0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B5CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5CD0u;
        // 0x4b5cd4: 0x3c3102b  sltu        $v0, $fp, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5cd0) {
            ctx->pc = 0x4B5CF4u;
            goto label_4b5cf4;
        }
    }
    ctx->pc = 0x4B5CD8u;
    // 0x4b5cd8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x4b5cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b5cdc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B5CDCu;
    {
        const bool branch_taken_0x4b5cdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b5cdc) {
            ctx->pc = 0x4B5CECu;
            goto label_4b5cec;
        }
    }
    ctx->pc = 0x4B5CE4u;
    // 0x4b5ce4: 0x8fbe001c  lw          $fp, 0x1C($sp)
    ctx->pc = 0x4b5ce4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x4b5ce8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4b5ce8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4b5cec:
    // 0x4b5cec: 0x12800045  beqz        $s4, . + 4 + (0x45 << 2)
    ctx->pc = 0x4B5CECu;
    {
        const bool branch_taken_0x4b5cec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5CECu;
        // 0x4b5cf0: 0x3c3102b  sltu        $v0, $fp, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5cec) {
            ctx->pc = 0x4B5E04u;
            goto label_4b5e04;
        }
    }
    ctx->pc = 0x4B5CF4u;
label_4b5cf4:
    // 0x4b5cf4: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4B5CF4u;
    {
        const bool branch_taken_0x4b5cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5CF4u;
        // 0x4b5cf8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5cf4) {
            ctx->pc = 0x4B5E04u;
            goto label_4b5e04;
        }
    }
    ctx->pc = 0x4B5CFCu;
    // 0x4b5cfc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x4b5cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4b5d00: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5D00u;
    {
        const bool branch_taken_0x4b5d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5D00u;
        // 0x4b5d04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5d00) {
            ctx->pc = 0x4B5D14u;
            goto label_4b5d14;
        }
    }
    ctx->pc = 0x4B5D08u;
    // 0x4b5d08: 0x92c30000  lbu         $v1, 0x0($s6)
    ctx->pc = 0x4b5d08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4b5d0c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B5D0Cu;
    {
        const bool branch_taken_0x4b5d0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5D0Cu;
        // 0x4b5d10: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5d0c) {
            ctx->pc = 0x4B5D58u;
            goto label_4b5d58;
        }
    }
    ctx->pc = 0x4B5D14u;
label_4b5d14:
    // 0x4b5d14: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4b5d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4b5d18: 0x44921000  mtc1        $s2, $f2
    ctx->pc = 0x4b5d18u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b5d1c: 0x0  nop
    ctx->pc = 0x4b5d1cu;
    // NOP
    // 0x4b5d20: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x4b5d20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x4b5d24: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4b5d24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4b5d28: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4b5d28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4b5d2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b5d2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b5d30: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4B5D30u;
    {
        const bool branch_taken_0x4b5d30 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x4b5d30) {
            ctx->pc = 0x4B5D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5D30u;
            // 0x4b5d34: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5D38u;
            goto label_4b5d38;
        }
    }
    ctx->pc = 0x4B5D38u;
label_4b5d38:
    // 0x4b5d38: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x4b5d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4b5d3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4b5d3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b5d40: 0x0  nop
    ctx->pc = 0x4b5d40u;
    // NOP
    // 0x4b5d44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4b5d44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4b5d48: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4b5d48u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4b5d4c: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4b5d4cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4b5d50: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x4b5d50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x4b5d54: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x4b5d54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_4b5d58:
    // 0x4b5d58: 0xc6c10208  lwc1        $f1, 0x208($s6)
    ctx->pc = 0x4b5d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b5d5c: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x4b5d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b5d60: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4b5d60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4b5d64: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x4b5d64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x4b5d68: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x4b5d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4b5d6c: 0x4820001  bltzl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4B5D6Cu;
    {
        const bool branch_taken_0x4b5d6c = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x4b5d6c) {
            ctx->pc = 0x4B5D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5D6Cu;
            // 0x4b5d70: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5D74u;
            goto label_4b5d74;
        }
    }
    ctx->pc = 0x4B5D74u;
label_4b5d74:
    // 0x4b5d74: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B5D74u;
    SET_GPR_U32(ctx, 31, 0x4B5D7Cu);
    ctx->pc = 0x4B5D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5D74u;
    // 0x4b5d78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B5D74u, 0x4B5D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5D7Cu;
label_4b5d7c:
    // 0x4b5d7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4b5d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5d80: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4b5d80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4b5d84: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x4b5d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b5d88: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4b5d88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4b5d8c: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4b5d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4b5d90: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x4b5d90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x4b5d94: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b5d94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b5d98: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x4b5d98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4b5d9c: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4b5d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4b5da0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x4b5da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x4b5da4: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x4b5da4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4b5da8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4b5da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4b5dac: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x4b5dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4b5db0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4b5db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4b5db4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4b5db4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b5db8: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B5DB8u;
    {
        const bool branch_taken_0x4b5db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b5db8) {
            ctx->pc = 0x4B5DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5DB8u;
            // 0x4b5dbc: 0xc6800018  lwc1        $f0, 0x18($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5DD0u;
            goto label_4b5dd0;
        }
    }
    ctx->pc = 0x4B5DC0u;
    // 0x4b5dc0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4b5dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b5dc4: 0x51023  negu        $v0, $a1
    ctx->pc = 0x4b5dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x4b5dc8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x4b5dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x4b5dcc: 0xc6800018  lwc1        $f0, 0x18($s4)
    ctx->pc = 0x4b5dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b5dd0:
    // 0x4b5dd0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x4b5dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4b5dd4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x4b5dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x4b5dd8: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x4b5dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4b5ddc: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x4b5ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b5de0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4b5de0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4b5de4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x4b5de4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x4b5de8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b5de8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b5dec: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4b5decu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b5df0: 0x0  nop
    ctx->pc = 0x4b5df0u;
    // NOP
    // 0x4b5df4: 0x0  nop
    ctx->pc = 0x4b5df4u;
    // NOP
    // 0x4b5df8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4b5df8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4b5dfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B5DFCu;
    {
        const bool branch_taken_0x4b5dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5DFCu;
        // 0x4b5e00: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5dfc) {
            ctx->pc = 0x4B5E08u;
            goto label_4b5e08;
        }
    }
    ctx->pc = 0x4B5E04u;
label_4b5e04:
    // 0x4b5e04: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4b5e04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b5e08:
    // 0x4b5e08: 0x33c2ffff  andi        $v0, $fp, 0xFFFF
    ctx->pc = 0x4b5e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x4b5e0c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4b5e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4b5e10: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4b5e10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b5e14: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4b5e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b5e18: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4b5e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b5e1c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4b5e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b5e20: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4b5e20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b5e24: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4b5e24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b5e28: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4b5e28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b5e2c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4b5e2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b5e30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4b5e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b5e34: 0x3e00008  jr          $ra
    ctx->pc = 0x4B5E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B5E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5E34u;
        // 0x4b5e38: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B5E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B5E3Cu;
    // 0x4b5e3c: 0x0  nop
    ctx->pc = 0x4b5e3cu;
    // NOP
    // 0x4b5e40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b5e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b5e44: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4b5e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4b5e48: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4b5e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4b5e4c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4b5e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e50: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4b5e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4b5e54: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4b5e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e58: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4b5e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4b5e5c: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4b5e5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b5e60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4b5e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4b5e64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b5e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e68: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4b5e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4b5e6c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4b5e6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b5e70: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4b5e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4b5e74: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4b5e74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e78: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4b5e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4b5e7c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4b5e7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b5e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b5e84: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4b5e84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e88: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B5E88u;
    SET_GPR_U32(ctx, 31, 0x4B5E90u);
    ctx->pc = 0x4B5E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5E88u;
    // 0x4b5e8c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B5E88u, 0x4B5E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5E90u;
label_4b5e90:
    // 0x4b5e90: 0x1214005e  beq         $s0, $s4, . + 4 + (0x5E << 2)
    ctx->pc = 0x4B5E90u;
    {
        const bool branch_taken_0x4b5e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x4B5E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5E90u;
        // 0x4b5e94: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5e90) {
            ctx->pc = 0x4B600Cu;
            goto label_4b600c;
        }
    }
    ctx->pc = 0x4B5E98u;
    // 0x4b5e98: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B5E98u;
    {
        const bool branch_taken_0x4b5e98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5E98u;
        // 0x4b5e9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5e98) {
            ctx->pc = 0x4B5EB0u;
            goto label_4b5eb0;
        }
    }
    ctx->pc = 0x4B5EA0u;
    // 0x4b5ea0: 0x1202003c  beq         $s0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4B5EA0u;
    {
        const bool branch_taken_0x4b5ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B5EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5EA0u;
        // 0x4b5ea4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5ea0) {
            ctx->pc = 0x4B5F94u;
            goto label_4b5f94;
        }
    }
    ctx->pc = 0x4B5EA8u;
    // 0x4b5ea8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x4B5EA8u;
    {
        const bool branch_taken_0x4b5ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5EA8u;
        // 0x4b5eac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5ea8) {
            ctx->pc = 0x4B6014u;
            goto label_4b6014;
        }
    }
    ctx->pc = 0x4B5EB0u;
label_4b5eb0:
    // 0x4b5eb0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4b5eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4b5eb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b5eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5eb8: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B5EB8u;
    SET_GPR_U32(ctx, 31, 0x4B5EC0u);
    ctx->pc = 0x4B5EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5EB8u;
    // 0x4b5ebc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B5EB8u, 0x4B5EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5EC0u;
label_4b5ec0:
    // 0x4b5ec0: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4b5ec0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b5ec4: 0x14540007  bne         $v0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B5EC4u;
    {
        const bool branch_taken_0x4b5ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4B5EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5EC4u;
        // 0x4b5ec8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5ec4) {
            ctx->pc = 0x4B5EE4u;
            goto label_4b5ee4;
        }
    }
    ctx->pc = 0x4B5ECCu;
    // 0x4b5ecc: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B5ECCu;
    {
        const bool branch_taken_0x4b5ecc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B5ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5ECCu;
        // 0x4b5ed0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5ecc) {
            ctx->pc = 0x4B5EF0u;
            goto label_4b5ef0;
        }
    }
    ctx->pc = 0x4B5ED4u;
    // 0x4b5ed4: 0xc12d67c  jal         func_4B59F0
    ctx->pc = 0x4B5ED4u;
    SET_GPR_U32(ctx, 31, 0x4B5EDCu);
    ctx->pc = 0x4B5ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5ED4u;
    // 0x4b5ed8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B59F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B59F0u, 0x4B5ED4u, 0x4B5EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5EDCu;
label_4b5edc:
    // 0x4b5edc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5EDCu;
    {
        const bool branch_taken_0x4b5edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5EDCu;
        // 0x4b5ee0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5edc) {
            ctx->pc = 0x4B5EF0u;
            goto label_4b5ef0;
        }
    }
    ctx->pc = 0x4B5EE4u;
label_4b5ee4:
    // 0x4b5ee4: 0xc12d67c  jal         func_4B59F0
    ctx->pc = 0x4B5EE4u;
    SET_GPR_U32(ctx, 31, 0x4B5EECu);
    ctx->pc = 0x4B5EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5EE4u;
    // 0x4b5ee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B59F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B59F0u, 0x4B5EE4u, 0x4B5EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5EECu;
label_4b5eec:
    // 0x4b5eec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4b5eecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4b5ef0:
    // 0x4b5ef0: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x4b5ef0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4b5ef4: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x4b5ef4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x4b5ef8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4b5ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5efc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b5efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5f00: 0xc12d6b4  jal         func_4B5AD0
    ctx->pc = 0x4B5F00u;
    SET_GPR_U32(ctx, 31, 0x4B5F08u);
    ctx->pc = 0x4B5F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5F00u;
    // 0x4b5f04: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B5AD0u;
    goto label_4b5ad0;
    ctx->pc = 0x4B5F08u;
label_4b5f08:
    // 0x4b5f08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b5f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b5f0c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b5f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b5f10: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b5f10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b5f14: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4b5f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4b5f18: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4b5f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5f1c: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4b5f1cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b5f20: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b5f20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5f24: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4b5f24u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b5f28: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4b5f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5f2c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B5F2Cu;
    SET_GPR_U32(ctx, 31, 0x4B5F34u);
    ctx->pc = 0x4B5F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5F2Cu;
    // 0x4b5f30: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B5F2Cu, 0x4B5F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5F34u;
label_4b5f34:
    // 0x4b5f34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b5f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5f38: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b5f3c: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x4b5f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x4b5f40: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4b5f40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b5f44: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x4b5f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b5f48: 0x768021  addu        $s0, $v1, $s6
    ctx->pc = 0x4b5f48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x4b5f4c: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4B5F4Cu;
    SET_GPR_U32(ctx, 31, 0x4B5F54u);
    ctx->pc = 0x4B5F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5F4Cu;
    // 0x4b5f50: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4B5F4Cu, 0x4B5F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5F54u;
label_4b5f54:
    // 0x4b5f54: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4b5f54u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4b5f58: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4B5F58u;
    SET_GPR_U32(ctx, 31, 0x4B5F60u);
    ctx->pc = 0x4B5F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5F58u;
    // 0x4b5f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4B5F58u, 0x4B5F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5F60u;
label_4b5f60:
    // 0x4b5f60: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4b5f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b5f64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4b5f64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4b5f68: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4b5f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b5f6c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4b5f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4b5f70: 0x0  nop
    ctx->pc = 0x4b5f70u;
    // NOP
    // 0x4b5f74: 0x0  nop
    ctx->pc = 0x4b5f74u;
    // NOP
    // 0x4b5f78: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4b5f78u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4b5f7c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4b5f7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4b5f80: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x4b5f80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x4b5f84: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4b5f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b5f88: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b5f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b5f8c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4B5F8Cu;
    {
        const bool branch_taken_0x4b5f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5F8Cu;
        // 0x4b5f90: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5f8c) {
            ctx->pc = 0x4B600Cu;
            goto label_4b600c;
        }
    }
    ctx->pc = 0x4B5F94u;
label_4b5f94:
    // 0x4b5f94: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B5F94u;
    SET_GPR_U32(ctx, 31, 0x4B5F9Cu);
    ctx->pc = 0x4B5F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5F94u;
    // 0x4b5f98: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B5F94u, 0x4B5F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5F9Cu;
label_4b5f9c:
    // 0x4b5f9c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b5f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b5fa0: 0x1452001b  bne         $v0, $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B5FA0u;
    {
        const bool branch_taken_0x4b5fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4B5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5FA0u;
        // 0x4b5fa4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5fa0) {
            ctx->pc = 0x4B6010u;
            goto label_4b6010;
        }
    }
    ctx->pc = 0x4B5FA8u;
    // 0x4b5fa8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4b5fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b5fac: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x4b5facu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x4b5fb0: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b5fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4b5fb4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x4b5fb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x4b5fb8: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x4b5fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b5fbc: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4b5fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b5fc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b5fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b5fc4: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b5fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b5fc8: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b5fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4b5fcc: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x4b5fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b5fd0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4b5fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b5fd4: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4b5fd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b5fd8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x4b5fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x4b5fdc: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4b5fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4b5fe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b5fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b5fe4: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b5fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b5fe8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x4b5fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x4b5fec: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4b5fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b5ff0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x4b5ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4b5ff4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B5FF4u;
    {
        const bool branch_taken_0x4b5ff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5FF4u;
        // 0x4b5ff8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5ff4) {
            ctx->pc = 0x4B6014u;
            goto label_4b6014;
        }
    }
    ctx->pc = 0x4B5FFCu;
    // 0x4b5ffc: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b5ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4b6000: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b6000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b6004: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b6004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4b6008: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x4b6008u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
label_4b600c:
    // 0x4b600c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4b600cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4b6010:
    // 0x4b6010: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b6010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b6014:
    // 0x4b6014: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4b6014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b6018: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4b6018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b601c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4b601cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b6020: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4b6020u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b6024: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4b6024u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b6028: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4b6028u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b602c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4b602cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b6030: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b6030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b6034: 0x3e00008  jr          $ra
    ctx->pc = 0x4B6034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6034u;
        // 0x4b6038: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B6034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B603Cu;
    // 0x4b603c: 0x0  nop
    ctx->pc = 0x4b603cu;
    // NOP
}
