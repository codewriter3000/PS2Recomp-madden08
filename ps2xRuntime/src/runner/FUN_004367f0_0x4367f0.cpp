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

// Function: FUN_004367f0
// Address: 0x4367f0 - 0x4368c8
void FUN_004367f0_0x4367f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004367f0_0x4367f0");
#endif

    switch (ctx->pc) {
        case 0x4368bcu: goto label_4368bc;
        default: break;
    }

    ctx->pc = 0x4367f0u;

    // 0x4367f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4367f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4367f4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4367f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4367f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4367f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4367fc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x4367fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x436800: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x436804: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x436804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x436808: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x436808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x43680c: 0x94460016  lhu         $a2, 0x16($v0)
    ctx->pc = 0x43680cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x436810: 0x24638ba8  addiu       $v1, $v1, -0x7458
    ctx->pc = 0x436810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937512));
    // 0x436814: 0x24670020  addiu       $a3, $v1, 0x20
    ctx->pc = 0x436814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x436818: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x436818u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x43681c: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x43681cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x436820: 0x3529bfff  ori         $t1, $t1, 0xBFFF
    ctx->pc = 0x436820u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)49151);
    // 0x436824: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x436824u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x436828: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x436828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x43682c: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x43682cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x436830: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x436830u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x436834: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x436834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x436838: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x436838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x43683c: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x43683cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x436840: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x436840u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436844: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x436844u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436848: 0xe4410024  swc1        $f1, 0x24($v0)
    ctx->pc = 0x436848u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x43684c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43684cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436850: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x436850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x436854: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x436854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x436858: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x436858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43685c: 0xe441002c  swc1        $f1, 0x2C($v0)
    ctx->pc = 0x43685cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x436860: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x436860u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x436864: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x436864u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x436868: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x436868u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x43686c: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x43686cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x436870: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x436870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x436874: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x436874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x436878: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x436878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43687c: 0xac430050  sw          $v1, 0x50($v0)
    ctx->pc = 0x43687cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 3));
    // 0x436880: 0xac430044  sw          $v1, 0x44($v0)
    ctx->pc = 0x436880u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 3));
    // 0x436884: 0xe4420030  swc1        $f2, 0x30($v0)
    ctx->pc = 0x436884u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x436888: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x436888u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x43688c: 0xe4410038  swc1        $f1, 0x38($v0)
    ctx->pc = 0x43688cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x436890: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x436890u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
    // 0x436894: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x436894u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
    // 0x436898: 0xe4c30028  swc1        $f3, 0x28($a2)
    ctx->pc = 0x436898u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 40), bits); }
    // 0x43689c: 0xe443006c  swc1        $f3, 0x6C($v0)
    ctx->pc = 0x43689cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 108), bits); }
    // 0x4368a0: 0x8c430090  lw          $v1, 0x90($v0)
    ctx->pc = 0x4368a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x4368a4: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x4368a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x4368a8: 0x691824  and         $v1, $v1, $t1
    ctx->pc = 0x4368a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x4368ac: 0x34a50100  ori         $a1, $a1, 0x100
    ctx->pc = 0x4368acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)256);
    // 0x4368b0: 0xac430090  sw          $v1, 0x90($v0)
    ctx->pc = 0x4368b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 3));
    // 0x4368b4: 0xc10da50  jal         func_436940
    ctx->pc = 0x4368B4u;
    SET_GPR_U32(ctx, 31, 0x4368BCu);
    ctx->pc = 0x4368B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4368B4u;
    // 0x4368b8: 0xac450018  sw          $a1, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436940u, 0x4368B4u, 0x4368BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4368BCu;
label_4368bc:
    // 0x4368bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4368bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4368c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4368C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4368C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4368C0u;
        // 0x4368c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4368C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4368C8u;
}
