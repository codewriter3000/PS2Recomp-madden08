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

// Function: FUN_00386038
// Address: 0x386038 - 0x386100
void FUN_00386038_0x386038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386038_0x386038");
#endif

    switch (ctx->pc) {
        case 0x386038u: goto label_386038;
        case 0x38603cu: goto label_38603c;
        case 0x386040u: goto label_386040;
        case 0x386044u: goto label_386044;
        case 0x386048u: goto label_386048;
        case 0x38604cu: goto label_38604c;
        case 0x386050u: goto label_386050;
        case 0x386054u: goto label_386054;
        case 0x386058u: goto label_386058;
        case 0x38605cu: goto label_38605c;
        case 0x386060u: goto label_386060;
        case 0x386064u: goto label_386064;
        case 0x386068u: goto label_386068;
        case 0x38606cu: goto label_38606c;
        case 0x386070u: goto label_386070;
        case 0x386074u: goto label_386074;
        case 0x386078u: goto label_386078;
        case 0x38607cu: goto label_38607c;
        case 0x386080u: goto label_386080;
        case 0x386084u: goto label_386084;
        case 0x386088u: goto label_386088;
        case 0x38608cu: goto label_38608c;
        case 0x386090u: goto label_386090;
        case 0x386094u: goto label_386094;
        case 0x386098u: goto label_386098;
        case 0x38609cu: goto label_38609c;
        case 0x3860a0u: goto label_3860a0;
        case 0x3860a4u: goto label_3860a4;
        case 0x3860a8u: goto label_3860a8;
        case 0x3860acu: goto label_3860ac;
        case 0x3860b0u: goto label_3860b0;
        case 0x3860b4u: goto label_3860b4;
        case 0x3860b8u: goto label_3860b8;
        case 0x3860bcu: goto label_3860bc;
        case 0x3860c0u: goto label_3860c0;
        case 0x3860c4u: goto label_3860c4;
        case 0x3860c8u: goto label_3860c8;
        case 0x3860ccu: goto label_3860cc;
        case 0x3860d0u: goto label_3860d0;
        case 0x3860d4u: goto label_3860d4;
        case 0x3860d8u: goto label_3860d8;
        case 0x3860dcu: goto label_3860dc;
        case 0x3860e0u: goto label_3860e0;
        case 0x3860e4u: goto label_3860e4;
        case 0x3860e8u: goto label_3860e8;
        case 0x3860ecu: goto label_3860ec;
        case 0x3860f0u: goto label_3860f0;
        case 0x3860f4u: goto label_3860f4;
        case 0x3860f8u: goto label_3860f8;
        case 0x3860fcu: goto label_3860fc;
        default: break;
    }

    ctx->pc = 0x386038u;

label_386038:
    // 0x386038: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x386038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38603c:
    // 0x38603c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_386040:
    // 0x386040: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x386040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_386044:
    // 0x386044: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x386044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_386048:
    // 0x386048: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x386048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38604c:
    // 0x38604c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38604cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_386050:
    // 0x386050: 0xc115ad6  jal         func_456B58
label_386054:
    if (ctx->pc == 0x386054u) {
        ctx->pc = 0x386054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386050u;
        // 0x386054: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386058u;
        goto label_386058;
    }
    ctx->pc = 0x386050u;
    SET_GPR_U32(ctx, 31, 0x386058u);
    ctx->pc = 0x386054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386050u;
    // 0x386054: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x386050u, 0x386058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386058u;
label_386058:
    // 0x386058: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x386058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_38605c:
    // 0x38605c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_386060:
    if (ctx->pc == 0x386060u) {
        ctx->pc = 0x386060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38605Cu;
        // 0x386060: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386064u;
        goto label_386064;
    }
    ctx->pc = 0x38605Cu;
    {
        const bool branch_taken_0x38605c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x386060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38605Cu;
        // 0x386060: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38605c) {
            ctx->pc = 0x386088u;
            goto label_386088;
        }
    }
    ctx->pc = 0x386064u;
label_386064:
    // 0x386064: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x386064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386068:
    // 0x386068: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x386068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38606c:
    // 0x38606c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38606cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_386070:
    // 0x386070: 0x60f809  jalr        $v1
