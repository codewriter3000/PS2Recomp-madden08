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

// Function: FUN_00429f00
// Address: 0x429f00 - 0x429f88
void FUN_00429f00_0x429f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00429f00_0x429f00");
#endif

    switch (ctx->pc) {
        case 0x429f14u: goto label_429f14;
        case 0x429f20u: goto label_429f20;
        case 0x429f2cu: goto label_429f2c;
        case 0x429f34u: goto label_429f34;
        case 0x429f7cu: goto label_429f7c;
        default: break;
    }

    ctx->pc = 0x429f00u;

    // 0x429f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x429f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x429f04: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x429f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x429f08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x429f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x429f0c: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x429F0Cu;
    SET_GPR_U32(ctx, 31, 0x429F14u);
    ctx->pc = 0x429F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429F0Cu;
    // 0x429f10: 0x24843b2c  addiu       $a0, $a0, 0x3B2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x429F0Cu, 0x429F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429F14u;
label_429f14:
    // 0x429f14: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x429f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x429f18: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x429F18u;
    SET_GPR_U32(ctx, 31, 0x429F20u);
    ctx->pc = 0x429F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429F18u;
    // 0x429f1c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x429F18u, 0x429F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429F20u;
label_429f20:
    // 0x429f20: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x429f20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x429f24: 0xc1bae58  jal         func_6EB960
    ctx->pc = 0x429F24u;
    SET_GPR_U32(ctx, 31, 0x429F2Cu);
    ctx->pc = 0x429F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429F24u;
    // 0x429f28: 0x24848a08  addiu       $a0, $a0, -0x75F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB960u, 0x429F24u, 0x429F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429F2Cu;
label_429f2c:
    // 0x429f2c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x429F2Cu;
    SET_GPR_U32(ctx, 31, 0x429F34u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x429F2Cu, 0x429F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429F34u;
label_429f34:
    // 0x429f34: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x429f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x429f38: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x429f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x429f3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429f3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x429f40: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x429f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x429f44: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x429f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x429f48: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x429f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x429f4c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x429f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x429f50: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x429f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x429f54: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x429f54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x429f58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x429f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x429f5c: 0xc7ae0004  lwc1        $f14, 0x4($sp)
    ctx->pc = 0x429f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x429f60: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x429f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x429f64: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x429f64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x429f68: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x429f68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x429f6c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x429f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x429f70: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x429f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x429f74: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x429F74u;
    SET_GPR_U32(ctx, 31, 0x429F7Cu);
    ctx->pc = 0x429F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429F74u;
    // 0x429f78: 0x46007381  sub.s       $f14, $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[14], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x429F74u, 0x429F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429F7Cu;
label_429f7c:
    // 0x429f7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x429f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x429f80: 0x3e00008  jr          $ra
    ctx->pc = 0x429F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429F80u;
        // 0x429f84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429F88u;
}
