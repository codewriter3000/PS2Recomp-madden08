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

// Function: FUN_00262018
// Address: 0x262018 - 0x2621d0
void FUN_00262018_0x262018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00262018_0x262018");
#endif

    switch (ctx->pc) {
        case 0x26205cu: goto label_26205c;
        case 0x262068u: goto label_262068;
        case 0x262084u: goto label_262084;
        case 0x2620d4u: goto label_2620d4;
        case 0x2620fcu: goto label_2620fc;
        case 0x262118u: goto label_262118;
        case 0x26217cu: goto label_26217c;
        case 0x26218cu: goto label_26218c;
        default: break;
    }

    ctx->pc = 0x262018u;

    // 0x262018: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x262018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26201c: 0x8782eb9e  lh          $v0, -0x1462($gp)
    ctx->pc = 0x26201cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962078)));
    // 0x262020: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x262020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x262024: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x262024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x262028: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x262028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26202c: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x26202cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x262030: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x262030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262034: 0x9384ebad  lbu         $a0, -0x1453($gp)
    ctx->pc = 0x262034u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962093)));
    // 0x262038: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x262038u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x26203c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x26203cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x262040: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x262040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x262044: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x262044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x262048: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x262048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x26204c: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x26204Cu;
    {
        const bool branch_taken_0x26204c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x262050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26204Cu;
        // 0x262050: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26204c) {
            ctx->pc = 0x2620F4u;
            goto label_2620f4;
        }
    }
    ctx->pc = 0x262054u;
    // 0x262054: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x262054u;
    SET_GPR_U32(ctx, 31, 0x26205Cu);
    ctx->pc = 0x262058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262054u;
    // 0x262058: 0x3c130016  lui         $s3, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x262054u, 0x26205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26205Cu;
label_26205c:
    // 0x26205c: 0xa782eb9c  sh          $v0, -0x1464($gp)
    ctx->pc = 0x26205cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962076), (uint16_t)GPR_U32(ctx, 2));
    // 0x262060: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x262060u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x262064: 0x3a340001  xori        $s4, $s1, 0x1
    ctx->pc = 0x262064u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
label_262068:
    // 0x262068: 0x8f82eb8c  lw          $v0, -0x1474($gp)
    ctx->pc = 0x262068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962060)));
    // 0x26206c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26206cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262070: 0x26658e30  addiu       $a1, $s3, -0x71D0
    ctx->pc = 0x262070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294938160));
    // 0x262074: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x262074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262078: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x262078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26207c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26207Cu;
    SET_GPR_U32(ctx, 31, 0x262084u);
    ctx->pc = 0x262080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26207Cu;
    // 0x262080: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26207Cu, 0x262084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262084u;
label_262084:
    // 0x262084: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x262084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262088: 0x9783eb9c  lhu         $v1, -0x1464($gp)
    ctx->pc = 0x262088u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
    // 0x26208c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26208cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262090: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x262090u;
    {
        const bool branch_taken_0x262090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x262090) {
            ctx->pc = 0x2620E4u;
            goto label_2620e4;
        }
    }
    ctx->pc = 0x262098u;
    // 0x262098: 0x16350005  bne         $s1, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x262098u;
    {
        const bool branch_taken_0x262098 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x26209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262098u;
        // 0x26209c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262098) {
            ctx->pc = 0x2620B0u;
            goto label_2620b0;
        }
    }
    ctx->pc = 0x2620A0u;
    // 0x2620a0: 0x1a000004  blez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2620A0u;
    {
        const bool branch_taken_0x2620a0 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x2620A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620A0u;
        // 0x2620a4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2620a0) {
            ctx->pc = 0x2620B4u;
            goto label_2620b4;
        }
    }
    ctx->pc = 0x2620A8u;
    // 0x2620a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2620A8u;
    {
        const bool branch_taken_0x2620a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2620ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620A8u;
        // 0x2620ac: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2620a8) {
            ctx->pc = 0x2620B8u;
            goto label_2620b8;
        }
    }
    ctx->pc = 0x2620B0u;
label_2620b0:
    // 0x2620b0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2620b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2620b4:
    // 0x2620b4: 0x54800a  movz        $s0, $v0, $s4
    ctx->pc = 0x2620b4u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_2620b8:
    // 0x2620b8: 0x8f82eb8c  lw          $v0, -0x1474($gp)
    ctx->pc = 0x2620b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962060)));
    // 0x2620bc: 0x26658e30  addiu       $a1, $s3, -0x71D0
    ctx->pc = 0x2620bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294938160));
    // 0x2620c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2620c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2620c4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2620c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2620c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2620c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2620cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2620CCu;
    SET_GPR_U32(ctx, 31, 0x2620D4u);
    ctx->pc = 0x2620D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2620CCu;
    // 0x2620d0: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2620CCu, 0x2620D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2620D4u;
label_2620d4:
    // 0x2620d4: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2620D4u;
    {
        const bool branch_taken_0x2620d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2620D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620D4u;
        // 0x2620d8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2620d4) {
            ctx->pc = 0x262174u;
            goto label_262174;
        }
    }
    ctx->pc = 0x2620DCu;
    // 0x2620dc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2620DCu;
    {
        const bool branch_taken_0x2620dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2620E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620DCu;
        // 0x2620e0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2620dc) {
            ctx->pc = 0x2621A8u;
            goto label_2621a8;
        }
    }
    ctx->pc = 0x2620E4u;
