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

// Function: FUN_00837a68
// Address: 0x837a68 - 0x837c20
void FUN_00837a68_0x837a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00837a68_0x837a68");
#endif

    switch (ctx->pc) {
        case 0x837a68u: goto label_837a68;
        case 0x837a6cu: goto label_837a6c;
        case 0x837a70u: goto label_837a70;
        case 0x837a74u: goto label_837a74;
        case 0x837a78u: goto label_837a78;
        case 0x837a7cu: goto label_837a7c;
        case 0x837a80u: goto label_837a80;
        case 0x837a84u: goto label_837a84;
        case 0x837a88u: goto label_837a88;
        case 0x837a8cu: goto label_837a8c;
        case 0x837a90u: goto label_837a90;
        case 0x837a94u: goto label_837a94;
        case 0x837a98u: goto label_837a98;
        case 0x837a9cu: goto label_837a9c;
        case 0x837aa0u: goto label_837aa0;
        case 0x837aa4u: goto label_837aa4;
        case 0x837aa8u: goto label_837aa8;
        case 0x837aacu: goto label_837aac;
        case 0x837ab0u: goto label_837ab0;
        case 0x837ab4u: goto label_837ab4;
        case 0x837ab8u: goto label_837ab8;
        case 0x837abcu: goto label_837abc;
        case 0x837ac0u: goto label_837ac0;
        case 0x837ac4u: goto label_837ac4;
        case 0x837ac8u: goto label_837ac8;
        case 0x837accu: goto label_837acc;
        case 0x837ad0u: goto label_837ad0;
        case 0x837ad4u: goto label_837ad4;
        case 0x837ad8u: goto label_837ad8;
        case 0x837adcu: goto label_837adc;
        case 0x837ae0u: goto label_837ae0;
        case 0x837ae4u: goto label_837ae4;
        case 0x837ae8u: goto label_837ae8;
        case 0x837aecu: goto label_837aec;
        case 0x837af0u: goto label_837af0;
        case 0x837af4u: goto label_837af4;
        case 0x837af8u: goto label_837af8;
        case 0x837afcu: goto label_837afc;
        case 0x837b00u: goto label_837b00;
        case 0x837b04u: goto label_837b04;
        case 0x837b08u: goto label_837b08;
        case 0x837b0cu: goto label_837b0c;
        case 0x837b10u: goto label_837b10;
        case 0x837b14u: goto label_837b14;
        case 0x837b18u: goto label_837b18;
        case 0x837b1cu: goto label_837b1c;
        case 0x837b20u: goto label_837b20;
        case 0x837b24u: goto label_837b24;
        case 0x837b28u: goto label_837b28;
        case 0x837b2cu: goto label_837b2c;
        case 0x837b30u: goto label_837b30;
        case 0x837b34u: goto label_837b34;
        case 0x837b38u: goto label_837b38;
        case 0x837b3cu: goto label_837b3c;
        case 0x837b40u: goto label_837b40;
        case 0x837b44u: goto label_837b44;
        case 0x837b48u: goto label_837b48;
        case 0x837b4cu: goto label_837b4c;
        case 0x837b50u: goto label_837b50;
        case 0x837b54u: goto label_837b54;
        case 0x837b58u: goto label_837b58;
        case 0x837b5cu: goto label_837b5c;
        case 0x837b60u: goto label_837b60;
        case 0x837b64u: goto label_837b64;
        case 0x837b68u: goto label_837b68;
        case 0x837b6cu: goto label_837b6c;
        case 0x837b70u: goto label_837b70;
        case 0x837b74u: goto label_837b74;
        case 0x837b78u: goto label_837b78;
        case 0x837b7cu: goto label_837b7c;
        case 0x837b80u: goto label_837b80;
        case 0x837b84u: goto label_837b84;
        case 0x837b88u: goto label_837b88;
        case 0x837b8cu: goto label_837b8c;
        case 0x837b90u: goto label_837b90;
        case 0x837b94u: goto label_837b94;
        case 0x837b98u: goto label_837b98;
        case 0x837b9cu: goto label_837b9c;
        case 0x837ba0u: goto label_837ba0;
        case 0x837ba4u: goto label_837ba4;
        case 0x837ba8u: goto label_837ba8;
        case 0x837bacu: goto label_837bac;
        case 0x837bb0u: goto label_837bb0;
        case 0x837bb4u: goto label_837bb4;
        case 0x837bb8u: goto label_837bb8;
        case 0x837bbcu: goto label_837bbc;
        case 0x837bc0u: goto label_837bc0;
        case 0x837bc4u: goto label_837bc4;
        case 0x837bc8u: goto label_837bc8;
        case 0x837bccu: goto label_837bcc;
        case 0x837bd0u: goto label_837bd0;
        case 0x837bd4u: goto label_837bd4;
        case 0x837bd8u: goto label_837bd8;
        case 0x837bdcu: goto label_837bdc;
        case 0x837be0u: goto label_837be0;
        case 0x837be4u: goto label_837be4;
        case 0x837be8u: goto label_837be8;
        case 0x837becu: goto label_837bec;
        case 0x837bf0u: goto label_837bf0;
        case 0x837bf4u: goto label_837bf4;
        case 0x837bf8u: goto label_837bf8;
        case 0x837bfcu: goto label_837bfc;
        case 0x837c00u: goto label_837c00;
        case 0x837c04u: goto label_837c04;
        case 0x837c08u: goto label_837c08;
        case 0x837c0cu: goto label_837c0c;
        case 0x837c10u: goto label_837c10;
        case 0x837c14u: goto label_837c14;
        case 0x837c18u: goto label_837c18;
        case 0x837c1cu: goto label_837c1c;
        default: break;
    }

    ctx->pc = 0x837a68u;

