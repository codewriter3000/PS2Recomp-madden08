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

// Function: FUN_002f4a70
// Address: 0x2f4a70 - 0x2f4b48
void FUN_002f4a70_0x2f4a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f4a70_0x2f4a70");
#endif

    switch (ctx->pc) {
        case 0x2f4a70u: goto label_2f4a70;
        case 0x2f4a74u: goto label_2f4a74;
        case 0x2f4a78u: goto label_2f4a78;
        case 0x2f4a7cu: goto label_2f4a7c;
        case 0x2f4a80u: goto label_2f4a80;
        case 0x2f4a84u: goto label_2f4a84;
        case 0x2f4a88u: goto label_2f4a88;
        case 0x2f4a8cu: goto label_2f4a8c;
        case 0x2f4a90u: goto label_2f4a90;
        case 0x2f4a94u: goto label_2f4a94;
        case 0x2f4a98u: goto label_2f4a98;
        case 0x2f4a9cu: goto label_2f4a9c;
        case 0x2f4aa0u: goto label_2f4aa0;
        case 0x2f4aa4u: goto label_2f4aa4;
        case 0x2f4aa8u: goto label_2f4aa8;
        case 0x2f4aacu: goto label_2f4aac;
        case 0x2f4ab0u: goto label_2f4ab0;
        case 0x2f4ab4u: goto label_2f4ab4;
        case 0x2f4ab8u: goto label_2f4ab8;
        case 0x2f4abcu: goto label_2f4abc;
        case 0x2f4ac0u: goto label_2f4ac0;
        case 0x2f4ac4u: goto label_2f4ac4;
        case 0x2f4ac8u: goto label_2f4ac8;
        case 0x2f4accu: goto label_2f4acc;
        case 0x2f4ad0u: goto label_2f4ad0;
        case 0x2f4ad4u: goto label_2f4ad4;
        case 0x2f4ad8u: goto label_2f4ad8;
        case 0x2f4adcu: goto label_2f4adc;
        case 0x2f4ae0u: goto label_2f4ae0;
        case 0x2f4ae4u: goto label_2f4ae4;
        case 0x2f4ae8u: goto label_2f4ae8;
        case 0x2f4aecu: goto label_2f4aec;
        case 0x2f4af0u: goto label_2f4af0;
        case 0x2f4af4u: goto label_2f4af4;
        case 0x2f4af8u: goto label_2f4af8;
        case 0x2f4afcu: goto label_2f4afc;
        case 0x2f4b00u: goto label_2f4b00;
        case 0x2f4b04u: goto label_2f4b04;
        case 0x2f4b08u: goto label_2f4b08;
        case 0x2f4b0cu: goto label_2f4b0c;
        case 0x2f4b10u: goto label_2f4b10;
        case 0x2f4b14u: goto label_2f4b14;
        case 0x2f4b18u: goto label_2f4b18;
        case 0x2f4b1cu: goto label_2f4b1c;
        case 0x2f4b20u: goto label_2f4b20;
        case 0x2f4b24u: goto label_2f4b24;
        case 0x2f4b28u: goto label_2f4b28;
        case 0x2f4b2cu: goto label_2f4b2c;
        case 0x2f4b30u: goto label_2f4b30;
        case 0x2f4b34u: goto label_2f4b34;
        case 0x2f4b38u: goto label_2f4b38;
        case 0x2f4b3cu: goto label_2f4b3c;
        case 0x2f4b40u: goto label_2f4b40;
        case 0x2f4b44u: goto label_2f4b44;
        default: break;
    }

    ctx->pc = 0x2f4a70u;

label_2f4a70:
    // 0x2f4a70: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2f4a70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2f4a74:
    // 0x2f4a74: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f4a74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f4a78:
    // 0x2f4a78: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2f4a78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2f4a7c:
    // 0x2f4a7c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2f4a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f4a80:
    // 0x2f4a80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f4a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f4a84:
    // 0x2f4a84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f4a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2f4a88:
    // 0x2f4a88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f4a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f4a8c:
    // 0x2f4a8c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2f4a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2f4a90:
    // 0x2f4a90: 0xa4c32cc8  sh          $v1, 0x2CC8($a2)
    ctx->pc = 0x2f4a90u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f4a94:
    // 0x2f4a94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2f4a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2f4a98:
    // 0x2f4a98: 0xc0b6dc0  jal         func_2DB700
label_2f4a9c:
    if (ctx->pc == 0x2F4A9Cu) {
        ctx->pc = 0x2F4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A98u;
        // 0x2f4a9c: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4AA0u;
        goto label_2f4aa0;
    }
    ctx->pc = 0x2F4A98u;
    SET_GPR_U32(ctx, 31, 0x2F4AA0u);
    ctx->pc = 0x2F4A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4A98u;
    // 0x2f4a9c: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB700u, 0x2F4A98u, 0x2F4AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4AA0u;
label_2f4aa0:
    // 0x2f4aa0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f4aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4aa4:
    // 0x2f4aa4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2f4aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2f4aa8:
    // 0x2f4aa8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2f4aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f4aac:
    // 0x2f4aac: 0x24a58750  addiu       $a1, $a1, -0x78B0
    ctx->pc = 0x2f4aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936400));
