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

// Function: sub_0031BC88
// Address: 0x31bc88 - 0x31bee8
void sub_0031BC88_0x31bc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031BC88_0x31bc88");
#endif

    switch (ctx->pc) {
        case 0x31bc88u: goto label_31bc88;
        case 0x31bc8cu: goto label_31bc8c;
        case 0x31bc90u: goto label_31bc90;
        case 0x31bc94u: goto label_31bc94;
        case 0x31bc98u: goto label_31bc98;
        case 0x31bc9cu: goto label_31bc9c;
        case 0x31bca0u: goto label_31bca0;
        case 0x31bca4u: goto label_31bca4;
        case 0x31bca8u: goto label_31bca8;
        case 0x31bcacu: goto label_31bcac;
        case 0x31bcb0u: goto label_31bcb0;
        case 0x31bcb4u: goto label_31bcb4;
        case 0x31bcb8u: goto label_31bcb8;
        case 0x31bcbcu: goto label_31bcbc;
        case 0x31bcc0u: goto label_31bcc0;
        case 0x31bcc4u: goto label_31bcc4;
        case 0x31bcc8u: goto label_31bcc8;
        case 0x31bcccu: goto label_31bccc;
        case 0x31bcd0u: goto label_31bcd0;
        case 0x31bcd4u: goto label_31bcd4;
        case 0x31bcd8u: goto label_31bcd8;
        case 0x31bcdcu: goto label_31bcdc;
        case 0x31bce0u: goto label_31bce0;
        case 0x31bce4u: goto label_31bce4;
        case 0x31bce8u: goto label_31bce8;
        case 0x31bcecu: goto label_31bcec;
        case 0x31bcf0u: goto label_31bcf0;
        case 0x31bcf4u: goto label_31bcf4;
        case 0x31bcf8u: goto label_31bcf8;
        case 0x31bcfcu: goto label_31bcfc;
        case 0x31bd00u: goto label_31bd00;
        case 0x31bd04u: goto label_31bd04;
        case 0x31bd08u: goto label_31bd08;
        case 0x31bd0cu: goto label_31bd0c;
        case 0x31bd10u: goto label_31bd10;
        case 0x31bd14u: goto label_31bd14;
        case 0x31bd18u: goto label_31bd18;
        case 0x31bd1cu: goto label_31bd1c;
        case 0x31bd20u: goto label_31bd20;
        case 0x31bd24u: goto label_31bd24;
        case 0x31bd28u: goto label_31bd28;
        case 0x31bd2cu: goto label_31bd2c;
        case 0x31bd30u: goto label_31bd30;
        case 0x31bd34u: goto label_31bd34;
        case 0x31bd38u: goto label_31bd38;
        case 0x31bd3cu: goto label_31bd3c;
        case 0x31bd40u: goto label_31bd40;
        case 0x31bd44u: goto label_31bd44;
        case 0x31bd48u: goto label_31bd48;
        case 0x31bd4cu: goto label_31bd4c;
        case 0x31bd50u: goto label_31bd50;
        case 0x31bd54u: goto label_31bd54;
        case 0x31bd58u: goto label_31bd58;
        case 0x31bd5cu: goto label_31bd5c;
        case 0x31bd60u: goto label_31bd60;
        case 0x31bd64u: goto label_31bd64;
        case 0x31bd68u: goto label_31bd68;
        case 0x31bd6cu: goto label_31bd6c;
        case 0x31bd70u: goto label_31bd70;
        case 0x31bd74u: goto label_31bd74;
        case 0x31bd78u: goto label_31bd78;
        case 0x31bd7cu: goto label_31bd7c;
        case 0x31bd80u: goto label_31bd80;
        case 0x31bd84u: goto label_31bd84;
        case 0x31bd88u: goto label_31bd88;
        case 0x31bd8cu: goto label_31bd8c;
        case 0x31bd90u: goto label_31bd90;
        case 0x31bd94u: goto label_31bd94;
        case 0x31bd98u: goto label_31bd98;
        case 0x31bd9cu: goto label_31bd9c;
        case 0x31bda0u: goto label_31bda0;
        case 0x31bda4u: goto label_31bda4;
        case 0x31bda8u: goto label_31bda8;
        case 0x31bdacu: goto label_31bdac;
        case 0x31bdb0u: goto label_31bdb0;
        case 0x31bdb4u: goto label_31bdb4;
        case 0x31bdb8u: goto label_31bdb8;
        case 0x31bdbcu: goto label_31bdbc;
        case 0x31bdc0u: goto label_31bdc0;
        case 0x31bdc4u: goto label_31bdc4;
        case 0x31bdc8u: goto label_31bdc8;
        case 0x31bdccu: goto label_31bdcc;
        case 0x31bdd0u: goto label_31bdd0;
        case 0x31bdd4u: goto label_31bdd4;
        case 0x31bdd8u: goto label_31bdd8;
        case 0x31bddcu: goto label_31bddc;
        case 0x31bde0u: goto label_31bde0;
        case 0x31bde4u: goto label_31bde4;
        case 0x31bde8u: goto label_31bde8;
        case 0x31bdecu: goto label_31bdec;
        case 0x31bdf0u: goto label_31bdf0;
        case 0x31bdf4u: goto label_31bdf4;
        case 0x31bdf8u: goto label_31bdf8;
        case 0x31bdfcu: goto label_31bdfc;
        case 0x31be00u: goto label_31be00;
        case 0x31be04u: goto label_31be04;
        case 0x31be08u: goto label_31be08;
        case 0x31be0cu: goto label_31be0c;
        case 0x31be10u: goto label_31be10;
        case 0x31be14u: goto label_31be14;
        case 0x31be18u: goto label_31be18;
        case 0x31be1cu: goto label_31be1c;
        case 0x31be20u: goto label_31be20;
        case 0x31be24u: goto label_31be24;
        case 0x31be28u: goto label_31be28;
        case 0x31be2cu: goto label_31be2c;
        case 0x31be30u: goto label_31be30;
        case 0x31be34u: goto label_31be34;
        case 0x31be38u: goto label_31be38;
        case 0x31be3cu: goto label_31be3c;
        case 0x31be40u: goto label_31be40;
        case 0x31be44u: goto label_31be44;
        case 0x31be48u: goto label_31be48;
        case 0x31be4cu: goto label_31be4c;
        case 0x31be50u: goto label_31be50;
        case 0x31be54u: goto label_31be54;
        case 0x31be58u: goto label_31be58;
        case 0x31be5cu: goto label_31be5c;
        case 0x31be60u: goto label_31be60;
        case 0x31be64u: goto label_31be64;
        case 0x31be68u: goto label_31be68;
        case 0x31be6cu: goto label_31be6c;
        case 0x31be70u: goto label_31be70;
        case 0x31be74u: goto label_31be74;
        case 0x31be78u: goto label_31be78;
        case 0x31be7cu: goto label_31be7c;
        case 0x31be80u: goto label_31be80;
        case 0x31be84u: goto label_31be84;
        case 0x31be88u: goto label_31be88;
        case 0x31be8cu: goto label_31be8c;
        case 0x31be90u: goto label_31be90;
        case 0x31be94u: goto label_31be94;
        case 0x31be98u: goto label_31be98;
        case 0x31be9cu: goto label_31be9c;
        case 0x31bea0u: goto label_31bea0;
        case 0x31bea4u: goto label_31bea4;
        case 0x31bea8u: goto label_31bea8;
        case 0x31beacu: goto label_31beac;
        case 0x31beb0u: goto label_31beb0;
        case 0x31beb4u: goto label_31beb4;
        case 0x31beb8u: goto label_31beb8;
        case 0x31bebcu: goto label_31bebc;
        case 0x31bec0u: goto label_31bec0;
        case 0x31bec4u: goto label_31bec4;
        case 0x31bec8u: goto label_31bec8;
        case 0x31beccu: goto label_31becc;
        case 0x31bed0u: goto label_31bed0;
        case 0x31bed4u: goto label_31bed4;
        case 0x31bed8u: goto label_31bed8;
        case 0x31bedcu: goto label_31bedc;
        case 0x31bee0u: goto label_31bee0;
        case 0x31bee4u: goto label_31bee4;
        default: break;
    }

    ctx->pc = 0x31bc88u;