label_837a68:
    // 0x837a68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x837a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_837a6c:
    // 0x837a6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x837a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_837a70:
    // 0x837a70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x837a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_837a74:
    // 0x837a74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x837a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_837a78:
    // 0x837a78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x837a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_837a7c:
    // 0x837a7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_837a80:
    // 0x837a80: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x837a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_837a84:
    // 0x837a84: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
label_837a88:
    if (ctx->pc == 0x837A88u) {
        ctx->pc = 0x837A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A84u;
        // 0x837a88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837A8Cu;
        goto label_837a8c;
    }
    ctx->pc = 0x837A84u;
    {
        const bool branch_taken_0x837a84 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x837A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A84u;
        // 0x837a88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837a84) {
            ctx->pc = 0x837A98u;
            goto label_837a98;
        }
    }
    ctx->pc = 0x837A8Cu;
label_837a8c:
    // 0x837a8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x837a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837a90:
    // 0x837a90: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x837a90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_837a94:
    // 0x837a94: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x837a94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_837a98:
    // 0x837a98: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x837a98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_837a9c:
    // 0x837a9c: 0x1222004a  beq         $s1, $v0, . + 4 + (0x4A << 2)
label_837aa0:
    if (ctx->pc == 0x837AA0u) {
        ctx->pc = 0x837AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A9Cu;
        // 0x837aa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837AA4u;
        goto label_837aa4;
    }
    ctx->pc = 0x837A9Cu;
    {
        const bool branch_taken_0x837a9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x837AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A9Cu;
        // 0x837aa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837a9c) {
            ctx->pc = 0x837BC8u;
            goto label_837bc8;
        }
    }
    ctx->pc = 0x837AA4u;
label_837aa4:
    // 0x837aa4: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
label_837aa8:
    if (ctx->pc == 0x837AA8u) {
        ctx->pc = 0x837AACu;
        goto label_837aac;
    }
    ctx->pc = 0x837AA4u;
    {
        const bool branch_taken_0x837aa4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x837aa4) {
            ctx->pc = 0x837AD8u;
            goto label_837ad8;
        }
    }
    ctx->pc = 0x837AACu;
label_837aac:
    // 0x837aac: 0x82030010  lb          $v1, 0x10($s0)
    ctx->pc = 0x837aacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_837ab0:
    // 0x837ab0: 0x4600041  bltz        $v1, . + 4 + (0x41 << 2)
label_837ab4:
    if (ctx->pc == 0x837AB4u) {
        ctx->pc = 0x837AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AB0u;
        // 0x837ab4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837AB8u;
        goto label_837ab8;
    }
    ctx->pc = 0x837AB0u;
    {
        const bool branch_taken_0x837ab0 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x837AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AB0u;
        // 0x837ab4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837ab0) {
            ctx->pc = 0x837BB8u;
            goto label_837bb8;
        }
    }
    ctx->pc = 0x837AB8u;
label_837ab8:
    // 0x837ab8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x837ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_837abc:
    // 0x837abc: 0x24424248  addiu       $v0, $v0, 0x4248
    ctx->pc = 0x837abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16968));
label_837ac0:
    // 0x837ac0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x837ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_837ac4:
    // 0x837ac4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x837ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837ac8:
    // 0x837ac8: 0xa0f809  jalr        $a1
