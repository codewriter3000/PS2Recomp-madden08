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

// Function: FUN_003476b0
// Address: 0x3476b0 - 0x347754
void FUN_003476b0_0x3476b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003476b0_0x3476b0");
#endif

    switch (ctx->pc) {
        case 0x3476b0u: goto label_3476b0;
        case 0x3476b4u: goto label_3476b4;
        case 0x3476b8u: goto label_3476b8;
        case 0x3476bcu: goto label_3476bc;
        case 0x3476c0u: goto label_3476c0;
        case 0x3476c4u: goto label_3476c4;
        case 0x3476c8u: goto label_3476c8;
        case 0x3476ccu: goto label_3476cc;
        case 0x3476d0u: goto label_3476d0;
        case 0x3476d4u: goto label_3476d4;
        case 0x3476d8u: goto label_3476d8;
        case 0x3476dcu: goto label_3476dc;
        case 0x3476e0u: goto label_3476e0;
        case 0x3476e4u: goto label_3476e4;
        case 0x3476e8u: goto label_3476e8;
        case 0x3476ecu: goto label_3476ec;
        case 0x3476f0u: goto label_3476f0;
        case 0x3476f4u: goto label_3476f4;
        case 0x3476f8u: goto label_3476f8;
        case 0x3476fcu: goto label_3476fc;
        case 0x347700u: goto label_347700;
        case 0x347704u: goto label_347704;
        case 0x347708u: goto label_347708;
        case 0x34770cu: goto label_34770c;
        case 0x347710u: goto label_347710;
        case 0x347714u: goto label_347714;
        case 0x347718u: goto label_347718;
        case 0x34771cu: goto label_34771c;
        case 0x347720u: goto label_347720;
        case 0x347724u: goto label_347724;
        case 0x347728u: goto label_347728;
        case 0x34772cu: goto label_34772c;
        case 0x347730u: goto label_347730;
        case 0x347734u: goto label_347734;
        case 0x347738u: goto label_347738;
        case 0x34773cu: goto label_34773c;
        case 0x347740u: goto label_347740;
        case 0x347744u: goto label_347744;
        case 0x347748u: goto label_347748;
        case 0x34774cu: goto label_34774c;
        case 0x347750u: goto label_347750;
        default: break;
    }

    ctx->pc = 0x3476b0u;

label_3476b0:
    // 0x3476b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3476b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3476b4:
    // 0x3476b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3476b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3476b8:
    // 0x3476b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3476b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3476bc:
    // 0x3476bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3476bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3476c0:
    // 0x3476c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3476c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3476c4:
    // 0x3476c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3476c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3476c8:
    // 0x3476c8: 0xc115ad6  jal         func_456B58
label_3476cc:
    if (ctx->pc == 0x3476CCu) {
        ctx->pc = 0x3476CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476C8u;
        // 0x3476cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3476D0u;
        goto label_3476d0;
    }
    ctx->pc = 0x3476C8u;
    SET_GPR_U32(ctx, 31, 0x3476D0u);
    ctx->pc = 0x3476CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3476C8u;
    // 0x3476cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3476C8u, 0x3476D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3476D0u;
label_3476d0:
    // 0x3476d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3476d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3476d4:
    // 0x3476d4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3476d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3476d8:
    // 0x3476d8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3476d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3476dc:
    // 0x3476dc: 0xa0f809  jalr        $a1
label_3476e0:
    if (ctx->pc == 0x3476E0u) {
        ctx->pc = 0x3476E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476DCu;
        // 0x3476e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3476E4u;
        goto label_3476e4;
    }
    ctx->pc = 0x3476DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3476E4u);
        ctx->pc = 0x3476E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476DCu;
        // 0x3476e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3476DCu, 0x3476E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3476E4u;
label_3476e4:
    // 0x3476e4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3476e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3476e8:
    // 0x3476e8: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3476e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3476ec:
    // 0x3476ec: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x3476ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3476f0:
    // 0x3476f0: 0xa0f809  jalr        $a1
label_3476f4:
    if (ctx->pc == 0x3476F4u) {
        ctx->pc = 0x3476F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476F0u;
        // 0x3476f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3476F8u;
        goto label_3476f8;
    }
    ctx->pc = 0x3476F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3476F8u);
        ctx->pc = 0x3476F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476F0u;
        // 0x3476f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3476F0u, 0x3476F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3476F8u;
label_3476f8:
    // 0x3476f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3476f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3476fc:
    // 0x3476fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3476fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347700:
    // 0x347700: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347704:
    // 0x347704: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347708:
    // 0x347708: 0x40f809  jalr        $v0
label_34770c:
    if (ctx->pc == 0x34770Cu) {
        ctx->pc = 0x34770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347708u;
        // 0x34770c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347710u;
        goto label_347710;
    }
    ctx->pc = 0x347708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347710u);
        ctx->pc = 0x34770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347708u;
        // 0x34770c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347708u, 0x347710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347710u;
label_347710:
    // 0x347710: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_347714:
    if (ctx->pc == 0x347714u) {
        ctx->pc = 0x347714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347710u;
        // 0x347714: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347718u;
        goto label_347718;
    }
    ctx->pc = 0x347710u;
    {
        const bool branch_taken_0x347710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347710u;
        // 0x347714: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347710) {
            ctx->pc = 0x34773Cu;
            goto label_34773c;
        }
    }
    ctx->pc = 0x347718u;
label_347718:
    // 0x347718: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_34771c:
    if (ctx->pc == 0x34771Cu) {
        ctx->pc = 0x34771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347718u;
        // 0x34771c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347720u;
        goto label_347720;
    }
    ctx->pc = 0x347718u;
    {
        const bool branch_taken_0x347718 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347718u;
        // 0x34771c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347718) {
            ctx->pc = 0x347740u;
            goto label_347740;
        }
    }
    ctx->pc = 0x347720u;
label_347720:
    // 0x347720: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347724:
    // 0x347724: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347728:
    // 0x347728: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34772c:
    // 0x34772c: 0x40f809  jalr        $v0
label_347730:
    if (ctx->pc == 0x347730u) {
        ctx->pc = 0x347730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34772Cu;
        // 0x347730: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347734u;
        goto label_347734;
    }
    ctx->pc = 0x34772Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347734u);
        ctx->pc = 0x347730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34772Cu;
        // 0x347730: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34772Cu, 0x347734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347734u;
label_347734:
    // 0x347734: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x347734u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347738:
    // 0x347738: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34773c:
    // 0x34773c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34773cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347740:
    // 0x347740: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x347740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347744:
    // 0x347744: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347748:
    // 0x347748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34774c:
    // 0x34774c: 0x3e00008  jr          $ra
label_347750:
    if (ctx->pc == 0x347750u) {
        ctx->pc = 0x347750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34774Cu;
        // 0x347750: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347754u;
        goto label_fallthrough_0x34774c;
    }
    ctx->pc = 0x34774Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34774Cu;
        // 0x347750: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34774Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34774c:
    ctx->pc = 0x347754u;
}
