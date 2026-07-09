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

// Function: sub_005E1718
// Address: 0x5e1718 - 0x5e17c8
void sub_005E1718_0x5e1718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E1718_0x5e1718");
#endif

    switch (ctx->pc) {
        case 0x5e1764u: goto label_5e1764;
        default: break;
    }

    ctx->pc = 0x5e1718u;

    // 0x5e1718: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x5e1718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x5e171c: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x5e171cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x5e1720: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5e1720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1724: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x5e1724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x5e1728: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x5e1728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x5e172c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5e172cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1730: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x5e1730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x5e1734: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5e1734u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1738: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x5e1738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x5e173c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5e173cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5e1740: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x5e1740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x5e1744: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5e1744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1748: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x5e1748u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e174c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x5e174cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1750: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x5e1750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x5e1754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e1754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1758: 0x24a5d650  addiu       $a1, $a1, -0x29B0
    ctx->pc = 0x5e1758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956624));
    // 0x5e175c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5E175Cu;
    SET_GPR_U32(ctx, 31, 0x5E1764u);
    ctx->pc = 0x5E1760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E175Cu;
    // 0x5e1760: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5E175Cu, 0x5E1764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1764u;
label_5e1764:
    // 0x5e1764: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x5e1764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e1768: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x5e1768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e176c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x5e176cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x5e1770: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x5e1770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x5e1774: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5e1774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e1778: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e1778u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x5e177c: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x5e177cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5e1780: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x5e1780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5e1784: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x5e1784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x5e1788: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x5e1788u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x5e178c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e178cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e1790: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x5e1790u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x5e1794: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x5e1794u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x5e1798: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5e1798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e179c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5e179cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5e17a0: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x5e17a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x5e17a4: 0x83a3009e  lb          $v1, 0x9E($sp)
    ctx->pc = 0x5e17a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x5e17a8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5e17a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x5e17ac: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x5e17acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x5e17b0: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x5e17b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x5e17b4: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x5e17b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x5e17b8: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x5e17b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x5e17bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E17BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E17C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E17BCu;
        // 0x5e17c0: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E17BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E17C4u;
    // 0x5e17c4: 0x0  nop
    ctx->pc = 0x5e17c4u;
    // NOP
}
