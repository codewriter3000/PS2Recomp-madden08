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

// Function: FUN_004ae978
// Address: 0x4ae978 - 0x4aea38
void FUN_004ae978_0x4ae978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ae978_0x4ae978");
#endif

    ctx->pc = 0x4ae978u;

    // 0x4ae978: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4ae978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4ae97c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x4ae97cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x4ae980: 0x8ce72714  lw          $a3, 0x2714($a3)
    ctx->pc = 0x4ae980u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912714u));
    // 0x4ae984: 0x246686c0  addiu       $a2, $v1, -0x7940
    ctx->pc = 0x4ae984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936256));
    // 0x4ae988: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae988u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae98c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ae98cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ae990: 0xa0c0000c  sb          $zero, 0xC($a2)
    ctx->pc = 0x4ae990u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9186CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9186CCu, _value); } while (0);
    // 0x4ae994: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ae994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ae998: 0xa46286c0  sh          $v0, -0x7940($v1)
    ctx->pc = 0x4ae998u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9186C0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9186C0u, _value); } while (0);
    // 0x4ae99c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4ae99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4ae9a0: 0xacc7002c  sw          $a3, 0x2C($a2)
    ctx->pc = 0x4ae9a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x9186ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9186ECu, _value); } while (0);
    // 0x4ae9a4: 0x24080034  addiu       $t0, $zero, 0x34
    ctx->pc = 0x4ae9a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x4ae9a8: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x4ae9a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9186C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9186C8u, _value); } while (0); }
    // 0x4ae9ac: 0x3c070092  lui         $a3, 0x92
    ctx->pc = 0x4ae9acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)146 << 16));
    // 0x4ae9b0: 0xa0c00038  sb          $zero, 0x38($a2)
    ctx->pc = 0x4ae9b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9186F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9186F8u, _value); } while (0);
    // 0x4ae9b4: 0x24e78658  addiu       $a3, $a3, -0x79A8
    ctx->pc = 0x4ae9b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936152));
    // 0x4ae9b8: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x4ae9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x4ae9bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ae9bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ae9c0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x4ae9c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae9c4: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x4ae9c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x4ae9c8: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x4ae9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4ae9cc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x4ae9ccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ae9d0: 0x0  nop
    ctx->pc = 0x4ae9d0u;
    // NOP
    // 0x4ae9d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ae9d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ae9d8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ae9d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ae9dc: 0xe4c00034  swc1        $f0, 0x34($a2)
    ctx->pc = 0x4ae9dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 52), bits); }
    // 0x4ae9e0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4ae9e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4ae9e4: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4ae9e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4ae9e8: 0xe4c10060  swc1        $f1, 0x60($a2)
    ctx->pc = 0x4ae9e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 96), bits); }
    // 0x4ae9ec: 0x329c2  srl         $a1, $v1, 7
    ctx->pc = 0x4ae9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
    // 0x4ae9f0: 0xa0c00064  sb          $zero, 0x64($a2)
    ctx->pc = 0x4ae9f0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ae9f4: 0xa82818  mult        $a1, $a1, $t0
    ctx->pc = 0x4ae9f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4ae9f8: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x4ae9f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x4ae9fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4ae9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4aea00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4aea00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4aea04: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x4aea04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x4aea08: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x4aea08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4aea0c: 0xacc50058  sw          $a1, 0x58($a2)
    ctx->pc = 0x4aea0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 88), GPR_U32(ctx, 5));
    // 0x4aea10: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x4aea10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4aea14: 0x321c2  srl         $a0, $v1, 7
    ctx->pc = 0x4aea14u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
    // 0x4aea18: 0x882018  mult        $a0, $a0, $t0
    ctx->pc = 0x4aea18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4aea1c: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x4aea1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x4aea20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4aea20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4aea24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4aea24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4aea28: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x4aea28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x4aea2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4aea2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4aea30: 0x3e00008  jr          $ra
    ctx->pc = 0x4AEA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AEA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEA30u;
        // 0x4aea34: 0xacc40084  sw          $a0, 0x84($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 132), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AEA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AEA38u;
}
