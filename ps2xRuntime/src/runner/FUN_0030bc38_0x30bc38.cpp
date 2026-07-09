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

// Function: FUN_0030bc38
// Address: 0x30bc38 - 0x30bd80
void FUN_0030bc38_0x30bc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030bc38_0x30bc38");
#endif

    switch (ctx->pc) {
        case 0x30bc38u: goto label_30bc38;
        case 0x30bc3cu: goto label_30bc3c;
        case 0x30bc40u: goto label_30bc40;
        case 0x30bc44u: goto label_30bc44;
        case 0x30bc48u: goto label_30bc48;
        case 0x30bc4cu: goto label_30bc4c;
        case 0x30bc50u: goto label_30bc50;
        case 0x30bc54u: goto label_30bc54;
        case 0x30bc58u: goto label_30bc58;
        case 0x30bc5cu: goto label_30bc5c;
        case 0x30bc60u: goto label_30bc60;
        case 0x30bc64u: goto label_30bc64;
        case 0x30bc68u: goto label_30bc68;
        case 0x30bc6cu: goto label_30bc6c;
        case 0x30bc70u: goto label_30bc70;
        case 0x30bc74u: goto label_30bc74;
        case 0x30bc78u: goto label_30bc78;
        case 0x30bc7cu: goto label_30bc7c;
        case 0x30bc80u: goto label_30bc80;
        case 0x30bc84u: goto label_30bc84;
        case 0x30bc88u: goto label_30bc88;
        case 0x30bc8cu: goto label_30bc8c;
        case 0x30bc90u: goto label_30bc90;
        case 0x30bc94u: goto label_30bc94;
        case 0x30bc98u: goto label_30bc98;
        case 0x30bc9cu: goto label_30bc9c;
        case 0x30bca0u: goto label_30bca0;
        case 0x30bca4u: goto label_30bca4;
        case 0x30bca8u: goto label_30bca8;
        case 0x30bcacu: goto label_30bcac;
        case 0x30bcb0u: goto label_30bcb0;
        case 0x30bcb4u: goto label_30bcb4;
        case 0x30bcb8u: goto label_30bcb8;
        case 0x30bcbcu: goto label_30bcbc;
        case 0x30bcc0u: goto label_30bcc0;
        case 0x30bcc4u: goto label_30bcc4;
        case 0x30bcc8u: goto label_30bcc8;
        case 0x30bcccu: goto label_30bccc;
        case 0x30bcd0u: goto label_30bcd0;
        case 0x30bcd4u: goto label_30bcd4;
        case 0x30bcd8u: goto label_30bcd8;
        case 0x30bcdcu: goto label_30bcdc;
        case 0x30bce0u: goto label_30bce0;
        case 0x30bce4u: goto label_30bce4;
        case 0x30bce8u: goto label_30bce8;
        case 0x30bcecu: goto label_30bcec;
        case 0x30bcf0u: goto label_30bcf0;
        case 0x30bcf4u: goto label_30bcf4;
        case 0x30bcf8u: goto label_30bcf8;
        case 0x30bcfcu: goto label_30bcfc;
        case 0x30bd00u: goto label_30bd00;
        case 0x30bd04u: goto label_30bd04;
        case 0x30bd08u: goto label_30bd08;
        case 0x30bd0cu: goto label_30bd0c;
        case 0x30bd10u: goto label_30bd10;
        case 0x30bd14u: goto label_30bd14;
        case 0x30bd18u: goto label_30bd18;
        case 0x30bd1cu: goto label_30bd1c;
        case 0x30bd20u: goto label_30bd20;
        case 0x30bd24u: goto label_30bd24;
        case 0x30bd28u: goto label_30bd28;
        case 0x30bd2cu: goto label_30bd2c;
        case 0x30bd30u: goto label_30bd30;
        case 0x30bd34u: goto label_30bd34;
        case 0x30bd38u: goto label_30bd38;
        case 0x30bd3cu: goto label_30bd3c;
        case 0x30bd40u: goto label_30bd40;
        case 0x30bd44u: goto label_30bd44;
        case 0x30bd48u: goto label_30bd48;
        case 0x30bd4cu: goto label_30bd4c;
        case 0x30bd50u: goto label_30bd50;
        case 0x30bd54u: goto label_30bd54;
        case 0x30bd58u: goto label_30bd58;
        case 0x30bd5cu: goto label_30bd5c;
        case 0x30bd60u: goto label_30bd60;
        case 0x30bd64u: goto label_30bd64;
        case 0x30bd68u: goto label_30bd68;
        case 0x30bd6cu: goto label_30bd6c;
        case 0x30bd70u: goto label_30bd70;
        case 0x30bd74u: goto label_30bd74;
        case 0x30bd78u: goto label_30bd78;
        case 0x30bd7cu: goto label_30bd7c;
        default: break;
    }

    ctx->pc = 0x30bc38u;

