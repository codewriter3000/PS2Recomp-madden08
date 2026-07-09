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

// Function: FUN_007529c0
// Address: 0x7529c0 - 0x752a80
void FUN_007529c0_0x7529c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007529c0_0x7529c0");
#endif

    switch (ctx->pc) {
        case 0x752a48u: goto label_752a48;
        case 0x752a50u: goto label_752a50;
        case 0x752a58u: goto label_752a58;
        case 0x752a60u: goto label_752a60;
        case 0x752a6cu: goto label_752a6c;
        default: break;
    }

    ctx->pc = 0x7529c0u;

    // 0x7529c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7529c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7529c4: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x7529c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
    // 0x7529c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7529c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7529cc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x7529ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x7529d0: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x7529d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7529d4: 0x240a5dc0  addiu       $t2, $zero, 0x5DC0
    ctx->pc = 0x7529d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    // 0x7529d8: 0x2463f8c0  addiu       $v1, $v1, -0x740
    ctx->pc = 0x7529d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965440));
    // 0x7529dc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x7529dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7529e0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7529e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7529e4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x7529e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7529e8: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x7529e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7529ec: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x7529ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x7529f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7529f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7529f4: 0x34420600  ori         $v0, $v0, 0x600
    ctx->pc = 0x7529f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1536);
    // 0x7529f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7529f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7529fc: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x7529fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x752a00: 0xa3b00035  sb          $s0, 0x35($sp)
    ctx->pc = 0x752a00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 53), (uint8_t)GPR_U32(ctx, 16));
    // 0x752a04: 0xa3b00036  sb          $s0, 0x36($sp)
    ctx->pc = 0x752a04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 54), (uint8_t)GPR_U32(ctx, 16));
    // 0x752a08: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x752a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x752a0c: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x752a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x752a10: 0xa7a90012  sh          $t1, 0x12($sp)
    ctx->pc = 0x752a10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 9));
    // 0x752a14: 0xa7a60016  sh          $a2, 0x16($sp)
    ctx->pc = 0x752a14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 6));
    // 0x752a18: 0xa7a70018  sh          $a3, 0x18($sp)
    ctx->pc = 0x752a18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 7));
    // 0x752a1c: 0xa7aa001c  sh          $t2, 0x1C($sp)
    ctx->pc = 0x752a1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 10));
    // 0x752a20: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x752a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x752a24: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x752a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x752a28: 0xa7a90014  sh          $t1, 0x14($sp)
    ctx->pc = 0x752a28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 9));
    // 0x752a2c: 0xa7a0001e  sh          $zero, 0x1E($sp)
    ctx->pc = 0x752a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x752a30: 0xa7aa001a  sh          $t2, 0x1A($sp)
    ctx->pc = 0x752a30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 10));
    // 0x752a34: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x752a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x752a38: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x752a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x752a3c: 0xa3a00034  sb          $zero, 0x34($sp)
    ctx->pc = 0x752a3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x752a40: 0xc1d3b5c  jal         func_74ED70
    ctx->pc = 0x752A40u;
    SET_GPR_U32(ctx, 31, 0x752A48u);
    ctx->pc = 0x752A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752A40u;
    // 0x752a44: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74ED70u, 0x752A40u, 0x752A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A48u;
label_752a48:
    // 0x752a48: 0xc1f8432  jal         func_7E10C8
    ctx->pc = 0x752A48u;
    SET_GPR_U32(ctx, 31, 0x752A50u);
    ctx->pc = 0x752A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752A48u;
    // 0x752a4c: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E10C8u, 0x752A48u, 0x752A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A50u;
label_752a50:
    // 0x752a50: 0xc1f7ebc  jal         func_7DFAF0
    ctx->pc = 0x752A50u;
    SET_GPR_U32(ctx, 31, 0x752A58u);
    ctx->pc = 0x752A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752A50u;
    // 0x752a54: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFAF0u, 0x752A50u, 0x752A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A58u;
label_752a58:
    // 0x752a58: 0xc1f76ba  jal         func_7DDAE8
    ctx->pc = 0x752A58u;
    SET_GPR_U32(ctx, 31, 0x752A60u);
    ctx->pc = 0x752A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752A58u;
    // 0x752a5c: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDAE8u, 0x752A58u, 0x752A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A60u;
label_752a60:
    // 0x752a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x752a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752a64: 0xc1f6e44  jal         func_7DB910
    ctx->pc = 0x752A64u;
    SET_GPR_U32(ctx, 31, 0x752A6Cu);
    ctx->pc = 0x752A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752A64u;
    // 0x752a68: 0x3b0200b  movn        $a0, $sp, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB910u, 0x752A64u, 0x752A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A6Cu;
label_752a6c:
    // 0x752a6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x752a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x752a70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752a74: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x752a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x752a78: 0x3e00008  jr          $ra
    ctx->pc = 0x752A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752A78u;
        // 0x752a7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752A80u;
}
