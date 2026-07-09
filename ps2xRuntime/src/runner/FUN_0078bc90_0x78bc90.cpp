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

// Function: FUN_0078bc90
// Address: 0x78bc90 - 0x78bf68
void FUN_0078bc90_0x78bc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078bc90_0x78bc90");
#endif

    switch (ctx->pc) {
        case 0x78bc90u: goto label_78bc90;
        case 0x78bc94u: goto label_78bc94;
        case 0x78bc98u: goto label_78bc98;
        case 0x78bc9cu: goto label_78bc9c;
        case 0x78bca0u: goto label_78bca0;
        case 0x78bca4u: goto label_78bca4;
        case 0x78bca8u: goto label_78bca8;
        case 0x78bcacu: goto label_78bcac;
        case 0x78bcb0u: goto label_78bcb0;
        case 0x78bcb4u: goto label_78bcb4;
        case 0x78bcb8u: goto label_78bcb8;
        case 0x78bcbcu: goto label_78bcbc;
        case 0x78bcc0u: goto label_78bcc0;
        case 0x78bcc4u: goto label_78bcc4;
        case 0x78bcc8u: goto label_78bcc8;
        case 0x78bcccu: goto label_78bccc;
        case 0x78bcd0u: goto label_78bcd0;
        case 0x78bcd4u: goto label_78bcd4;
        case 0x78bcd8u: goto label_78bcd8;
        case 0x78bcdcu: goto label_78bcdc;
        case 0x78bce0u: goto label_78bce0;
        case 0x78bce4u: goto label_78bce4;
        case 0x78bce8u: goto label_78bce8;
        case 0x78bcecu: goto label_78bcec;
        case 0x78bcf0u: goto label_78bcf0;
        case 0x78bcf4u: goto label_78bcf4;
        case 0x78bcf8u: goto label_78bcf8;
        case 0x78bcfcu: goto label_78bcfc;
        case 0x78bd00u: goto label_78bd00;
        case 0x78bd04u: goto label_78bd04;
        case 0x78bd08u: goto label_78bd08;
        case 0x78bd0cu: goto label_78bd0c;
        case 0x78bd10u: goto label_78bd10;
        case 0x78bd14u: goto label_78bd14;
        case 0x78bd18u: goto label_78bd18;
        case 0x78bd1cu: goto label_78bd1c;
        case 0x78bd20u: goto label_78bd20;
        case 0x78bd24u: goto label_78bd24;
        case 0x78bd28u: goto label_78bd28;
        case 0x78bd2cu: goto label_78bd2c;
        case 0x78bd30u: goto label_78bd30;
        case 0x78bd34u: goto label_78bd34;
        case 0x78bd38u: goto label_78bd38;
        case 0x78bd3cu: goto label_78bd3c;
        case 0x78bd40u: goto label_78bd40;
        case 0x78bd44u: goto label_78bd44;
        case 0x78bd48u: goto label_78bd48;
        case 0x78bd4cu: goto label_78bd4c;
        case 0x78bd50u: goto label_78bd50;
        case 0x78bd54u: goto label_78bd54;
        case 0x78bd58u: goto label_78bd58;
        case 0x78bd5cu: goto label_78bd5c;
        case 0x78bd60u: goto label_78bd60;
        case 0x78bd64u: goto label_78bd64;
        case 0x78bd68u: goto label_78bd68;
        case 0x78bd6cu: goto label_78bd6c;
        case 0x78bd70u: goto label_78bd70;
        case 0x78bd74u: goto label_78bd74;
        case 0x78bd78u: goto label_78bd78;
        case 0x78bd7cu: goto label_78bd7c;
        case 0x78bd80u: goto label_78bd80;
        case 0x78bd84u: goto label_78bd84;
        case 0x78bd88u: goto label_78bd88;
        case 0x78bd8cu: goto label_78bd8c;
        case 0x78bd90u: goto label_78bd90;
        case 0x78bd94u: goto label_78bd94;
        case 0x78bd98u: goto label_78bd98;
        case 0x78bd9cu: goto label_78bd9c;
        case 0x78bda0u: goto label_78bda0;
        case 0x78bda4u: goto label_78bda4;
        case 0x78bda8u: goto label_78bda8;
        case 0x78bdacu: goto label_78bdac;
        case 0x78bdb0u: goto label_78bdb0;
        case 0x78bdb4u: goto label_78bdb4;
        case 0x78bdb8u: goto label_78bdb8;
        case 0x78bdbcu: goto label_78bdbc;
        case 0x78bdc0u: goto label_78bdc0;
        case 0x78bdc4u: goto label_78bdc4;
        case 0x78bdc8u: goto label_78bdc8;
        case 0x78bdccu: goto label_78bdcc;
        case 0x78bdd0u: goto label_78bdd0;
        case 0x78bdd4u: goto label_78bdd4;
        case 0x78bdd8u: goto label_78bdd8;
        case 0x78bddcu: goto label_78bddc;
        case 0x78bde0u: goto label_78bde0;
        case 0x78bde4u: goto label_78bde4;
        case 0x78bde8u: goto label_78bde8;
        case 0x78bdecu: goto label_78bdec;
        case 0x78bdf0u: goto label_78bdf0;
        case 0x78bdf4u: goto label_78bdf4;
        case 0x78bdf8u: goto label_78bdf8;
        case 0x78bdfcu: goto label_78bdfc;
        case 0x78be00u: goto label_78be00;
        case 0x78be04u: goto label_78be04;
        case 0x78be08u: goto label_78be08;
        case 0x78be0cu: goto label_78be0c;
        case 0x78be10u: goto label_78be10;
        case 0x78be14u: goto label_78be14;
        case 0x78be18u: goto label_78be18;
        case 0x78be1cu: goto label_78be1c;
        case 0x78be20u: goto label_78be20;
        case 0x78be24u: goto label_78be24;
        case 0x78be28u: goto label_78be28;
        case 0x78be2cu: goto label_78be2c;
        case 0x78be30u: goto label_78be30;
        case 0x78be34u: goto label_78be34;
        case 0x78be38u: goto label_78be38;
        case 0x78be3cu: goto label_78be3c;
        case 0x78be40u: goto label_78be40;
        case 0x78be44u: goto label_78be44;
        case 0x78be48u: goto label_78be48;
        case 0x78be4cu: goto label_78be4c;
        case 0x78be50u: goto label_78be50;
        case 0x78be54u: goto label_78be54;
        case 0x78be58u: goto label_78be58;
        case 0x78be5cu: goto label_78be5c;
        case 0x78be60u: goto label_78be60;
        case 0x78be64u: goto label_78be64;
        case 0x78be68u: goto label_78be68;
        case 0x78be6cu: goto label_78be6c;
        case 0x78be70u: goto label_78be70;
        case 0x78be74u: goto label_78be74;
        case 0x78be78u: goto label_78be78;
        case 0x78be7cu: goto label_78be7c;
        case 0x78be80u: goto label_78be80;
        case 0x78be84u: goto label_78be84;
        case 0x78be88u: goto label_78be88;
        case 0x78be8cu: goto label_78be8c;
        case 0x78be90u: goto label_78be90;
        case 0x78be94u: goto label_78be94;
        case 0x78be98u: goto label_78be98;
        case 0x78be9cu: goto label_78be9c;
        case 0x78bea0u: goto label_78bea0;
        case 0x78bea4u: goto label_78bea4;
        case 0x78bea8u: goto label_78bea8;
        case 0x78beacu: goto label_78beac;
        case 0x78beb0u: goto label_78beb0;
        case 0x78beb4u: goto label_78beb4;
        case 0x78beb8u: goto label_78beb8;
        case 0x78bebcu: goto label_78bebc;
        case 0x78bec0u: goto label_78bec0;
        case 0x78bec4u: goto label_78bec4;
        case 0x78bec8u: goto label_78bec8;
        case 0x78beccu: goto label_78becc;
        case 0x78bed0u: goto label_78bed0;
        case 0x78bed4u: goto label_78bed4;
        case 0x78bed8u: goto label_78bed8;
        case 0x78bedcu: goto label_78bedc;
        case 0x78bee0u: goto label_78bee0;
        case 0x78bee4u: goto label_78bee4;
        case 0x78bee8u: goto label_78bee8;
        case 0x78beecu: goto label_78beec;
        case 0x78bef0u: goto label_78bef0;
        case 0x78bef4u: goto label_78bef4;
        case 0x78bef8u: goto label_78bef8;
        case 0x78befcu: goto label_78befc;
        case 0x78bf00u: goto label_78bf00;
        case 0x78bf04u: goto label_78bf04;
        case 0x78bf08u: goto label_78bf08;
        case 0x78bf0cu: goto label_78bf0c;
        case 0x78bf10u: goto label_78bf10;
        case 0x78bf14u: goto label_78bf14;
        case 0x78bf18u: goto label_78bf18;
        case 0x78bf1cu: goto label_78bf1c;
        case 0x78bf20u: goto label_78bf20;
        case 0x78bf24u: goto label_78bf24;
        case 0x78bf28u: goto label_78bf28;
        case 0x78bf2cu: goto label_78bf2c;
        case 0x78bf30u: goto label_78bf30;
        case 0x78bf34u: goto label_78bf34;
        case 0x78bf38u: goto label_78bf38;
        case 0x78bf3cu: goto label_78bf3c;
        case 0x78bf40u: goto label_78bf40;
        case 0x78bf44u: goto label_78bf44;
        case 0x78bf48u: goto label_78bf48;
        case 0x78bf4cu: goto label_78bf4c;
        case 0x78bf50u: goto label_78bf50;
        case 0x78bf54u: goto label_78bf54;
        case 0x78bf58u: goto label_78bf58;
        case 0x78bf5cu: goto label_78bf5c;
        case 0x78bf60u: goto label_78bf60;
        case 0x78bf64u: goto label_78bf64;
        default: break;
    }

    ctx->pc = 0x78bc90u;