label_30bc38:
    // 0x30bc38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30bc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30bc3c:
    // 0x30bc3c: 0x28a50002  slti        $a1, $a1, 0x2
    ctx->pc = 0x30bc3cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_30bc40:
    // 0x30bc40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30bc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30bc44:
    // 0x30bc44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30bc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30bc48:
    // 0x30bc48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30bc48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30bc4c:
    // 0x30bc4c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_30bc50:
    if (ctx->pc == 0x30BC50u) {
        ctx->pc = 0x30BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC4Cu;
        // 0x30bc50: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BC54u;
        goto label_30bc54;
    }
    ctx->pc = 0x30BC4Cu;
    {
        const bool branch_taken_0x30bc4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC4Cu;
        // 0x30bc50: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bc4c) {
            ctx->pc = 0x30BC60u;
            goto label_30bc60;
        }
    }
    ctx->pc = 0x30BC54u;
label_30bc54:
    // 0x30bc54: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bc54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bc58:
    // 0x30bc58: 0x10000043  b           . + 4 + (0x43 << 2)
label_30bc5c:
    if (ctx->pc == 0x30BC5Cu) {
        ctx->pc = 0x30BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC58u;
        // 0x30bc5c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BC60u;
        goto label_30bc60;
    }
    ctx->pc = 0x30BC58u;
    {
        const bool branch_taken_0x30bc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC58u;
        // 0x30bc5c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bc58) {
            ctx->pc = 0x30BD68u;
            goto label_30bd68;
        }
    }
    ctx->pc = 0x30BC60u;
label_30bc60:
    // 0x30bc60: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30bc64:
    // 0x30bc64: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30bc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30bc68:
    // 0x30bc68: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30bc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30bc6c:
    // 0x30bc6c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x30bc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30bc70:
    // 0x30bc70: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x30bc70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bc74:
    // 0x30bc74: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x30bc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_30bc78:
    // 0x30bc78: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x30bc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_30bc7c:
    // 0x30bc7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30bc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bc80:
    // 0x30bc80: 0x8c91fffc  lw          $s1, -0x4($a0)
    ctx->pc = 0x30bc80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_30bc84:
    // 0x30bc84: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x30bc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_30bc88:
    // 0x30bc88: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x30bc88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30bc8c:
    // 0x30bc8c: 0xc0c5bba  jal         func_316EE8
label_30bc90:
    if (ctx->pc == 0x30BC90u) {
        ctx->pc = 0x30BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC8Cu;
        // 0x30bc90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BC94u;
        goto label_30bc94;
    }
    ctx->pc = 0x30BC8Cu;
    SET_GPR_U32(ctx, 31, 0x30BC94u);
    ctx->pc = 0x30BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BC8Cu;
    // 0x30bc90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BC8Cu, 0x30BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BC94u;
label_30bc94:
    // 0x30bc94: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x30bc94u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_30bc98:
    // 0x30bc98: 0xc0c5bba  jal         func_316EE8
label_30bc9c:
    if (ctx->pc == 0x30BC9Cu) {
        ctx->pc = 0x30BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC98u;
        // 0x30bc9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BCA0u;
        goto label_30bca0;
    }
    ctx->pc = 0x30BC98u;
    SET_GPR_U32(ctx, 31, 0x30BCA0u);
    ctx->pc = 0x30BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BC98u;
    // 0x30bc9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BC98u, 0x30BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BCA0u;
label_30bca0:
    // 0x30bca0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x30bca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_30bca4:
    // 0x30bca4: 0x0  nop
    ctx->pc = 0x30bca4u;
    // NOP
label_30bca8:
    // 0x30bca8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_30bcac:
    if (ctx->pc == 0x30BCACu) {
        ctx->pc = 0x30BCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BCA8u;
        // 0x30bcac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BCB0u;
        goto label_30bcb0;
    }
    ctx->pc = 0x30BCA8u;
    {
        const bool branch_taken_0x30bca8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30BCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BCA8u;
        // 0x30bcac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bca8) {
            ctx->pc = 0x30BCB4u;
            goto label_30bcb4;
        }
    }
    ctx->pc = 0x30BCB0u;
label_30bcb0:
    // 0x30bcb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30bcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30bcb4:
    // 0x30bcb4: 0xc0c5bba  jal         func_316EE8
label_30bcb8:
    if (ctx->pc == 0x30BCB8u) {
        ctx->pc = 0x30BCBCu;
        goto label_30bcbc;
    }
    ctx->pc = 0x30BCB4u;
    SET_GPR_U32(ctx, 31, 0x30BCBCu);
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BCB4u, 0x30BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BCBCu;
label_30bcbc:
    // 0x30bcbc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30bcbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30bcc0:
    // 0x30bcc0: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30bcc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30bcc4:
    // 0x30bcc4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30bcc8:
    if (ctx->pc == 0x30BCC8u) {
        ctx->pc = 0x30BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BCC4u;
        // 0x30bcc8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BCCCu;
        goto label_30bccc;
    }
    ctx->pc = 0x30BCC4u;
    {
        const bool branch_taken_0x30bcc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BCC4u;
        // 0x30bcc8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bcc4) {
            ctx->pc = 0x30BD34u;
            goto label_30bd34;
        }
    }
    ctx->pc = 0x30BCCCu;
