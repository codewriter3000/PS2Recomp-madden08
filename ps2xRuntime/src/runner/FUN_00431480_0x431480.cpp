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

// Function: FUN_00431480
// Address: 0x431480 - 0x43150c
void FUN_00431480_0x431480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00431480_0x431480");
#endif

    switch (ctx->pc) {
        case 0x43149cu: goto label_43149c;
        case 0x4314a8u: goto label_4314a8;
        case 0x4314b0u: goto label_4314b0;
        case 0x4314b8u: goto label_4314b8;
        case 0x4314d0u: goto label_4314d0;
        default: break;
    }

    ctx->pc = 0x431480u;

    // 0x431480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x431480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x431484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431488: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x431488u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x43148c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x43148cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x431490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431494: 0xc184cde  jal         func_613378
    ctx->pc = 0x431494u;
    SET_GPR_U32(ctx, 31, 0x43149Cu);
    ctx->pc = 0x431498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431494u;
    // 0x431498: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x613378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613378u, 0x431494u, 0x43149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43149Cu;
label_43149c:
    // 0x43149c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x43149cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4314a0: 0xc10f620  jal         func_43D880
    ctx->pc = 0x4314A0u;
    SET_GPR_U32(ctx, 31, 0x4314A8u);
    ctx->pc = 0x4314A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4314A0u;
    // 0x4314a4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x4314A0u, 0x4314A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4314A8u;
label_4314a8:
    // 0x4314a8: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x4314A8u;
    SET_GPR_U32(ctx, 31, 0x4314B0u);
    ctx->pc = 0x4314ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4314A8u;
    // 0x4314ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x4314A8u, 0x4314B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4314B0u;
label_4314b0:
    // 0x4314b0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4314B0u;
    SET_GPR_U32(ctx, 31, 0x4314B8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4314B0u, 0x4314B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4314B8u;
label_4314b8:
    // 0x4314b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4314b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4314bc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4314bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4314c0: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4314c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4314c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4314c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4314c8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4314C8u;
    SET_GPR_U32(ctx, 31, 0x4314D0u);
    ctx->pc = 0x4314CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4314C8u;
    // 0x4314cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4314C8u, 0x4314D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4314D0u;
label_4314d0:
    // 0x4314d0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4314d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x4314d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4314d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4314d8: 0x24633dd8  addiu       $v1, $v1, 0x3DD8
    ctx->pc = 0x4314d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15832));
    // 0x4314dc: 0xe4740004  swc1        $f20, 0x4($v1)
    ctx->pc = 0x4314dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943DDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DDCu, _value); } while (0); }
    // 0x4314e0: 0xe474000c  swc1        $f20, 0xC($v1)
    ctx->pc = 0x4314e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943DE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DE4u, _value); } while (0); }
    // 0x4314e4: 0xe4740010  swc1        $f20, 0x10($v1)
    ctx->pc = 0x4314e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943DE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DE8u, _value); } while (0); }
    // 0x4314e8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4314e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4314ec: 0xa0600020  sb          $zero, 0x20($v1)
    ctx->pc = 0x4314ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DF8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943DF8u, _value); } while (0);
    // 0x4314f0: 0xa0600021  sb          $zero, 0x21($v1)
    ctx->pc = 0x4314f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DF9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943DF9u, _value); } while (0);
    // 0x4314f4: 0xa0600022  sb          $zero, 0x22($v1)
    ctx->pc = 0x4314f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943DFAu, _value); } while (0);
    // 0x4314f8: 0xa0600023  sb          $zero, 0x23($v1)
    ctx->pc = 0x4314f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DFBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943DFBu, _value); } while (0);
    // 0x4314fc: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x4314fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DF0u, _value); } while (0);
    // 0x431500: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x431500u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DECu, _value); } while (0);
    // 0x431504: 0x3e00008  jr          $ra
    ctx->pc = 0x431504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431504u;
        // 0x431508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43150Cu;
}