label_2620e4:
    // 0x2620e4: 0x1080ffe0  beqz        $a0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2620E4u;
    {
        const bool branch_taken_0x2620e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2620E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620E4u;
        // 0x2620e8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2620e4) {
            ctx->pc = 0x262068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_262068;
        }
    }
    ctx->pc = 0x2620ECu;
    // 0x2620ec: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2620ECu;
    {
        const bool branch_taken_0x2620ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2620F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2620ECu;
        // 0x2620f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2620ec) {
            ctx->pc = 0x2621ACu;
            goto label_2621ac;
        }
    }
    ctx->pc = 0x2620F4u;
label_2620f4:
    // 0x2620f4: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x2620F4u;
    SET_GPR_U32(ctx, 31, 0x2620FCu);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x2620F4u, 0x2620FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2620FCu;
label_2620fc:
    // 0x2620fc: 0x8f83eb94  lw          $v1, -0x146C($gp)
    ctx->pc = 0x2620fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962068)));
    // 0x262100: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x262100u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x262104: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x262104u;
    {
        const bool branch_taken_0x262104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x262108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262104u;
        // 0x262108: 0xa782eb9c  sh          $v0, -0x1464($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294962076), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262104) {
            ctx->pc = 0x2621A8u;
            goto label_2621a8;
        }
    }
    ctx->pc = 0x26210Cu;
    // 0x26210c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x26210cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x262110: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x262110u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262114: 0x8f84eb90  lw          $a0, -0x1470($gp)
    ctx->pc = 0x262114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962064)));
label_262118:
    // 0x262118: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x262118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x26211c: 0x9785eb9c  lhu         $a1, -0x1464($gp)
    ctx->pc = 0x26211cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
    // 0x262120: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x262120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x262124: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x262124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x262128: 0x1445001a  bne         $v0, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x262128u;
    {
        const bool branch_taken_0x262128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x26212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262128u;
        // 0x26212c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262128) {
            ctx->pc = 0x262194u;
            goto label_262194;
        }
    }
    ctx->pc = 0x262130u;
    // 0x262130: 0x16270005  bne         $s1, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x262130u;
    {
        const bool branch_taken_0x262130 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 7));
        if (branch_taken_0x262130) {
            ctx->pc = 0x262148u;
            goto label_262148;
        }
    }
    ctx->pc = 0x262138u;
    // 0x262138: 0x1a000003  blez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x262138u;
    {
        const bool branch_taken_0x262138 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x262138) {
            ctx->pc = 0x262148u;
            goto label_262148;
        }
    }
    ctx->pc = 0x262140u;
    // 0x262140: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x262140u;
    {
        const bool branch_taken_0x262140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262140u;
        // 0x262144: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262140) {
            ctx->pc = 0x262160u;
            goto label_262160;
        }
    }
    ctx->pc = 0x262148u;
label_262148:
    // 0x262148: 0x16280006  bne         $s1, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x262148u;
    {
        const bool branch_taken_0x262148 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 8));
        ctx->pc = 0x26214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262148u;
        // 0x26214c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262148) {
            ctx->pc = 0x262164u;
            goto label_262164;
        }
    }
    ctx->pc = 0x262150u;
    // 0x262150: 0x8f82eb94  lw          $v0, -0x146C($gp)
    ctx->pc = 0x262150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962068)));
    // 0x262154: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x262154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x262158: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x262158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26215c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x26215cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_262160:
    // 0x262160: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x262160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_262164:
    // 0x262164: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x262164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x262168: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x262168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26216c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x26216cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262170: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x262170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_262174:
    // 0x262174: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x262174u;
    SET_GPR_U32(ctx, 31, 0x26217Cu);
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x262174u, 0x26217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26217Cu;
label_26217c:
    // 0x26217c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x26217cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262180: 0xa790eb9e  sh          $s0, -0x1462($gp)
    ctx->pc = 0x262180u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962078), (uint16_t)GPR_U32(ctx, 16));
    // 0x262184: 0xc098874  jal         func_2621D0
    ctx->pc = 0x262184u;
    SET_GPR_U32(ctx, 31, 0x26218Cu);
    ctx->pc = 0x262188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262184u;
    // 0x262188: 0xa782eb9c  sh          $v0, -0x1464($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962076), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2621D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2621D0u, 0x262184u, 0x26218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26218Cu;
label_26218c:
    // 0x26218c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26218Cu;
    {
        const bool branch_taken_0x26218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26218Cu;
        // 0x262190: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26218c) {
            ctx->pc = 0x2621ACu;
            goto label_2621ac;
        }
    }
    ctx->pc = 0x262194u;
label_262194:
    // 0x262194: 0x8f82eb94  lw          $v0, -0x146C($gp)
    ctx->pc = 0x262194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962068)));
    // 0x262198: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x262198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x26219c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x26219cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2621a0: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2621A0u;
    {
        const bool branch_taken_0x2621a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2621A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2621A0u;
        // 0x2621a4: 0x8f84eb90  lw          $a0, -0x1470($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2621a0) {
            ctx->pc = 0x262118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_262118;
        }
    }
    ctx->pc = 0x2621A8u;
label_2621a8:
    // 0x2621a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2621a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2621ac:
    // 0x2621ac: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2621acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2621b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2621b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2621b4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2621b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2621b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2621b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2621bc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2621bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2621c0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2621c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2621c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2621c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2621c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2621C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2621CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2621C8u;
        // 0x2621cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2621C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2621D0u;
}