label_386074:
    if (ctx->pc == 0x386074u) {
        ctx->pc = 0x386074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386070u;
        // 0x386074: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386078u;
        goto label_386078;
    }
    ctx->pc = 0x386070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386078u);
        ctx->pc = 0x386074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386070u;
        // 0x386074: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386070u, 0x386078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386078u;
label_386078:
    // 0x386078: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x386078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_38607c:
    // 0x38607c: 0xc115d5a  jal         func_457568
label_386080:
    if (ctx->pc == 0x386080u) {
        ctx->pc = 0x386080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38607Cu;
        // 0x386080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386084u;
        goto label_386084;
    }
    ctx->pc = 0x38607Cu;
    SET_GPR_U32(ctx, 31, 0x386084u);
    ctx->pc = 0x386080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38607Cu;
    // 0x386080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38607Cu, 0x386084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386084u;
label_386084:
    // 0x386084: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x386084u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_386088:
    // 0x386088: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x386088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38608c:
    // 0x38608c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x38608cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_386090:
    // 0x386090: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x386090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_386094:
    // 0x386094: 0x40f809  jalr        $v0
label_386098:
    if (ctx->pc == 0x386098u) {
        ctx->pc = 0x386098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386094u;
        // 0x386098: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38609Cu;
        goto label_38609c;
    }
    ctx->pc = 0x386094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38609Cu);
        ctx->pc = 0x386098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386094u;
        // 0x386098: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386094u, 0x38609Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38609Cu;
label_38609c:
    // 0x38609c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38609cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3860a0:
    // 0x3860a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3860a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3860a4:
    // 0x3860a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3860a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3860a8:
    // 0x3860a8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3860a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3860ac:
    // 0x3860ac: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3860acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3860b0:
    // 0x3860b0: 0x40f809  jalr        $v0
label_3860b4:
    if (ctx->pc == 0x3860B4u) {
        ctx->pc = 0x3860B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3860B0u;
        // 0x3860b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3860B8u;
        goto label_3860b8;
    }
    ctx->pc = 0x3860B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3860B8u);
        ctx->pc = 0x3860B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3860B0u;
        // 0x3860b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3860B0u, 0x3860B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3860B8u;
label_3860b8:
    // 0x3860b8: 0x26230018  addiu       $v1, $s1, 0x18
    ctx->pc = 0x3860b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3860bc:
    // 0x3860bc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3860bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3860c0:
    // 0x3860c0: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x3860c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_3860c4:
    // 0x3860c4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3860c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_3860c8:
    // 0x3860c8: 0xc11703a  jal         func_45C0E8
label_3860cc:
    if (ctx->pc == 0x3860CCu) {
        ctx->pc = 0x3860CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3860C8u;
        // 0x3860cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3860D0u;
        goto label_3860d0;
    }
    ctx->pc = 0x3860C8u;
    SET_GPR_U32(ctx, 31, 0x3860D0u);
    ctx->pc = 0x3860CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3860C8u;
    // 0x3860cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3860C8u, 0x3860D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3860D0u;
label_3860d0:
    // 0x3860d0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3860d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3860d4:
    // 0x3860d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3860d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3860d8:
    // 0x3860d8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3860d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3860dc:
    // 0x3860dc: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3860dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3860e0:
    // 0x3860e0: 0x60f809  jalr        $v1
label_3860e4:
    if (ctx->pc == 0x3860E4u) {
        ctx->pc = 0x3860E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3860E0u;
        // 0x3860e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3860E8u;
        goto label_3860e8;
    }
    ctx->pc = 0x3860E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3860E8u);
        ctx->pc = 0x3860E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3860E0u;
        // 0x3860e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3860E0u, 0x3860E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3860E8u;
label_3860e8:
    // 0x3860e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3860e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3860ec:
    // 0x3860ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3860ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3860f0:
    // 0x3860f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3860f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3860f4:
    // 0x3860f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3860f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3860f8:
    // 0x3860f8: 0x3e00008  jr          $ra
label_3860fc:
    if (ctx->pc == 0x3860FCu) {
        ctx->pc = 0x3860FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3860F8u;
        // 0x3860fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386100u;
        goto label_fallthrough_0x3860f8;
    }
    ctx->pc = 0x3860F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3860FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3860F8u;
        // 0x3860fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3860F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3860f8:
    ctx->pc = 0x386100u;
}
