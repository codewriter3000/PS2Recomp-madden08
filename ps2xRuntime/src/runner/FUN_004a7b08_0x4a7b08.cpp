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

// Function: FUN_004a7b08
// Address: 0x4a7b08 - 0x4a7bb8
void FUN_004a7b08_0x4a7b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a7b08_0x4a7b08");
#endif

    switch (ctx->pc) {
        case 0x4a7b18u: goto label_4a7b18;
        case 0x4a7b28u: goto label_4a7b28;
        case 0x4a7b54u: goto label_4a7b54;
        case 0x4a7b64u: goto label_4a7b64;
        case 0x4a7b90u: goto label_4a7b90;
        default: break;
    }

    ctx->pc = 0x4a7b08u;

    // 0x4a7b08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a7b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a7b0c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4a7b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4a7b10: 0xc158662  jal         func_561988
    ctx->pc = 0x4A7B10u;
    SET_GPR_U32(ctx, 31, 0x4A7B18u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x4A7B10u, 0x4A7B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7B18u;
label_4a7b18:
    // 0x4a7b18: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4A7B18u;
    {
        const bool branch_taken_0x4a7b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a7b18) {
            ctx->pc = 0x4A7B5Cu;
            goto label_4a7b5c;
        }
    }
    ctx->pc = 0x4A7B20u;
    // 0x4a7b20: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x4A7B20u;
    SET_GPR_U32(ctx, 31, 0x4A7B28u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x4A7B20u, 0x4A7B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7B28u;
label_4a7b28:
    // 0x4a7b28: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4a7b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4a7b2c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4a7b2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4a7b30: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4a7b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4a7b34: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4a7b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4a7b38: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4a7b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4a7b3c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4a7b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4a7b40: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4a7b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4a7b44: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4a7b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a7b48: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4a7b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a7b4c: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x4A7B4Cu;
    SET_GPR_U32(ctx, 31, 0x4A7B54u);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x4A7B4Cu, 0x4A7B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7B54u;
label_4a7b54:
    // 0x4a7b54: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4A7B54u;
    {
        const bool branch_taken_0x4a7b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7B54u;
        // 0x4a7b58: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7b54) {
            ctx->pc = 0x4A7B94u;
            goto label_4a7b94;
        }
    }
    ctx->pc = 0x4A7B5Cu;
label_4a7b5c:
    // 0x4a7b5c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4A7B5Cu;
    SET_GPR_U32(ctx, 31, 0x4A7B64u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4A7B5Cu, 0x4A7B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7B64u;
label_4a7b64:
    // 0x4a7b64: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4a7b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4a7b68: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4a7b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4a7b6c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4a7b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4a7b70: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4a7b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4a7b74: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4a7b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4a7b78: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4a7b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4a7b7c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4a7b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4a7b80: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4a7b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a7b84: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4a7b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a7b88: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4A7B88u;
    SET_GPR_U32(ctx, 31, 0x4A7B90u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4A7B88u, 0x4A7B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7B90u;
label_4a7b90:
    // 0x4a7b90: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4a7b90u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_4a7b94:
    // 0x4a7b94: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4a7b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a7b98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4a7b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a7b9c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x4a7b9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4a7ba0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a7ba0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4a7ba4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4a7ba4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4a7ba8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a7ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4a7bac: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4a7bacu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4a7bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7BB0u;
        // 0x4a7bb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7BB8u;
}
