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

// Function: sub_001DAF88
// Address: 0x1daf88 - 0x1db108
void sub_001DAF88_0x1daf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAF88_0x1daf88");
#endif

    switch (ctx->pc) {
        case 0x1dafecu: goto label_1dafec;
        case 0x1db008u: goto label_1db008;
        case 0x1db01cu: goto label_1db01c;
        case 0x1db040u: goto label_1db040;
        case 0x1db0b0u: goto label_1db0b0;
        case 0x1db0c8u: goto label_1db0c8;
        default: break;
    }

    ctx->pc = 0x1daf88u;

    // 0x1daf88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1daf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1daf8c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1daf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1daf90: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1daf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1daf94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1daf94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1daf98: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1daf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1daf9c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1daf9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafa0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1dafa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1dafa4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1dafa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafa8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1dafa8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1dafacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1dafb0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1dafb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1dafb4: 0x24a59d58  addiu       $a1, $a1, -0x62A8
    ctx->pc = 0x1dafb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942040));
    // 0x1dafb8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1dafb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1dafbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dafbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafc0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1dafc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1dafc4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dafc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafc8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1dafc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1dafcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1dafccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafd0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1dafd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1dafd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dafd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dafd8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1dafd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1dafdc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1dafdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1dafe0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1dafe0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dafe4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DAFE4u;
    SET_GPR_U32(ctx, 31, 0x1DAFECu);
    ctx->pc = 0x1DAFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFE4u;
    // 0x1dafe8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DAFE4u, 0x1DAFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFECu;
label_1dafec:
    // 0x1dafec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dafecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daff0: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1DAFF0u;
    {
        const bool branch_taken_0x1daff0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAFF0u;
        // 0x1daff4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daff0) {
            ctx->pc = 0x1DB06Cu;
            goto label_1db06c;
        }
    }
    ctx->pc = 0x1DAFF8u;
    // 0x1daff8: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1daff8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1daffc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1daffcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db000: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1db000u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1db004: 0x0  nop
    ctx->pc = 0x1db004u;
    // NOP
label_1db008:
    // 0x1db008: 0x26c583a0  addiu       $a1, $s6, -0x7C60
    ctx->pc = 0x1db008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935456));
    // 0x1db00c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1db00cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db010: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1db010u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1db014: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB014u;
    SET_GPR_U32(ctx, 31, 0x1DB01Cu);
    ctx->pc = 0x1DB018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB014u;
    // 0x1db018: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB014u, 0x1DB01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB01Cu;
label_1db01c:
    // 0x1db01c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db01cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db020: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DB020u;
    {
        const bool branch_taken_0x1db020 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB020u;
        // 0x1db024: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db020) {
            ctx->pc = 0x1DB06Cu;
            goto label_1db06c;
        }
    }
    ctx->pc = 0x1DB028u;
    // 0x1db028: 0x1455000e  bne         $v0, $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x1DB028u;
    {
        const bool branch_taken_0x1db028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x1DB02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB028u;
        // 0x1db02c: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db028) {
            ctx->pc = 0x1DB064u;
            goto label_1db064;
        }
    }
    ctx->pc = 0x1DB030u;
    // 0x1db030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db034: 0x26853af0  addiu       $a1, $s4, 0x3AF0
    ctx->pc = 0x1db034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 15088));
    // 0x1db038: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB038u;
    SET_GPR_U32(ctx, 31, 0x1DB040u);
    ctx->pc = 0x1DB03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB038u;
    // 0x1db03c: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB038u, 0x1DB040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB040u;
label_1db040:
    // 0x1db040: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1db040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db044: 0x14730007  bne         $v1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB044u;
    {
        const bool branch_taken_0x1db044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x1DB048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB044u;
        // 0x1db048: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db044) {
            ctx->pc = 0x1DB064u;
            goto label_1db064;
        }
    }
    ctx->pc = 0x1DB04Cu;
    // 0x1db04c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1db04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1db050: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1db050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1db054: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1db054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1db058: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1db058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1db05c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1db05cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1db060: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1db060u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1db064:
    // 0x1db064: 0x1200ffe8  beqz        $s0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1DB064u;
    {
        const bool branch_taken_0x1db064 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB064u;
        // 0x1db068: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db064) {
            ctx->pc = 0x1DB008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1db008;
        }
    }
    ctx->pc = 0x1DB06Cu;
