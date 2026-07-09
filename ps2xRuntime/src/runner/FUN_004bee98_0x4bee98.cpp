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

// Function: FUN_004bee98
// Address: 0x4bee98 - 0x4bef24
void FUN_004bee98_0x4bee98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bee98_0x4bee98");
#endif

    switch (ctx->pc) {
        case 0x4beeb0u: goto label_4beeb0;
        default: break;
    }

    ctx->pc = 0x4bee98u;

    // 0x4bee98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4bee98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4bee9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bee9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4beea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4beea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4beea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4beea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4beea8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BEEA8u;
    SET_GPR_U32(ctx, 31, 0x4BEEB0u);
    ctx->pc = 0x4BEEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEEA8u;
    // 0x4beeac: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BEEA8u, 0x4BEEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEEB0u;
label_4beeb0:
    // 0x4beeb0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4beeb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4beeb4: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x4beeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x4beeb8: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BEEB8u;
    {
        const bool branch_taken_0x4beeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4beeb8) {
            ctx->pc = 0x4BEEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BEEB8u;
            // 0x4beebc: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BEED4u;
            goto label_4beed4;
        }
    }
    ctx->pc = 0x4BEEC0u;
    // 0x4beec0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4beec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4beec4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4beec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4beec8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BEEC8u;
    {
        const bool branch_taken_0x4beec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEEC8u;
        // 0x4beecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4beec8) {
            ctx->pc = 0x4BEF14u;
            goto label_4bef14;
        }
    }
    ctx->pc = 0x4BEED0u;
    // 0x4beed0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4beed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4beed4:
    // 0x4beed4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4beed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4beed8: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4beed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4beedc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4beedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4beee0: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4beee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4beee4: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4beee4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4beee8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4beee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4beeec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4beeecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4beef0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4beef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4beef4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4beef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4beef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4beef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4beefc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4beefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4bef00: 0xe6000314  swc1        $f0, 0x314($s0)
    ctx->pc = 0x4bef00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    // 0x4bef04: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x4bef04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4bef08: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x4bef08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
    // 0x4bef0c: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x4bef0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4bef10: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x4bef10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
label_4bef14:
    // 0x4bef14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bef14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bef18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bef18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bef1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEF1Cu;
        // 0x4bef20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEF24u;
}