label_31bc88:
    // 0x31bc88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31bc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_31bc8c:
    // 0x31bc8c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31bc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_31bc90:
    // 0x31bc90: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31bc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_31bc94:
    // 0x31bc94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31bc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31bc98:
    // 0x31bc98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31bc98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31bc9c:
    // 0x31bc9c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31bc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_31bca0:
    // 0x31bca0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31bca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_31bca4:
    // 0x31bca4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x31bca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31bca8:
    // 0x31bca8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x31bca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_31bcac:
    // 0x31bcac: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x31bcacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_31bcb0:
    // 0x31bcb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31bcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31bcb4:
    // 0x31bcb4: 0xc0ca318  jal         func_328C60
label_31bcb8:
    if (ctx->pc == 0x31BCB8u) {
        ctx->pc = 0x31BCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BCB4u;
        // 0x31bcb8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BCBCu;
        goto label_31bcbc;
    }
    ctx->pc = 0x31BCB4u;
    SET_GPR_U32(ctx, 31, 0x31BCBCu);
    ctx->pc = 0x31BCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BCB4u;
    // 0x31bcb8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31BCB4u, 0x31BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BCBCu;
label_31bcbc:
    // 0x31bcbc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31bcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31bcc0:
    // 0x31bcc0: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x31bcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_31bcc4:
    // 0x31bcc4: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x31bcc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_31bcc8:
    // 0x31bcc8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31bcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31bccc:
    // 0x31bccc: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31bcccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31bcd0:
    // 0x31bcd0: 0xc0c447a  jal         func_3111E8
