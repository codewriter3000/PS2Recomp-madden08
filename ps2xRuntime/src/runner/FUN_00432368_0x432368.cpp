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

// Function: FUN_00432368
// Address: 0x432368 - 0x4323e8
void FUN_00432368_0x432368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00432368_0x432368");
#endif

    switch (ctx->pc) {
        case 0x432378u: goto label_432378;
        case 0x432388u: goto label_432388;
        case 0x432394u: goto label_432394;
        case 0x43239cu: goto label_43239c;
        case 0x4323b4u: goto label_4323b4;
        default: break;
    }

    ctx->pc = 0x432368u;

    // 0x432368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x432368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43236c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43236cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432370: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x432370u;
    SET_GPR_U32(ctx, 31, 0x432378u);
    ctx->pc = 0x432374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432370u;
    // 0x432374: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x432370u, 0x432378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432378u;
label_432378:
    // 0x432378: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x432378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43237c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x43237cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x432380: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x432380u;
    SET_GPR_U32(ctx, 31, 0x432388u);
    ctx->pc = 0x432384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432380u;
    // 0x432384: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x432380u, 0x432388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432388u;
label_432388:
    // 0x432388: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x432388u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x43238c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x43238Cu;
    SET_GPR_U32(ctx, 31, 0x432394u);
    ctx->pc = 0x432390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43238Cu;
    // 0x432390: 0x24848600  addiu       $a0, $a0, -0x7A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x43238Cu, 0x432394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432394u;
label_432394:
    // 0x432394: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x432394u;
    SET_GPR_U32(ctx, 31, 0x43239Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x432394u, 0x43239Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43239Cu;
label_43239c:
    // 0x43239c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43239cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4323a0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4323a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4323a4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4323a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4323a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4323a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4323ac: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4323ACu;
    SET_GPR_U32(ctx, 31, 0x4323B4u);
    ctx->pc = 0x4323B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4323ACu;
    // 0x4323b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4323ACu, 0x4323B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4323B4u;
label_4323b4:
    // 0x4323b4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4323b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4323b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4323b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4323bc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4323bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4323c0: 0x24423e00  addiu       $v0, $v0, 0x3E00
    ctx->pc = 0x4323c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15872));
    // 0x4323c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4323c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4323c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4323c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4323cc: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x4323ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943E08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943E08u, _value); } while (0); }
    // 0x4323d0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x4323d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x943E18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943E18u, _value); } while (0);
    // 0x4323d4: 0xa0400011  sb          $zero, 0x11($v0)
    ctx->pc = 0x4323d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943E11u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943E11u, _value); } while (0);
    // 0x4323d8: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x4323d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943E10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943E10u, _value); } while (0);
    // 0x4323dc: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x4323dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943E0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943E0Cu, _value); } while (0); }
    // 0x4323e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4323E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4323E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4323E0u;
        // 0x4323e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4323E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4323E8u;
}
