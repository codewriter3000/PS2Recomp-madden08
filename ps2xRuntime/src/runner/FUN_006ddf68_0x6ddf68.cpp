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

// Function: FUN_006ddf68
// Address: 0x6ddf68 - 0x6de088
void FUN_006ddf68_0x6ddf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ddf68_0x6ddf68");
#endif

    switch (ctx->pc) {
        case 0x6ddfa4u: goto label_6ddfa4;
        case 0x6ddfb4u: goto label_6ddfb4;
        case 0x6ddfe8u: goto label_6ddfe8;
        case 0x6de008u: goto label_6de008;
        case 0x6de01cu: goto label_6de01c;
        case 0x6de024u: goto label_6de024;
        case 0x6de050u: goto label_6de050;
        case 0x6de068u: goto label_6de068;
        default: break;
    }

    ctx->pc = 0x6ddf68u;

    // 0x6ddf68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ddf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ddf6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ddf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ddf70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ddf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ddf74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ddf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ddf78: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ddf78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddf7c: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6DDF7Cu;
    {
        const bool branch_taken_0x6ddf7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DDF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDF7Cu;
        // 0x6ddf80: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddf7c) {
            ctx->pc = 0x6DE030u;
            goto label_6de030;
        }
    }
    ctx->pc = 0x6DDF84u;
    // 0x6ddf84: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DDF84u;
    {
        const bool branch_taken_0x6ddf84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDF84u;
        // 0x6ddf88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddf84) {
            ctx->pc = 0x6DDF9Cu;
            goto label_6ddf9c;
        }
    }
    ctx->pc = 0x6DDF8Cu;
    // 0x6ddf8c: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6DDF8Cu;
    {
        const bool branch_taken_0x6ddf8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DDF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDF8Cu;
        // 0x6ddf90: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddf8c) {
            ctx->pc = 0x6DE03Cu;
            goto label_6de03c;
        }
    }
    ctx->pc = 0x6DDF94u;
    // 0x6ddf94: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6DDF94u;
    {
        const bool branch_taken_0x6ddf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDF94u;
        // 0x6ddf98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddf94) {
            ctx->pc = 0x6DE07Cu;
            goto label_6de07c;
        }
    }
    ctx->pc = 0x6DDF9Cu;
label_6ddf9c:
    // 0x6ddf9c: 0xc198c18  jal         func_663060
    ctx->pc = 0x6DDF9Cu;
    SET_GPR_U32(ctx, 31, 0x6DDFA4u);
    ctx->pc = 0x663060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663060u, 0x6DDF9Cu, 0x6DDFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDFA4u;
label_6ddfa4:
    // 0x6ddfa4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DDFA4u;
    {
        const bool branch_taken_0x6ddfa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DDFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDFA4u;
        // 0x6ddfa8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddfa4) {
            ctx->pc = 0x6DDFBCu;
            goto label_6ddfbc;
        }
    }
    ctx->pc = 0x6DDFACu;
    // 0x6ddfac: 0xc198150  jal         func_660540
    ctx->pc = 0x6DDFACu;
    SET_GPR_U32(ctx, 31, 0x6DDFB4u);
    ctx->pc = 0x6DDFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDFACu;
    // 0x6ddfb0: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660540u, 0x6DDFACu, 0x6DDFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDFB4u;
label_6ddfb4:
    // 0x6ddfb4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6DDFB4u;
    {
        const bool branch_taken_0x6ddfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDFB4u;
        // 0x6ddfb8: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddfb4) {
            ctx->pc = 0x6DE074u;
            goto label_6de074;
        }
    }
    ctx->pc = 0x6DDFBCu;
label_6ddfbc:
    // 0x6ddfbc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6ddfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6ddfc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6ddfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6ddfc4: 0x24a5bc40  addiu       $a1, $a1, -0x43C0
    ctx->pc = 0x6ddfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949952));
    // 0x6ddfc8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ddfc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddfcc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6ddfccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6ddfd0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6ddfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6ddfd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ddfd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddfd8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6ddfd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6ddfdc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6ddfdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddfe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DDFE0u;
    SET_GPR_U32(ctx, 31, 0x6DDFE8u);
    ctx->pc = 0x6DDFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDFE0u;
    // 0x6ddfe4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DDFE0u, 0x6DDFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDFE8u;
label_6ddfe8:
    // 0x6ddfe8: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x6ddfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6ddfec: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ddfecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ddff0: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x6ddff0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x6ddff4: 0x24a5bc90  addiu       $a1, $a1, -0x4370
    ctx->pc = 0x6ddff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950032));
    // 0x6ddff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ddff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddffc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ddffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de000: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DE000u;
    SET_GPR_U32(ctx, 31, 0x6DE008u);
    ctx->pc = 0x6DE004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE000u;
    // 0x6de004: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DE000u, 0x6DE008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE008u;
label_6de008:
    // 0x6de008: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6de008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6de00c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DE00Cu;
    {
        const bool branch_taken_0x6de00c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6de00c) {
            ctx->pc = 0x6DE01Cu;
            goto label_6de01c;
        }
    }
    ctx->pc = 0x6DE014u;
    // 0x6de014: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6DE014u;
    SET_GPR_U32(ctx, 31, 0x6DE01Cu);
    ctx->pc = 0x6DE018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE014u;
    // 0x6de018: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6DE014u, 0x6DE01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE01Cu;
label_6de01c:
    // 0x6de01c: 0xc198150  jal         func_660540
    ctx->pc = 0x6DE01Cu;
    SET_GPR_U32(ctx, 31, 0x6DE024u);
    ctx->pc = 0x6DE020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE01Cu;
    // 0x6de020: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660540u, 0x6DE01Cu, 0x6DE024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE024u;
label_6de024:
    // 0x6de024: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6de024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6de028: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6DE028u;
    {
        const bool branch_taken_0x6de028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE028u;
        // 0x6de02c: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de028) {
            ctx->pc = 0x6DE074u;
            goto label_6de074;
        }
    }
    ctx->pc = 0x6DE030u;
label_6de030:
    // 0x6de030: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6de030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6de034: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6DE034u;
    {
        const bool branch_taken_0x6de034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE034u;
        // 0x6de038: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de034) {
            ctx->pc = 0x6DE074u;
            goto label_6de074;
        }
    }
    ctx->pc = 0x6DE03Cu;
label_6de03c:
    // 0x6de03c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6de03cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6de040: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x6de040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6de044: 0x24a5bcb0  addiu       $a1, $a1, -0x4350
    ctx->pc = 0x6de044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950064));
    // 0x6de048: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DE048u;
    SET_GPR_U32(ctx, 31, 0x6DE050u);
    ctx->pc = 0x6DE04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE048u;
    // 0x6de04c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DE048u, 0x6DE050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE050u;
label_6de050:
    // 0x6de050: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6de050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6de054: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x6de054u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6de058: 0x24a5bcd8  addiu       $a1, $a1, -0x4328
    ctx->pc = 0x6de058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950104));
    // 0x6de05c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6de05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de060: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DE060u;
    SET_GPR_U32(ctx, 31, 0x6DE068u);
    ctx->pc = 0x6DE064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE060u;
    // 0x6de064: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DE060u, 0x6DE068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE068u;
label_6de068:
    // 0x6de068: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x6de068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6de06c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x6de06cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x6de070: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6de070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_6de074:
    // 0x6de074: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x6de074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6de078: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6de078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6de07c:
    // 0x6de07c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6de07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6de080: 0x3e00008  jr          $ra
    ctx->pc = 0x6DE080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DE084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE080u;
        // 0x6de084: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DE080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DE088u;
}
