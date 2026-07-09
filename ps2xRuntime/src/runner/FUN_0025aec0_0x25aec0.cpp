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

// Function: FUN_0025aec0
// Address: 0x25aec0 - 0x25afd0
void FUN_0025aec0_0x25aec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025aec0_0x25aec0");
#endif

    switch (ctx->pc) {
        case 0x25af18u: goto label_25af18;
        case 0x25af34u: goto label_25af34;
        case 0x25af48u: goto label_25af48;
        case 0x25af7cu: goto label_25af7c;
        case 0x25af84u: goto label_25af84;
        case 0x25af8cu: goto label_25af8c;
        case 0x25af94u: goto label_25af94;
        case 0x25af9cu: goto label_25af9c;
        case 0x25afb4u: goto label_25afb4;
        default: break;
    }

    ctx->pc = 0x25aec0u;

    // 0x25aec0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25aec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25aec4: 0x8f86e7d4  lw          $a2, -0x182C($gp)
    ctx->pc = 0x25aec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25aec8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25aec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25aecc: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x25aeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x25aed0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x25aed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x25aed4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x25aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x25aed8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x25aed8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25aedc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25aedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25aee0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25aee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25aee4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25aee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25aee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25aeec: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25aeecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25aef0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25aef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25aef4: 0x24a55e68  addiu       $a1, $a1, 0x5E68
    ctx->pc = 0x25aef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24168));
    // 0x25aef8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x25aef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x25aefc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25aefcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af00: 0xa392e7d0  sb          $s2, -0x1830($gp)
    ctx->pc = 0x25af00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294961104), (uint8_t)GPR_U32(ctx, 18));
    // 0x25af04: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x25af04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x25af08: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x25af08u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x25af0c: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x25af0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x25af10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AF10u;
    SET_GPR_U32(ctx, 31, 0x25AF18u);
    ctx->pc = 0x25AF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AF10u;
    // 0x25af14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AF10u, 0x25AF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF18u;
label_25af18:
    // 0x25af18: 0x8f82e7c8  lw          $v0, -0x1838($gp)
    ctx->pc = 0x25af18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961096)));
    // 0x25af1c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25AF1Cu;
    {
        const bool branch_taken_0x25af1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF1Cu;
        // 0x25af20: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25af1c) {
            ctx->pc = 0x25AF50u;
            goto label_25af50;
        }
    }
    ctx->pc = 0x25AF24u;
    // 0x25af24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25af24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af28: 0x24a55c98  addiu       $a1, $a1, 0x5C98
    ctx->pc = 0x25af28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23704));
    // 0x25af2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AF2Cu;
    SET_GPR_U32(ctx, 31, 0x25AF34u);
    ctx->pc = 0x25AF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AF2Cu;
    // 0x25af30: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AF2Cu, 0x25AF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF34u;
label_25af34:
    // 0x25af34: 0x24100031  addiu       $s0, $zero, 0x31
    ctx->pc = 0x25af34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x25af38: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x25af38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25af3c: 0x24110009  addiu       $s1, $zero, 0x9
    ctx->pc = 0x25af3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x25af40: 0xc096b44  jal         func_25AD10
    ctx->pc = 0x25AF40u;
    SET_GPR_U32(ctx, 31, 0x25AF48u);
    ctx->pc = 0x25AF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AF40u;
    // 0x25af44: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AD10u, 0x25AF40u, 0x25AF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF48u;
label_25af48:
    // 0x25af48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25AF48u;
    {
        const bool branch_taken_0x25af48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF48u;
        // 0x25af4c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25af48) {
            ctx->pc = 0x25AF6Cu;
            goto label_25af6c;
        }
    }
    ctx->pc = 0x25AF50u;
label_25af50:
    // 0x25af50: 0x14520006  bne         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x25AF50u;
    {
        const bool branch_taken_0x25af50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x25AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF50u;
        // 0x25af54: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25af50) {
            ctx->pc = 0x25AF6Cu;
            goto label_25af6c;
        }
    }
    ctx->pc = 0x25AF58u;
    // 0x25af58: 0x8f83e7d4  lw          $v1, -0x182C($gp)
    ctx->pc = 0x25af58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25af5c: 0x24100032  addiu       $s0, $zero, 0x32
    ctx->pc = 0x25af5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x25af60: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x25af60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x25af64: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x25af64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x25af68: 0x8c71001c  lw          $s1, 0x1C($v1)
    ctx->pc = 0x25af68u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_25af6c:
    // 0x25af6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25af6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af70: 0x24a56078  addiu       $a1, $a1, 0x6078
    ctx->pc = 0x25af70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24696));
    // 0x25af74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AF74u;
    SET_GPR_U32(ctx, 31, 0x25AF7Cu);
    ctx->pc = 0x25AF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AF74u;
    // 0x25af78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AF74u, 0x25AF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF7Cu;
label_25af7c:
    // 0x25af7c: 0xc096ac6  jal         func_25AB18
    ctx->pc = 0x25AF7Cu;
    SET_GPR_U32(ctx, 31, 0x25AF84u);
    ctx->pc = 0x25AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AB18u, 0x25AF7Cu, 0x25AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF84u;
label_25af84:
    // 0x25af84: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x25AF84u;
    SET_GPR_U32(ctx, 31, 0x25AF8Cu);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x25AF84u, 0x25AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF8Cu;
label_25af8c:
    // 0x25af8c: 0xc1050d2  jal         func_414348
    ctx->pc = 0x25AF8Cu;
    SET_GPR_U32(ctx, 31, 0x25AF94u);
    ctx->pc = 0x414348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414348u, 0x25AF8Cu, 0x25AF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF94u;
label_25af94:
    // 0x25af94: 0xc10520a  jal         func_414828
    ctx->pc = 0x25AF94u;
    SET_GPR_U32(ctx, 31, 0x25AF9Cu);
    ctx->pc = 0x414828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414828u, 0x25AF94u, 0x25AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF9Cu;
label_25af9c:
    // 0x25af9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25af9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25afa0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25afa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25afa4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25afa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25afa8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x25afa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25afac: 0xc064832  jal         func_1920C8
    ctx->pc = 0x25AFACu;
    SET_GPR_U32(ctx, 31, 0x25AFB4u);
    ctx->pc = 0x25AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AFACu;
    // 0x25afb0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1920C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1920C8u, 0x25AFACu, 0x25AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AFB4u;
label_25afb4:
    // 0x25afb4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25afb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25afb8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25afb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25afbc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25afbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25afc0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x25afc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25afc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25afc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25afc8: 0x3e00008  jr          $ra
    ctx->pc = 0x25AFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFC8u;
        // 0x25afcc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AFD0u;
}
