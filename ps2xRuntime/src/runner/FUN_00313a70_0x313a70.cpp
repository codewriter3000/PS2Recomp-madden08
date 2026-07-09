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

// Function: FUN_00313a70
// Address: 0x313a70 - 0x313c00
void FUN_00313a70_0x313a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00313a70_0x313a70");
#endif

    switch (ctx->pc) {
        case 0x313a70u: goto label_313a70;
        case 0x313a74u: goto label_313a74;
        case 0x313a78u: goto label_313a78;
        case 0x313a7cu: goto label_313a7c;
        case 0x313a80u: goto label_313a80;
        case 0x313a84u: goto label_313a84;
        case 0x313a88u: goto label_313a88;
        case 0x313a8cu: goto label_313a8c;
        case 0x313a90u: goto label_313a90;
        case 0x313a94u: goto label_313a94;
        case 0x313a98u: goto label_313a98;
        case 0x313a9cu: goto label_313a9c;
        case 0x313aa0u: goto label_313aa0;
        case 0x313aa4u: goto label_313aa4;
        case 0x313aa8u: goto label_313aa8;
        case 0x313aacu: goto label_313aac;
        case 0x313ab0u: goto label_313ab0;
        case 0x313ab4u: goto label_313ab4;
        case 0x313ab8u: goto label_313ab8;
        case 0x313abcu: goto label_313abc;
        case 0x313ac0u: goto label_313ac0;
        case 0x313ac4u: goto label_313ac4;
        case 0x313ac8u: goto label_313ac8;
        case 0x313accu: goto label_313acc;
        case 0x313ad0u: goto label_313ad0;
        case 0x313ad4u: goto label_313ad4;
        case 0x313ad8u: goto label_313ad8;
        case 0x313adcu: goto label_313adc;
        case 0x313ae0u: goto label_313ae0;
        case 0x313ae4u: goto label_313ae4;
        case 0x313ae8u: goto label_313ae8;
        case 0x313aecu: goto label_313aec;
        case 0x313af0u: goto label_313af0;
        case 0x313af4u: goto label_313af4;
        case 0x313af8u: goto label_313af8;
        case 0x313afcu: goto label_313afc;
        case 0x313b00u: goto label_313b00;
        case 0x313b04u: goto label_313b04;
        case 0x313b08u: goto label_313b08;
        case 0x313b0cu: goto label_313b0c;
        case 0x313b10u: goto label_313b10;
        case 0x313b14u: goto label_313b14;
        case 0x313b18u: goto label_313b18;
        case 0x313b1cu: goto label_313b1c;
        case 0x313b20u: goto label_313b20;
        case 0x313b24u: goto label_313b24;
        case 0x313b28u: goto label_313b28;
        case 0x313b2cu: goto label_313b2c;
        case 0x313b30u: goto label_313b30;
        case 0x313b34u: goto label_313b34;
        case 0x313b38u: goto label_313b38;
        case 0x313b3cu: goto label_313b3c;
        case 0x313b40u: goto label_313b40;
        case 0x313b44u: goto label_313b44;
        case 0x313b48u: goto label_313b48;
        case 0x313b4cu: goto label_313b4c;
        case 0x313b50u: goto label_313b50;
        case 0x313b54u: goto label_313b54;
        case 0x313b58u: goto label_313b58;
        case 0x313b5cu: goto label_313b5c;
        case 0x313b60u: goto label_313b60;
        case 0x313b64u: goto label_313b64;
        case 0x313b68u: goto label_313b68;
        case 0x313b6cu: goto label_313b6c;
        case 0x313b70u: goto label_313b70;
        case 0x313b74u: goto label_313b74;
        case 0x313b78u: goto label_313b78;
        case 0x313b7cu: goto label_313b7c;
        case 0x313b80u: goto label_313b80;
        case 0x313b84u: goto label_313b84;
        case 0x313b88u: goto label_313b88;
        case 0x313b8cu: goto label_313b8c;
        case 0x313b90u: goto label_313b90;
        case 0x313b94u: goto label_313b94;
        case 0x313b98u: goto label_313b98;
        case 0x313b9cu: goto label_313b9c;
        case 0x313ba0u: goto label_313ba0;
        case 0x313ba4u: goto label_313ba4;
        case 0x313ba8u: goto label_313ba8;
        case 0x313bacu: goto label_313bac;
        case 0x313bb0u: goto label_313bb0;
        case 0x313bb4u: goto label_313bb4;
        case 0x313bb8u: goto label_313bb8;
        case 0x313bbcu: goto label_313bbc;
        case 0x313bc0u: goto label_313bc0;
        case 0x313bc4u: goto label_313bc4;
        case 0x313bc8u: goto label_313bc8;
        case 0x313bccu: goto label_313bcc;
        case 0x313bd0u: goto label_313bd0;
        case 0x313bd4u: goto label_313bd4;
        case 0x313bd8u: goto label_313bd8;
        case 0x313bdcu: goto label_313bdc;
        case 0x313be0u: goto label_313be0;
        case 0x313be4u: goto label_313be4;
        case 0x313be8u: goto label_313be8;
        case 0x313becu: goto label_313bec;
        case 0x313bf0u: goto label_313bf0;
        case 0x313bf4u: goto label_313bf4;
        case 0x313bf8u: goto label_313bf8;
        case 0x313bfcu: goto label_313bfc;
        default: break;
    }

    ctx->pc = 0x313a70u;

