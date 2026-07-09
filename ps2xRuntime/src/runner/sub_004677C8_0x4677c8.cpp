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

// Function: sub_004677C8
// Address: 0x4677c8 - 0x4678b8
void sub_004677C8_0x4677c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004677C8_0x4677c8");
#endif

    switch (ctx->pc) {
        case 0x4677fcu: goto label_4677fc;
        case 0x467808u: goto label_467808;
        case 0x467814u: goto label_467814;
        case 0x467828u: goto label_467828;
        case 0x467874u: goto label_467874;
        case 0x467880u: goto label_467880;
        case 0x46788cu: goto label_46788c;
        case 0x4678a0u: goto label_4678a0;
        default: break;
    }

    ctx->pc = 0x4677c8u;

    // 0x4677c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4677c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4677cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4677ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4677d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4677d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4677d4: 0x24425bd0  addiu       $v0, $v0, 0x5BD0
    ctx->pc = 0x4677d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23504));
    // 0x4677d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4677d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4677dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4677dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4677e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4677e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4677e4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x4677e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4677e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4677e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4677ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4677ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4677f0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4677f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4677f4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x4677F4u;
    SET_GPR_U32(ctx, 31, 0x4677FCu);
    ctx->pc = 0x4677F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4677F4u;
    // 0x4677f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x4677F4u, 0x4677FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4677FCu;
label_4677fc:
    // 0x4677fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4677fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467800: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467800u;
    SET_GPR_U32(ctx, 31, 0x467808u);
    ctx->pc = 0x467804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467800u;
    // 0x467804: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467800u, 0x467808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467808u;
label_467808:
    // 0x467808: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46780c: 0xc115cda  jal         func_457368
    ctx->pc = 0x46780Cu;
    SET_GPR_U32(ctx, 31, 0x467814u);
    ctx->pc = 0x467810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46780Cu;
    // 0x467810: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x46780Cu, 0x467814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467814u;
label_467814:
    // 0x467814: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467814u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467818: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467818u;
    {
        const bool branch_taken_0x467818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467818u;
        // 0x46781c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467818) {
            ctx->pc = 0x46782Cu;
            goto label_46782c;
        }
    }
    ctx->pc = 0x467820u;
    // 0x467820: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467820u;
    SET_GPR_U32(ctx, 31, 0x467828u);
    ctx->pc = 0x467824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467820u;
    // 0x467824: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467820u, 0x467828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467828u;
label_467828:
    // 0x467828: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46782c:
    // 0x46782c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46782cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467830: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467838: 0x3e00008  jr          $ra
    ctx->pc = 0x467838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467838u;
        // 0x46783c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467840u;
    // 0x467840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467844: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467848: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46784c: 0x24425a08  addiu       $v0, $v0, 0x5A08
    ctx->pc = 0x46784cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23048));
    // 0x467850: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x467854: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x467854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467858: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46785c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x46785cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x467864: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x467864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467868: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467868u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x46786c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x46786Cu;
    SET_GPR_U32(ctx, 31, 0x467874u);
    ctx->pc = 0x467870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46786Cu;
    // 0x467870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x46786Cu, 0x467874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467874u;
label_467874:
    // 0x467874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x467874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467878: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467878u;
    SET_GPR_U32(ctx, 31, 0x467880u);
    ctx->pc = 0x46787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467878u;
    // 0x46787c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467878u, 0x467880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467880u;
label_467880:
    // 0x467880: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467884: 0xc115cda  jal         func_457368
    ctx->pc = 0x467884u;
    SET_GPR_U32(ctx, 31, 0x46788Cu);
    ctx->pc = 0x467888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467884u;
    // 0x467888: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467884u, 0x46788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46788Cu;
label_46788c:
    // 0x46788c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x46788cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467890: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467890u;
    {
        const bool branch_taken_0x467890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x467894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467890u;
        // 0x467894: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467890) {
            ctx->pc = 0x4678A4u;
            goto label_4678a4;
        }
    }
    ctx->pc = 0x467898u;
    // 0x467898: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467898u;
    SET_GPR_U32(ctx, 31, 0x4678A0u);
    ctx->pc = 0x46789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467898u;
    // 0x46789c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467898u, 0x4678A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4678A0u;
label_4678a0:
    // 0x4678a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4678a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4678a4:
    // 0x4678a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4678a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4678a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4678a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4678ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4678acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4678b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4678B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4678B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4678B0u;
        // 0x4678b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4678B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4678B8u;
}
