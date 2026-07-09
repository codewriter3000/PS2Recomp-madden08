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

// Function: FUN_002f2b58
// Address: 0x2f2b58 - 0x2f2c34
void FUN_002f2b58_0x2f2b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f2b58_0x2f2b58");
#endif

    switch (ctx->pc) {
        case 0x2f2b58u: goto label_2f2b58;
        case 0x2f2b5cu: goto label_2f2b5c;
        case 0x2f2b60u: goto label_2f2b60;
        case 0x2f2b64u: goto label_2f2b64;
        case 0x2f2b68u: goto label_2f2b68;
        case 0x2f2b6cu: goto label_2f2b6c;
        case 0x2f2b70u: goto label_2f2b70;
        case 0x2f2b74u: goto label_2f2b74;
        case 0x2f2b78u: goto label_2f2b78;
        case 0x2f2b7cu: goto label_2f2b7c;
        case 0x2f2b80u: goto label_2f2b80;
        case 0x2f2b84u: goto label_2f2b84;
        case 0x2f2b88u: goto label_2f2b88;
        case 0x2f2b8cu: goto label_2f2b8c;
        case 0x2f2b90u: goto label_2f2b90;
        case 0x2f2b94u: goto label_2f2b94;
        case 0x2f2b98u: goto label_2f2b98;
        case 0x2f2b9cu: goto label_2f2b9c;
        case 0x2f2ba0u: goto label_2f2ba0;
        case 0x2f2ba4u: goto label_2f2ba4;
        case 0x2f2ba8u: goto label_2f2ba8;
        case 0x2f2bacu: goto label_2f2bac;
        case 0x2f2bb0u: goto label_2f2bb0;
        case 0x2f2bb4u: goto label_2f2bb4;
        case 0x2f2bb8u: goto label_2f2bb8;
        case 0x2f2bbcu: goto label_2f2bbc;
        case 0x2f2bc0u: goto label_2f2bc0;
        case 0x2f2bc4u: goto label_2f2bc4;
        case 0x2f2bc8u: goto label_2f2bc8;
        case 0x2f2bccu: goto label_2f2bcc;
        case 0x2f2bd0u: goto label_2f2bd0;
        case 0x2f2bd4u: goto label_2f2bd4;
        case 0x2f2bd8u: goto label_2f2bd8;
        case 0x2f2bdcu: goto label_2f2bdc;
        case 0x2f2be0u: goto label_2f2be0;
        case 0x2f2be4u: goto label_2f2be4;
        case 0x2f2be8u: goto label_2f2be8;
        case 0x2f2becu: goto label_2f2bec;
        case 0x2f2bf0u: goto label_2f2bf0;
        case 0x2f2bf4u: goto label_2f2bf4;
        case 0x2f2bf8u: goto label_2f2bf8;
        case 0x2f2bfcu: goto label_2f2bfc;
        case 0x2f2c00u: goto label_2f2c00;
        case 0x2f2c04u: goto label_2f2c04;
        case 0x2f2c08u: goto label_2f2c08;
        case 0x2f2c0cu: goto label_2f2c0c;
        case 0x2f2c10u: goto label_2f2c10;
        case 0x2f2c14u: goto label_2f2c14;
        case 0x2f2c18u: goto label_2f2c18;
        case 0x2f2c1cu: goto label_2f2c1c;
        case 0x2f2c20u: goto label_2f2c20;
        case 0x2f2c24u: goto label_2f2c24;
        case 0x2f2c28u: goto label_2f2c28;
        case 0x2f2c2cu: goto label_2f2c2c;
        case 0x2f2c30u: goto label_2f2c30;
        default: break;
    }

    ctx->pc = 0x2f2b58u;

label_2f2b58:
    // 0x2f2b58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f2b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2f2b5c:
    // 0x2f2b5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2f2b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2f2b60:
    // 0x2f2b60: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f2b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2b64:
    // 0x2f2b64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f2b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2f2b68:
    // 0x2f2b68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f2b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f2b6c:
    // 0x2f2b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f2b70:
    // 0x2f2b70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f2b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f2b74:
    // 0x2f2b74: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f2b78:
    // 0x2f2b78: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f2b7c:
    if (ctx->pc == 0x2F2B7Cu) {
        ctx->pc = 0x2F2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B78u;
        // 0x2f2b7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B80u;
        goto label_2f2b80;
    }
    ctx->pc = 0x2F2B78u;
    {
        const bool branch_taken_0x2f2b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B78u;
        // 0x2f2b7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2b78) {
            ctx->pc = 0x2F2B88u;
            goto label_2f2b88;
        }
    }
    ctx->pc = 0x2F2B80u;
label_2f2b80:
    // 0x2f2b80: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f2b84:
    // 0x2f2b84: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2f2b84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2b88:
    // 0x2f2b88: 0x10c00024  beqz        $a2, . + 4 + (0x24 << 2)
label_2f2b8c:
    if (ctx->pc == 0x2F2B8Cu) {
        ctx->pc = 0x2F2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B88u;
        // 0x2f2b8c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B90u;
        goto label_2f2b90;
    }
    ctx->pc = 0x2F2B88u;
    {
        const bool branch_taken_0x2f2b88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B88u;
        // 0x2f2b8c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2b88) {
            ctx->pc = 0x2F2C1Cu;
            goto label_2f2c1c;
        }
    }
    ctx->pc = 0x2F2B90u;
label_2f2b90:
    // 0x2f2b90: 0x18a00022  blez        $a1, . + 4 + (0x22 << 2)