label_1db06c:
    // 0x1db06c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB06Cu;
    {
        const bool branch_taken_0x1db06c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB06Cu;
        // 0x1db070: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db06c) {
            ctx->pc = 0x1DB090u;
            goto label_1db090;
        }
    }
    ctx->pc = 0x1DB074u;
    // 0x1db074: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1db074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1db078: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB078u;
    {
        const bool branch_taken_0x1db078 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB078u;
        // 0x1db07c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db078) {
            ctx->pc = 0x1DB090u;
            goto label_1db090;
        }
    }
    ctx->pc = 0x1DB080u;
    // 0x1db080: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB080u;
    {
        const bool branch_taken_0x1db080 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB080u;
        // 0x1db084: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db080) {
            ctx->pc = 0x1DB090u;
            goto label_1db090;
        }
    }
    ctx->pc = 0x1DB088u;
    // 0x1db088: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB088u;
    {
        const bool branch_taken_0x1db088 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DB08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB088u;
        // 0x1db08c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db088) {
            ctx->pc = 0x1DB098u;
            goto label_1db098;
        }
    }
    ctx->pc = 0x1DB090u;
label_1db090:
    // 0x1db090: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1db090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1db094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1db098:
    // 0x1db098: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB098u;
    {
        const bool branch_taken_0x1db098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB098u;
        // 0x1db09c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db098) {
            ctx->pc = 0x1DB0B8u;
            goto label_1db0b8;
        }
    }
    ctx->pc = 0x1DB0A0u;
    // 0x1db0a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DB0A0u;
    {
        const bool branch_taken_0x1db0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB0A0u;
        // 0x1db0a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db0a0) {
            ctx->pc = 0x1DB0C8u;
            goto label_1db0c8;
        }
    }
    ctx->pc = 0x1DB0A8u;
    // 0x1db0a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DB0A8u;
    SET_GPR_U32(ctx, 31, 0x1DB0B0u);
    ctx->pc = 0x1DB0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0A8u;
    // 0x1db0ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DB0A8u, 0x1DB0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0B0u;
label_1db0b0:
    // 0x1db0b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB0B0u;
    {
        const bool branch_taken_0x1db0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB0B0u;
        // 0x1db0b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db0b0) {
            ctx->pc = 0x1DB0C8u;
            goto label_1db0c8;
        }
    }
    ctx->pc = 0x1DB0B8u;
label_1db0b8:
    // 0x1db0b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB0B8u;
    {
        const bool branch_taken_0x1db0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db0b8) {
            ctx->pc = 0x1DB0C8u;
            goto label_1db0c8;
        }
    }
    ctx->pc = 0x1DB0C0u;
    // 0x1db0c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DB0C0u;
    SET_GPR_U32(ctx, 31, 0x1DB0C8u);
    ctx->pc = 0x1DB0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0C0u;
    // 0x1db0c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DB0C0u, 0x1DB0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0C8u;
label_1db0c8:
    // 0x1db0c8: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB0C8u;
    {
        const bool branch_taken_0x1db0c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db0c8) {
            ctx->pc = 0x1DB0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB0C8u;
            // 0x1db0cc: 0xa6e00000  sh          $zero, 0x0($s7) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB0D4u;
            goto label_1db0d4;
        }
    }
    ctx->pc = 0x1DB0D0u;
    // 0x1db0d0: 0xa6f10000  sh          $s1, 0x0($s7)
    ctx->pc = 0x1db0d0u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 17));
label_1db0d4:
    // 0x1db0d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1db0d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db0d8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1db0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1db0dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1db0dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1db0e0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1db0e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1db0e4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1db0e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1db0e8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1db0e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db0ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1db0ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db0f0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1db0f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db0f4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1db0f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db0f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1db0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB0FCu;
        // 0x1db100: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB104u;
    // 0x1db104: 0x0  nop
    ctx->pc = 0x1db104u;
    // NOP
}