label_78bc90:
    // 0x78bc90: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x78bc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_78bc94:
    // 0x78bc94: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_78bc98:
    // 0x78bc98: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x78bc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_78bc9c:
    // 0x78bc9c: 0x24425478  addiu       $v0, $v0, 0x5478
    ctx->pc = 0x78bc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21624));
label_78bca0:
    // 0x78bca0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x78bca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_78bca4:
    // 0x78bca4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x78bca4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_78bca8:
    // 0x78bca8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x78bca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_78bcac:
    // 0x78bcac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x78bcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_78bcb0:
    // 0x78bcb0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x78bcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_78bcb4:
    // 0x78bcb4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x78bcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_78bcb8:
    // 0x78bcb8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x78bcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_78bcbc:
    // 0x78bcbc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x78bcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_78bcc0:
    // 0x78bcc0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x78bcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
label_78bcc4:
    // 0x78bcc4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x78bcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_78bcc8:
    // 0x78bcc8: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x78bcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_78bccc:
    // 0x78bccc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x78bcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_78bcd0:
    // 0x78bcd0: 0x8c930000  lw          $s3, 0x0($a0)
    ctx->pc = 0x78bcd0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_78bcd4:
    // 0x78bcd4: 0x8e620138  lw          $v0, 0x138($s3)
    ctx->pc = 0x78bcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 312)));