label_31bcd4:
    if (ctx->pc == 0x31BCD4u) {
        ctx->pc = 0x31BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BCD0u;
        // 0x31bcd4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BCD8u;
        goto label_31bcd8;
    }
    ctx->pc = 0x31BCD0u;
    SET_GPR_U32(ctx, 31, 0x31BCD8u);
    ctx->pc = 0x31BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BCD0u;
    // 0x31bcd4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31BCD0u, 0x31BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BCD8u;
label_31bcd8:
    // 0x31bcd8: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x31bcd8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
label_31bcdc:
    // 0x31bcdc: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x31bcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31bce0:
    // 0x31bce0: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x31bce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31bce4:
    // 0x31bce4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31bce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31bce8:
    // 0x31bce8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x31bce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_31bcec:
    // 0x31bcec: 0x24427b18  addiu       $v0, $v0, 0x7B18
    ctx->pc = 0x31bcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31512));
label_31bcf0:
    // 0x31bcf0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31bcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_31bcf4:
    // 0x31bcf4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x31bcf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_31bcf8:
    // 0x31bcf8: 0xae32001c  sw          $s2, 0x1C($s1)
    ctx->pc = 0x31bcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 18));
label_31bcfc:
    // 0x31bcfc: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x31bcfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_31bd00:
    // 0x31bd00: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x31bd00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_31bd04:
    // 0x31bd04: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x31bd04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_31bd08:
    // 0x31bd08: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x31bd08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_31bd0c:
    // 0x31bd0c: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_31bd10:
    if (ctx->pc == 0x31BD10u) {
        ctx->pc = 0x31BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD0Cu;
        // 0x31bd10: 0xa6200028  sh          $zero, 0x28($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BD14u;
        goto label_31bd14;
    }
    ctx->pc = 0x31BD0Cu;
    {
        const bool branch_taken_0x31bd0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD0Cu;
        // 0x31bd10: 0xa6200028  sh          $zero, 0x28($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bd0c) {
            ctx->pc = 0x31BD4Cu;
            goto label_31bd4c;
        }
    }
    ctx->pc = 0x31BD14u;
label_31bd14:
    // 0x31bd14: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31bd14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31bd18:
    // 0x31bd18: 0x844400c8  lh          $a0, 0xC8($v0)
    ctx->pc = 0x31bd18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 200)));
label_31bd1c:
    // 0x31bd1c: 0x8c4300cc  lw          $v1, 0xCC($v0)
    ctx->pc = 0x31bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
