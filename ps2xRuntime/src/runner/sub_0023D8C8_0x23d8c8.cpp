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

// Function: sub_0023D8C8
// Address: 0x23d8c8 - 0x23d960
void sub_0023D8C8_0x23d8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D8C8_0x23d8c8");
#endif

    switch (ctx->pc) {
        case 0x23d8fcu: goto label_23d8fc;
        case 0x23d908u: goto label_23d908;
        case 0x23d93cu: goto label_23d93c;
        case 0x23d944u: goto label_23d944;
        default: break;
    }

    ctx->pc = 0x23d8c8u;

    // 0x23d8c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23d8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23d8cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x23d8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x23d8d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x23d8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x23d8d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23d8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d8d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x23d8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x23d8dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23d8dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d8e0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23d8e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d8e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23d8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23d8e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23d8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d8ec: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x23d8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x23d8f0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x23d8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23d8f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23D8F4u;
    SET_GPR_U32(ctx, 31, 0x23D8FCu);
    ctx->pc = 0x23D8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D8F4u;
    // 0x23d8f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23D8F4u, 0x23D8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D8FCu;
label_23d8fc:
    // 0x23d8fc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x23d8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d900: 0xc08f62a  jal         func_23D8A8
    ctx->pc = 0x23D900u;
    SET_GPR_U32(ctx, 31, 0x23D908u);
    ctx->pc = 0x23D904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D900u;
    // 0x23d904: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D8A8u, 0x23D900u, 0x23D908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D908u;
label_23d908:
    // 0x23d908: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x23d908u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x23d90c: 0x8f88df0c  lw          $t0, -0x20F4($gp)
    ctx->pc = 0x23d90cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d910: 0x3b01821  addu        $v1, $sp, $s0
    ctx->pc = 0x23d910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x23d914: 0x3c070015  lui         $a3, 0x15
    ctx->pc = 0x23d914u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21 << 16));
    // 0x23d918: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x23d918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23d91c: 0x24e7e14a  addiu       $a3, $a3, -0x1EB6
    ctx->pc = 0x23d91cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959434));
    // 0x23d920: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23d920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d924: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23d924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d928: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x23d928u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x23d92c: 0xad020030  sw          $v0, 0x30($t0)
    ctx->pc = 0x23d92cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 2));
    // 0x23d930: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x23d930u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x23d934: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x23D934u;
    SET_GPR_U32(ctx, 31, 0x23D93Cu);
    ctx->pc = 0x23D938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D934u;
    // 0x23d938: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x23D934u, 0x23D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D93Cu;
label_23d93c:
    // 0x23d93c: 0xc08f58c  jal         func_23D630
    ctx->pc = 0x23D93Cu;
    SET_GPR_U32(ctx, 31, 0x23D944u);
    ctx->pc = 0x23D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D630u, 0x23D93Cu, 0x23D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D944u;
label_23d944:
    // 0x23d944: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x23d944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23d948: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x23d948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23d94c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x23d94cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23d950: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23d950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d954: 0x3e00008  jr          $ra
    ctx->pc = 0x23D954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D954u;
        // 0x23d958: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D95Cu;
    // 0x23d95c: 0x0  nop
    ctx->pc = 0x23d95cu;
    // NOP
}