label_30bccc:
    // 0x30bccc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30bcccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30bcd0:
    // 0x30bcd0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30bcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30bcd4:
    // 0x30bcd4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30bcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30bcd8:
    // 0x30bcd8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30bcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30bcdc:
    // 0x30bcdc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30bcdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30bce0:
    // 0x30bce0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30bce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30bce4:
    // 0x30bce4: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30bce4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30bce8:
    // 0x30bce8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30bce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30bcec:
    // 0x30bcec: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30bcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30bcf0:
    // 0x30bcf0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30bcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30bcf4:
    // 0x30bcf4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30bcf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30bcf8:
    // 0x30bcf8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30bcfc:
    if (ctx->pc == 0x30BCFCu) {
        ctx->pc = 0x30BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BCF8u;
        // 0x30bcfc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD00u;
        goto label_30bd00;
    }
    ctx->pc = 0x30BCF8u;
    {
        const bool branch_taken_0x30bcf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bcf8) {
            ctx->pc = 0x30BCFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BCF8u;
            // 0x30bcfc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BD14u;
            goto label_30bd14;
        }
    }
    ctx->pc = 0x30BD00u;
label_30bd00:
    // 0x30bd00: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30bd00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30bd04:
    // 0x30bd04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30bd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30bd08:
    // 0x30bd08: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30bd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30bd0c:
    // 0x30bd0c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30bd10:
    if (ctx->pc == 0x30BD10u) {
        ctx->pc = 0x30BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD0Cu;
        // 0x30bd10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD14u;
        goto label_30bd14;
    }
    ctx->pc = 0x30BD0Cu;
    {
        const bool branch_taken_0x30bd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD0Cu;
        // 0x30bd10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd0c) {
            ctx->pc = 0x30BD28u;
            goto label_30bd28;
        }
    }
    ctx->pc = 0x30BD14u;
label_30bd14:
    // 0x30bd14: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30bd14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30bd18:
    // 0x30bd18: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30bd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30bd1c:
    // 0x30bd1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30bd20:
    // 0x30bd20: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30bd20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30bd24:
    // 0x30bd24: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30bd24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30bd28:
    // 0x30bd28: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30bd28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30bd2c:
    // 0x30bd2c: 0x1000000e  b           . + 4 + (0xE << 2)
label_30bd30:
    if (ctx->pc == 0x30BD30u) {
        ctx->pc = 0x30BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD2Cu;
        // 0x30bd30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD34u;
        goto label_30bd34;
    }
    ctx->pc = 0x30BD2Cu;
    {
        const bool branch_taken_0x30bd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD2Cu;
        // 0x30bd30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd2c) {
            ctx->pc = 0x30BD68u;
            goto label_30bd68;
        }
    }
    ctx->pc = 0x30BD34u;
label_30bd34:
    // 0x30bd34: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bd34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bd38:
    // 0x30bd38: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30bd3c:
    // 0x30bd3c: 0x40f809  jalr        $v0
label_30bd40:
    if (ctx->pc == 0x30BD40u) {
        ctx->pc = 0x30BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD3Cu;
        // 0x30bd40: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD44u;
        goto label_30bd44;
    }
    ctx->pc = 0x30BD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30BD44u);
        ctx->pc = 0x30BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD3Cu;
        // 0x30bd40: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BD3Cu, 0x30BD44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30BD44u;
label_30bd44:
    // 0x30bd44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30bd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30bd48:
    // 0x30bd48: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30bd48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30bd4c:
    // 0x30bd4c: 0xc0ca318  jal         func_328C60
label_30bd50:
    if (ctx->pc == 0x30BD50u) {
        ctx->pc = 0x30BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD4Cu;
        // 0x30bd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD54u;
        goto label_30bd54;
    }
    ctx->pc = 0x30BD4Cu;
    SET_GPR_U32(ctx, 31, 0x30BD54u);
    ctx->pc = 0x30BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BD4Cu;
    // 0x30bd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30BD4Cu, 0x30BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BD54u;
label_30bd54:
    // 0x30bd54: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30bd54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30bd58:
    // 0x30bd58: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30bd58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30bd5c:
    // 0x30bd5c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30bd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30bd60:
    // 0x30bd60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30bd60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30bd64:
    // 0x30bd64: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30bd64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30bd68:
    // 0x30bd68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30bd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30bd6c:
    // 0x30bd6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30bd6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30bd70:
    // 0x30bd70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30bd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30bd74:
    // 0x30bd74: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x30bd74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30bd78:
    // 0x30bd78: 0x3e00008  jr          $ra
label_30bd7c:
    if (ctx->pc == 0x30BD7Cu) {
        ctx->pc = 0x30BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD78u;
        // 0x30bd7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD80u;
        goto label_fallthrough_0x30bd78;
    }
    ctx->pc = 0x30BD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD78u;
        // 0x30bd7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30bd78:
    ctx->pc = 0x30BD80u;
}