label_2f2b94:
    if (ctx->pc == 0x2F2B94u) {
        ctx->pc = 0x2F2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B90u;
        // 0x2f2b94: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B98u;
        goto label_2f2b98;
    }
    ctx->pc = 0x2F2B90u;
    {
        const bool branch_taken_0x2f2b90 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2F2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B90u;
        // 0x2f2b94: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2b90) {
            ctx->pc = 0x2F2C1Cu;
            goto label_2f2c1c;
        }
    }
    ctx->pc = 0x2F2B98u;
label_2f2b98:
    // 0x2f2b98: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x2f2b98u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_2f2b9c:
    // 0x2f2b9c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f2b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f2ba0:
    // 0x2f2ba0: 0x262531a8  addiu       $a1, $s1, 0x31A8
    ctx->pc = 0x2f2ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12712));
label_2f2ba4:
    // 0x2f2ba4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f2ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f2ba8:
    // 0x2f2ba8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f2ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f2bac:
    // 0x2f2bac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2bb0:
    // 0x2f2bb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f2bb4:
    // 0x2f2bb4: 0xc0c5c68  jal         func_3171A0
label_2f2bb8:
    if (ctx->pc == 0x2F2BB8u) {
        ctx->pc = 0x2F2BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2BB4u;
        // 0x2f2bb8: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2BBCu;
        goto label_2f2bbc;
    }
    ctx->pc = 0x2F2BB4u;
    SET_GPR_U32(ctx, 31, 0x2F2BBCu);
    ctx->pc = 0x2F2BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2BB4u;
    // 0x2f2bb8: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F2BB4u, 0x2F2BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2BBCu;
label_2f2bbc:
    // 0x2f2bbc: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2f2bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f2bc0:
    // 0x2f2bc0: 0x3c07002f  lui         $a3, 0x2F
    ctx->pc = 0x2f2bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)47 << 16));
label_2f2bc4:
    // 0x2f2bc4: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x2f2bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f2bc8:
    // 0x2f2bc8: 0x24e729f8  addiu       $a3, $a3, 0x29F8
    ctx->pc = 0x2f2bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10744));
label_2f2bcc:
    // 0x2f2bcc: 0xc0caf0c  jal         func_32BC30
label_2f2bd0:
    if (ctx->pc == 0x2F2BD0u) {
        ctx->pc = 0x2F2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2BCCu;
        // 0x2f2bd0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2BD4u;
        goto label_2f2bd4;
    }
    ctx->pc = 0x2F2BCCu;
    SET_GPR_U32(ctx, 31, 0x2F2BD4u);
    ctx->pc = 0x2F2BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2BCCu;
    // 0x2f2bd0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BC30u, 0x2F2BCCu, 0x2F2BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2BD4u;
label_2f2bd4:
    // 0x2f2bd4: 0x8e2431a8  lw          $a0, 0x31A8($s1)
    ctx->pc = 0x2f2bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12712)));
label_2f2bd8:
    // 0x2f2bd8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f2bd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2bdc:
    // 0x2f2bdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f2be0:
    // 0x2f2be0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f2be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f2be4:
    // 0x2f2be4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f2be8:
    if (ctx->pc == 0x2F2BE8u) {
        ctx->pc = 0x2F2BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2BE4u;
        // 0x2f2be8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2BECu;
        goto label_2f2bec;
    }
    ctx->pc = 0x2F2BE4u;
    {
        const bool branch_taken_0x2f2be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2BE4u;
        // 0x2f2be8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2be4) {
            ctx->pc = 0x2F2C00u;
            goto label_2f2c00;
        }
    }
    ctx->pc = 0x2F2BECu;
label_2f2bec:
    // 0x2f2bec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f2bf0:
    // 0x2f2bf0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f2bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f2bf4:
    // 0x2f2bf4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f2bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f2bf8:
    // 0x2f2bf8: 0xa0f809  jalr        $a1
label_2f2bfc:
    if (ctx->pc == 0x2F2BFCu) {
        ctx->pc = 0x2F2C00u;
        goto label_2f2c00;
    }
    ctx->pc = 0x2F2BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F2C00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2BF8u, 0x2F2C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2C00u;
label_2f2c00:
    // 0x2f2c00: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f2c04:
    // 0x2f2c04: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2f2c04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2f2c08:
    // 0x2f2c08: 0x24442cc8  addiu       $a0, $v0, 0x2CC8
    ctx->pc = 0x2f2c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2f2c0c:
    // 0x2f2c0c: 0xae2431a8  sw          $a0, 0x31A8($s1)
    ctx->pc = 0x2f2c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12712), GPR_U32(ctx, 4));
label_2f2c10:
    // 0x2f2c10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f2c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f2c14:
    // 0x2f2c14: 0xa4432cc8  sh          $v1, 0x2CC8($v0)
    ctx->pc = 0x2f2c14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f2c18:
    // 0x2f2c18: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f2c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f2c1c:
    // 0x2f2c1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2f2c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f2c20:
    // 0x2f2c20: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f2c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f2c24:
    // 0x2f2c24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f2c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2c28:
    // 0x2f2c28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f2c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2c2c:
    // 0x2f2c2c: 0x3e00008  jr          $ra
label_2f2c30:
    if (ctx->pc == 0x2F2C30u) {
        ctx->pc = 0x2F2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C2Cu;
        // 0x2f2c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2C34u;
        goto label_fallthrough_0x2f2c2c;
    }
    ctx->pc = 0x2F2C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C2Cu;
        // 0x2f2c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f2c2c:
    ctx->pc = 0x2F2C34u;
}
