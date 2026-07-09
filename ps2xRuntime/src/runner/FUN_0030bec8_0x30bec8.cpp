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

// Function: FUN_0030bec8
// Address: 0x30bec8 - 0x30c0b0
void FUN_0030bec8_0x30bec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030bec8_0x30bec8");
#endif

    switch (ctx->pc) {
        case 0x30bec8u: goto label_30bec8;
        case 0x30beccu: goto label_30becc;
        case 0x30bed0u: goto label_30bed0;
        case 0x30bed4u: goto label_30bed4;
        case 0x30bed8u: goto label_30bed8;
        case 0x30bedcu: goto label_30bedc;
        case 0x30bee0u: goto label_30bee0;
        case 0x30bee4u: goto label_30bee4;
        case 0x30bee8u: goto label_30bee8;
        case 0x30beecu: goto label_30beec;
        case 0x30bef0u: goto label_30bef0;
        case 0x30bef4u: goto label_30bef4;
        case 0x30bef8u: goto label_30bef8;
        case 0x30befcu: goto label_30befc;
        case 0x30bf00u: goto label_30bf00;
        case 0x30bf04u: goto label_30bf04;
        case 0x30bf08u: goto label_30bf08;
        case 0x30bf0cu: goto label_30bf0c;
        case 0x30bf10u: goto label_30bf10;
        case 0x30bf14u: goto label_30bf14;
        case 0x30bf18u: goto label_30bf18;
        case 0x30bf1cu: goto label_30bf1c;
        case 0x30bf20u: goto label_30bf20;
        case 0x30bf24u: goto label_30bf24;
        case 0x30bf28u: goto label_30bf28;
        case 0x30bf2cu: goto label_30bf2c;
        case 0x30bf30u: goto label_30bf30;
        case 0x30bf34u: goto label_30bf34;
        case 0x30bf38u: goto label_30bf38;
        case 0x30bf3cu: goto label_30bf3c;
        case 0x30bf40u: goto label_30bf40;
        case 0x30bf44u: goto label_30bf44;
        case 0x30bf48u: goto label_30bf48;
        case 0x30bf4cu: goto label_30bf4c;
        case 0x30bf50u: goto label_30bf50;
        case 0x30bf54u: goto label_30bf54;
        case 0x30bf58u: goto label_30bf58;
        case 0x30bf5cu: goto label_30bf5c;
        case 0x30bf60u: goto label_30bf60;
        case 0x30bf64u: goto label_30bf64;
        case 0x30bf68u: goto label_30bf68;
        case 0x30bf6cu: goto label_30bf6c;
        case 0x30bf70u: goto label_30bf70;
        case 0x30bf74u: goto label_30bf74;
        case 0x30bf78u: goto label_30bf78;
        case 0x30bf7cu: goto label_30bf7c;
        case 0x30bf80u: goto label_30bf80;
        case 0x30bf84u: goto label_30bf84;
        case 0x30bf88u: goto label_30bf88;
        case 0x30bf8cu: goto label_30bf8c;
        case 0x30bf90u: goto label_30bf90;
        case 0x30bf94u: goto label_30bf94;
        case 0x30bf98u: goto label_30bf98;
        case 0x30bf9cu: goto label_30bf9c;
        case 0x30bfa0u: goto label_30bfa0;
        case 0x30bfa4u: goto label_30bfa4;
        case 0x30bfa8u: goto label_30bfa8;
        case 0x30bfacu: goto label_30bfac;
        case 0x30bfb0u: goto label_30bfb0;
        case 0x30bfb4u: goto label_30bfb4;
        case 0x30bfb8u: goto label_30bfb8;
        case 0x30bfbcu: goto label_30bfbc;
        case 0x30bfc0u: goto label_30bfc0;
        case 0x30bfc4u: goto label_30bfc4;
        case 0x30bfc8u: goto label_30bfc8;
        case 0x30bfccu: goto label_30bfcc;
        case 0x30bfd0u: goto label_30bfd0;
        case 0x30bfd4u: goto label_30bfd4;
        case 0x30bfd8u: goto label_30bfd8;
        case 0x30bfdcu: goto label_30bfdc;
        case 0x30bfe0u: goto label_30bfe0;
        case 0x30bfe4u: goto label_30bfe4;
        case 0x30bfe8u: goto label_30bfe8;
        case 0x30bfecu: goto label_30bfec;
        case 0x30bff0u: goto label_30bff0;
        case 0x30bff4u: goto label_30bff4;
        case 0x30bff8u: goto label_30bff8;
        case 0x30bffcu: goto label_30bffc;
        case 0x30c000u: goto label_30c000;
        case 0x30c004u: goto label_30c004;
        case 0x30c008u: goto label_30c008;
        case 0x30c00cu: goto label_30c00c;
        case 0x30c010u: goto label_30c010;
        case 0x30c014u: goto label_30c014;
        case 0x30c018u: goto label_30c018;
        case 0x30c01cu: goto label_30c01c;
        case 0x30c020u: goto label_30c020;
        case 0x30c024u: goto label_30c024;
        case 0x30c028u: goto label_30c028;
        case 0x30c02cu: goto label_30c02c;
        case 0x30c030u: goto label_30c030;
        case 0x30c034u: goto label_30c034;
        case 0x30c038u: goto label_30c038;
        case 0x30c03cu: goto label_30c03c;
        case 0x30c040u: goto label_30c040;
        case 0x30c044u: goto label_30c044;
        case 0x30c048u: goto label_30c048;
        case 0x30c04cu: goto label_30c04c;
        case 0x30c050u: goto label_30c050;
        case 0x30c054u: goto label_30c054;
        case 0x30c058u: goto label_30c058;
        case 0x30c05cu: goto label_30c05c;
        case 0x30c060u: goto label_30c060;
        case 0x30c064u: goto label_30c064;
        case 0x30c068u: goto label_30c068;
        case 0x30c06cu: goto label_30c06c;
        case 0x30c070u: goto label_30c070;
        case 0x30c074u: goto label_30c074;
        case 0x30c078u: goto label_30c078;
        case 0x30c07cu: goto label_30c07c;
        case 0x30c080u: goto label_30c080;
        case 0x30c084u: goto label_30c084;
        case 0x30c088u: goto label_30c088;
        case 0x30c08cu: goto label_30c08c;
        case 0x30c090u: goto label_30c090;
        case 0x30c094u: goto label_30c094;
        case 0x30c098u: goto label_30c098;
        case 0x30c09cu: goto label_30c09c;
        case 0x30c0a0u: goto label_30c0a0;
        case 0x30c0a4u: goto label_30c0a4;
        case 0x30c0a8u: goto label_30c0a8;
        case 0x30c0acu: goto label_30c0ac;
        default: break;
    }

    ctx->pc = 0x30bec8u;