label_78bcd8:
    // 0x78bcd8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_78bcdc:
    if (ctx->pc == 0x78BCDCu) {
        ctx->pc = 0x78BCE0u;
        goto label_78bce0;
    }
    ctx->pc = 0x78BCD8u;
    {
        const bool branch_taken_0x78bcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78bcd8) {
            ctx->pc = 0x78BCE8u;
            goto label_78bce8;
        }
    }
    ctx->pc = 0x78BCE0u;
label_78bce0:
    // 0x78bce0: 0x10000002  b           . + 4 + (0x2 << 2)
label_78bce4:
    if (ctx->pc == 0x78BCE4u) {
        ctx->pc = 0x78BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BCE0u;
        // 0x78bce4: 0x8e620120  lw          $v0, 0x120($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BCE8u;
        goto label_78bce8;
    }
    ctx->pc = 0x78BCE0u;
    {
        const bool branch_taken_0x78bce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BCE0u;
        // 0x78bce4: 0x8e620120  lw          $v0, 0x120($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bce0) {
            ctx->pc = 0x78BCECu;
            goto label_78bcec;
        }
    }
    ctx->pc = 0x78BCE8u;
label_78bce8:
    // 0x78bce8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x78bce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_78bcec:
    // 0x78bcec: 0xae620138  sw          $v0, 0x138($s3)
    ctx->pc = 0x78bcecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 312), GPR_U32(ctx, 2));
label_78bcf0:
    // 0x78bcf0: 0x8e760138  lw          $s6, 0x138($s3)
    ctx->pc = 0x78bcf0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 312)));
label_78bcf4:
    // 0x78bcf4: 0x26630014  addiu       $v1, $s3, 0x14
    ctx->pc = 0x78bcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
label_78bcf8:
    // 0x78bcf8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x78bcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_78bcfc:
    // 0x78bcfc: 0x26660018  addiu       $a2, $s3, 0x18
    ctx->pc = 0x78bcfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
label_78bd00:
    // 0x78bd00: 0x26670084  addiu       $a3, $s3, 0x84
    ctx->pc = 0x78bd00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 132));
label_78bd04:
    // 0x78bd04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x78bd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78bd08:
    // 0x78bd08: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x78bd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_78bd0c:
    // 0x78bd0c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x78bd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_78bd10:
    // 0x78bd10: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x78bd10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
label_78bd14:
    // 0x78bd14: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x78bd14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_78bd18:
    // 0x78bd18: 0xafa70044  sw          $a3, 0x44($sp)
    ctx->pc = 0x78bd18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
