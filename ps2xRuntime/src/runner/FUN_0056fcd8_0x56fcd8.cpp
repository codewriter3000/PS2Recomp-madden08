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

// Function: FUN_0056fcd8
// Address: 0x56fcd8 - 0x56fdb8
void FUN_0056fcd8_0x56fcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056fcd8_0x56fcd8");
#endif

    switch (ctx->pc) {
        case 0x56fcfcu: goto label_56fcfc;
        case 0x56fd14u: goto label_56fd14;
        case 0x56fd24u: goto label_56fd24;
        case 0x56fd40u: goto label_56fd40;
        case 0x56fd68u: goto label_56fd68;
        case 0x56fd90u: goto label_56fd90;
        case 0x56fda0u: goto label_56fda0;
        case 0x56fda8u: goto label_56fda8;
        default: break;
    }

    ctx->pc = 0x56fcd8u;

    // 0x56fcd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x56fcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x56fcdc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56fcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56fce0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x56fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x56fce4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x56fce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x56fce8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x56fce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x56fcec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x56fcecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x56fcf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56fcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fcf4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56FCF4u;
    SET_GPR_U32(ctx, 31, 0x56FCFCu);
    ctx->pc = 0x56FCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FCF4u;
    // 0x56fcf8: 0xac43024c  sw          $v1, 0x24C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 588), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56FCF4u, 0x56FCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FCFCu;
label_56fcfc:
    // 0x56fcfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56fcfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fd00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56fd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56fd04: 0x56020029  bnel        $s0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x56FD04u;
    {
        const bool branch_taken_0x56fd04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x56fd04) {
            ctx->pc = 0x56FD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56FD04u;
            // 0x56fd08: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56FDACu;
            goto label_56fdac;
        }
    }
    ctx->pc = 0x56FD0Cu;
    // 0x56fd0c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56FD0Cu;
    SET_GPR_U32(ctx, 31, 0x56FD14u);
    ctx->pc = 0x56FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FD0Cu;
    // 0x56fd10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56FD0Cu, 0x56FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FD14u;
label_56fd14:
    // 0x56fd14: 0x14500025  bne         $v0, $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x56FD14u;
    {
        const bool branch_taken_0x56fd14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x56FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FD14u;
        // 0x56fd18: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fd14) {
            ctx->pc = 0x56FDACu;
            goto label_56fdac;
        }
    }
    ctx->pc = 0x56FD1Cu;
    // 0x56fd1c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x56FD1Cu;
    SET_GPR_U32(ctx, 31, 0x56FD24u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x56FD1Cu, 0x56FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FD24u;
label_56fd24:
    // 0x56fd24: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x56FD24u;
    {
        const bool branch_taken_0x56fd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FD24u;
        // 0x56fd28: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fd24) {
            ctx->pc = 0x56FDACu;
            goto label_56fdac;
        }
    }
    ctx->pc = 0x56FD2Cu;
    // 0x56fd2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x56fd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fd30: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x56fd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56fd34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56fd34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fd38: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x56FD38u;
    SET_GPR_U32(ctx, 31, 0x56FD40u);
    ctx->pc = 0x56FD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FD38u;
    // 0x56fd3c: 0x3410ffff  ori         $s0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x56FD38u, 0x56FD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FD40u;
label_56fd40:
    // 0x56fd40: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x56fd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x56fd44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x56fd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56fd48: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x56fd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x56fd4c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x56fd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x56fd50: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x56fd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x56fd54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56fd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fd58: 0xa7b00024  sh          $s0, 0x24($sp)
    ctx->pc = 0x56fd58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 16));
    // 0x56fd5c: 0xa7b00026  sh          $s0, 0x26($sp)
    ctx->pc = 0x56fd5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 16));
    // 0x56fd60: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x56FD60u;
    SET_GPR_U32(ctx, 31, 0x56FD68u);
    ctx->pc = 0x56FD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FD60u;
    // 0x56fd64: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x56FD60u, 0x56FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FD68u;
label_56fd68:
    // 0x56fd68: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x56fd68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x56fd6c: 0x240507d0  addiu       $a1, $zero, 0x7D0
    ctx->pc = 0x56fd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x56fd70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x56fd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fd74: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x56fd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x56fd78: 0x34630060  ori         $v1, $v1, 0x60
    ctx->pc = 0x56fd78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)96);
    // 0x56fd7c: 0xa7b00026  sh          $s0, 0x26($sp)
    ctx->pc = 0x56fd7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 16));
    // 0x56fd80: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x56fd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x56fd84: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x56fd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x56fd88: 0xc1493d2  jal         func_524F48
    ctx->pc = 0x56FD88u;
    SET_GPR_U32(ctx, 31, 0x56FD90u);
    ctx->pc = 0x56FD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FD88u;
    // 0x56fd8c: 0xa7b00024  sh          $s0, 0x24($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F48u, 0x56FD88u, 0x56FD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FD90u;
label_56fd90:
    // 0x56fd90: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56fd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56fd94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56fd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fd98: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x56FD98u;
    SET_GPR_U32(ctx, 31, 0x56FDA0u);
    ctx->pc = 0x56FD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FD98u;
    // 0x56fd9c: 0xac62024c  sw          $v0, 0x24C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 588), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x56FD98u, 0x56FDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FDA0u;
label_56fda0:
    // 0x56fda0: 0xc15a02a  jal         func_5680A8
    ctx->pc = 0x56FDA0u;
    SET_GPR_U32(ctx, 31, 0x56FDA8u);
    ctx->pc = 0x5680A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5680A8u, 0x56FDA0u, 0x56FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FDA8u;
label_56fda8:
    // 0x56fda8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x56fda8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_56fdac:
    // 0x56fdac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x56fdacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56fdb0: 0x3e00008  jr          $ra
    ctx->pc = 0x56FDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FDB0u;
        // 0x56fdb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56FDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56FDB8u;
}