label_313a70:
    // 0x313a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x313a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_313a74:
    // 0x313a74: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x313a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_313a78:
    // 0x313a78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x313a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_313a7c:
    // 0x313a7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x313a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_313a80:
    // 0x313a80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x313a80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_313a84:
    // 0x313a84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x313a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_313a88:
    // 0x313a88: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x313a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_313a8c:
    // 0x313a8c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x313a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_313a90:
    // 0x313a90: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x313a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_313a94:
    // 0x313a94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x313a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_313a98:
    // 0x313a98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x313a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_313a9c:
    // 0x313a9c: 0xc0c5b7a  jal         func_316DE8
label_313aa0:
    if (ctx->pc == 0x313AA0u) {
        ctx->pc = 0x313AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A9Cu;
        // 0x313aa0: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313AA4u;
        goto label_313aa4;
    }
    ctx->pc = 0x313A9Cu;
    SET_GPR_U32(ctx, 31, 0x313AA4u);
    ctx->pc = 0x313AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313A9Cu;
    // 0x313aa0: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x313A9Cu, 0x313AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313AA4u;
label_313aa4:
    // 0x313aa4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x313aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313aa8:
    // 0x313aa8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x313aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_313aac:
    // 0x313aac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x313aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_313ab0:
    // 0x313ab0: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x313ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_313ab4:
    // 0x313ab4: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
label_313ab8:
    if (ctx->pc == 0x313AB8u) {
        ctx->pc = 0x313AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313AB4u;
        // 0x313ab8: 0x8e10001c  lw          $s0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313ABCu;
        goto label_313abc;
    }
    ctx->pc = 0x313AB4u;
    {
        const bool branch_taken_0x313ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x313ab4) {
            ctx->pc = 0x313AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313AB4u;
            // 0x313ab8: 0x8e10001c  lw          $s0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313ABCu;
            goto label_313abc;
        }
    }
    ctx->pc = 0x313ABCu;
label_313abc:
    // 0x313abc: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
label_313ac0:
    if (ctx->pc == 0x313AC0u) {
        ctx->pc = 0x313AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313ABCu;
        // 0x313ac0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313AC4u;
        goto label_313ac4;
    }
    ctx->pc = 0x313ABCu;
    {
        const bool branch_taken_0x313abc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x313AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313ABCu;
        // 0x313ac0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313abc) {
            ctx->pc = 0x313AD4u;
            goto label_313ad4;
        }
    }
    ctx->pc = 0x313AC4u;
label_313ac4:
    // 0x313ac4: 0xc0c7f00  jal         func_31FC00
label_313ac8:
    if (ctx->pc == 0x313AC8u) {
        ctx->pc = 0x313ACCu;
        goto label_313acc;
    }
    ctx->pc = 0x313AC4u;
    SET_GPR_U32(ctx, 31, 0x313ACCu);
    ctx->pc = 0x31FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FC00u, 0x313AC4u, 0x313ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313ACCu;
label_313acc:
    // 0x313acc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_313ad0:
    if (ctx->pc == 0x313AD0u) {
        ctx->pc = 0x313AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313ACCu;
        // 0x313ad0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313AD4u;
        goto label_313ad4;
    }
    ctx->pc = 0x313ACCu;
    {
        const bool branch_taken_0x313acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313ACCu;
        // 0x313ad0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313acc) {
            ctx->pc = 0x313AE0u;
            goto label_313ae0;
        }
    }
    ctx->pc = 0x313AD4u;
label_313ad4:
    // 0x313ad4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x313ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_313ad8:
    // 0x313ad8: 0x10000044  b           . + 4 + (0x44 << 2)
label_313adc:
    if (ctx->pc == 0x313ADCu) {
        ctx->pc = 0x313ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313AD8u;
        // 0x313adc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313AE0u;
        goto label_313ae0;
    }
    ctx->pc = 0x313AD8u;
    {
        const bool branch_taken_0x313ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313AD8u;
        // 0x313adc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ad8) {
            ctx->pc = 0x313BECu;
            goto label_313bec;
        }
    }
    ctx->pc = 0x313AE0u;