label_2f4ab0:
    // 0x2f4ab0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2f4ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2f4ab4:
    // 0x2f4ab4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f4ab4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f4ab8:
    // 0x2f4ab8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f4ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f4abc:
    // 0x2f4abc: 0xc0c81fc  jal         func_3207F0
label_2f4ac0:
    if (ctx->pc == 0x2F4AC0u) {
        ctx->pc = 0x2F4AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ABCu;
        // 0x2f4ac0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4AC4u;
        goto label_2f4ac4;
    }
    ctx->pc = 0x2F4ABCu;
    SET_GPR_U32(ctx, 31, 0x2F4AC4u);
    ctx->pc = 0x2F4AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4ABCu;
    // 0x2f4ac0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2F4ABCu, 0x2F4AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4AC4u;
label_2f4ac4:
    // 0x2f4ac4: 0x8e043134  lw          $a0, 0x3134($s0)
    ctx->pc = 0x2f4ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12596)));
label_2f4ac8:
    // 0x2f4ac8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2f4ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f4acc:
    // 0x2f4acc: 0xc0c2410  jal         func_309040
label_2f4ad0:
    if (ctx->pc == 0x2F4AD0u) {
        ctx->pc = 0x2F4AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ACCu;
        // 0x2f4ad0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4AD4u;
        goto label_2f4ad4;
    }
    ctx->pc = 0x2F4ACCu;
    SET_GPR_U32(ctx, 31, 0x2F4AD4u);
    ctx->pc = 0x2F4AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4ACCu;
    // 0x2f4ad0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309040u, 0x2F4ACCu, 0x2F4AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4AD4u;
label_2f4ad4:
    // 0x2f4ad4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2f4ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2f4ad8:
    // 0x2f4ad8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f4ad8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4adc:
    // 0x2f4adc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f4ae0:
    // 0x2f4ae0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f4ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f4ae4:
    // 0x2f4ae4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f4ae8:
    if (ctx->pc == 0x2F4AE8u) {
        ctx->pc = 0x2F4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4AE4u;
        // 0x2f4ae8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4AECu;
        goto label_2f4aec;
    }
    ctx->pc = 0x2F4AE4u;
    {
        const bool branch_taken_0x2f4ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4AE4u;
        // 0x2f4ae8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4ae4) {
            ctx->pc = 0x2F4B00u;
            goto label_2f4b00;
        }
    }
    ctx->pc = 0x2F4AECu;
label_2f4aec:
    // 0x2f4aec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4af0:
    // 0x2f4af0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4af4:
    // 0x2f4af4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4af8:
    // 0x2f4af8: 0xa0f809  jalr        $a1
label_2f4afc:
    if (ctx->pc == 0x2F4AFCu) {
        ctx->pc = 0x2F4B00u;
        goto label_2f4b00;
    }
    ctx->pc = 0x2F4AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4B00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4AF8u, 0x2F4B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4B00u;
label_2f4b00:
    // 0x2f4b00: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f4b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4b04:
    // 0x2f4b04: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4b08:
    // 0x2f4b08: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2f4b08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f4b0c:
    // 0x2f4b0c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2f4b0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4b10:
    // 0x2f4b10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f4b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f4b14:
    // 0x2f4b14: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2f4b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2f4b18:
    // 0x2f4b18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2f4b1c:
    if (ctx->pc == 0x2F4B1Cu) {
        ctx->pc = 0x2F4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B18u;
        // 0x2f4b1c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4B20u;
        goto label_2f4b20;
    }
    ctx->pc = 0x2F4B18u;
    {
        const bool branch_taken_0x2f4b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B18u;
        // 0x2f4b1c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4b18) {
            ctx->pc = 0x2F4B34u;
            goto label_2f4b34;
        }
    }
    ctx->pc = 0x2F4B20u;
label_2f4b20:
    // 0x2f4b20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4b24:
    // 0x2f4b24: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4b28:
    // 0x2f4b28: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4b2c:
    // 0x2f4b2c: 0xa0f809  jalr        $a1
label_2f4b30:
    if (ctx->pc == 0x2F4B30u) {
        ctx->pc = 0x2F4B34u;
        goto label_2f4b34;
    }
    ctx->pc = 0x2F4B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4B34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4B2Cu, 0x2F4B34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4B34u;
label_2f4b34:
    // 0x2f4b34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f4b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f4b38:
    // 0x2f4b38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f4b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2f4b3c:
    // 0x2f4b3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f4b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f4b40:
    // 0x2f4b40: 0x3e00008  jr          $ra
label_2f4b44:
    if (ctx->pc == 0x2F4B44u) {
        ctx->pc = 0x2F4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B40u;
        // 0x2f4b44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4B48u;
        goto label_fallthrough_0x2f4b40;
    }
    ctx->pc = 0x2F4B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B40u;
        // 0x2f4b44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f4b40:
    ctx->pc = 0x2F4B48u;
}
