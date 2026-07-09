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

// Function: FUN_005de838
// Address: 0x5de838 - 0x5de8d8
void FUN_005de838_0x5de838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005de838_0x5de838");
#endif

    switch (ctx->pc) {
        case 0x5de864u: goto label_5de864;
        case 0x5de86cu: goto label_5de86c;
        case 0x5de880u: goto label_5de880;
        default: break;
    }

    ctx->pc = 0x5de838u;

    // 0x5de838: 0x3c0144fa  lui         $at, 0x44FA
    ctx->pc = 0x5de838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17658 << 16));
    // 0x5de83c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5de83cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5de840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5de840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5de844: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x5de844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x5de848: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x5de848u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x5de84c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5de84cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5de850: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5de850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de854: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5de854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5de858: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5de858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5de85c: 0xc1773ce  jal         func_5DCF38
    ctx->pc = 0x5DE85Cu;
    SET_GPR_U32(ctx, 31, 0x5DE864u);
    ctx->pc = 0x5DE860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE85Cu;
    // 0x5de860: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCF38u, 0x5DE85Cu, 0x5DE864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE864u;
label_5de864:
    // 0x5de864: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x5DE864u;
    SET_GPR_U32(ctx, 31, 0x5DE86Cu);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x5DE864u, 0x5DE86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE86Cu;
label_5de86c:
    // 0x5de86c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5DE86Cu;
    {
        const bool branch_taken_0x5de86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DE870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE86Cu;
        // 0x5de870: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de86c) {
            ctx->pc = 0x5DE8CCu;
            goto label_5de8cc;
        }
    }
    ctx->pc = 0x5DE874u;
    // 0x5de874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5de874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de878: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5DE878u;
    SET_GPR_U32(ctx, 31, 0x5DE880u);
    ctx->pc = 0x5DE87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE878u;
    // 0x5de87c: 0x24052710  addiu       $a1, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5DE878u, 0x5DE880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE880u;
label_5de880:
    // 0x5de880: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DE880u;
    {
        const bool branch_taken_0x5de880 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5DE884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE880u;
        // 0x5de884: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de880) {
            ctx->pc = 0x5DE89Cu;
            goto label_5de89c;
        }
    }
    ctx->pc = 0x5DE888u;
    // 0x5de888: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5de888u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5de88c: 0x0  nop
    ctx->pc = 0x5de88cu;
    // NOP
    // 0x5de890: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5de890u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5de894: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DE894u;
    {
        const bool branch_taken_0x5de894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5de894) {
            ctx->pc = 0x5DE8B8u;
            goto label_5de8b8;
        }
    }
    ctx->pc = 0x5DE89Cu;
label_5de89c:
    // 0x5de89c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5de89cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5de8a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5de8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5de8a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5de8a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5de8a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5de8a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5de8ac: 0x0  nop
    ctx->pc = 0x5de8acu;
    // NOP
    // 0x5de8b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5de8b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5de8b4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5de8b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5de8b8:
    // 0x5de8b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5de8b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de8bc: 0x0  nop
    ctx->pc = 0x5de8bcu;
    // NOP
    // 0x5de8c0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5DE8C0u;
    {
        const bool branch_taken_0x5de8c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE8C0u;
        // 0x5de8c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de8c0) {
            ctx->pc = 0x5DE8CCu;
            goto label_5de8cc;
        }
    }
    ctx->pc = 0x5DE8C8u;
    // 0x5de8c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5de8c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5de8cc:
    // 0x5de8cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5de8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5de8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5DE8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DE8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE8D0u;
        // 0x5de8d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DE8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DE8D8u;
}