label_78bd1c:
    // 0x78bd1c: 0xc1e4d54  jal         func_793550
label_78bd20:
    if (ctx->pc == 0x78BD20u) {
        ctx->pc = 0x78BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BD1Cu;
        // 0x78bd20: 0x26c90025  addiu       $t1, $s6, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 37));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BD24u;
        goto label_78bd24;
    }
    ctx->pc = 0x78BD1Cu;
    SET_GPR_U32(ctx, 31, 0x78BD24u);
    ctx->pc = 0x78BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BD1Cu;
    // 0x78bd20: 0x26c90025  addiu       $t1, $s6, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793550u, 0x78BD1Cu, 0x78BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BD24u;
label_78bd24:
    // 0x78bd24: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x78bd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_78bd28:
    // 0x78bd28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78bd28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78bd2c:
    // 0x78bd2c: 0x266400cc  addiu       $a0, $s3, 0xCC
    ctx->pc = 0x78bd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 204));
label_78bd30:
    // 0x78bd30: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x78bd30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_78bd34:
    // 0x78bd34: 0xa2c00024  sb          $zero, 0x24($s6)
    ctx->pc = 0x78bd34u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 36), (uint8_t)GPR_U32(ctx, 0));
label_78bd38:
    // 0x78bd38: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x78bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_78bd3c:
    // 0x78bd3c: 0xaec30018  sw          $v1, 0x18($s6)
    ctx->pc = 0x78bd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 3));
label_78bd40:
    // 0x78bd40: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x78bd40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_78bd44:
    // 0x78bd44: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_78bd48:
    if (ctx->pc == 0x78BD48u) {
        ctx->pc = 0x78BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BD44u;
        // 0x78bd48: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BD4Cu;
        goto label_78bd4c;
    }
    ctx->pc = 0x78BD44u;
    {
        const bool branch_taken_0x78bd44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BD44u;
        // 0x78bd48: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bd44) {
            ctx->pc = 0x78BDE4u;
            goto label_78bde4;
        }
    }
    ctx->pc = 0x78BD4Cu;
label_78bd4c:
    // 0x78bd4c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x78bd4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_78bd50:
    // 0x78bd50: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x78bd50u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_78bd54:
    // 0x78bd54: 0x267200dc  addiu       $s2, $s3, 0xDC
    ctx->pc = 0x78bd54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 220));
label_78bd58:
    // 0x78bd58: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x78bd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
label_78bd5c:
    // 0x78bd5c: 0x0  nop
    ctx->pc = 0x78bd5cu;
    // NOP
label_78bd60:
    // 0x78bd60: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x78bd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
label_78bd64:
    // 0x78bd64: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x78bd64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_78bd68:
    // 0x78bd68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x78bd68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78bd6c:
    // 0x78bd6c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x78bd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_78bd70:
    // 0x78bd70: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x78bd70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_78bd74:
    // 0x78bd74: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x78bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_78bd78:
    // 0x78bd78: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x78bd78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_78bd7c:
    // 0x78bd7c: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x78bd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_78bd80:
    // 0x78bd80: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x78bd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_78bd84:
    // 0x78bd84: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x78bd84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_78bd88:
    // 0x78bd88: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x78bd88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_78bd8c:
    // 0x78bd8c: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x78bd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_78bd90:
    // 0x78bd90: 0x248401f8  addiu       $a0, $a0, 0x1F8
    ctx->pc = 0x78bd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
label_78bd94:
    // 0x78bd94: 0x8082016e  lb          $v0, 0x16E($a0)
    ctx->pc = 0x78bd94u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 366)));
label_78bd98:
    // 0x78bd98: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
label_78bd9c:
    if (ctx->pc == 0x78BD9Cu) {
        ctx->pc = 0x78BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BD98u;
        // 0x78bd9c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BDA0u;
        goto label_78bda0;
    }
    ctx->pc = 0x78BD98u;
    {
        const bool branch_taken_0x78bd98 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x78BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BD98u;
        // 0x78bd9c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bd98) {
            ctx->pc = 0x78BDD0u;
            goto label_78bdd0;
        }
    }
    ctx->pc = 0x78BDA0u;
label_78bda0:
    // 0x78bda0: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x78bda0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
label_78bda4:
    // 0x78bda4: 0x24d501f8  addiu       $s5, $a2, 0x1F8
    ctx->pc = 0x78bda4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), 504));
label_78bda8:
    // 0x78bda8: 0x26b001a4  addiu       $s0, $s5, 0x1A4
    ctx->pc = 0x78bda8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 420));