label_30bec8:
    // 0x30bec8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30bec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30becc:
    // 0x30becc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30beccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30bed0:
    // 0x30bed0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30bed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30bed4:
    // 0x30bed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30bed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30bed8:
    // 0x30bed8: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30bedc:
    if (ctx->pc == 0x30BEDCu) {
        ctx->pc = 0x30BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BED8u;
        // 0x30bedc: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BEE0u;
        goto label_30bee0;
    }
    ctx->pc = 0x30BED8u;
    {
        const bool branch_taken_0x30bed8 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BED8u;
        // 0x30bedc: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bed8) {
            ctx->pc = 0x30BEECu;
            goto label_30beec;
        }
    }
    ctx->pc = 0x30BEE0u;
label_30bee0:
    // 0x30bee0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bee4:
    // 0x30bee4: 0x1000006c  b           . + 4 + (0x6C << 2)
label_30bee8:
    if (ctx->pc == 0x30BEE8u) {
        ctx->pc = 0x30BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BEE4u;
        // 0x30bee8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BEECu;
        goto label_30beec;
    }
    ctx->pc = 0x30BEE4u;
    {
        const bool branch_taken_0x30bee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BEE4u;
        // 0x30bee8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bee4) {
            ctx->pc = 0x30C098u;
            goto label_30c098;
        }
    }
    ctx->pc = 0x30BEECu;
