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

// Function: sub_003370B8
// Address: 0x3370b8 - 0x337160
void sub_003370B8_0x3370b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003370B8_0x3370b8");
#endif

    switch (ctx->pc) {
        case 0x3370b8u: goto label_3370b8;
        case 0x3370bcu: goto label_3370bc;
        case 0x3370c0u: goto label_3370c0;
        case 0x3370c4u: goto label_3370c4;
        case 0x3370c8u: goto label_3370c8;
        case 0x3370ccu: goto label_3370cc;
        case 0x3370d0u: goto label_3370d0;
        case 0x3370d4u: goto label_3370d4;
        case 0x3370d8u: goto label_3370d8;
        case 0x3370dcu: goto label_3370dc;
        case 0x3370e0u: goto label_3370e0;
        case 0x3370e4u: goto label_3370e4;
        case 0x3370e8u: goto label_3370e8;
        case 0x3370ecu: goto label_3370ec;
        case 0x3370f0u: goto label_3370f0;
        case 0x3370f4u: goto label_3370f4;
        case 0x3370f8u: goto label_3370f8;
        case 0x3370fcu: goto label_3370fc;
        case 0x337100u: goto label_337100;
        case 0x337104u: goto label_337104;
        case 0x337108u: goto label_337108;
        case 0x33710cu: goto label_33710c;
        case 0x337110u: goto label_337110;
        case 0x337114u: goto label_337114;
        case 0x337118u: goto label_337118;
        case 0x33711cu: goto label_33711c;
        case 0x337120u: goto label_337120;
        case 0x337124u: goto label_337124;
        case 0x337128u: goto label_337128;
        case 0x33712cu: goto label_33712c;
        case 0x337130u: goto label_337130;
        case 0x337134u: goto label_337134;
        case 0x337138u: goto label_337138;
        case 0x33713cu: goto label_33713c;
        case 0x337140u: goto label_337140;
        case 0x337144u: goto label_337144;
        case 0x337148u: goto label_337148;
        case 0x33714cu: goto label_33714c;
        case 0x337150u: goto label_337150;
        case 0x337154u: goto label_337154;
        case 0x337158u: goto label_337158;
        case 0x33715cu: goto label_33715c;
        default: break;
    }

    ctx->pc = 0x3370b8u;

label_3370b8:
    // 0x3370b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3370b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3370bc:
    // 0x3370bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3370bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3370c0:
    // 0x3370c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3370c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3370c4:
    // 0x3370c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3370c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3370c8:
    // 0x3370c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3370c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3370cc:
    // 0x3370cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3370ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3370d0:
    // 0x3370d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3370d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3370d4:
    // 0x3370d4: 0xc0ccdd0  jal         func_333740
label_3370d8:
    if (ctx->pc == 0x3370D8u) {
        ctx->pc = 0x3370D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3370D4u;
        // 0x3370d8: 0x264400a0  addiu       $a0, $s2, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3370DCu;
        goto label_3370dc;
    }
    ctx->pc = 0x3370D4u;
    SET_GPR_U32(ctx, 31, 0x3370DCu);
    ctx->pc = 0x3370D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3370D4u;
    // 0x3370d8: 0x264400a0  addiu       $a0, $s2, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333740u, 0x3370D4u, 0x3370DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3370DCu;
label_3370dc:
    // 0x3370dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3370dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3370e0:
    // 0x3370e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3370e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3370e4:
    // 0x3370e4: 0x5602000a  bnel        $s0, $v0, . + 4 + (0xA << 2)
label_3370e8:
    if (ctx->pc == 0x3370E8u) {
        ctx->pc = 0x3370E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3370E4u;
        // 0x3370e8: 0x8e510014  lw          $s1, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3370ECu;
        goto label_3370ec;
    }
    ctx->pc = 0x3370E4u;
    {
        const bool branch_taken_0x3370e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3370e4) {
            ctx->pc = 0x3370E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3370E4u;
            // 0x3370e8: 0x8e510014  lw          $s1, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337110u;
            goto label_337110;
        }
    }
    ctx->pc = 0x3370ECu;
label_3370ec:
    // 0x3370ec: 0x8e460014  lw          $a2, 0x14($s2)
    ctx->pc = 0x3370ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3370f0:
    // 0x3370f0: 0x26450074  addiu       $a1, $s2, 0x74
    ctx->pc = 0x3370f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
label_3370f4:
    // 0x3370f4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3370f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3370f8:
    // 0x3370f8: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x3370f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_3370fc:
    // 0x3370fc: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x3370fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_337100:
    // 0x337100: 0x60f809  jalr        $v1
label_337104:
    if (ctx->pc == 0x337104u) {
        ctx->pc = 0x337104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337100u;
        // 0x337104: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337108u;
        goto label_337108;
    }
    ctx->pc = 0x337100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x337108u);
        ctx->pc = 0x337104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337100u;
        // 0x337104: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337100u, 0x337108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337108u;
label_337108:
    // 0x337108: 0x1000000d  b           . + 4 + (0xD << 2)
label_33710c:
    if (ctx->pc == 0x33710Cu) {
        ctx->pc = 0x33710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337108u;
        // 0x33710c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337110u;
        goto label_337110;
    }
    ctx->pc = 0x337108u;
    {
        const bool branch_taken_0x337108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337108u;
        // 0x33710c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337108) {
            ctx->pc = 0x337140u;
            goto label_337140;
        }
    }
    ctx->pc = 0x337110u;
label_337110:
    // 0x337110: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x337110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_337114:
    // 0x337114: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x337114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_337118:
    // 0x337118: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x337118u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_33711c:
    // 0x33711c: 0x86020028  lh          $v0, 0x28($s0)
    ctx->pc = 0x33711cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_337120:
    // 0x337120: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x337120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_337124:
    // 0x337124: 0xc0cd69c  jal         func_335A70
label_337128:
    if (ctx->pc == 0x337128u) {
        ctx->pc = 0x337128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337124u;
        // 0x337128: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33712Cu;
        goto label_33712c;
    }
    ctx->pc = 0x337124u;
    SET_GPR_U32(ctx, 31, 0x33712Cu);
    ctx->pc = 0x337128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337124u;
    // 0x337128: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335A70u, 0x337124u, 0x33712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33712Cu;
label_33712c:
    // 0x33712c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x33712cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_337130:
    // 0x337130: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x337130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_337134:
    // 0x337134: 0x40f809  jalr        $v0
label_337138:
    if (ctx->pc == 0x337138u) {
        ctx->pc = 0x337138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337134u;
        // 0x337138: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33713Cu;
        goto label_33713c;
    }
    ctx->pc = 0x337134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33713Cu);
        ctx->pc = 0x337138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337134u;
        // 0x337138: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337134u, 0x33713Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33713Cu;
label_33713c:
    // 0x33713c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33713cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337140:
    // 0x337140: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x337140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_337144:
    // 0x337144: 0xae420080  sw          $v0, 0x80($s2)
    ctx->pc = 0x337144u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 2));
label_337148:
    // 0x337148: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x337148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33714c:
    // 0x33714c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33714cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_337150:
    // 0x337150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x337150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_337154:
    // 0x337154: 0x3e00008  jr          $ra
label_337158:
    if (ctx->pc == 0x337158u) {
        ctx->pc = 0x337158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337154u;
        // 0x337158: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33715Cu;
        goto label_33715c;
    }
    ctx->pc = 0x337154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337154u;
        // 0x337158: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33715Cu;
label_33715c:
    // 0x33715c: 0x0  nop
    ctx->pc = 0x33715cu;
    // NOP
}
