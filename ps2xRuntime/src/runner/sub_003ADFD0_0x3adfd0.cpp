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

// Function: sub_003ADFD0
// Address: 0x3adfd0 - 0x3ae0a8
void sub_003ADFD0_0x3adfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ADFD0_0x3adfd0");
#endif

    switch (ctx->pc) {
        case 0x3adfd0u: goto label_3adfd0;
        case 0x3adfd4u: goto label_3adfd4;
        case 0x3adfd8u: goto label_3adfd8;
        case 0x3adfdcu: goto label_3adfdc;
        case 0x3adfe0u: goto label_3adfe0;
        case 0x3adfe4u: goto label_3adfe4;
        case 0x3adfe8u: goto label_3adfe8;
        case 0x3adfecu: goto label_3adfec;
        case 0x3adff0u: goto label_3adff0;
        case 0x3adff4u: goto label_3adff4;
        case 0x3adff8u: goto label_3adff8;
        case 0x3adffcu: goto label_3adffc;
        case 0x3ae000u: goto label_3ae000;
        case 0x3ae004u: goto label_3ae004;
        case 0x3ae008u: goto label_3ae008;
        case 0x3ae00cu: goto label_3ae00c;
        case 0x3ae010u: goto label_3ae010;
        case 0x3ae014u: goto label_3ae014;
        case 0x3ae018u: goto label_3ae018;
        case 0x3ae01cu: goto label_3ae01c;
        case 0x3ae020u: goto label_3ae020;
        case 0x3ae024u: goto label_3ae024;
        case 0x3ae028u: goto label_3ae028;
        case 0x3ae02cu: goto label_3ae02c;
        case 0x3ae030u: goto label_3ae030;
        case 0x3ae034u: goto label_3ae034;
        case 0x3ae038u: goto label_3ae038;
        case 0x3ae03cu: goto label_3ae03c;
        case 0x3ae040u: goto label_3ae040;
        case 0x3ae044u: goto label_3ae044;
        case 0x3ae048u: goto label_3ae048;
        case 0x3ae04cu: goto label_3ae04c;
        case 0x3ae050u: goto label_3ae050;
        case 0x3ae054u: goto label_3ae054;
        case 0x3ae058u: goto label_3ae058;
        case 0x3ae05cu: goto label_3ae05c;
        case 0x3ae060u: goto label_3ae060;
        case 0x3ae064u: goto label_3ae064;
        case 0x3ae068u: goto label_3ae068;
        case 0x3ae06cu: goto label_3ae06c;
        case 0x3ae070u: goto label_3ae070;
        case 0x3ae074u: goto label_3ae074;
        case 0x3ae078u: goto label_3ae078;
        case 0x3ae07cu: goto label_3ae07c;
        case 0x3ae080u: goto label_3ae080;
        case 0x3ae084u: goto label_3ae084;
        case 0x3ae088u: goto label_3ae088;
        case 0x3ae08cu: goto label_3ae08c;
        case 0x3ae090u: goto label_3ae090;
        case 0x3ae094u: goto label_3ae094;
        case 0x3ae098u: goto label_3ae098;
        case 0x3ae09cu: goto label_3ae09c;
        case 0x3ae0a0u: goto label_3ae0a0;
        case 0x3ae0a4u: goto label_3ae0a4;
        default: break;
    }

    ctx->pc = 0x3adfd0u;

label_3adfd0:
    // 0x3adfd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3adfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3adfd4:
    // 0x3adfd4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3adfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3adfd8:
    // 0x3adfd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3adfdc:
    // 0x3adfdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3adfdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3adfe0:
    // 0x3adfe0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3adfe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3adfe4:
    // 0x3adfe4: 0xc0e3d18  jal         func_38F460
label_3adfe8:
    if (ctx->pc == 0x3ADFE8u) {
        ctx->pc = 0x3ADFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADFE4u;
        // 0x3adfe8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADFECu;
        goto label_3adfec;
    }
    ctx->pc = 0x3ADFE4u;
    SET_GPR_U32(ctx, 31, 0x3ADFECu);
    ctx->pc = 0x3ADFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADFE4u;
    // 0x3adfe8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3ADFE4u, 0x3ADFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADFECu;
label_3adfec:
    // 0x3adfec: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3adfecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3adff0:
    // 0x3adff0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3adff4:
    if (ctx->pc == 0x3ADFF4u) {
        ctx->pc = 0x3ADFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADFF0u;
        // 0x3adff4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADFF8u;
        goto label_3adff8;
    }
    ctx->pc = 0x3ADFF0u;
    {
        const bool branch_taken_0x3adff0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADFF0u;
        // 0x3adff4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3adff0) {
            ctx->pc = 0x3AE00Cu;
            goto label_3ae00c;
        }
    }
    ctx->pc = 0x3ADFF8u;
label_3adff8:
    // 0x3adff8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3adff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3adffc:
    // 0x3adffc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3adffcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ae000:
    // 0x3ae000: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ae000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ae004:
    // 0x3ae004: 0x60f809  jalr        $v1
label_3ae008:
    if (ctx->pc == 0x3AE008u) {
        ctx->pc = 0x3AE008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE004u;
        // 0x3ae008: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE00Cu;
        goto label_3ae00c;
    }
    ctx->pc = 0x3AE004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AE00Cu);
        ctx->pc = 0x3AE008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE004u;
        // 0x3ae008: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE004u, 0x3AE00Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AE00Cu;
