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

// Function: sub_006DEB90
// Address: 0x6deb90 - 0x6decd0
void sub_006DEB90_0x6deb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DEB90_0x6deb90");
#endif

    switch (ctx->pc) {
        case 0x6debb8u: goto label_6debb8;
        case 0x6debc8u: goto label_6debc8;
        case 0x6dec0cu: goto label_6dec0c;
        case 0x6dec18u: goto label_6dec18;
        case 0x6dec38u: goto label_6dec38;
        case 0x6dec64u: goto label_6dec64;
        case 0x6dec84u: goto label_6dec84;
        default: break;
    }

    ctx->pc = 0x6deb90u;

    // 0x6deb90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6deb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6deb94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6deb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6deb98: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6deb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6deb9c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6deb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6deba0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6deba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6deba4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6deba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6deba8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6deba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6debac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6debacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6debb0: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x6DEBB0u;
    SET_GPR_U32(ctx, 31, 0x6DEBB8u);
    ctx->pc = 0x6DEBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEBB0u;
    // 0x6debb4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x6DEBB0u, 0x6DEBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEBB8u;
label_6debb8:
    // 0x6debb8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6DEBB8u;
    {
        const bool branch_taken_0x6debb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEBB8u;
        // 0x6debbc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6debb8) {
            ctx->pc = 0x6DEC6Cu;
            goto label_6dec6c;
        }
    }
    ctx->pc = 0x6DEBC0u;
    // 0x6debc0: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x6DEBC0u;
    SET_GPR_U32(ctx, 31, 0x6DEBC8u);
    ctx->pc = 0x6DEBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEBC0u;
    // 0x6debc4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x6DEBC0u, 0x6DEBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEBC8u;
label_6debc8:
    // 0x6debc8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6debc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6debcc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6debccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6debd0: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DEBD0u;
    {
        const bool branch_taken_0x6debd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6debd0) {
            ctx->pc = 0x6DEBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DEBD0u;
            // 0x6debd4: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DEBD8u;
            goto label_6debd8;
        }
    }
    ctx->pc = 0x6DEBD8u;
label_6debd8:
    // 0x6debd8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6debd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6debdc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6debdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6debe0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6debe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6debe4: 0x24a5bc40  addiu       $a1, $a1, -0x43C0
    ctx->pc = 0x6debe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949952));
    // 0x6debe8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6debe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6debec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6debecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6debf0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6debf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6debf4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6debf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6debf8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6debf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6debfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6debfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dec00: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6dec00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6dec04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DEC04u;
    SET_GPR_U32(ctx, 31, 0x6DEC0Cu);
    ctx->pc = 0x6DEC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEC04u;
    // 0x6dec08: 0x3c110087  lui         $s1, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DEC04u, 0x6DEC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEC0Cu;
label_6dec0c:
    // 0x6dec0c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6dec0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6dec10: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x6dec10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x6dec14: 0x0  nop
    ctx->pc = 0x6dec14u;
    // NOP
label_6dec18:
    // 0x6dec18: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x6dec18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6dec1c: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x6dec1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x6dec20: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6DEC20u;
    {
        const bool branch_taken_0x6dec20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEC20u;
        // 0x6dec24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dec20) {
            ctx->pc = 0x6DEC50u;
            goto label_6dec50;
        }
    }
    ctx->pc = 0x6DEC28u;
    // 0x6dec28: 0x2605bc90  addiu       $a1, $s0, -0x4370
    ctx->pc = 0x6dec28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950032));
    // 0x6dec2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6dec2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dec30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DEC30u;
    SET_GPR_U32(ctx, 31, 0x6DEC38u);
    ctx->pc = 0x6DEC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEC30u;
    // 0x6dec34: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DEC30u, 0x6DEC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEC38u;
label_6dec38:
    // 0x6dec38: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x6dec38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6dec3c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x6dec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dec40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6dec40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6dec44: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x6dec44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6dec48: 0x1482fff3  bne         $a0, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6DEC48u;
    {
        const bool branch_taken_0x6dec48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEC48u;
        // 0x6dec4c: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dec48) {
            ctx->pc = 0x6DEC18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6dec18;
        }
    }
    ctx->pc = 0x6DEC50u;
label_6dec50:
    // 0x6dec50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6dec50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dec54: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6DEC54u;
    {
        const bool branch_taken_0x6dec54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEC54u;
        // 0x6dec58: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dec54) {
            ctx->pc = 0x6DEC88u;
            goto label_6dec88;
        }
    }
    ctx->pc = 0x6DEC5Cu;
    // 0x6dec5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6DEC5Cu;
    SET_GPR_U32(ctx, 31, 0x6DEC64u);
    ctx->pc = 0x6DEC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEC5Cu;
    // 0x6dec60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6DEC5Cu, 0x6DEC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEC64u;
label_6dec64:
    // 0x6dec64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6DEC64u;
    {
        const bool branch_taken_0x6dec64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEC64u;
        // 0x6dec68: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dec64) {
            ctx->pc = 0x6DEC88u;
            goto label_6dec88;
        }
    }
    ctx->pc = 0x6DEC6Cu;
label_6dec6c:
    // 0x6dec6c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6dec6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dec70: 0x24a5bd58  addiu       $a1, $a1, -0x42A8
    ctx->pc = 0x6dec70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950232));
    // 0x6dec74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dec74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dec78: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x6dec78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6dec7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DEC7Cu;
    SET_GPR_U32(ctx, 31, 0x6DEC84u);
    ctx->pc = 0x6DEC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEC7Cu;
    // 0x6dec80: 0x3c110087  lui         $s1, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DEC7Cu, 0x6DEC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEC84u;
label_6dec84:
    // 0x6dec84: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x6dec84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_6dec88:
    // 0x6dec88: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x6dec88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x6dec8c: 0x2626d450  addiu       $a2, $s1, -0x2BB0
    ctx->pc = 0x6dec8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956112));
    // 0x6dec90: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6dec90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6dec94: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x6dec94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6dec98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6dec98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dec9c: 0x2c840020  sltiu       $a0, $a0, 0x20
    ctx->pc = 0x6dec9cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x6deca0: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x6deca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x6deca4: 0xa4100a  movz        $v0, $a1, $a0
    ctx->pc = 0x6deca4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x6deca8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6deca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6decac: 0x2443ffdb  addiu       $v1, $v0, -0x25
    ctx->pc = 0x6decacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967259));
    // 0x6decb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6decb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6decb4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x6decb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x6decb8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x6decb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6decbc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x6decbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x6decc0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6decc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6decc4: 0x3e00008  jr          $ra
    ctx->pc = 0x6DECC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DECC4u;
        // 0x6decc8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DECC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DECCCu;
    // 0x6deccc: 0x0  nop
    ctx->pc = 0x6decccu;
    // NOP
}
