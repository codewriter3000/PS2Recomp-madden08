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

// Function: FUN_007f57c0
// Address: 0x7f57c0 - 0x7f5860
void FUN_007f57c0_0x7f57c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f57c0_0x7f57c0");
#endif

    switch (ctx->pc) {
        case 0x7f57f8u: goto label_7f57f8;
        case 0x7f5804u: goto label_7f5804;
        case 0x7f5830u: goto label_7f5830;
        case 0x7f5838u: goto label_7f5838;
        default: break;
    }

    ctx->pc = 0x7f57c0u;

    // 0x7f57c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7f57c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7f57c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7f57c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7f57c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7f57c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7f57cc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7f57ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f57d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7f57d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7f57d4: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x7f57d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7f57d8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7f57d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7f57dc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7f57dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f57e0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7f57e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7f57e4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7f57e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f57e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7f57e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7f57ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f57ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f57f0: 0xc1fd4be  jal         func_7F52F8
    ctx->pc = 0x7F57F0u;
    SET_GPR_U32(ctx, 31, 0x7F57F8u);
    ctx->pc = 0x7F57F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F57F0u;
    // 0x7f57f4: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52F8u, 0x7F57F0u, 0x7F57F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F57F8u;
label_7f57f8:
    // 0x7f57f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f57f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f57fc: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F57FCu;
    SET_GPR_U32(ctx, 31, 0x7F5804u);
    ctx->pc = 0x7F5800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F57FCu;
    // 0x7f5800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F57FCu, 0x7F5804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5804u;
label_7f5804:
    // 0x7f5804: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7f5804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f5808: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f5808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f580c: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x7f580cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x7f5810: 0xa4510004  sh          $s1, 0x4($v0)
    ctx->pc = 0x7f5810u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x7f5814: 0xa4540006  sh          $s4, 0x6($v0)
    ctx->pc = 0x7f5814u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 20));
    // 0x7f5818: 0xa053000a  sb          $s3, 0xA($v0)
    ctx->pc = 0x7f5818u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 19));
    // 0x7f581c: 0xa452000c  sh          $s2, 0xC($v0)
    ctx->pc = 0x7f581cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 18));
    // 0x7f5820: 0xa055000e  sb          $s5, 0xE($v0)
    ctx->pc = 0x7f5820u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 21));
    // 0x7f5824: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x7f5824u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f5828: 0xc1fd8ae  jal         func_7F62B8
    ctx->pc = 0x7F5828u;
    SET_GPR_U32(ctx, 31, 0x7F5830u);
    ctx->pc = 0x7F582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5828u;
    // 0x7f582c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F62B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F62B8u, 0x7F5828u, 0x7F5830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5830u;
label_7f5830:
    // 0x7f5830: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7F5830u;
    SET_GPR_U32(ctx, 31, 0x7F5838u);
    ctx->pc = 0x7F5834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5830u;
    // 0x7f5834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7F5830u, 0x7F5838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5838u;
label_7f5838:
    // 0x7f5838: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f5838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f583c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7f583cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f5840: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7f5840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f5844: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7f5844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f5848: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7f5848u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f584c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7f584cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f5850: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7f5850u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f5854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f5854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f5858: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5858u;
        // 0x7f585c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5860u;
}