label_30beec:
    // 0x30beec: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30beecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30bef0:
    // 0x30bef0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30bef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30bef4:
    // 0x30bef4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30bef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30bef8:
    // 0x30bef8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30bef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30befc:
    // 0x30befc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30befcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30bf00:
    // 0x30bf00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30bf00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bf04:
    // 0x30bf04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30bf08:
    // 0x30bf08: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x30bf08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30bf0c:
    // 0x30bf0c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x30bf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_30bf10:
    // 0x30bf10: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x30bf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_30bf14:
    // 0x30bf14: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_30bf18:
    if (ctx->pc == 0x30BF18u) {
        ctx->pc = 0x30BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF14u;
        // 0x30bf18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BF1Cu;
        goto label_30bf1c;
    }
    ctx->pc = 0x30BF14u;
    {
        const bool branch_taken_0x30bf14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x30BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF14u;
        // 0x30bf18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bf14) {
            ctx->pc = 0x30BF24u;
            goto label_30bf24;
        }
    }
    ctx->pc = 0x30BF1Cu;
label_30bf1c:
    // 0x30bf1c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x30bf1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_30bf20:
    // 0x30bf20: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30bf20u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_30bf24:
    // 0x30bf24: 0x10c0002f  beqz        $a2, . + 4 + (0x2F << 2)
label_30bf28:
    if (ctx->pc == 0x30BF28u) {
        ctx->pc = 0x30BF2Cu;
        goto label_30bf2c;
    }
    ctx->pc = 0x30BF24u;
    {
        const bool branch_taken_0x30bf24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30bf24) {
            ctx->pc = 0x30BFE4u;
            goto label_30bfe4;
        }
    }
    ctx->pc = 0x30BF2Cu;
label_30bf2c:
    // 0x30bf2c: 0xc0c5b7a  jal         func_316DE8
label_30bf30:
    if (ctx->pc == 0x30BF30u) {
        ctx->pc = 0x30BF34u;
        goto label_30bf34;
    }
    ctx->pc = 0x30BF2Cu;
    SET_GPR_U32(ctx, 31, 0x30BF34u);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x30BF2Cu, 0x30BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BF34u;
label_30bf34:
    // 0x30bf34: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30bf34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30bf38:
    // 0x30bf38: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
label_30bf3c:
    if (ctx->pc == 0x30BF3Cu) {
        ctx->pc = 0x30BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF38u;
        // 0x30bf3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BF40u;
        goto label_30bf40;
    }
    ctx->pc = 0x30BF38u;
    {
        const bool branch_taken_0x30bf38 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x30BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF38u;
        // 0x30bf3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bf38) {
            ctx->pc = 0x30BF44u;
            goto label_30bf44;
        }
    }
    ctx->pc = 0x30BF40u;
label_30bf40:
    // 0x30bf40: 0x118823  negu        $s1, $s1
    ctx->pc = 0x30bf40u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
label_30bf44:
    // 0x30bf44: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30bf44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30bf48:
    // 0x30bf48: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30bf4c:
    if (ctx->pc == 0x30BF4Cu) {
        ctx->pc = 0x30BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF48u;
        // 0x30bf4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BF50u;
        goto label_30bf50;
    }
    ctx->pc = 0x30BF48u;
    {
        const bool branch_taken_0x30bf48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF48u;
        // 0x30bf4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bf48) {
            ctx->pc = 0x30BFB4u;
            goto label_30bfb4;
        }
    }
    ctx->pc = 0x30BF50u;
label_30bf50:
    // 0x30bf50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30bf50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30bf54:
    // 0x30bf54: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30bf54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30bf58:
    // 0x30bf58: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30bf58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30bf5c:
    // 0x30bf5c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30bf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30bf60:
    // 0x30bf60: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30bf60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30bf64:
    // 0x30bf64: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30bf64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30bf68:
    // 0x30bf68: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30bf68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30bf6c:
    // 0x30bf6c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30bf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30bf70:
    // 0x30bf70: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30bf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30bf74:
    // 0x30bf74: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30bf74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30bf78:
    // 0x30bf78: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30bf7c:
    if (ctx->pc == 0x30BF7Cu) {
        ctx->pc = 0x30BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF78u;
        // 0x30bf7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BF80u;
        goto label_30bf80;
    }
    ctx->pc = 0x30BF78u;
    {
        const bool branch_taken_0x30bf78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bf78) {
            ctx->pc = 0x30BF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BF78u;
            // 0x30bf7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BF94u;
            goto label_30bf94;
        }
    }
    ctx->pc = 0x30BF80u;