label_31bd20:
    // 0x31bd20: 0x60f809  jalr        $v1
label_31bd24:
    if (ctx->pc == 0x31BD24u) {
        ctx->pc = 0x31BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD20u;
        // 0x31bd24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BD28u;
        goto label_31bd28;
    }
    ctx->pc = 0x31BD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BD28u);
        ctx->pc = 0x31BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD20u;
        // 0x31bd24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BD20u, 0x31BD28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BD28u;
label_31bd28:
    // 0x31bd28: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31bd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31bd2c:
    // 0x31bd2c: 0x8c452c90  lw          $a1, 0x2C90($v0)
    ctx->pc = 0x31bd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11408)));
label_31bd30:
    // 0x31bd30: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_31bd34:
    if (ctx->pc == 0x31BD34u) {
        ctx->pc = 0x31BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD30u;
        // 0x31bd34: 0xae250024  sw          $a1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BD38u;
        goto label_31bd38;
    }
    ctx->pc = 0x31BD30u;
    {
        const bool branch_taken_0x31bd30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD30u;
        // 0x31bd34: 0xae250024  sw          $a1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bd30) {
            ctx->pc = 0x31BD4Cu;
            goto label_31bd4c;
        }
    }
    ctx->pc = 0x31BD38u;
label_31bd38:
    // 0x31bd38: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31bd3c:
    // 0x31bd3c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31bd3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31bd40:
    // 0x31bd40: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31bd40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31bd44:
    // 0x31bd44: 0x60f809  jalr        $v1
label_31bd48:
    if (ctx->pc == 0x31BD48u) {
        ctx->pc = 0x31BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD44u;
        // 0x31bd48: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BD4Cu;
        goto label_31bd4c;
    }
    ctx->pc = 0x31BD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BD4Cu);
        ctx->pc = 0x31BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD44u;
        // 0x31bd48: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BD44u, 0x31BD4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BD4Cu;
label_31bd4c:
    // 0x31bd4c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x31bd4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31bd50:
    // 0x31bd50: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x31bd50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_31bd54:
    // 0x31bd54: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x31bd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_31bd58:
    // 0x31bd58: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x31bd58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_31bd5c:
    // 0x31bd5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_31bd60:
    if (ctx->pc == 0x31BD60u) {
        ctx->pc = 0x31BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD5Cu;
        // 0x31bd60: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BD64u;
        goto label_31bd64;
    }
    ctx->pc = 0x31BD5Cu;
    {
        const bool branch_taken_0x31bd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD5Cu;
        // 0x31bd60: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bd5c) {
            ctx->pc = 0x31BD6Cu;
            goto label_31bd6c;
        }
    }
    ctx->pc = 0x31BD64u;
label_31bd64:
    // 0x31bd64: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x31bd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_31bd68:
    // 0x31bd68: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x31bd68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_31bd6c:
    // 0x31bd6c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_31bd70:
    if (ctx->pc == 0x31BD70u) {
        ctx->pc = 0x31BD74u;
        goto label_31bd74;
    }
    ctx->pc = 0x31BD6Cu;
    {
        const bool branch_taken_0x31bd6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bd6c) {
            ctx->pc = 0x31BD84u;
            goto label_31bd84;
        }
    }
    ctx->pc = 0x31BD74u;
label_31bd74:
    // 0x31bd74: 0xc0bf728  jal         func_2FDCA0
label_31bd78:
    if (ctx->pc == 0x31BD78u) {
        ctx->pc = 0x31BD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD74u;
        // 0x31bd78: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BD7Cu;
        goto label_31bd7c;
    }
    ctx->pc = 0x31BD74u;
    SET_GPR_U32(ctx, 31, 0x31BD7Cu);
    ctx->pc = 0x31BD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BD74u;
    // 0x31bd78: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDCA0u, 0x31BD74u, 0x31BD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BD7Cu;
label_31bd7c:
    // 0x31bd7c: 0x10000004  b           . + 4 + (0x4 << 2)