label_78bdac:
    // 0x78bdac: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x78bdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78bdb0:
    // 0x78bdb0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x78bdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_78bdb4:
    // 0x78bdb4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x78bdb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_78bdb8:
    // 0x78bdb8: 0x60f809  jalr        $v1
label_78bdbc:
    if (ctx->pc == 0x78BDBCu) {
        ctx->pc = 0x78BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BDB8u;
        // 0x78bdbc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BDC0u;
        goto label_78bdc0;
    }
    ctx->pc = 0x78BDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x78BDC0u);
        ctx->pc = 0x78BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BDB8u;
        // 0x78bdbc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BDB8u, 0x78BDC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78BDC0u;
label_78bdc0:
    // 0x78bdc0: 0x82a2016e  lb          $v0, 0x16E($s5)
    ctx->pc = 0x78bdc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 366)));
label_78bdc4:
    // 0x78bdc4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x78bdc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_78bdc8:
    // 0x78bdc8: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_78bdcc:
    if (ctx->pc == 0x78BDCCu) {
        ctx->pc = 0x78BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BDC8u;
        // 0x78bdcc: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BDD0u;
        goto label_78bdd0;
    }
    ctx->pc = 0x78BDC8u;
    {
        const bool branch_taken_0x78bdc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78bdc8) {
            ctx->pc = 0x78BDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78BDC8u;
            // 0x78bdcc: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78BDB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78bdb0;
        }
    }
    ctx->pc = 0x78BDD0u;
label_78bdd0:
    // 0x78bdd0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x78bdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_78bdd4:
    // 0x78bdd4: 0x941021  addu        $v0, $a0, $s4
    ctx->pc = 0x78bdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
label_78bdd8:
    // 0x78bdd8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x78bdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_78bddc:
    // 0x78bddc: 0x5460ffe0  bnel        $v1, $zero, . + 4 + (-0x20 << 2)
label_78bde0:
    if (ctx->pc == 0x78BDE0u) {
        ctx->pc = 0x78BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BDDCu;
        // 0x78bde0: 0xafbe0020  sw          $fp, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BDE4u;
        goto label_78bde4;
    }
    ctx->pc = 0x78BDDCu;
    {
        const bool branch_taken_0x78bddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x78bddc) {
            ctx->pc = 0x78BDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78BDDCu;
            // 0x78bde0: 0xafbe0020  sw          $fp, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78BD60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78bd60;
        }
    }
    ctx->pc = 0x78BDE4u;
label_78bde4:
    // 0x78bde4: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x78bde4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_78bde8:
    // 0x78bde8: 0xc1f7e44  jal         func_7DF910
label_78bdec:
    if (ctx->pc == 0x78BDECu) {
        ctx->pc = 0x78BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BDE8u;
        // 0x78bdec: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BDF0u;
        goto label_78bdf0;
    }
    ctx->pc = 0x78BDE8u;
    SET_GPR_U32(ctx, 31, 0x78BDF0u);
    ctx->pc = 0x78BDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BDE8u;
    // 0x78bdec: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF910u, 0x78BDE8u, 0x78BDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BDF0u;
label_78bdf0:
    // 0x78bdf0: 0xc1e2e82  jal         func_78BA08
label_78bdf4:
    if (ctx->pc == 0x78BDF4u) {
        ctx->pc = 0x78BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BDF0u;
        // 0x78bdf4: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BDF8u;
        goto label_78bdf8;
    }
    ctx->pc = 0x78BDF0u;
    SET_GPR_U32(ctx, 31, 0x78BDF8u);
    ctx->pc = 0x78BDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BDF0u;
    // 0x78bdf4: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BA08u, 0x78BDF0u, 0x78BDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BDF8u;
label_78bdf8:
    // 0x78bdf8: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x78bdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_78bdfc:
    // 0x78bdfc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x78bdfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_78be00:
    // 0x78be00: 0xaec20010  sw          $v0, 0x10($s6)
    ctx->pc = 0x78be00u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 2));
label_78be04:
    // 0x78be04: 0xc1eb582  jal         func_7AD608
label_78be08:
    if (ctx->pc == 0x78BE08u) {
        ctx->pc = 0x78BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BE04u;
        // 0x78be08: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BE0Cu;
        goto label_78be0c;
    }
    ctx->pc = 0x78BE04u;
    SET_GPR_U32(ctx, 31, 0x78BE0Cu);
    ctx->pc = 0x78BE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BE04u;
    // 0x78be08: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x78BE04u, 0x78BE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BE0Cu;