label_313ae0:
    // 0x313ae0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x313ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313ae4:
    // 0x313ae4: 0x94e32cc8  lhu         $v1, 0x2CC8($a3)
    ctx->pc = 0x313ae4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_313ae8:
    // 0x313ae8: 0x24e22cc8  addiu       $v0, $a3, 0x2CC8
    ctx->pc = 0x313ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_313aec:
    // 0x313aec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x313aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_313af0:
    // 0x313af0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x313af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_313af4:
    // 0x313af4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x313af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_313af8:
    // 0x313af8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x313af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_313afc:
    // 0x313afc: 0xc0c7fb4  jal         func_31FED0
label_313b00:
    if (ctx->pc == 0x313B00u) {
        ctx->pc = 0x313B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313AFCu;
        // 0x313b00: 0xa4e32cc8  sh          $v1, 0x2CC8($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B04u;
        goto label_313b04;
    }
    ctx->pc = 0x313AFCu;
    SET_GPR_U32(ctx, 31, 0x313B04u);
    ctx->pc = 0x313B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313AFCu;
    // 0x313b00: 0xa4e32cc8  sh          $v1, 0x2CC8($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FED0u, 0x313AFCu, 0x313B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313B04u;
label_313b04:
    // 0x313b04: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x313b04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_313b08:
    // 0x313b08: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x313b08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_313b0c:
    // 0x313b0c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_313b10:
    if (ctx->pc == 0x313B10u) {
        ctx->pc = 0x313B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B0Cu;
        // 0x313b10: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B14u;
        goto label_313b14;
    }
    ctx->pc = 0x313B0Cu;
    {
        const bool branch_taken_0x313b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x313B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B0Cu;
        // 0x313b10: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b0c) {
            ctx->pc = 0x313B94u;
            goto label_313b94;
        }
    }
    ctx->pc = 0x313B14u;
label_313b14:
    // 0x313b14: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x313b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_313b18:
    // 0x313b18: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x313b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_313b1c:
    // 0x313b1c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x313b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_313b20:
    // 0x313b20: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x313b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_313b24:
    // 0x313b24: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x313b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_313b28:
    // 0x313b28: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x313b28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_313b2c:
    // 0x313b2c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x313b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_313b30:
    // 0x313b30: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x313b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_313b34:
    // 0x313b34: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x313b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_313b38:
    // 0x313b38: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x313b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_313b3c:
    // 0x313b3c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_313b40:
    if (ctx->pc == 0x313B40u) {
        ctx->pc = 0x313B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B3Cu;
        // 0x313b40: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B44u;
        goto label_313b44;
    }
    ctx->pc = 0x313B3Cu;
    {
        const bool branch_taken_0x313b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x313b3c) {
            ctx->pc = 0x313B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313B3Cu;
            // 0x313b40: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313B58u;
            goto label_313b58;
        }
    }
    ctx->pc = 0x313B44u;
label_313b44:
    // 0x313b44: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x313b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_313b48:
    // 0x313b48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x313b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_313b4c:
    // 0x313b4c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x313b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_313b50:
    // 0x313b50: 0x10000006  b           . + 4 + (0x6 << 2)
label_313b54:
    if (ctx->pc == 0x313B54u) {
        ctx->pc = 0x313B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B50u;
        // 0x313b54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B58u;
        goto label_313b58;
    }
    ctx->pc = 0x313B50u;
    {
        const bool branch_taken_0x313b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B50u;
        // 0x313b54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b50) {
            ctx->pc = 0x313B6Cu;
            goto label_313b6c;
        }
    }
    ctx->pc = 0x313B58u;
label_313b58:
    // 0x313b58: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x313b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_313b5c:
    // 0x313b5c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x313b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_313b60:
    // 0x313b60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x313b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_313b64:
    // 0x313b64: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x313b64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_313b68:
    // 0x313b68: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x313b68u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_313b6c:
    // 0x313b6c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x313b6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313b70:
    // 0x313b70: 0xc0c9d22  jal         func_327488
label_313b74:
    if (ctx->pc == 0x313B74u) {
        ctx->pc = 0x313B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B70u;
        // 0x313b74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B78u;
        goto label_313b78;
    }
    ctx->pc = 0x313B70u;
    SET_GPR_U32(ctx, 31, 0x313B78u);
    ctx->pc = 0x313B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313B70u;
    // 0x313b74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x313B70u, 0x313B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313B78u;
label_313b78:
    // 0x313b78: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_313b7c:
    if (ctx->pc == 0x313B7Cu) {
        ctx->pc = 0x313B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B78u;
        // 0x313b7c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B80u;
        goto label_313b80;
    }
    ctx->pc = 0x313B78u;
    {
        const bool branch_taken_0x313b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B78u;
        // 0x313b7c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b78) {
            ctx->pc = 0x313BB4u;
            goto label_313bb4;
        }
    }
    ctx->pc = 0x313B80u;