label_30bf80:
    // 0x30bf80: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30bf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30bf84:
    // 0x30bf84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30bf84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30bf88:
    // 0x30bf88: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30bf88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30bf8c:
    // 0x30bf8c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30bf90:
    if (ctx->pc == 0x30BF90u) {
        ctx->pc = 0x30BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF8Cu;
        // 0x30bf90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BF94u;
        goto label_30bf94;
    }
    ctx->pc = 0x30BF8Cu;
    {
        const bool branch_taken_0x30bf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF8Cu;
        // 0x30bf90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bf8c) {
            ctx->pc = 0x30BFA8u;
            goto label_30bfa8;
        }
    }
    ctx->pc = 0x30BF94u;
label_30bf94:
    // 0x30bf94: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30bf94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30bf98:
    // 0x30bf98: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30bf98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30bf9c:
    // 0x30bf9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30bf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30bfa0:
    // 0x30bfa0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30bfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30bfa4:
    // 0x30bfa4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30bfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30bfa8:
    // 0x30bfa8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30bfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30bfac:
    // 0x30bfac: 0x1000003a  b           . + 4 + (0x3A << 2)
label_30bfb0:
    if (ctx->pc == 0x30BFB0u) {
        ctx->pc = 0x30BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFACu;
        // 0x30bfb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BFB4u;
        goto label_30bfb4;
    }
    ctx->pc = 0x30BFACu;
    {
        const bool branch_taken_0x30bfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFACu;
        // 0x30bfb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bfac) {
            ctx->pc = 0x30C098u;
            goto label_30c098;
        }
    }
    ctx->pc = 0x30BFB4u;
label_30bfb4:
    // 0x30bfb4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bfb8:
    // 0x30bfb8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30bfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30bfbc:
    // 0x30bfbc: 0x40f809  jalr        $v0
label_30bfc0:
    if (ctx->pc == 0x30BFC0u) {
        ctx->pc = 0x30BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFBCu;
        // 0x30bfc0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BFC4u;
        goto label_30bfc4;
    }
    ctx->pc = 0x30BFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30BFC4u);
        ctx->pc = 0x30BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFBCu;
        // 0x30bfc0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BFBCu, 0x30BFC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30BFC4u;
label_30bfc4:
    // 0x30bfc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30bfc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30bfc8:
    // 0x30bfc8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30bfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30bfcc:
    // 0x30bfcc: 0xc0ca318  jal         func_328C60
label_30bfd0:
    if (ctx->pc == 0x30BFD0u) {
        ctx->pc = 0x30BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFCCu;
        // 0x30bfd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BFD4u;
        goto label_30bfd4;
    }
    ctx->pc = 0x30BFCCu;
    SET_GPR_U32(ctx, 31, 0x30BFD4u);
    ctx->pc = 0x30BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BFCCu;
    // 0x30bfd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30BFCCu, 0x30BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BFD4u;
label_30bfd4:
    // 0x30bfd4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30bfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30bfd8:
    // 0x30bfd8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30bfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30bfdc:
    // 0x30bfdc: 0x1000002c  b           . + 4 + (0x2C << 2)
label_30bfe0:
    if (ctx->pc == 0x30BFE0u) {
        ctx->pc = 0x30BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFDCu;
        // 0x30bfe0: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BFE4u;
        goto label_30bfe4;
    }
    ctx->pc = 0x30BFDCu;
    {
        const bool branch_taken_0x30bfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFDCu;
        // 0x30bfe0: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bfdc) {
            ctx->pc = 0x30C090u;
            goto label_30c090;
        }
    }
    ctx->pc = 0x30BFE4u;
label_30bfe4:
    // 0x30bfe4: 0xc0c5bba  jal         func_316EE8
label_30bfe8:
    if (ctx->pc == 0x30BFE8u) {
        ctx->pc = 0x30BFECu;
        goto label_30bfec;
    }
    ctx->pc = 0x30BFE4u;
    SET_GPR_U32(ctx, 31, 0x30BFECu);
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BFE4u, 0x30BFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BFECu;
label_30bfec:
    // 0x30bfec: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30bfecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30bff0:
    // 0x30bff0: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30bff0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30bff4:
    // 0x30bff4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30bff8:
    if (ctx->pc == 0x30BFF8u) {
        ctx->pc = 0x30BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFF4u;
        // 0x30bff8: 0x46000505  abs.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BFFCu;
        goto label_30bffc;
    }
    ctx->pc = 0x30BFF4u;
    {
        const bool branch_taken_0x30bff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFF4u;
        // 0x30bff8: 0x46000505  abs.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bff4) {
            ctx->pc = 0x30C064u;
            goto label_30c064;
        }
    }
    ctx->pc = 0x30BFFCu;
