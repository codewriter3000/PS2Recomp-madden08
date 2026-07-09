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

// Function: FUN_00424448
// Address: 0x424448 - 0x4244e4
void FUN_00424448_0x424448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00424448_0x424448");
#endif

    switch (ctx->pc) {
        case 0x424458u: goto label_424458;
        case 0x424464u: goto label_424464;
        case 0x42446cu: goto label_42446c;
        case 0x424474u: goto label_424474;
        case 0x42447cu: goto label_42447c;
        case 0x424484u: goto label_424484;
        case 0x42448cu: goto label_42448c;
        case 0x424494u: goto label_424494;
        case 0x42449cu: goto label_42449c;
        case 0x4244a4u: goto label_4244a4;
        case 0x4244acu: goto label_4244ac;
        case 0x4244b4u: goto label_4244b4;
        case 0x4244bcu: goto label_4244bc;
        default: break;
    }

    ctx->pc = 0x424448u;

    // 0x424448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x424448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42444c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42444cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x424450: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x424450u;
    SET_GPR_U32(ctx, 31, 0x424458u);
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x424450u, 0x424458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424458u;
label_424458:
    // 0x424458: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x424458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42445c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x42445Cu;
    SET_GPR_U32(ctx, 31, 0x424464u);
    ctx->pc = 0x424460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42445Cu;
    // 0x424460: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x42445Cu, 0x424464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424464u;
label_424464:
    // 0x424464: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x424464u;
    SET_GPR_U32(ctx, 31, 0x42446Cu);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x424464u, 0x42446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42446Cu;
label_42446c:
    // 0x42446c: 0xc183542  jal         func_60D508
    ctx->pc = 0x42446Cu;
    SET_GPR_U32(ctx, 31, 0x424474u);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x42446Cu, 0x424474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424474u;
label_424474:
    // 0x424474: 0xc108fe0  jal         func_423F80
    ctx->pc = 0x424474u;
    SET_GPR_U32(ctx, 31, 0x42447Cu);
    ctx->pc = 0x423F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423F80u, 0x424474u, 0x42447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42447Cu;
label_42447c:
    // 0x42447c: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x42447Cu;
    SET_GPR_U32(ctx, 31, 0x424484u);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x42447Cu, 0x424484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424484u;
label_424484:
    // 0x424484: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x424484u;
    SET_GPR_U32(ctx, 31, 0x42448Cu);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x424484u, 0x42448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42448Cu;
label_42448c:
    // 0x42448c: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x42448Cu;
    SET_GPR_U32(ctx, 31, 0x424494u);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x42448Cu, 0x424494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424494u;
label_424494:
    // 0x424494: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x424494u;
    SET_GPR_U32(ctx, 31, 0x42449Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x424494u, 0x42449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42449Cu;
label_42449c:
    // 0x42449c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x42449Cu;
    SET_GPR_U32(ctx, 31, 0x4244A4u);
    ctx->pc = 0x4244A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42449Cu;
    // 0x4244a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x42449Cu, 0x4244A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4244A4u;
label_4244a4:
    // 0x4244a4: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x4244A4u;
    SET_GPR_U32(ctx, 31, 0x4244ACu);
    ctx->pc = 0x4244A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4244A4u;
    // 0x4244a8: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x4244A4u, 0x4244ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4244ACu;
label_4244ac:
    // 0x4244ac: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x4244ACu;
    SET_GPR_U32(ctx, 31, 0x4244B4u);
    ctx->pc = 0x4244B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4244ACu;
    // 0x4244b0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x4244ACu, 0x4244B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4244B4u;
label_4244b4:
    // 0x4244b4: 0xc108cc4  jal         func_423310
    ctx->pc = 0x4244B4u;
    SET_GPR_U32(ctx, 31, 0x4244BCu);
    ctx->pc = 0x4244B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4244B4u;
    // 0x4244b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x423310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423310u, 0x4244B4u, 0x4244BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4244BCu;
label_4244bc:
    // 0x4244bc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4244bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4244c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4244c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4244c4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4244c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4244c8: 0x24423a38  addiu       $v0, $v0, 0x3A38
    ctx->pc = 0x4244c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x4244cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4244ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4244d0: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x4244d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A5Cu, _value); } while (0); }
    // 0x4244d4: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x4244d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A60u, _value); } while (0);
    // 0x4244d8: 0xa040002d  sb          $zero, 0x2D($v0)
    ctx->pc = 0x4244d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A65u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943A65u, _value); } while (0);
    // 0x4244dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4244DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4244E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4244DCu;
        // 0x4244e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4244DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4244E4u;
}