label_3ae00c:
    // 0x3ae00c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3ae00cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3ae010:
    // 0x3ae010: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ae010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ae014:
    // 0x3ae014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ae018:
    // 0x3ae018: 0x3e00008  jr          $ra
label_3ae01c:
    if (ctx->pc == 0x3AE01Cu) {
        ctx->pc = 0x3AE01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE018u;
        // 0x3ae01c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE020u;
        goto label_3ae020;
    }
    ctx->pc = 0x3AE018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE018u;
        // 0x3ae01c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE020u;
label_3ae020:
    // 0x3ae020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ae020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ae024:
    // 0x3ae024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ae028:
    // 0x3ae028: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3ae028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3ae02c:
    // 0x3ae02c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3ae02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ae030:
    // 0x3ae030: 0xc0e60b8  jal         func_3982E0
label_3ae034:
    if (ctx->pc == 0x3AE034u) {
        ctx->pc = 0x3AE034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE030u;
        // 0x3ae034: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE038u;
        goto label_3ae038;
    }
    ctx->pc = 0x3AE030u;
    SET_GPR_U32(ctx, 31, 0x3AE038u);
    ctx->pc = 0x3AE034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE030u;
    // 0x3ae034: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AE030u, 0x3AE038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE038u;
label_3ae038:
    // 0x3ae038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ae03c:
    // 0x3ae03c: 0x3e00008  jr          $ra
label_3ae040:
    if (ctx->pc == 0x3AE040u) {
        ctx->pc = 0x3AE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE03Cu;
        // 0x3ae040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE044u;
        goto label_3ae044;
    }
    ctx->pc = 0x3AE03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE03Cu;
        // 0x3ae040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE044u;
label_3ae044:
    // 0x3ae044: 0x0  nop
    ctx->pc = 0x3ae044u;
    // NOP
label_3ae048:
    // 0x3ae048: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ae048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ae04c:
    // 0x3ae04c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ae04cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ae050:
    // 0x3ae050: 0x24421540  addiu       $v0, $v0, 0x1540
    ctx->pc = 0x3ae050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5440));
label_3ae054:
    // 0x3ae054: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ae058:
    // 0x3ae058: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3ae058u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3ae05c:
    // 0x3ae05c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3ae060:
    if (ctx->pc == 0x3AE060u) {
        ctx->pc = 0x3AE060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE05Cu;
        // 0x3ae060: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE064u;
        goto label_3ae064;
    }
    ctx->pc = 0x3AE05Cu;
    {
        const bool branch_taken_0x3ae05c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE05Cu;
        // 0x3ae060: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae05c) {
            ctx->pc = 0x3AE06Cu;
            goto label_3ae06c;
        }
    }
    ctx->pc = 0x3AE064u;
label_3ae064:
    // 0x3ae064: 0xc1f203e  jal         func_7C80F8
label_3ae068:
    if (ctx->pc == 0x3AE068u) {
        ctx->pc = 0x3AE06Cu;
        goto label_3ae06c;
    }
    ctx->pc = 0x3AE064u;
    SET_GPR_U32(ctx, 31, 0x3AE06Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AE064u, 0x3AE06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE06Cu;
label_3ae06c:
    // 0x3ae06c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ae070:
    // 0x3ae070: 0x3e00008  jr          $ra
label_3ae074:
    if (ctx->pc == 0x3AE074u) {
        ctx->pc = 0x3AE074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE070u;
        // 0x3ae074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE078u;
        goto label_3ae078;
    }
    ctx->pc = 0x3AE070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE070u;
        // 0x3ae074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE078u;
label_3ae078:
    // 0x3ae078: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ae078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ae07c:
    // 0x3ae07c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ae07cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ae080:
    // 0x3ae080: 0x24421520  addiu       $v0, $v0, 0x1520
    ctx->pc = 0x3ae080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5408));
label_3ae084:
    // 0x3ae084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ae088:
    // 0x3ae088: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3ae088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3ae08c:
    // 0x3ae08c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3ae090:
    if (ctx->pc == 0x3AE090u) {
        ctx->pc = 0x3AE090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE08Cu;
        // 0x3ae090: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE094u;
        goto label_3ae094;
    }
    ctx->pc = 0x3AE08Cu;
    {
        const bool branch_taken_0x3ae08c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE08Cu;
        // 0x3ae090: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae08c) {
            ctx->pc = 0x3AE09Cu;
            goto label_3ae09c;
        }
    }
    ctx->pc = 0x3AE094u;
label_3ae094:
    // 0x3ae094: 0xc1f203e  jal         func_7C80F8
label_3ae098:
    if (ctx->pc == 0x3AE098u) {
        ctx->pc = 0x3AE09Cu;
        goto label_3ae09c;
    }
    ctx->pc = 0x3AE094u;
    SET_GPR_U32(ctx, 31, 0x3AE09Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AE094u, 0x3AE09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE09Cu;
label_3ae09c:
    // 0x3ae09c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ae0a0:
    // 0x3ae0a0: 0x3e00008  jr          $ra
label_3ae0a4:
    if (ctx->pc == 0x3AE0A4u) {
        ctx->pc = 0x3AE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE0A0u;
        // 0x3ae0a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE0A8u;
        goto label_fallthrough_0x3ae0a0;
    }
    ctx->pc = 0x3AE0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE0A0u;
        // 0x3ae0a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ae0a0:
    ctx->pc = 0x3AE0A8u;
}