label_78be0c:
    // 0x78be0c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_78be10:
    if (ctx->pc == 0x78BE10u) {
        ctx->pc = 0x78BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BE0Cu;
        // 0x78be10: 0x96620014  lhu         $v0, 0x14($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BE14u;
        goto label_78be14;
    }
    ctx->pc = 0x78BE0Cu;
    {
        const bool branch_taken_0x78be0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78be0c) {
            ctx->pc = 0x78BE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78BE0Cu;
            // 0x78be10: 0x96620014  lhu         $v0, 0x14($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78BE3Cu;
            goto label_78be3c;
        }
    }
    ctx->pc = 0x78BE14u;
label_78be14:
    // 0x78be14: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x78be14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_78be18:
    // 0x78be18: 0x2664001c  addiu       $a0, $s3, 0x1C
    ctx->pc = 0x78be18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_78be1c:
    // 0x78be1c: 0xc1eb582  jal         func_7AD608
label_78be20:
    if (ctx->pc == 0x78BE20u) {
        ctx->pc = 0x78BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BE1Cu;
        // 0x78be20: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BE24u;
        goto label_78be24;
    }
    ctx->pc = 0x78BE1Cu;
    SET_GPR_U32(ctx, 31, 0x78BE24u);
    ctx->pc = 0x78BE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BE1Cu;
    // 0x78be20: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x78BE1Cu, 0x78BE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BE24u;
label_78be24:
    // 0x78be24: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_78be28:
    if (ctx->pc == 0x78BE28u) {
        ctx->pc = 0x78BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BE24u;
        // 0x78be28: 0x96620014  lhu         $v0, 0x14($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BE2Cu;
        goto label_78be2c;
    }
    ctx->pc = 0x78BE24u;
    {
        const bool branch_taken_0x78be24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78be24) {
            ctx->pc = 0x78BE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78BE24u;
            // 0x78be28: 0x96620014  lhu         $v0, 0x14($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78BE3Cu;
            goto label_78be3c;
        }
    }
    ctx->pc = 0x78BE2Cu;
label_78be2c:
    // 0x78be2c: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x78be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
label_78be30:
    // 0x78be30: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
label_78be34:
    if (ctx->pc == 0x78BE34u) {
        ctx->pc = 0x78BE38u;
        goto label_78be38;
    }
    ctx->pc = 0x78BE30u;
    {
        const bool branch_taken_0x78be30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78be30) {
            ctx->pc = 0x78BF10u;
            goto label_78bf10;
        }
    }
    ctx->pc = 0x78BE38u;
label_78be38:
    // 0x78be38: 0x96620014  lhu         $v0, 0x14($s3)
    ctx->pc = 0x78be38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
label_78be3c:
    // 0x78be3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_78be40:
    if (ctx->pc == 0x78BE40u) {
        ctx->pc = 0x78BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BE3Cu;
        // 0x78be40: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BE44u;
        goto label_78be44;
    }
    ctx->pc = 0x78BE3Cu;
    {
        const bool branch_taken_0x78be3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BE3Cu;
        // 0x78be40: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78be3c) {
            ctx->pc = 0x78BE54u;
            goto label_78be54;
        }
    }
    ctx->pc = 0x78BE44u;
label_78be44:
    // 0x78be44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78be44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78be48:
    // 0x78be48: 0xa2630010  sb          $v1, 0x10($s3)
    ctx->pc = 0x78be48u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 3));
label_78be4c:
    // 0x78be4c: 0x1000003b  b           . + 4 + (0x3B << 2)
label_78be50:
    if (ctx->pc == 0x78BE50u) {
        ctx->pc = 0x78BE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BE4Cu;
        // 0x78be50: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BE54u;
        goto label_78be54;
    }
    ctx->pc = 0x78BE4Cu;
    {
        const bool branch_taken_0x78be4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BE4Cu;
        // 0x78be50: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78be4c) {
            ctx->pc = 0x78BF3Cu;
            goto label_78bf3c;
        }
    }
    ctx->pc = 0x78BE54u;
label_78be54:
    // 0x78be54: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x78be54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_78be58:
    // 0x78be58: 0x2663001c  addiu       $v1, $s3, 0x1C
    ctx->pc = 0x78be58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_78be5c:
    // 0x78be5c: 0x8a67001b  lwl         $a3, 0x1B($s3)
    ctx->pc = 0x78be5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_78be60:
    // 0x78be60: 0x9a670018  lwr         $a3, 0x18($s3)
    ctx->pc = 0x78be60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_78be64:
    // 0x78be64: 0xaa670017  swl         $a3, 0x17($s3)
    ctx->pc = 0x78be64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_78be68:
    // 0x78be68: 0xba670014  swr         $a3, 0x14($s3)
    ctx->pc = 0x78be68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_78be6c:
    // 0x78be6c: 0xa31025  or          $v0, $a1, $v1
    ctx->pc = 0x78be6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_78be70:
    // 0x78be70: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x78be70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_78be74:
    // 0x78be74: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_78be78:
    if (ctx->pc == 0x78BE78u) {
        ctx->pc = 0x78BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BE74u;
        // 0x78be78: 0x266200e4  addiu       $v0, $s3, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 228));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BE7Cu;
        goto label_78be7c;
    }
    ctx->pc = 0x78BE74u;
    {
        const bool branch_taken_0x78be74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BE74u;
        // 0x78be78: 0x266200e4  addiu       $v0, $s3, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 228));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78be74) {
            ctx->pc = 0x78BED0u;
            goto label_78bed0;
        }
    }
    ctx->pc = 0x78BE7Cu;
