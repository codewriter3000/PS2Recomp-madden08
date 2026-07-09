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

// Function: FUN_005d1848
// Address: 0x5d1848 - 0x5d18d8
void FUN_005d1848_0x5d1848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d1848_0x5d1848");
#endif

    switch (ctx->pc) {
        case 0x5d1888u: goto label_5d1888;
        case 0x5d18a4u: goto label_5d18a4;
        default: break;
    }

    ctx->pc = 0x5d1848u;

    // 0x5d1848: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5d1848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5d184c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5d184cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5d1850: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5d1850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1854: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5d1854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5d1858: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d1858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d185c: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5d185cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5d1860: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d1860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1864: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5d1864u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5d1868: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5d1868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5d186c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d186cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d1870: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5d1870u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5d1874: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x5d1874u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5d1878: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5d1878u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5d187c: 0xe7b50000  swc1        $f21, 0x0($sp)
    ctx->pc = 0x5d187cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5d1880: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5D1880u;
    SET_GPR_U32(ctx, 31, 0x5D1888u);
    ctx->pc = 0x5D1884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1880u;
    // 0x5d1884: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5D1880u, 0x5D1888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1888u;
label_5d1888:
    // 0x5d1888: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D1888u;
    {
        const bool branch_taken_0x5d1888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1888u;
        // 0x5d188c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1888) {
            ctx->pc = 0x5D1894u;
            goto label_5d1894;
        }
    }
    ctx->pc = 0x5D1890u;
    // 0x5d1890: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5d1890u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_5d1894:
    // 0x5d1894: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5d1894u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5d1898: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5d1898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5d189c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5D189Cu;
    SET_GPR_U32(ctx, 31, 0x5D18A4u);
    ctx->pc = 0x5D18A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D189Cu;
    // 0x5d18a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5D189Cu, 0x5D18A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D18A4u;
label_5d18a4:
    // 0x5d18a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D18A4u;
    {
        const bool branch_taken_0x5d18a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D18A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D18A4u;
        // 0x5d18a8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d18a4) {
            ctx->pc = 0x5D18BCu;
            goto label_5d18bc;
        }
    }
    ctx->pc = 0x5D18ACu;
    // 0x5d18ac: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D18ACu;
    {
        const bool branch_taken_0x5d18ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D18B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D18ACu;
        // 0x5d18b0: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d18ac) {
            ctx->pc = 0x5D18B8u;
            goto label_5d18b8;
        }
    }
    ctx->pc = 0x5D18B4u;
    // 0x5d18b4: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x5d18b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_5d18b8:
    // 0x5d18b8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5d18b8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5d18bc:
    // 0x5d18bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5d18bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d18c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5d18c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d18c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d18c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d18c8: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x5d18c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5d18cc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5d18ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d18d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D18D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D18D0u;
        // 0x5d18d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D18D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D18D8u;
}
