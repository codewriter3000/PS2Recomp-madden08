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

// Function: FUN_006c6ef0
// Address: 0x6c6ef0 - 0x6c7060
void FUN_006c6ef0_0x6c6ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c6ef0_0x6c6ef0");
#endif

    switch (ctx->pc) {
        case 0x6c7030u: goto label_6c7030;
        default: break;
    }

    ctx->pc = 0x6c6ef0u;

    // 0x6c6ef0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x6c6ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x6c6ef4: 0x9782bc4e  lhu         $v0, -0x43B2($gp)
    ctx->pc = 0x6c6ef4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949966)));
    // 0x6c6ef8: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x6c6ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x6c6efc: 0x309e00ff  andi        $fp, $a0, 0xFF
    ctx->pc = 0x6c6efcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6c6f00: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x6c6f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x6c6f04: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x6c6f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x6c6f08: 0x3c2102b  sltu        $v0, $fp, $v0
    ctx->pc = 0x6c6f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c6f0c: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x6c6f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x6c6f10: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x6c6f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x6c6f14: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x6c6f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x6c6f18: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x6c6f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x6c6f1c: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x6c6f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x6c6f20: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x6c6f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x6c6f24: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x6C6F24u;
    {
        const bool branch_taken_0x6c6f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6F24u;
        // 0x6c6f28: 0xffbf00c0  sd          $ra, 0xC0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6f24) {
            ctx->pc = 0x6C7030u;
            goto label_6c7030;
        }
    }
    ctx->pc = 0x6C6F2Cu;
    // 0x6c6f2c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c6f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c6f30: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6c6f30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6c6f34: 0x2442cad6  addiu       $v0, $v0, -0x352A
    ctx->pc = 0x6c6f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953686));
    // 0x6c6f38: 0x24c6c9c8  addiu       $a2, $a2, -0x3638
    ctx->pc = 0x6c6f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953416));
    // 0x6c6f3c: 0xa4de0004  sh          $fp, 0x4($a2)
    ctx->pc = 0x6c6f3cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x86C9CCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C9CCu, _value); } while (0);
    // 0x6c6f40: 0x2443ffe5  addiu       $v1, $v0, -0x1B
    ctx->pc = 0x6c6f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967269));
    // 0x6c6f44: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6c6f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6c6f48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6c6f48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6f4c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6c6f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6c6f50: 0x2444ffe6  addiu       $a0, $v0, -0x1A
    ctx->pc = 0x6c6f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967270));
    // 0x6c6f54: 0x2463cacf  addiu       $v1, $v1, -0x3531
    ctx->pc = 0x6c6f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953679));
    // 0x6c6f58: 0x2448ffe7  addiu       $t0, $v0, -0x19
    ctx->pc = 0x6c6f58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967271));
    // 0x6c6f5c: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x6c6f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x6c6f60: 0x2449ffe8  addiu       $t1, $v0, -0x18
    ctx->pc = 0x6c6f60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967272));
    // 0x6c6f64: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6c6f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6c6f68: 0x244affe9  addiu       $t2, $v0, -0x17
    ctx->pc = 0x6c6f68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967273));
    // 0x6c6f6c: 0x2463cad0  addiu       $v1, $v1, -0x3530
    ctx->pc = 0x6c6f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953680));
    // 0x6c6f70: 0x244bffea  addiu       $t3, $v0, -0x16
    ctx->pc = 0x6c6f70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967274));
    // 0x6c6f74: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x6c6f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
    // 0x6c6f78: 0x244cffeb  addiu       $t4, $v0, -0x15
    ctx->pc = 0x6c6f78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967275));
    // 0x6c6f7c: 0x244dffec  addiu       $t5, $v0, -0x14
    ctx->pc = 0x6c6f7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
    // 0x6c6f80: 0x244effed  addiu       $t6, $v0, -0x13
    ctx->pc = 0x6c6f80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
    // 0x6c6f84: 0x244fffee  addiu       $t7, $v0, -0x12
    ctx->pc = 0x6c6f84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x6c6f88: 0x2450ffef  addiu       $s0, $v0, -0x11
    ctx->pc = 0x6c6f88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x6c6f8c: 0x2451fff0  addiu       $s1, $v0, -0x10
    ctx->pc = 0x6c6f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x6c6f90: 0x2452fff1  addiu       $s2, $v0, -0xF
    ctx->pc = 0x6c6f90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967281));
    // 0x6c6f94: 0x2453fff2  addiu       $s3, $v0, -0xE
    ctx->pc = 0x6c6f94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967282));
    // 0x6c6f98: 0x2454fff3  addiu       $s4, $v0, -0xD
    ctx->pc = 0x6c6f98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x6c6f9c: 0x2455fff4  addiu       $s5, $v0, -0xC
    ctx->pc = 0x6c6f9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x6c6fa0: 0x2456fff5  addiu       $s6, $v0, -0xB
    ctx->pc = 0x6c6fa0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x6c6fa4: 0x2457fff6  addiu       $s7, $v0, -0xA
    ctx->pc = 0x6c6fa4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x6c6fa8: 0x2458fff7  addiu       $t8, $v0, -0x9
    ctx->pc = 0x6c6fa8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967287));
    // 0x6c6fac: 0x2459fff8  addiu       $t9, $v0, -0x8
    ctx->pc = 0x6c6facu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x6c6fb0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6c6fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6c6fb4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c6fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c6fb8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x6c6fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x6c6fbc: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x6c6fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x6c6fc0: 0x2463cad1  addiu       $v1, $v1, -0x352F
    ctx->pc = 0x6c6fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953681));
    // 0x6c6fc4: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x6c6fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x6c6fc8: 0x24a569c0  addiu       $a1, $a1, 0x69C0
    ctx->pc = 0x6c6fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27072));
    // 0x6c6fcc: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x6c6fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x6c6fd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c6fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6fd4: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x6c6fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x6c6fd8: 0x24e8000c  addiu       $t0, $a3, 0xC
    ctx->pc = 0x6c6fd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x6c6fdc: 0xafab0028  sw          $t3, 0x28($sp)
    ctx->pc = 0x6c6fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 11));
    // 0x6c6fe0: 0x24e9ffe2  addiu       $t1, $a3, -0x1E
    ctx->pc = 0x6c6fe0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967266));
    // 0x6c6fe4: 0x24eaffe3  addiu       $t2, $a3, -0x1D
    ctx->pc = 0x6c6fe4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967267));
    // 0x6c6fe8: 0x24ebffe4  addiu       $t3, $a3, -0x1C
    ctx->pc = 0x6c6fe8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967268));
    // 0x6c6fec: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x6c6fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x6c6ff0: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x6c6ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x6c6ff4: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x6c6ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x6c6ff8: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x6c6ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    // 0x6c6ffc: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x6c6ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
    // 0x6c7000: 0xafb10058  sw          $s1, 0x58($sp)
    ctx->pc = 0x6c7000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
    // 0x6c7004: 0xafb20060  sw          $s2, 0x60($sp)
    ctx->pc = 0x6c7004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 18));
    // 0x6c7008: 0xafb30068  sw          $s3, 0x68($sp)
    ctx->pc = 0x6c7008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 19));
    // 0x6c700c: 0xafb40070  sw          $s4, 0x70($sp)
    ctx->pc = 0x6c700cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 20));
    // 0x6c7010: 0xafb50078  sw          $s5, 0x78($sp)
    ctx->pc = 0x6c7010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 21));
    // 0x6c7014: 0xafb60080  sw          $s6, 0x80($sp)
    ctx->pc = 0x6c7014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 22));
    // 0x6c7018: 0xafb70088  sw          $s7, 0x88($sp)
    ctx->pc = 0x6c7018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 23));
    // 0x6c701c: 0xafb80090  sw          $t8, 0x90($sp)
    ctx->pc = 0x6c701cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 24));
    // 0x6c7020: 0xafb90098  sw          $t9, 0x98($sp)
    ctx->pc = 0x6c7020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 25));
    // 0x6c7024: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x6c7024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x6c7028: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C7028u;
    SET_GPR_U32(ctx, 31, 0x6C7030u);
    ctx->pc = 0x6C702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7028u;
    // 0x6c702c: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C7028u, 0x6C7030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7030u;
label_6c7030:
    // 0x6c7030: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x6c7030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6c7034: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x6c7034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6c7038: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x6c7038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6c703c: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x6c703cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6c7040: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x6c7040u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6c7044: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x6c7044u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6c7048: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x6c7048u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6c704c: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x6c704cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6c7050: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x6c7050u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c7054: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x6c7054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6c7058: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7058u;
        // 0x6c705c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7060u;
}