label_31bd80:
    if (ctx->pc == 0x31BD80u) {
        ctx->pc = 0x31BD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD7Cu;
        // 0x31bd80: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BD84u;
        goto label_31bd84;
    }
    ctx->pc = 0x31BD7Cu;
    {
        const bool branch_taken_0x31bd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD7Cu;
        // 0x31bd80: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bd7c) {
            ctx->pc = 0x31BD90u;
            goto label_31bd90;
        }
    }
    ctx->pc = 0x31BD84u;
label_31bd84:
    // 0x31bd84: 0xc0b594a  jal         func_2D6528
label_31bd88:
    if (ctx->pc == 0x31BD88u) {
        ctx->pc = 0x31BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BD84u;
        // 0x31bd88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BD8Cu;
        goto label_31bd8c;
    }
    ctx->pc = 0x31BD84u;
    SET_GPR_U32(ctx, 31, 0x31BD8Cu);
    ctx->pc = 0x31BD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BD84u;
    // 0x31bd88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6528u, 0x31BD84u, 0x31BD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BD8Cu;
label_31bd8c:
    // 0x31bd8c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x31bd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_31bd90:
    // 0x31bd90: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x31bd90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_31bd94:
    // 0x31bd94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31bd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31bd98:
    // 0x31bd98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31bd98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31bd9c:
    // 0x31bd9c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31bd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31bda0:
    // 0x31bda0: 0x60f809  jalr        $v1
label_31bda4:
    if (ctx->pc == 0x31BDA4u) {
        ctx->pc = 0x31BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDA0u;
        // 0x31bda4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BDA8u;
        goto label_31bda8;
    }
    ctx->pc = 0x31BDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BDA8u);
        ctx->pc = 0x31BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDA0u;
        // 0x31bda4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BDA0u, 0x31BDA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BDA8u;
label_31bda8:
    // 0x31bda8: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x31bda8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_31bdac:
    // 0x31bdac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31bdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31bdb0:
    // 0x31bdb0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31bdb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31bdb4:
    // 0x31bdb4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31bdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31bdb8:
    // 0x31bdb8: 0x60f809  jalr        $v1
label_31bdbc:
    if (ctx->pc == 0x31BDBCu) {
        ctx->pc = 0x31BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDB8u;
        // 0x31bdbc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BDC0u;
        goto label_31bdc0;
    }
    ctx->pc = 0x31BDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BDC0u);
        ctx->pc = 0x31BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDB8u;
        // 0x31bdbc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BDB8u, 0x31BDC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BDC0u;
label_31bdc0:
    // 0x31bdc0: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x31bdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_31bdc4:
    // 0x31bdc4: 0x94820058  lhu         $v0, 0x58($a0)
    ctx->pc = 0x31bdc4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
label_31bdc8:
    // 0x31bdc8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31bdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31bdcc:
    // 0x31bdcc: 0x1260003c  beqz        $s3, . + 4 + (0x3C << 2)
label_31bdd0:
    if (ctx->pc == 0x31BDD0u) {
        ctx->pc = 0x31BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDCCu;
        // 0x31bdd0: 0xa4820058  sh          $v0, 0x58($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BDD4u;
        goto label_31bdd4;
    }
    ctx->pc = 0x31BDCCu;
    {
        const bool branch_taken_0x31bdcc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDCCu;
        // 0x31bdd0: 0xa4820058  sh          $v0, 0x58($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bdcc) {
            ctx->pc = 0x31BEC0u;
            goto label_31bec0;
        }
    }
    ctx->pc = 0x31BDD4u;
label_31bdd4:
    // 0x31bdd4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x31bdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_31bdd8:
    // 0x31bdd8: 0xc0b614a  jal         func_2D8528
label_31bddc:
    if (ctx->pc == 0x31BDDCu) {
        ctx->pc = 0x31BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDD8u;
        // 0x31bddc: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BDE0u;
        goto label_31bde0;
    }
    ctx->pc = 0x31BDD8u;
    SET_GPR_U32(ctx, 31, 0x31BDE0u);
    ctx->pc = 0x31BDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BDD8u;
    // 0x31bddc: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31BDD8u, 0x31BDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BDE0u;
label_31bde0:
    // 0x31bde0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31bde0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31bde4:
    // 0x31bde4: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x31bde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_31bde8:
    // 0x31bde8: 0xc0ca318  jal         func_328C60
