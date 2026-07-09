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

// Function: sub_0048FF80
// Address: 0x48ff80 - 0x490018
void sub_0048FF80_0x48ff80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048FF80_0x48ff80");
#endif

    ctx->pc = 0x48ff80u;

    // 0x48ff80: 0x8c870020  lw          $a3, 0x20($a0)
    ctx->pc = 0x48ff80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x48ff84: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x48ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x48ff88: 0xc4850000  lwc1        $f5, 0x0($a0)
    ctx->pc = 0x48ff88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x48ff8c: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x48ff8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x48ff90: 0xc4840004  lwc1        $f4, 0x4($a0)
    ctx->pc = 0x48ff90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x48ff94: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x48ff94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x48ff98: 0xc483000c  lwc1        $f3, 0xC($a0)
    ctx->pc = 0x48ff98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x48ff9c: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x48ff9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x48ffa0: 0xc4820010  lwc1        $f2, 0x10($a0)
    ctx->pc = 0x48ffa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x48ffa4: 0xe63824  and         $a3, $a3, $a2
    ctx->pc = 0x48ffa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x48ffa8: 0xc4810028  lwc1        $f1, 0x28($a0)
    ctx->pc = 0x48ffa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x48ffac: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x48ffacu;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x48ffb0: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x48ffb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48ffb4: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x48ffb4u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x48ffb8: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x48ffb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x48ffbc: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x48ffbcu;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x48ffc0: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x48ffc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x48ffc4: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x48ffc4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x48ffc8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x48ffc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x48ffcc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x48ffccu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x48ffd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x48ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x48ffd4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x48ffd4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x48ffd8: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x48ffd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x48ffdc: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x48ffdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x48ffe0: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x48ffe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x48ffe4: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x48ffe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x48ffe8: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x48ffe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
    // 0x48ffec: 0xe4850000  swc1        $f5, 0x0($a0)
    ctx->pc = 0x48ffecu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x48fff0: 0xe4840004  swc1        $f4, 0x4($a0)
    ctx->pc = 0x48fff0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x48fff4: 0xe483000c  swc1        $f3, 0xC($a0)
    ctx->pc = 0x48fff4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x48fff8: 0xe4820010  swc1        $f2, 0x10($a0)
    ctx->pc = 0x48fff8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x48fffc: 0xe4810028  swc1        $f1, 0x28($a0)
    ctx->pc = 0x48fffcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x490000: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x490000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x490004: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x490004u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x490008: 0xac83004c  sw          $v1, 0x4C($a0)
    ctx->pc = 0x490008u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
    // 0x49000c: 0x3e00008  jr          $ra
    ctx->pc = 0x49000Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49000Cu;
        // 0x490010: 0xac870020  sw          $a3, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49000Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490014u;
    // 0x490014: 0x0  nop
    ctx->pc = 0x490014u;
    // NOP
}
