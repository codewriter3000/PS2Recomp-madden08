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

// Function: FUN_004278f0
// Address: 0x4278f0 - 0x4279b4
void FUN_004278f0_0x4278f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004278f0_0x4278f0");
#endif

    switch (ctx->pc) {
        case 0x427904u: goto label_427904;
        case 0x42790cu: goto label_42790c;
        case 0x427914u: goto label_427914;
        case 0x42791cu: goto label_42791c;
        case 0x427924u: goto label_427924;
        case 0x427934u: goto label_427934;
        case 0x427968u: goto label_427968;
        case 0x427970u: goto label_427970;
        case 0x427978u: goto label_427978;
        case 0x427984u: goto label_427984;
        case 0x42798cu: goto label_42798c;
        case 0x427998u: goto label_427998;
        case 0x4279a0u: goto label_4279a0;
        default: break;
    }

    ctx->pc = 0x4278f0u;

    // 0x4278f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4278f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4278f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4278f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4278f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4278f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4278fc: 0xc10f79e  jal         func_43DE78
    ctx->pc = 0x4278FCu;
    SET_GPR_U32(ctx, 31, 0x427904u);
    ctx->pc = 0x427900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4278FCu;
    // 0x427900: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE78u, 0x4278FCu, 0x427904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427904u;
label_427904:
    // 0x427904: 0xc10f6ba  jal         func_43DAE8
    ctx->pc = 0x427904u;
    SET_GPR_U32(ctx, 31, 0x42790Cu);
    ctx->pc = 0x427908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427904u;
    // 0x427908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAE8u, 0x427904u, 0x42790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42790Cu;
label_42790c:
    // 0x42790c: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42790Cu;
    SET_GPR_U32(ctx, 31, 0x427914u);
    ctx->pc = 0x427910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42790Cu;
    // 0x427910: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42790Cu, 0x427914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427914u;
label_427914:
    // 0x427914: 0xc10f6ba  jal         func_43DAE8
    ctx->pc = 0x427914u;
    SET_GPR_U32(ctx, 31, 0x42791Cu);
    ctx->pc = 0x427918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427914u;
    // 0x427918: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAE8u, 0x427914u, 0x42791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42791Cu;
label_42791c:
    // 0x42791c: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42791Cu;
    SET_GPR_U32(ctx, 31, 0x427924u);
    ctx->pc = 0x427920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42791Cu;
    // 0x427920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42791Cu, 0x427924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427924u;
label_427924:
    // 0x427924: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x427924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x427928: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x427928u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42792c: 0xc105898  jal         func_416260
    ctx->pc = 0x42792Cu;
    SET_GPR_U32(ctx, 31, 0x427934u);
    ctx->pc = 0x427930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42792Cu;
    // 0x427930: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42792Cu, 0x427934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427934u;
label_427934:
    // 0x427934: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x427934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x427938: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427938u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42793c: 0x26103a68  addiu       $s0, $s0, 0x3A68
    ctx->pc = 0x42793cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14952));
    // 0x427940: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x427940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x427944: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x427944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x427948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x427948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42794c: 0xe6000044  swc1        $f0, 0x44($s0)
    ctx->pc = 0x42794cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x427950: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x427950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x427954: 0xa2020054  sb          $v0, 0x54($s0)
    ctx->pc = 0x427954u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x427958: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x427958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x42795c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x42795cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x427960: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x427960u;
    SET_GPR_U32(ctx, 31, 0x427968u);
    ctx->pc = 0x427964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427960u;
    // 0x427964: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x427960u, 0x427968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427968u;
label_427968:
    // 0x427968: 0xc105884  jal         func_416210
    ctx->pc = 0x427968u;
    SET_GPR_U32(ctx, 31, 0x427970u);
    ctx->pc = 0x42796Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427968u;
    // 0x42796c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x427968u, 0x427970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427970u;
label_427970:
    // 0x427970: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x427970u;
    SET_GPR_U32(ctx, 31, 0x427978u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x427970u, 0x427978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427978u;
label_427978:
    // 0x427978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x427978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42797c: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x42797Cu;
    SET_GPR_U32(ctx, 31, 0x427984u);
    ctx->pc = 0x427980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42797Cu;
    // 0x427980: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x42797Cu, 0x427984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427984u;
label_427984:
    // 0x427984: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x427984u;
    SET_GPR_U32(ctx, 31, 0x42798Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x427984u, 0x42798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42798Cu;
label_42798c:
    // 0x42798c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42798cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427990: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x427990u;
    SET_GPR_U32(ctx, 31, 0x427998u);
    ctx->pc = 0x427994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427990u;
    // 0x427994: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x427990u, 0x427998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427998u;
label_427998:
    // 0x427998: 0xc1098c6  jal         func_426318
    ctx->pc = 0x427998u;
    SET_GPR_U32(ctx, 31, 0x4279A0u);
    ctx->pc = 0x426318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x426318u, 0x427998u, 0x4279A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4279A0u;
label_4279a0:
    // 0x4279a0: 0xa2000051  sb          $zero, 0x51($s0)
    ctx->pc = 0x4279a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x4279a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4279a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4279a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4279a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4279ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4279ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4279B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4279ACu;
        // 0x4279b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4279ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4279B4u;
}