label_31bdec:
    if (ctx->pc == 0x31BDECu) {
        ctx->pc = 0x31BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDE8u;
        // 0x31bdec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BDF0u;
        goto label_31bdf0;
    }
    ctx->pc = 0x31BDE8u;
    SET_GPR_U32(ctx, 31, 0x31BDF0u);
    ctx->pc = 0x31BDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BDE8u;
    // 0x31bdec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31BDE8u, 0x31BDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BDF0u;
label_31bdf0:
    // 0x31bdf0: 0x26837560  addiu       $v1, $s4, 0x7560
    ctx->pc = 0x31bdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 30048));
label_31bdf4:
    // 0x31bdf4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31bdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31bdf8:
    // 0x31bdf8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31bdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31bdfc:
    // 0x31bdfc: 0xc0c447a  jal         func_3111E8
label_31be00:
    if (ctx->pc == 0x31BE00u) {
        ctx->pc = 0x31BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDFCu;
        // 0x31be00: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BE04u;
        goto label_31be04;
    }
    ctx->pc = 0x31BDFCu;
    SET_GPR_U32(ctx, 31, 0x31BE04u);
    ctx->pc = 0x31BE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BDFCu;
    // 0x31be00: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31BDFCu, 0x31BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BE04u;
label_31be04:
    // 0x31be04: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x31be04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31be08:
    // 0x31be08: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x31be08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_31be0c:
    // 0x31be0c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31be0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_31be10:
    // 0x31be10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31be10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31be14:
    // 0x31be14: 0x24857780  addiu       $a1, $a0, 0x7780
    ctx->pc = 0x31be14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 30592));
label_31be18:
    // 0x31be18: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x31be18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31be1c:
    // 0x31be1c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31be1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31be20:
    // 0x31be20: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31be20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31be24:
    // 0x31be24: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_31be28:
    if (ctx->pc == 0x31BE28u) {
        ctx->pc = 0x31BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE24u;
        // 0x31be28: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BE2Cu;
        goto label_31be2c;
    }
    ctx->pc = 0x31BE24u;
    {
        const bool branch_taken_0x31be24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE24u;
        // 0x31be28: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31be24) {
            ctx->pc = 0x31BE3Cu;
            goto label_31be3c;
        }
    }
    ctx->pc = 0x31BE2Cu;
label_31be2c:
    // 0x31be2c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31be2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31be30:
    // 0x31be30: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31be30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31be34:
    // 0x31be34: 0x40f809  jalr        $v0
label_31be38:
    if (ctx->pc == 0x31BE38u) {
        ctx->pc = 0x31BE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE34u;
        // 0x31be38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BE3Cu;
        goto label_31be3c;
    }
    ctx->pc = 0x31BE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31BE3Cu);
        ctx->pc = 0x31BE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE34u;
        // 0x31be38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BE34u, 0x31BE3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BE3Cu;
label_31be3c:
    // 0x31be3c: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x31be3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_31be40:
    // 0x31be40: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31be44:
    if (ctx->pc == 0x31BE44u) {
        ctx->pc = 0x31BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE40u;
        // 0x31be44: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BE48u;
        goto label_31be48;
    }
    ctx->pc = 0x31BE40u;
    {
        const bool branch_taken_0x31be40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31be40) {
            ctx->pc = 0x31BE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BE40u;
            // 0x31be44: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BE60u;
            goto label_31be60;
        }
    }
    ctx->pc = 0x31BE48u;
label_31be48:
    // 0x31be48: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31be48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31be4c:
    // 0x31be4c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31be4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31be50:
    // 0x31be50: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31be50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31be54:
    // 0x31be54: 0x60f809  jalr        $v1
label_31be58:
    if (ctx->pc == 0x31BE58u) {
        ctx->pc = 0x31BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE54u;
        // 0x31be58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BE5Cu;
        goto label_31be5c;
    }
    ctx->pc = 0x31BE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BE5Cu);
        ctx->pc = 0x31BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE54u;
        // 0x31be58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BE54u, 0x31BE5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BE5Cu;
