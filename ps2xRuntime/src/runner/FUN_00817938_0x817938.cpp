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

// Function: FUN_00817938
// Address: 0x817938 - 0x817a08
void FUN_00817938_0x817938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00817938_0x817938");
#endif

    switch (ctx->pc) {
        case 0x817954u: goto label_817954;
        default: break;
    }

    ctx->pc = 0x817938u;

    // 0x817938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x817938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81793c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x81793cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x817940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x817944: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x817944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x817948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x817948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81794c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x81794Cu;
    SET_GPR_U32(ctx, 31, 0x817954u);
    ctx->pc = 0x817950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81794Cu;
    // 0x817950: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x81794Cu, 0x817954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817954u;
label_817954:
    // 0x817954: 0xde0300a0  ld          $v1, 0xA0($s0)
    ctx->pc = 0x817954u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x817958: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x817958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x81795c: 0xde0600a8  ld          $a2, 0xA8($s0)
    ctx->pc = 0x81795cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x817960: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x817960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x817964: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x817964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x817968: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x817968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x81796c: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x81796cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x817970: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x817970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x817974: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x817974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x817978: 0x5293a  dsrl        $a1, $a1, 4
    ctx->pc = 0x817978u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 4);
    // 0x81797c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x81797cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x817980: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x817980u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x817984: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x817984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x817988: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x817988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x81798c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x81798cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x817990: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x817990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x817994: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x817994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x817998: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x817998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x81799c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x81799cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x8179a0: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x8179a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x8179a4: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x8179a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x8179a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x8179a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8179ac: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x8179acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x8179b0: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x8179b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x8179b4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x8179b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x8179b8: 0x52e38  dsll        $a1, $a1, 24
    ctx->pc = 0x8179b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 24);
    // 0x8179bc: 0x34a50044  ori         $a1, $a1, 0x44
    ctx->pc = 0x8179bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)68);
    // 0x8179c0: 0xfe0300a0  sd          $v1, 0xA0($s0)
    ctx->pc = 0x8179c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 160), GPR_U64(ctx, 3));
    // 0x8179c4: 0xfe0600a8  sd          $a2, 0xA8($s0)
    ctx->pc = 0x8179c4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 168), GPR_U64(ctx, 6));
    // 0x8179c8: 0xfe0200b8  sd          $v0, 0xB8($s0)
    ctx->pc = 0x8179c8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 184), GPR_U64(ctx, 2));
    // 0x8179cc: 0xfe0400c8  sd          $a0, 0xC8($s0)
    ctx->pc = 0x8179ccu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 200), GPR_U64(ctx, 4));
    // 0x8179d0: 0xfe0500c0  sd          $a1, 0xC0($s0)
    ctx->pc = 0x8179d0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 192), GPR_U64(ctx, 5));
    // 0x8179d4: 0xe600008c  swc1        $f0, 0x8C($s0)
    ctx->pc = 0x8179d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 140), bits); }
    // 0x8179d8: 0xe601009c  swc1        $f1, 0x9C($s0)
    ctx->pc = 0x8179d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 156), bits); }
    // 0x8179dc: 0xae000098  sw          $zero, 0x98($s0)
    ctx->pc = 0x8179dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 0));
    // 0x8179e0: 0xfe0000b0  sd          $zero, 0xB0($s0)
    ctx->pc = 0x8179e0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 176), GPR_U64(ctx, 0));
    // 0x8179e4: 0xe6000080  swc1        $f0, 0x80($s0)
    ctx->pc = 0x8179e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x8179e8: 0xe6000084  swc1        $f0, 0x84($s0)
    ctx->pc = 0x8179e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
    // 0x8179ec: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x8179ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x8179f0: 0xae000090  sw          $zero, 0x90($s0)
    ctx->pc = 0x8179f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
    // 0x8179f4: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x8179f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
    // 0x8179f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8179f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8179fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8179fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x817a00: 0x3e00008  jr          $ra
    ctx->pc = 0x817A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817A00u;
        // 0x817a04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x817A08u;
}
