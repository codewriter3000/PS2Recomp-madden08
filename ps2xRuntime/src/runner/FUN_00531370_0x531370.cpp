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

// Function: FUN_00531370
// Address: 0x531370 - 0x5313f8
void FUN_00531370_0x531370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00531370_0x531370");
#endif

    switch (ctx->pc) {
        case 0x531380u: goto label_531380;
        case 0x531398u: goto label_531398;
        default: break;
    }

    ctx->pc = 0x531370u;

    // 0x531370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x531370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x531374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x531374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x531378: 0xc148afc  jal         func_522BF0
    ctx->pc = 0x531378u;
    SET_GPR_U32(ctx, 31, 0x531380u);
    ctx->pc = 0x53137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531378u;
    // 0x53137c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522BF0u, 0x531378u, 0x531380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531380u;
label_531380:
    // 0x531380: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x531380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x531384: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x531384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531388: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x531388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x53138c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x53138cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x531390: 0xc1ebbfa  jal         func_7AEFE8
    ctx->pc = 0x531390u;
    SET_GPR_U32(ctx, 31, 0x531398u);
    ctx->pc = 0x531394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531390u;
    // 0x531394: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEFE8u, 0x531390u, 0x531398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531398u;
label_531398:
    // 0x531398: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x531398u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53139c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x53139cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5313a0: 0xac600094  sw          $zero, 0x94($v1)
    ctx->pc = 0x5313a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 148), GPR_U32(ctx, 0));
    // 0x5313a4: 0x24620f58  addiu       $v0, $v1, 0xF58
    ctx->pc = 0x5313a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3928));
    // 0x5313a8: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x5313a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5313ac: 0x24640f80  addiu       $a0, $v1, 0xF80
    ctx->pc = 0x5313acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3968));
    // 0x5313b0: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x5313b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5313b4: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x5313b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5313b8: 0xe4600f58  swc1        $f0, 0xF58($v1)
    ctx->pc = 0x5313b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3928), bits); }
    // 0x5313bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5313bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5313c0: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x5313c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x5313c4: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x5313c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x5313c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5313c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5313cc: 0xe4600fac  swc1        $f0, 0xFAC($v1)
    ctx->pc = 0x5313ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4012), bits); }
    // 0x5313d0: 0xa0650fbd  sb          $a1, 0xFBD($v1)
    ctx->pc = 0x5313d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4029), (uint8_t)GPR_U32(ctx, 5));
    // 0x5313d4: 0xe4600f80  swc1        $f0, 0xF80($v1)
    ctx->pc = 0x5313d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 3968), bits); }
    // 0x5313d8: 0xac600fa4  sw          $zero, 0xFA4($v1)
    ctx->pc = 0x5313d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4004), GPR_U32(ctx, 0));
    // 0x5313dc: 0xa0600fbc  sb          $zero, 0xFBC($v1)
    ctx->pc = 0x5313dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4028), (uint8_t)GPR_U32(ctx, 0));
    // 0x5313e0: 0xac600fb0  sw          $zero, 0xFB0($v1)
    ctx->pc = 0x5313e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4016), GPR_U32(ctx, 0));
    // 0x5313e4: 0xac600fb4  sw          $zero, 0xFB4($v1)
    ctx->pc = 0x5313e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4020), GPR_U32(ctx, 0));
    // 0x5313e8: 0xac600fb8  sw          $zero, 0xFB8($v1)
    ctx->pc = 0x5313e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4024), GPR_U32(ctx, 0));
    // 0x5313ec: 0xa0600fbe  sb          $zero, 0xFBE($v1)
    ctx->pc = 0x5313ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4030), (uint8_t)GPR_U32(ctx, 0));
    // 0x5313f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5313F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5313F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5313F0u;
        // 0x5313f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5313F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5313F8u;
}
