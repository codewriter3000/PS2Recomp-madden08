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

// Function: sub_00564778
// Address: 0x564778 - 0x564820
void sub_00564778_0x564778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00564778_0x564778");
#endif

    switch (ctx->pc) {
        case 0x5647b0u: goto label_5647b0;
        case 0x5647c0u: goto label_5647c0;
        case 0x5647c8u: goto label_5647c8;
        case 0x5647d8u: goto label_5647d8;
        case 0x5647fcu: goto label_5647fc;
        default: break;
    }

    ctx->pc = 0x564778u;

    // 0x564778: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x564778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x56477c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x56477cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x564780: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x564780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x564784: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x564784u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x564788: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x564788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x56478c: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x56478cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x564790: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x564790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x564794: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x564794u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564798: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x564798u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x56479c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x56479cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5647a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5647a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5647a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5647a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5647a8: 0xc16a8b8  jal         func_5AA2E0
    ctx->pc = 0x5647A8u;
    SET_GPR_U32(ctx, 31, 0x5647B0u);
    ctx->pc = 0x5647ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5647A8u;
    // 0x5647ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA2E0u, 0x5647A8u, 0x5647B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5647B0u;
label_5647b0:
    // 0x5647b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5647b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5647b4: 0x245101fe  addiu       $s1, $v0, 0x1FE
    ctx->pc = 0x5647b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 510));
    // 0x5647b8: 0xc16a8b8  jal         func_5AA2E0
    ctx->pc = 0x5647B8u;
    SET_GPR_U32(ctx, 31, 0x5647C0u);
    ctx->pc = 0x5647BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5647B8u;
    // 0x5647bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA2E0u, 0x5647B8u, 0x5647C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5647C0u;
label_5647c0:
    // 0x5647c0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5647C0u;
    SET_GPR_U32(ctx, 31, 0x5647C8u);
    ctx->pc = 0x5647C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5647C0u;
    // 0x5647c4: 0x244401fe  addiu       $a0, $v0, 0x1FE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 510));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5647C0u, 0x5647C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5647C8u;
label_5647c8:
    // 0x5647c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5647c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5647cc: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x5647ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5647d0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5647D0u;
    SET_GPR_U32(ctx, 31, 0x5647D8u);
    ctx->pc = 0x5647D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5647D0u;
    // 0x5647d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5647D0u, 0x5647D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5647D8u;
label_5647d8:
    // 0x5647d8: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x5647d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5647dc: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x5647dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x5647e0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5647E0u;
    {
        const bool branch_taken_0x5647e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5647E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5647E0u;
        // 0x5647e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5647e0) {
            ctx->pc = 0x564800u;
            goto label_564800;
        }
    }
    ctx->pc = 0x5647E8u;
    // 0x5647e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5647e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5647ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5647ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5647f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5647f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5647f4: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x5647F4u;
    SET_GPR_U32(ctx, 31, 0x5647FCu);
    ctx->pc = 0x5647F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5647F4u;
    // 0x5647f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x5647F4u, 0x5647FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5647FCu;
label_5647fc:
    // 0x5647fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5647fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_564800:
    // 0x564800: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x564800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x564804: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x564804u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x564808: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x564808u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56480c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x56480cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x564810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x564810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x564814: 0x3e00008  jr          $ra
    ctx->pc = 0x564814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564814u;
        // 0x564818: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56481Cu;
    // 0x56481c: 0x0  nop
    ctx->pc = 0x56481cu;
    // NOP
}