label_31be5c:
    // 0x31be5c: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x31be5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_31be60:
    // 0x31be60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x31be60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31be64:
    // 0x31be64: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31be64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_31be68:
    // 0x31be68: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x31be68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_31be6c:
    // 0x31be6c: 0x40f809  jalr        $v0
label_31be70:
    if (ctx->pc == 0x31BE70u) {
        ctx->pc = 0x31BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE6Cu;
        // 0x31be70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BE74u;
        goto label_31be74;
    }
    ctx->pc = 0x31BE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31BE74u);
        ctx->pc = 0x31BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE6Cu;
        // 0x31be70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BE6Cu, 0x31BE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BE74u;
label_31be74:
    // 0x31be74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31be74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31be78:
    // 0x31be78: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31be78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31be7c:
    // 0x31be7c: 0x8c502c64  lw          $s0, 0x2C64($v0)
    ctx->pc = 0x31be7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11364)));
label_31be80:
    // 0x31be80: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_31be84:
    if (ctx->pc == 0x31BE84u) {
        ctx->pc = 0x31BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE80u;
        // 0x31be84: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BE88u;
        goto label_31be88;
    }
    ctx->pc = 0x31BE80u;
    {
        const bool branch_taken_0x31be80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x31be80) {
            ctx->pc = 0x31BE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BE80u;
            // 0x31be84: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BEA0u;
            goto label_31bea0;
        }
    }
    ctx->pc = 0x31BE88u;
label_31be88:
    // 0x31be88: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31be88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31be8c:
    // 0x31be8c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31be8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31be90:
    // 0x31be90: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31be90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31be94:
    // 0x31be94: 0x60f809  jalr        $v1
label_31be98:
    if (ctx->pc == 0x31BE98u) {
        ctx->pc = 0x31BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE94u;
        // 0x31be98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BE9Cu;
        goto label_31be9c;
    }
    ctx->pc = 0x31BE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BE9Cu);
        ctx->pc = 0x31BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE94u;
        // 0x31be98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BE94u, 0x31BE9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BE9Cu;
label_31be9c:
    // 0x31be9c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x31be9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_31bea0:
    // 0x31bea0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31bea4:
    if (ctx->pc == 0x31BEA4u) {
        ctx->pc = 0x31BEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BEA0u;
        // 0x31bea4: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BEA8u;
        goto label_31bea8;
    }
    ctx->pc = 0x31BEA0u;
    {
        const bool branch_taken_0x31bea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bea0) {
            ctx->pc = 0x31BEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BEA0u;
            // 0x31bea4: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BEC0u;
            goto label_31bec0;
        }
    }
    ctx->pc = 0x31BEA8u;
label_31bea8:
    // 0x31bea8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31beac:
    // 0x31beac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31beacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31beb0:
    // 0x31beb0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31beb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31beb4:
    // 0x31beb4: 0x60f809  jalr        $v1
label_31beb8:
    if (ctx->pc == 0x31BEB8u) {
        ctx->pc = 0x31BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BEB4u;
        // 0x31beb8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BEBCu;
        goto label_31bebc;
    }
    ctx->pc = 0x31BEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BEBCu);
        ctx->pc = 0x31BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BEB4u;
        // 0x31beb8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BEB4u, 0x31BEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BEBCu;
label_31bebc:
    // 0x31bebc: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x31bebcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_31bec0:
    // 0x31bec0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31bec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31bec4:
    // 0x31bec4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31bec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31bec8:
    // 0x31bec8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31bec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31becc:
    // 0x31becc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31beccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31bed0:
    // 0x31bed0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31bed0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31bed4:
    // 0x31bed4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x31bed4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31bed8:
    // 0x31bed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31bed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31bedc:
    // 0x31bedc: 0x3e00008  jr          $ra
label_31bee0:
    if (ctx->pc == 0x31BEE0u) {
        ctx->pc = 0x31BEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BEDCu;
        // 0x31bee0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BEE4u;
        goto label_31bee4;
    }
    ctx->pc = 0x31BEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BEDCu;
        // 0x31bee0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BEE4u;
label_31bee4:
    // 0x31bee4: 0x0  nop
    ctx->pc = 0x31bee4u;
    // NOP
}