label_78be7c:
    // 0x78be7c: 0x68a70007  ldl         $a3, 0x7($a1)
    ctx->pc = 0x78be7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_78be80:
    // 0x78be80: 0x6ca70000  ldr         $a3, 0x0($a1)
    ctx->pc = 0x78be80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_78be84:
    // 0x78be84: 0x68a8000f  ldl         $t0, 0xF($a1)
    ctx->pc = 0x78be84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_78be88:
    // 0x78be88: 0x6ca80008  ldr         $t0, 0x8($a1)
    ctx->pc = 0x78be88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_78be8c:
    // 0x78be8c: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x78be8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_78be90:
    // 0x78be90: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x78be90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_78be94:
    // 0x78be94: 0x68a6001f  ldl         $a2, 0x1F($a1)
    ctx->pc = 0x78be94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_78be98:
    // 0x78be98: 0x6ca60018  ldr         $a2, 0x18($a1)
    ctx->pc = 0x78be98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_78be9c:
    // 0x78be9c: 0xb0670007  sdl         $a3, 0x7($v1)
    ctx->pc = 0x78be9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_78bea0:
    // 0x78bea0: 0xb4670000  sdr         $a3, 0x0($v1)
    ctx->pc = 0x78bea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_78bea4:
    // 0x78bea4: 0xb068000f  sdl         $t0, 0xF($v1)
    ctx->pc = 0x78bea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_78bea8:
    // 0x78bea8: 0xb4680008  sdr         $t0, 0x8($v1)
    ctx->pc = 0x78bea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_78beac:
    // 0x78beac: 0xb0640017  sdl         $a0, 0x17($v1)
    ctx->pc = 0x78beacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_78beb0:
    // 0x78beb0: 0xb4640010  sdr         $a0, 0x10($v1)
    ctx->pc = 0x78beb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_78beb4:
    // 0x78beb4: 0xb066001f  sdl         $a2, 0x1F($v1)
    ctx->pc = 0x78beb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_78beb8:
    // 0x78beb8: 0xb4660018  sdr         $a2, 0x18($v1)
    ctx->pc = 0x78beb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_78bebc:
    // 0x78bebc: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x78bebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_78bec0:
    // 0x78bec0: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
label_78bec4:
    if (ctx->pc == 0x78BEC4u) {
        ctx->pc = 0x78BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BEC0u;
        // 0x78bec4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BEC8u;
        goto label_78bec8;
    }
    ctx->pc = 0x78BEC0u;
    {
        const bool branch_taken_0x78bec0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x78BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BEC0u;
        // 0x78bec4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bec0) {
            ctx->pc = 0x78BE7Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78be7c;
        }
    }
    ctx->pc = 0x78BEC8u;
label_78bec8:
    // 0x78bec8: 0x1000000c  b           . + 4 + (0xC << 2)
label_78becc:
    if (ctx->pc == 0x78BECCu) {
        ctx->pc = 0x78BED0u;
        goto label_78bed0;
    }
    ctx->pc = 0x78BEC8u;
    {
        const bool branch_taken_0x78bec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78bec8) {
            ctx->pc = 0x78BEFCu;
            goto label_78befc;
        }
    }
    ctx->pc = 0x78BED0u;
label_78bed0:
    // 0x78bed0: 0xdca70000  ld          $a3, 0x0($a1)
    ctx->pc = 0x78bed0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 0)));
label_78bed4:
    // 0x78bed4: 0xdca80008  ld          $t0, 0x8($a1)
    ctx->pc = 0x78bed4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 8)));
label_78bed8:
    // 0x78bed8: 0xdca40010  ld          $a0, 0x10($a1)
    ctx->pc = 0x78bed8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 16)));
label_78bedc:
    // 0x78bedc: 0xdca60018  ld          $a2, 0x18($a1)
    ctx->pc = 0x78bedcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 24)));