label_837acc:
    if (ctx->pc == 0x837ACCu) {
        ctx->pc = 0x837ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AC8u;
        // 0x837acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837AD0u;
        goto label_837ad0;
    }
    ctx->pc = 0x837AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x837AD0u);
        ctx->pc = 0x837ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AC8u;
        // 0x837acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837AC8u, 0x837AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837AD0u;
label_837ad0:
    // 0x837ad0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_837ad4:
    if (ctx->pc == 0x837AD4u) {
        ctx->pc = 0x837AD8u;
        goto label_837ad8;
    }
    ctx->pc = 0x837AD0u;
    {
        const bool branch_taken_0x837ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x837ad0) {
            ctx->pc = 0x837B88u;
            goto label_837b88;
        }
    }
    ctx->pc = 0x837AD8u;
label_837ad8:
    // 0x837ad8: 0x1622002f  bne         $s1, $v0, . + 4 + (0x2F << 2)
label_837adc:
    if (ctx->pc == 0x837ADCu) {
        ctx->pc = 0x837ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AD8u;
        // 0x837adc: 0x82030010  lb          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837AE0u;
        goto label_837ae0;
    }
    ctx->pc = 0x837AD8u;
    {
        const bool branch_taken_0x837ad8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x837ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AD8u;
        // 0x837adc: 0x82030010  lb          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837ad8) {
            ctx->pc = 0x837B98u;
            goto label_837b98;
        }
    }
    ctx->pc = 0x837AE0u;
label_837ae0:
    // 0x837ae0: 0x4600009  bltz        $v1, . + 4 + (0x9 << 2)
label_837ae4:
    if (ctx->pc == 0x837AE4u) {
        ctx->pc = 0x837AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AE0u;
        // 0x837ae4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837AE8u;
        goto label_837ae8;
    }
    ctx->pc = 0x837AE0u;
    {
        const bool branch_taken_0x837ae0 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x837AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AE0u;
        // 0x837ae4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837ae0) {
            ctx->pc = 0x837B08u;
            goto label_837b08;
        }
    }
    ctx->pc = 0x837AE8u;
label_837ae8:
    // 0x837ae8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x837ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_837aec:
    // 0x837aec: 0x24424268  addiu       $v0, $v0, 0x4268
    ctx->pc = 0x837aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17000));
label_837af0:
    // 0x837af0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x837af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_837af4:
    // 0x837af4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x837af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837af8:
    // 0x837af8: 0xa0f809  jalr        $a1
label_837afc:
    if (ctx->pc == 0x837AFCu) {
        ctx->pc = 0x837AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AF8u;
        // 0x837afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B00u;
        goto label_837b00;
    }
    ctx->pc = 0x837AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x837B00u);
        ctx->pc = 0x837AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AF8u;
        // 0x837afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837AF8u, 0x837B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837B00u;
label_837b00:
    // 0x837b00: 0x1000002e  b           . + 4 + (0x2E << 2)
label_837b04:
    if (ctx->pc == 0x837B04u) {
        ctx->pc = 0x837B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B00u;
        // 0x837b04: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B08u;
        goto label_837b08;
    }
    ctx->pc = 0x837B00u;
    {
        const bool branch_taken_0x837b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B00u;
        // 0x837b04: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b00) {
            ctx->pc = 0x837BBCu;
            goto label_837bbc;
        }
    }
    ctx->pc = 0x837B08u;
label_837b08:
    // 0x837b08: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x837b08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_837b0c:
    // 0x837b0c: 0x24020102  addiu       $v0, $zero, 0x102
    ctx->pc = 0x837b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
label_837b10:
    // 0x837b10: 0x5062002a  beql        $v1, $v0, . + 4 + (0x2A << 2)
label_837b14:
    if (ctx->pc == 0x837B14u) {
        ctx->pc = 0x837B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B10u;
        // 0x837b14: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B18u;
        goto label_837b18;
    }
    ctx->pc = 0x837B10u;
    {
        const bool branch_taken_0x837b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x837b10) {
            ctx->pc = 0x837B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837B10u;
            // 0x837b14: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837BBCu;
            goto label_837bbc;
        }
    }
    ctx->pc = 0x837B18u;
label_837b18:
    // 0x837b18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x837b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_837b1c:
    // 0x837b1c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x837b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_837b20:
    // 0x837b20: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x837b20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_837b24:
    // 0x837b24: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x837b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837b28:
    // 0x837b28: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x837b28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_837b2c:
    // 0x837b2c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_837b30:
    if (ctx->pc == 0x837B30u) {
        ctx->pc = 0x837B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B2Cu;
        // 0x837b30: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B34u;
        goto label_837b34;
    }
    ctx->pc = 0x837B2Cu;
    {
        const bool branch_taken_0x837b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x837B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B2Cu;
        // 0x837b30: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b2c) {
            ctx->pc = 0x837B3Cu;
            goto label_837b3c;
        }
    }
    ctx->pc = 0x837B34u;