label_313b80:
    // 0x313b80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x313b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_313b84:
    // 0x313b84: 0xc0c7c90  jal         func_31F240
label_313b88:
    if (ctx->pc == 0x313B88u) {
        ctx->pc = 0x313B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B84u;
        // 0x313b88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B8Cu;
        goto label_313b8c;
    }
    ctx->pc = 0x313B84u;
    SET_GPR_U32(ctx, 31, 0x313B8Cu);
    ctx->pc = 0x313B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313B84u;
    // 0x313b88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x313B84u, 0x313B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313B8Cu;
label_313b8c:
    // 0x313b8c: 0x10000009  b           . + 4 + (0x9 << 2)
label_313b90:
    if (ctx->pc == 0x313B90u) {
        ctx->pc = 0x313B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B8Cu;
        // 0x313b90: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B94u;
        goto label_313b94;
    }
    ctx->pc = 0x313B8Cu;
    {
        const bool branch_taken_0x313b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B8Cu;
        // 0x313b90: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b8c) {
            ctx->pc = 0x313BB4u;
            goto label_313bb4;
        }
    }
    ctx->pc = 0x313B94u;
label_313b94:
    // 0x313b94: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x313b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_313b98:
    // 0x313b98: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x313b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_313b9c:
    // 0x313b9c: 0x40f809  jalr        $v0
label_313ba0:
    if (ctx->pc == 0x313BA0u) {
        ctx->pc = 0x313BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B9Cu;
        // 0x313ba0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313BA4u;
        goto label_313ba4;
    }
    ctx->pc = 0x313B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313BA4u);
        ctx->pc = 0x313BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B9Cu;
        // 0x313ba0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313B9Cu, 0x313BA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313BA4u;
label_313ba4:
    // 0x313ba4: 0xc0c4dba  jal         func_3136E8
label_313ba8:
    if (ctx->pc == 0x313BA8u) {
        ctx->pc = 0x313BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BA4u;
        // 0x313ba8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313BACu;
        goto label_313bac;
    }
    ctx->pc = 0x313BA4u;
    SET_GPR_U32(ctx, 31, 0x313BACu);
    ctx->pc = 0x313BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313BA4u;
    // 0x313ba8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x313BA4u, 0x313BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313BACu;
label_313bac:
    // 0x313bac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313bb0:
    // 0x313bb0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x313bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313bb4:
    // 0x313bb4: 0xc0c9d5e  jal         func_327578
label_313bb8:
    if (ctx->pc == 0x313BB8u) {
        ctx->pc = 0x313BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BB4u;
        // 0x313bb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313BBCu;
        goto label_313bbc;
    }
    ctx->pc = 0x313BB4u;
    SET_GPR_U32(ctx, 31, 0x313BBCu);
    ctx->pc = 0x313BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313BB4u;
    // 0x313bb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x313BB4u, 0x313BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313BBCu;
label_313bbc:
    // 0x313bbc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x313bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_313bc0:
    // 0x313bc0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x313bc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_313bc4:
    // 0x313bc4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x313bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_313bc8:
    // 0x313bc8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x313bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_313bcc:
    // 0x313bcc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_313bd0:
    if (ctx->pc == 0x313BD0u) {
        ctx->pc = 0x313BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BCCu;
        // 0x313bd0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313BD4u;
        goto label_313bd4;
    }
    ctx->pc = 0x313BCCu;
    {
        const bool branch_taken_0x313bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x313BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BCCu;
        // 0x313bd0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313bcc) {
            ctx->pc = 0x313BE8u;
            goto label_313be8;
        }
    }
    ctx->pc = 0x313BD4u;
label_313bd4:
    // 0x313bd4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313bd8:
    // 0x313bd8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x313bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_313bdc:
    // 0x313bdc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x313bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_313be0:
    // 0x313be0: 0xa0f809  jalr        $a1
label_313be4:
    if (ctx->pc == 0x313BE4u) {
        ctx->pc = 0x313BE8u;
        goto label_313be8;
    }
    ctx->pc = 0x313BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x313BE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313BE0u, 0x313BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313BE8u;
label_313be8:
    // 0x313be8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x313be8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313bec:
    // 0x313bec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x313becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_313bf0:
    // 0x313bf0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x313bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_313bf4:
    // 0x313bf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x313bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_313bf8:
    // 0x313bf8: 0x3e00008  jr          $ra
label_313bfc:
    if (ctx->pc == 0x313BFCu) {
        ctx->pc = 0x313BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BF8u;
        // 0x313bfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C00u;
        goto label_fallthrough_0x313bf8;
    }
    ctx->pc = 0x313BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x313BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BF8u;
        // 0x313bfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x313bf8:
    ctx->pc = 0x313C00u;
}
