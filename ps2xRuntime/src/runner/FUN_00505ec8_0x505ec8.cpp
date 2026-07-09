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

// Function: FUN_00505ec8
// Address: 0x505ec8 - 0x505f48
void FUN_00505ec8_0x505ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00505ec8_0x505ec8");
#endif

    switch (ctx->pc) {
        case 0x505ef0u: goto label_505ef0;
        default: break;
    }

    ctx->pc = 0x505ec8u;

    // 0x505ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x505ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x505ecc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x505eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x505ed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x505ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x505ed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x505ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505ed8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x505ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x505edc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x505edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x505ee0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x505EE0u;
    {
        const bool branch_taken_0x505ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x505ee0) {
            ctx->pc = 0x505EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505EE0u;
            // 0x505ee4: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x505F04u;
            goto label_505f04;
        }
    }
    ctx->pc = 0x505EE8u;
    // 0x505ee8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x505EE8u;
    SET_GPR_U32(ctx, 31, 0x505EF0u);
    ctx->pc = 0x505EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505EE8u;
    // 0x505eec: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x505EE8u, 0x505EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505EF0u;
label_505ef0:
    // 0x505ef0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x505ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x505ef4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x505ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x505ef8: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x505EF8u;
    {
        const bool branch_taken_0x505ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x505EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505EF8u;
        // 0x505efc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505ef8) {
            ctx->pc = 0x505F38u;
            goto label_505f38;
        }
    }
    ctx->pc = 0x505F00u;
    // 0x505f00: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x505f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_505f04:
    // 0x505f04: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x505f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x505f08: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x505f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x505f0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x505f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505f10: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x505f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x505f14: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x505f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x505f18: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x505f18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x505f1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x505f1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x505f20: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x505f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x505f24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505f28: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x505f28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x505f2c: 0xa2050214  sb          $a1, 0x214($s0)
    ctx->pc = 0x505f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x505f30: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x505f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x505f34: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x505f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
label_505f38:
    // 0x505f38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x505f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x505f40: 0x3e00008  jr          $ra
    ctx->pc = 0x505F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505F40u;
        // 0x505f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505F48u;
}