label_837b34:
    // 0x837b34: 0x10000003  b           . + 4 + (0x3 << 2)
label_837b38:
    if (ctx->pc == 0x837B38u) {
        ctx->pc = 0x837B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B34u;
        // 0x837b38: 0x2464ffff  addiu       $a0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B3Cu;
        goto label_837b3c;
    }
    ctx->pc = 0x837B34u;
    {
        const bool branch_taken_0x837b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B34u;
        // 0x837b38: 0x2464ffff  addiu       $a0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b34) {
            ctx->pc = 0x837B44u;
            goto label_837b44;
        }
    }
    ctx->pc = 0x837B3Cu;
label_837b3c:
    // 0x837b3c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x837b3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_837b40:
    // 0x837b40: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x837b40u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_837b44:
    // 0x837b44: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x837b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_837b48:
    // 0x837b48: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x837b48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_837b4c:
    // 0x837b4c: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x837b4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_837b50:
    // 0x837b50: 0x24e74238  addiu       $a3, $a3, 0x4238
    ctx->pc = 0x837b50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16952));
label_837b54:
    // 0x837b54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x837b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_837b58:
    // 0x837b58: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x837b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_837b5c:
    // 0x837b5c: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x837b5cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
label_837b60:
    // 0x837b60: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x837b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_837b64:
    // 0x837b64: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x837b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_837b68:
    // 0x837b68: 0xa2060010  sb          $a2, 0x10($s0)
    ctx->pc = 0x837b68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 6));
label_837b6c:
    // 0x837b6c: 0x31d83  sra         $v1, $v1, 22
    ctx->pc = 0x837b6cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 22));
label_837b70:
    // 0x837b70: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x837b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_837b74:
    // 0x837b74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x837b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837b78:
    // 0x837b78: 0x40f809  jalr        $v0
label_837b7c:
    if (ctx->pc == 0x837B7Cu) {
        ctx->pc = 0x837B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B78u;
        // 0x837b7c: 0x1052821  addu        $a1, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B80u;
        goto label_837b80;
    }
    ctx->pc = 0x837B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x837B80u);
        ctx->pc = 0x837B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B78u;
        // 0x837b7c: 0x1052821  addu        $a1, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837B78u, 0x837B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837B80u;
label_837b80:
    // 0x837b80: 0x441000d  bgez        $v0, . + 4 + (0xD << 2)
label_837b84:
    if (ctx->pc == 0x837B84u) {
        ctx->pc = 0x837B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B80u;
        // 0x837b84: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B88u;
        goto label_837b88;
    }
    ctx->pc = 0x837B80u;
    {
        const bool branch_taken_0x837b80 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x837B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B80u;
        // 0x837b84: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b80) {
            ctx->pc = 0x837BB8u;
            goto label_837bb8;
        }
    }
    ctx->pc = 0x837B88u;
label_837b88:
    // 0x837b88: 0xc20de2e  jal         func_8378B8
label_837b8c:
    if (ctx->pc == 0x837B8Cu) {
        ctx->pc = 0x837B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B88u;
        // 0x837b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B90u;
        goto label_837b90;
    }
    ctx->pc = 0x837B88u;
    SET_GPR_U32(ctx, 31, 0x837B90u);
    ctx->pc = 0x837B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837B88u;
    // 0x837b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8378B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8378B8u, 0x837B88u, 0x837B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837B90u;
label_837b90:
    // 0x837b90: 0x1000000a  b           . + 4 + (0xA << 2)
label_837b94:
    if (ctx->pc == 0x837B94u) {
        ctx->pc = 0x837B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B90u;
        // 0x837b94: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B98u;
        goto label_837b98;
    }
    ctx->pc = 0x837B90u;
    {
        const bool branch_taken_0x837b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B90u;
        // 0x837b94: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b90) {
            ctx->pc = 0x837BBCu;
            goto label_837bbc;
        }
    }
    ctx->pc = 0x837B98u;
label_837b98:
    // 0x837b98: 0x4600007  bltz        $v1, . + 4 + (0x7 << 2)