label_30bffc:
    // 0x30bffc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30bffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c000:
    // 0x30c000: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c004:
    // 0x30c004: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c008:
    // 0x30c008: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c00c:
    // 0x30c00c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c00cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c010:
    // 0x30c010: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c014:
    // 0x30c014: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c014u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c018:
    // 0x30c018: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c01c:
    // 0x30c01c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c020:
    // 0x30c020: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c024:
    // 0x30c024: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c028:
    // 0x30c028: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c02c:
    if (ctx->pc == 0x30C02Cu) {
        ctx->pc = 0x30C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C028u;
        // 0x30c02c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C030u;
        goto label_30c030;
    }
    ctx->pc = 0x30C028u;
    {
        const bool branch_taken_0x30c028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c028) {
            ctx->pc = 0x30C02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C028u;
            // 0x30c02c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C044u;
            goto label_30c044;
        }
    }
    ctx->pc = 0x30C030u;
label_30c030:
    // 0x30c030: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c034:
    // 0x30c034: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c038:
    // 0x30c038: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c03c:
    // 0x30c03c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c040:
    if (ctx->pc == 0x30C040u) {
        ctx->pc = 0x30C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C03Cu;
        // 0x30c040: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C044u;
        goto label_30c044;
    }
    ctx->pc = 0x30C03Cu;
    {
        const bool branch_taken_0x30c03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C03Cu;
        // 0x30c040: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c03c) {
            ctx->pc = 0x30C058u;
            goto label_30c058;
        }
    }
    ctx->pc = 0x30C044u;
label_30c044:
    // 0x30c044: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c048:
    // 0x30c048: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c04c:
    // 0x30c04c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c050:
    // 0x30c050: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c050u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c054:
    // 0x30c054: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c054u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c058:
    // 0x30c058: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c058u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c05c:
    // 0x30c05c: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c060:
    if (ctx->pc == 0x30C060u) {
        ctx->pc = 0x30C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C05Cu;
        // 0x30c060: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C064u;
        goto label_30c064;
    }
    ctx->pc = 0x30C05Cu;
    {
        const bool branch_taken_0x30c05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C05Cu;
        // 0x30c060: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c05c) {
            ctx->pc = 0x30C098u;
            goto label_30c098;
        }
    }
    ctx->pc = 0x30C064u;
label_30c064:
    // 0x30c064: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c068:
    // 0x30c068: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c06c:
    // 0x30c06c: 0x40f809  jalr        $v0
label_30c070:
    if (ctx->pc == 0x30C070u) {
        ctx->pc = 0x30C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C06Cu;
        // 0x30c070: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C074u;
        goto label_30c074;
    }
    ctx->pc = 0x30C06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C074u);
        ctx->pc = 0x30C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C06Cu;
        // 0x30c070: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C06Cu, 0x30C074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C074u;
label_30c074:
    // 0x30c074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c078:
    // 0x30c078: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c07c:
    // 0x30c07c: 0xc0ca318  jal         func_328C60
label_30c080:
    if (ctx->pc == 0x30C080u) {
        ctx->pc = 0x30C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C07Cu;
        // 0x30c080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C084u;
        goto label_30c084;
    }
    ctx->pc = 0x30C07Cu;
    SET_GPR_U32(ctx, 31, 0x30C084u);
    ctx->pc = 0x30C080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C07Cu;
    // 0x30c080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C07Cu, 0x30C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C084u;
label_30c084:
    // 0x30c084: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c088:
    // 0x30c088: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c088u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c08c:
    // 0x30c08c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c090:
    // 0x30c090: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c094:
    // 0x30c094: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c098:
    // 0x30c098: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30c098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30c09c:
    // 0x30c09c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30c09cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c0a0:
    // 0x30c0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c0a4:
    // 0x30c0a4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x30c0a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c0a8:
    // 0x30c0a8: 0x3e00008  jr          $ra
label_30c0ac:
    if (ctx->pc == 0x30C0ACu) {
        ctx->pc = 0x30C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0A8u;
        // 0x30c0ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C0B0u;
        goto label_fallthrough_0x30c0a8;
    }
    ctx->pc = 0x30C0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0A8u;
        // 0x30c0ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30c0a8:
    ctx->pc = 0x30C0B0u;
}
