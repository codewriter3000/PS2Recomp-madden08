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

// Function: sub_004B28F8
// Address: 0x4b28f8 - 0x4b2a08
void sub_004B28F8_0x4b28f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B28F8_0x4b28f8");
#endif

    switch (ctx->pc) {
        case 0x4b2960u: goto label_4b2960;
        case 0x4b29a0u: goto label_4b29a0;
        case 0x4b29c4u: goto label_4b29c4;
        default: break;
    }

    ctx->pc = 0x4b28f8u;

    // 0x4b28f8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b28f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b28fc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4b28fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4b2900: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4b2900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4b2904: 0x88600  sll         $s0, $t0, 24
    ctx->pc = 0x4b2904u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x4b2908: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4b2908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4b290c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b290cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2910: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4b2910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4b2914: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x4b2914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2918: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4b2918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4b291c: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x4b291cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2920: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4b2920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4b2924: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4b2924u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2928: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x4b2928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x4b292c: 0x3135ffff  andi        $s5, $t1, 0xFFFF
    ctx->pc = 0x4b292cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x4b2930: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4b2930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4b2934: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4b2934u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b2938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b293c: 0x30f600ff  andi        $s6, $a3, 0xFF
    ctx->pc = 0x4b293cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4b2940: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4b2940u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4b2944: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x4b2944u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x4b2948: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b2948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b294c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b294cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2950: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b2950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b2954: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b2954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b2958: 0xc12c9cc  jal         func_4B2730
    ctx->pc = 0x4B2958u;
    SET_GPR_U32(ctx, 31, 0x4B2960u);
    ctx->pc = 0x4B295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2958u;
    // 0x4b295c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2730u, 0x4B2958u, 0x4B2960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2960u;
label_4b2960:
    // 0x4b2960: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4b2960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4b2964: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x4b2964u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x4b2968: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4b2968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b296c: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x4b296cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b2970: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b2970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2974: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4b2974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2978: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b2978u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b297c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4b297cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2980: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x4b2980u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2984: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x4b2984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4b2988: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x4b2988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4b298c: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x4b298cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b2990: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x4b2990u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x4b2994: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x4b2994u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b2998: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B2998u;
    SET_GPR_U32(ctx, 31, 0x4B29A0u);
    ctx->pc = 0x4B299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2998u;
    // 0x4b299c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B2998u, 0x4B29A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B29A0u;
label_4b29a0:
    // 0x4b29a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b29a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b29a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b29a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b29a8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4b29a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b29ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b29acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b29b0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b29b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b29b4: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4b29b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b29b8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x4b29b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b29bc: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B29BCu;
    SET_GPR_U32(ctx, 31, 0x4B29C4u);
    ctx->pc = 0x4B29C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B29BCu;
    // 0x4b29c0: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B29BCu, 0x4B29C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B29C4u;
label_4b29c4:
    // 0x4b29c4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4b29c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b29c8: 0xa2820001  sb          $v0, 0x1($s4)
    ctx->pc = 0x4b29c8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b29cc: 0xa2830003  sb          $v1, 0x3($s4)
    ctx->pc = 0x4b29ccu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b29d0: 0xa2830002  sb          $v1, 0x2($s4)
    ctx->pc = 0x4b29d0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b29d4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4b29d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b29d8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4b29d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b29dc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4b29dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b29e0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4b29e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b29e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4b29e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b29e8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4b29e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b29ec: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4b29ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b29f0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x4b29f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b29f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b29f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b29f8: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4b29f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b29fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4B29FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B29FCu;
        // 0x4b2a00: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B29FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2A04u;
    // 0x4b2a04: 0x0  nop
    ctx->pc = 0x4b2a04u;
    // NOP
}