label_837b9c:
    if (ctx->pc == 0x837B9Cu) {
        ctx->pc = 0x837B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B98u;
        // 0x837b9c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837BA0u;
        goto label_837ba0;
    }
    ctx->pc = 0x837B98u;
    {
        const bool branch_taken_0x837b98 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x837B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B98u;
        // 0x837b9c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b98) {
            ctx->pc = 0x837BB8u;
            goto label_837bb8;
        }
    }
    ctx->pc = 0x837BA0u;
label_837ba0:
    // 0x837ba0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x837ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_837ba4:
    // 0x837ba4: 0x24424258  addiu       $v0, $v0, 0x4258
    ctx->pc = 0x837ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16984));
label_837ba8:
    // 0x837ba8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x837ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_837bac:
    // 0x837bac: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x837bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837bb0:
    // 0x837bb0: 0xa0f809  jalr        $a1
label_837bb4:
    if (ctx->pc == 0x837BB4u) {
        ctx->pc = 0x837BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BB0u;
        // 0x837bb4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837BB8u;
        goto label_837bb8;
    }
    ctx->pc = 0x837BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x837BB8u);
        ctx->pc = 0x837BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BB0u;
        // 0x837bb4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837BB0u, 0x837BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837BB8u;
label_837bb8:
    // 0x837bb8: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x837bb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_837bbc:
    // 0x837bbc: 0xa211000c  sb          $s1, 0xC($s0)
    ctx->pc = 0x837bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 17));
label_837bc0:
    // 0x837bc0: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x837bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
label_837bc4:
    // 0x837bc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x837bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_837bc8:
    // 0x837bc8: 0x5622000c  bnel        $s1, $v0, . + 4 + (0xC << 2)
label_837bcc:
    if (ctx->pc == 0x837BCCu) {
        ctx->pc = 0x837BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BC8u;
        // 0x837bcc: 0x82020010  lb          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837BD0u;
        goto label_837bd0;
    }
    ctx->pc = 0x837BC8u;
    {
        const bool branch_taken_0x837bc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x837bc8) {
            ctx->pc = 0x837BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837BC8u;
            // 0x837bcc: 0x82020010  lb          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837BFCu;
            goto label_837bfc;
        }
    }
    ctx->pc = 0x837BD0u;
label_837bd0:
    // 0x837bd0: 0x82030010  lb          $v1, 0x10($s0)
    ctx->pc = 0x837bd0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_837bd4:
    // 0x837bd4: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
label_837bd8:
    if (ctx->pc == 0x837BD8u) {
        ctx->pc = 0x837BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BD4u;
        // 0x837bd8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837BDCu;
        goto label_837bdc;
    }
    ctx->pc = 0x837BD4u;
    {
        const bool branch_taken_0x837bd4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x837BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BD4u;
        // 0x837bd8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837bd4) {
            ctx->pc = 0x837BF8u;
            goto label_837bf8;
        }
    }
    ctx->pc = 0x837BDCu;
label_837bdc:
    // 0x837bdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x837bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_837be0:
    // 0x837be0: 0x24424278  addiu       $v0, $v0, 0x4278
    ctx->pc = 0x837be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17016));
label_837be4:
    // 0x837be4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x837be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_837be8:
    // 0x837be8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x837be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837bec:
    // 0x837bec: 0x40f809  jalr        $v0
label_837bf0:
    if (ctx->pc == 0x837BF0u) {
        ctx->pc = 0x837BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BECu;
        // 0x837bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837BF4u;
        goto label_837bf4;
    }
    ctx->pc = 0x837BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x837BF4u);
        ctx->pc = 0x837BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BECu;
        // 0x837bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837BECu, 0x837BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837BF4u;
label_837bf4:
    // 0x837bf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x837bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837bf8:
    // 0x837bf8: 0x82020010  lb          $v0, 0x10($s0)
    ctx->pc = 0x837bf8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_837bfc:
    // 0x837bfc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x837bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_837c00:
    // 0x837c00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x837c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_837c04:
    // 0x837c04: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x837c04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_837c08:
    // 0x837c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x837c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_837c0c:
    // 0x837c0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x837c0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_837c10:
    // 0x837c10: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x837c10u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
label_837c14:
    // 0x837c14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x837c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_837c18:
    // 0x837c18: 0x3e00008  jr          $ra
label_837c1c:
    if (ctx->pc == 0x837C1Cu) {
        ctx->pc = 0x837C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C18u;
        // 0x837c1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837C20u;
        goto label_fallthrough_0x837c18;
    }
    ctx->pc = 0x837C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C18u;
        // 0x837c1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x837c18:
    ctx->pc = 0x837C20u;
}
