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

// Function: FUN_00426670
// Address: 0x426670 - 0x4266ec
void FUN_00426670_0x426670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00426670_0x426670");
#endif

    switch (ctx->pc) {
        case 0x426680u: goto label_426680;
        case 0x42668cu: goto label_42668c;
        case 0x4266a4u: goto label_4266a4;
        case 0x4266b4u: goto label_4266b4;
        case 0x4266bcu: goto label_4266bc;
        default: break;
    }

    ctx->pc = 0x426670u;

    // 0x426670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x426670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x426674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426678: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x426678u;
    SET_GPR_U32(ctx, 31, 0x426680u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x426678u, 0x426680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426680u;
label_426680:
    // 0x426680: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x426680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x426684: 0xc1ba422  jal         func_6E9088
    ctx->pc = 0x426684u;
    SET_GPR_U32(ctx, 31, 0x42668Cu);
    ctx->pc = 0x426688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426684u;
    // 0x426688: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9088u, 0x426684u, 0x42668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42668Cu;
label_42668c:
    // 0x42668c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42668cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x426690: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x426690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x426694: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x426694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x426698: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x426698u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x42669c: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x42669Cu;
    SET_GPR_U32(ctx, 31, 0x4266A4u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x42669Cu, 0x4266A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4266A4u;
label_4266a4:
    // 0x4266a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4266a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4266a8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4266a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4266ac: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x4266ACu;
    SET_GPR_U32(ctx, 31, 0x4266B4u);
    ctx->pc = 0x4266B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4266ACu;
    // 0x4266b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x4266ACu, 0x4266B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4266B4u;
label_4266b4:
    // 0x4266b4: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x4266B4u;
    SET_GPR_U32(ctx, 31, 0x4266BCu);
    ctx->pc = 0x4266B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4266B4u;
    // 0x4266b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x4266B4u, 0x4266BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4266BCu;
label_4266bc:
    // 0x4266bc: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4266bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4266c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4266c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4266c4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4266c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4266c8: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x4266c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x4266cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4266ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4266d0: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x4266d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943AA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AA8u, _value); } while (0); }
    // 0x4266d4: 0xa0400050  sb          $zero, 0x50($v0)
    ctx->pc = 0x4266d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AB8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943AB8u, _value); } while (0);
    // 0x4266d8: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x4266d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943AACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AACu, _value); } while (0); }
    // 0x4266dc: 0xe440003c  swc1        $f0, 0x3C($v0)
    ctx->pc = 0x4266dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943AA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AA4u, _value); } while (0); }
    // 0x4266e0: 0xa040004c  sb          $zero, 0x4C($v0)
    ctx->pc = 0x4266e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AB4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943AB4u, _value); } while (0);
    // 0x4266e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4266E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4266E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4266E4u;
        // 0x4266e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4266E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4266ECu;
}
