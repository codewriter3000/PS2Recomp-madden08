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

// Function: sub_0077F828
// Address: 0x77f828 - 0x77f900
void sub_0077F828_0x77f828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077F828_0x77f828");
#endif

    switch (ctx->pc) {
        case 0x77f864u: goto label_77f864;
        case 0x77f86cu: goto label_77f86c;
        case 0x77f874u: goto label_77f874;
        case 0x77f87cu: goto label_77f87c;
        case 0x77f8c4u: goto label_77f8c4;
        case 0x77f8ccu: goto label_77f8cc;
        case 0x77f8d4u: goto label_77f8d4;
        case 0x77f8e0u: goto label_77f8e0;
        case 0x77f8e8u: goto label_77f8e8;
        default: break;
    }

    ctx->pc = 0x77f828u;

    // 0x77f828: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x77f828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x77f82c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77f830: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x77f830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x77f834: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x77f834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x77f838: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77f838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f83c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x77f83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x77f840: 0x2446ed70  addiu       $a2, $v0, -0x1290
    ctx->pc = 0x77f840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962544));
    // 0x77f844: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x77f844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x77f848: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x77f848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x77f84c: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x77f84cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8FED78u));
    // 0x77f850: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x77f850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77f854: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x77f854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77f858: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x77f858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x77f85c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x77F85Cu;
    SET_GPR_U32(ctx, 31, 0x77F864u);
    ctx->pc = 0x77F860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F85Cu;
    // 0x77f860: 0x2630000c  addiu       $s0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x77F85Cu, 0x77F864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F864u;
label_77f864:
    // 0x77f864: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x77F864u;
    SET_GPR_U32(ctx, 31, 0x77F86Cu);
    ctx->pc = 0x77F868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F864u;
    // 0x77f868: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x77F864u, 0x77F86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F86Cu;
label_77f86c:
    // 0x77f86c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x77F86Cu;
    SET_GPR_U32(ctx, 31, 0x77F874u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x77F86Cu, 0x77F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F874u;
label_77f874:
    // 0x77f874: 0xc1f1092  jal         func_7C4248
    ctx->pc = 0x77F874u;
    SET_GPR_U32(ctx, 31, 0x77F87Cu);
    ctx->pc = 0x7C4248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4248u, 0x77F874u, 0x77F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F87Cu;
label_77f87c:
    // 0x77f87c: 0x3c014a22  lui         $at, 0x4A22
    ctx->pc = 0x77f87cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18978 << 16));
    // 0x77f880: 0x3421f983  ori         $at, $at, 0xF983
    ctx->pc = 0x77f880u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63875);
    // 0x77f884: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x77f884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77f888: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x77f888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x77f88c: 0xc623000c  lwc1        $f3, 0xC($s1)
    ctx->pc = 0x77f88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x77f890: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x77f890u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x77f894: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x77f894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x77f898: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x77f898u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x77f89c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x77f89cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x77f8a0: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77f8a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x77f8a4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x77f8a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x77f8a8: 0x46001864  .word       0x46001864                   # cvt.w.s     $f1, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77f8a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x77f8ac: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x77f8acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x77f8b0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77f8b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x77f8b4: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x77f8b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x77f8b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x77f8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f8bc: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x77F8BCu;
    SET_GPR_U32(ctx, 31, 0x77F8C4u);
    ctx->pc = 0x77F8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F8BCu;
    // 0x77f8c0: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x77F8BCu, 0x77F8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F8C4u;
label_77f8c4:
    // 0x77f8c4: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x77F8C4u;
    SET_GPR_U32(ctx, 31, 0x77F8CCu);
    ctx->pc = 0x77F8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F8C4u;
    // 0x77f8c8: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x77F8C4u, 0x77F8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F8CCu;
label_77f8cc:
    // 0x77f8cc: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x77F8CCu;
    SET_GPR_U32(ctx, 31, 0x77F8D4u);
    ctx->pc = 0x77F8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F8CCu;
    // 0x77f8d0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x77F8CCu, 0x77F8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F8D4u;
label_77f8d4:
    // 0x77f8d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77f8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f8d8: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x77F8D8u;
    SET_GPR_U32(ctx, 31, 0x77F8E0u);
    ctx->pc = 0x77F8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F8D8u;
    // 0x77f8dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x77F8D8u, 0x77F8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F8E0u;
label_77f8e0:
    // 0x77f8e0: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x77F8E0u;
    SET_GPR_U32(ctx, 31, 0x77F8E8u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x77F8E0u, 0x77F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F8E8u;
label_77f8e8:
    // 0x77f8e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x77f8e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77f8ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x77f8ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77f8f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x77f8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77f8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x77F8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F8F4u;
        // 0x77f8f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77F8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77F8FCu;
    // 0x77f8fc: 0x0  nop
    ctx->pc = 0x77f8fcu;
    // NOP
}
