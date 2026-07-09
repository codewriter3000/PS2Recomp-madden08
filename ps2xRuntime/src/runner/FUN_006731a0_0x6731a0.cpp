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

// Function: FUN_006731a0
// Address: 0x6731a0 - 0x6732ac
void FUN_006731a0_0x6731a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006731a0_0x6731a0");
#endif

    switch (ctx->pc) {
        case 0x6731c0u: goto label_6731c0;
        case 0x6731ecu: goto label_6731ec;
        case 0x673200u: goto label_673200;
        case 0x673214u: goto label_673214;
        case 0x67322cu: goto label_67322c;
        case 0x673234u: goto label_673234;
        case 0x67323cu: goto label_67323c;
        case 0x673258u: goto label_673258;
        case 0x67326cu: goto label_67326c;
        case 0x673290u: goto label_673290;
        default: break;
    }

    ctx->pc = 0x6731a0u;

    // 0x6731a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6731a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6731a4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6731a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6731a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6731a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6731ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6731acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6731b0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6731b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6731b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6731b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6731b8: 0xc19c46c  jal         func_6711B0
    ctx->pc = 0x6731B8u;
    SET_GPR_U32(ctx, 31, 0x6731C0u);
    ctx->pc = 0x6731BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6731B8u;
    // 0x6731bc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6711B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6711B0u, 0x6731B8u, 0x6731C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6731C0u;
label_6731c0:
    // 0x6731c0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6731c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6731c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6731c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6731c8: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x6731c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x6731cc: 0x14800031  bnez        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6731CCu;
    {
        const bool branch_taken_0x6731cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6731D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6731CCu;
        // 0x6731d0: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6731cc) {
            ctx->pc = 0x673294u;
            goto label_673294;
        }
    }
    ctx->pc = 0x6731D4u;
    // 0x6731d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6731d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6731d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6731d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6731dc: 0x24a567b8  addiu       $a1, $a1, 0x67B8
    ctx->pc = 0x6731dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26552));
    // 0x6731e0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x6731e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6731e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6731E4u;
    SET_GPR_U32(ctx, 31, 0x6731ECu);
    ctx->pc = 0x6731E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6731E4u;
    // 0x6731e8: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6731E4u, 0x6731ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6731ECu;
label_6731ec:
    // 0x6731ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6731ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6731f0: 0x54800029  bnel        $a0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x6731F0u;
    {
        const bool branch_taken_0x6731f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6731f0) {
            ctx->pc = 0x6731F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6731F0u;
            // 0x6731f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x6731F8u;
    // 0x6731f8: 0xc19c9cc  jal         func_672730
    ctx->pc = 0x6731F8u;
    SET_GPR_U32(ctx, 31, 0x673200u);
    ctx->pc = 0x6731FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6731F8u;
    // 0x6731fc: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x672730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672730u, 0x6731F8u, 0x673200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673200u;
label_673200:
    // 0x673200: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673204: 0x54800024  bnel        $a0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x673204u;
    {
        const bool branch_taken_0x673204 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x673204) {
            ctx->pc = 0x673208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x673204u;
            // 0x673208: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x67320Cu;
    // 0x67320c: 0xc19c9e8  jal         func_6727A0
    ctx->pc = 0x67320Cu;
    SET_GPR_U32(ctx, 31, 0x673214u);
    ctx->pc = 0x6727A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6727A0u, 0x67320Cu, 0x673214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673214u;
label_673214:
    // 0x673214: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673218: 0x5480001f  bnel        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x673218u;
    {
        const bool branch_taken_0x673218 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x673218) {
            ctx->pc = 0x67321Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x673218u;
            // 0x67321c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x673220u;
    // 0x673220: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x673220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x673224: 0xc19d8c0  jal         func_676300
    ctx->pc = 0x673224u;
    SET_GPR_U32(ctx, 31, 0x67322Cu);
    ctx->pc = 0x673228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673224u;
    // 0x673228: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x676300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x676300u, 0x673224u, 0x67322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67322Cu;
label_67322c:
    // 0x67322c: 0xc19b658  jal         func_66D960
    ctx->pc = 0x67322Cu;
    SET_GPR_U32(ctx, 31, 0x673234u);
    ctx->pc = 0x673230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67322Cu;
    // 0x673230: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x67322Cu, 0x673234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673234u;
label_673234:
    // 0x673234: 0xc1992c4  jal         func_664B10
    ctx->pc = 0x673234u;
    SET_GPR_U32(ctx, 31, 0x67323Cu);
    ctx->pc = 0x664B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664B10u, 0x673234u, 0x67323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67323Cu;
label_67323c:
    // 0x67323c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67323cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673240: 0x54800015  bnel        $a0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x673240u;
    {
        const bool branch_taken_0x673240 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x673240) {
            ctx->pc = 0x673244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x673240u;
            // 0x673244: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x673248u;
    // 0x673248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x673248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67324c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x67324cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673250: 0xc19b688  jal         func_66DA20
    ctx->pc = 0x673250u;
    SET_GPR_U32(ctx, 31, 0x673258u);
    ctx->pc = 0x673254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673250u;
    // 0x673254: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA20u, 0x673250u, 0x673258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673258u;
label_673258:
    // 0x673258: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67325c: 0x5480000e  bnel        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x67325Cu;
    {
        const bool branch_taken_0x67325c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x67325c) {
            ctx->pc = 0x673260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67325Cu;
            // 0x673260: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x673264u;
    // 0x673264: 0xc19bf2a  jal         func_66FCA8
    ctx->pc = 0x673264u;
    SET_GPR_U32(ctx, 31, 0x67326Cu);
    ctx->pc = 0x66FCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FCA8u, 0x673264u, 0x67326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67326Cu;
label_67326c:
    // 0x67326c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67326cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673270: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x673270u;
    {
        const bool branch_taken_0x673270 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x673274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673270u;
        // 0x673274: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673270) {
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x673278u;
    // 0x673278: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x673278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67327c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x67327cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x673280: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x673280u;
    {
        const bool branch_taken_0x673280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x673284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673280u;
        // 0x673284: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673280) {
            ctx->pc = 0x67329Cu;
            goto label_67329c;
        }
    }
    ctx->pc = 0x673288u;
    // 0x673288: 0xc19def8  jal         func_677BE0
    ctx->pc = 0x673288u;
    SET_GPR_U32(ctx, 31, 0x673290u);
    ctx->pc = 0x67328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673288u;
    // 0x67328c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677BE0u, 0x673288u, 0x673290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673290u;
label_673290:
    // 0x673290: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673294:
    // 0x673294: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x673294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_673298:
    // 0x673298: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x673298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_67329c:
    // 0x67329c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x67329cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6732a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6732a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6732a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6732A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6732A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6732A4u;
        // 0x6732a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6732A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6732ACu;
}