label_78bee0:
    // 0x78bee0: 0xfc670000  sd          $a3, 0x0($v1)
    ctx->pc = 0x78bee0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 7));
label_78bee4:
    // 0x78bee4: 0xfc680008  sd          $t0, 0x8($v1)
    ctx->pc = 0x78bee4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 8));
label_78bee8:
    // 0x78bee8: 0xfc640010  sd          $a0, 0x10($v1)
    ctx->pc = 0x78bee8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 4));
label_78beec:
    // 0x78beec: 0xfc660018  sd          $a2, 0x18($v1)
    ctx->pc = 0x78beecu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 6));
label_78bef0:
    // 0x78bef0: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x78bef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_78bef4:
    // 0x78bef4: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
label_78bef8:
    if (ctx->pc == 0x78BEF8u) {
        ctx->pc = 0x78BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BEF4u;
        // 0x78bef8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BEFCu;
        goto label_78befc;
    }
    ctx->pc = 0x78BEF4u;
    {
        const bool branch_taken_0x78bef4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x78BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BEF4u;
        // 0x78bef8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bef4) {
            ctx->pc = 0x78BED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78bed0;
        }
    }
    ctx->pc = 0x78BEFCu;
label_78befc:
    // 0x78befc: 0x68a70007  ldl         $a3, 0x7($a1)
    ctx->pc = 0x78befcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_78bf00:
    // 0x78bf00: 0x6ca70000  ldr         $a3, 0x0($a1)
    ctx->pc = 0x78bf00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_78bf04:
    // 0x78bf04: 0xb0670007  sdl         $a3, 0x7($v1)
    ctx->pc = 0x78bf04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_78bf08:
    // 0x78bf08: 0xb4670000  sdr         $a3, 0x0($v1)
    ctx->pc = 0x78bf08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_78bf0c:
    // 0x78bf0c: 0xae60009c  sw          $zero, 0x9C($s3)
    ctx->pc = 0x78bf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 0));
label_78bf10:
    // 0x78bf10: 0x92620010  lbu         $v0, 0x10($s3)
    ctx->pc = 0x78bf10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
label_78bf14:
    // 0x78bf14: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x78bf14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78bf18:
    // 0x78bf18: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x78bf18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_78bf1c:
    // 0x78bf1c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x78bf1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_78bf20:
    // 0x78bf20: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
label_78bf24:
    if (ctx->pc == 0x78BF24u) {
        ctx->pc = 0x78BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BF20u;
        // 0x78bf24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BF28u;
        goto label_78bf28;
    }
    ctx->pc = 0x78BF20u;
    {
        const bool branch_taken_0x78bf20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x78BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BF20u;
        // 0x78bf24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bf20) {
            ctx->pc = 0x78BF38u;
            goto label_78bf38;
        }
    }
    ctx->pc = 0x78BF28u;
label_78bf28:
    // 0x78bf28: 0xc1e2dcc  jal         func_78B730
label_78bf2c:
    if (ctx->pc == 0x78BF2Cu) {
        ctx->pc = 0x78BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BF28u;
        // 0x78bf2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BF30u;
        goto label_78bf30;
    }
    ctx->pc = 0x78BF28u;
    SET_GPR_U32(ctx, 31, 0x78BF30u);
    ctx->pc = 0x78BF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BF28u;
    // 0x78bf2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B730u, 0x78BF28u, 0x78BF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BF30u;
label_78bf30:
    // 0x78bf30: 0xa2700010  sb          $s0, 0x10($s3)
    ctx->pc = 0x78bf30u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 16));
label_78bf34:
    // 0x78bf34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78bf34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78bf38:
    // 0x78bf38: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x78bf38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_78bf3c:
    // 0x78bf3c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x78bf3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_78bf40:
    // 0x78bf40: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x78bf40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_78bf44:
    // 0x78bf44: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x78bf44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_78bf48:
    // 0x78bf48: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x78bf48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_78bf4c:
    // 0x78bf4c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x78bf4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_78bf50:
    // 0x78bf50: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x78bf50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_78bf54:
    // 0x78bf54: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x78bf54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_78bf58:
    // 0x78bf58: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x78bf58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_78bf5c:
    // 0x78bf5c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x78bf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_78bf60:
    // 0x78bf60: 0x3e00008  jr          $ra
label_78bf64:
    if (ctx->pc == 0x78BF64u) {
        ctx->pc = 0x78BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BF60u;
        // 0x78bf64: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78BF68u;
        goto label_fallthrough_0x78bf60;
    }
    ctx->pc = 0x78BF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BF60u;
        // 0x78bf64: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x78bf60:
    ctx->pc = 0x78BF68u;
}
