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

// Function: sub_00638AD0
// Address: 0x638ad0 - 0x638d28
void sub_00638AD0_0x638ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00638AD0_0x638ad0");
#endif

    switch (ctx->pc) {
        case 0x638bb0u: goto label_638bb0;
        case 0x638c7cu: goto label_638c7c;
        case 0x638c94u: goto label_638c94;
        case 0x638cb8u: goto label_638cb8;
        default: break;
    }

    ctx->pc = 0x638ad0u;

    // 0x638ad0: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x638ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x638ad4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x638ad4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x638ad8: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x638ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x638adc: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x638adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
    // 0x638ae0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x638ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638ae4: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x638ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
    // 0x638ae8: 0x27b10120  addiu       $s1, $sp, 0x120
    ctx->pc = 0x638ae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x638aec: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x638aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
    // 0x638af0: 0x27b20160  addiu       $s2, $sp, 0x160
    ctx->pc = 0x638af0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x638af4: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x638af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
    // 0x638af8: 0x27b3015c  addiu       $s3, $sp, 0x15C
    ctx->pc = 0x638af8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x638afc: 0x7fb501f0  sq          $s5, 0x1F0($sp)
    ctx->pc = 0x638afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 21));
    // 0x638b00: 0x27b40158  addiu       $s4, $sp, 0x158
    ctx->pc = 0x638b00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x638b04: 0x7fb601e0  sq          $s6, 0x1E0($sp)
    ctx->pc = 0x638b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 22));
    // 0x638b08: 0x27b50154  addiu       $s5, $sp, 0x154
    ctx->pc = 0x638b08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x638b0c: 0x7fb701d0  sq          $s7, 0x1D0($sp)
    ctx->pc = 0x638b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 23));
    // 0x638b10: 0x27b60150  addiu       $s6, $sp, 0x150
    ctx->pc = 0x638b10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x638b14: 0x7fbe01c0  sq          $fp, 0x1C0($sp)
    ctx->pc = 0x638b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 30));
    // 0x638b18: 0x27b7014c  addiu       $s7, $sp, 0x14C
    ctx->pc = 0x638b18u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x638b1c: 0xffbf01b0  sd          $ra, 0x1B0($sp)
    ctx->pc = 0x638b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
    // 0x638b20: 0x27be0148  addiu       $fp, $sp, 0x148
    ctx->pc = 0x638b20u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x638b24: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x638b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x638b28: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x638b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x638b2c: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x638b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x638b30: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x638b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x638b34: 0xb3a20117  sdl         $v0, 0x117($sp)
    ctx->pc = 0x638b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 279); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x638b38: 0xb7a20110  sdr         $v0, 0x110($sp)
    ctx->pc = 0x638b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 272); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x638b3c: 0xb3a3011f  sdl         $v1, 0x11F($sp)
    ctx->pc = 0x638b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 287); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x638b40: 0xb7a30118  sdr         $v1, 0x118($sp)
    ctx->pc = 0x638b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 280); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x638b44: 0x27a20110  addiu       $v0, $sp, 0x110
    ctx->pc = 0x638b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x638b48: 0x27a30170  addiu       $v1, $sp, 0x170
    ctx->pc = 0x638b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x638b4c: 0x27a70174  addiu       $a3, $sp, 0x174
    ctx->pc = 0x638b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x638b50: 0x27a80124  addiu       $t0, $sp, 0x124
    ctx->pc = 0x638b50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x638b54: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x638b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
    // 0x638b58: 0xafa30184  sw          $v1, 0x184($sp)
    ctx->pc = 0x638b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 3));
    // 0x638b5c: 0x27a20128  addiu       $v0, $sp, 0x128
    ctx->pc = 0x638b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x638b60: 0xafa7018c  sw          $a3, 0x18C($sp)
    ctx->pc = 0x638b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 7));
    // 0x638b64: 0x27a3012c  addiu       $v1, $sp, 0x12C
    ctx->pc = 0x638b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x638b68: 0xafa80198  sw          $t0, 0x198($sp)
    ctx->pc = 0x638b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 8));
    // 0x638b6c: 0x27a70130  addiu       $a3, $sp, 0x130
    ctx->pc = 0x638b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x638b70: 0x27a80134  addiu       $t0, $sp, 0x134
    ctx->pc = 0x638b70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x638b74: 0xafa2019c  sw          $v0, 0x19C($sp)
    ctx->pc = 0x638b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
    // 0x638b78: 0xafa301a0  sw          $v1, 0x1A0($sp)
    ctx->pc = 0x638b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 3));
    // 0x638b7c: 0x27a20138  addiu       $v0, $sp, 0x138
    ctx->pc = 0x638b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x638b80: 0xafa701a4  sw          $a3, 0x1A4($sp)
    ctx->pc = 0x638b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 7));
    // 0x638b84: 0x27a3013c  addiu       $v1, $sp, 0x13C
    ctx->pc = 0x638b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x638b88: 0xafa801a8  sw          $t0, 0x1A8($sp)
    ctx->pc = 0x638b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 8));
    // 0x638b8c: 0x27a70140  addiu       $a3, $sp, 0x140
    ctx->pc = 0x638b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x638b90: 0x27a80144  addiu       $t0, $sp, 0x144
    ctx->pc = 0x638b90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x638b94: 0xafa6017c  sw          $a2, 0x17C($sp)
    ctx->pc = 0x638b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 6));
    // 0x638b98: 0xafa20180  sw          $v0, 0x180($sp)
    ctx->pc = 0x638b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
    // 0x638b9c: 0xafa30188  sw          $v1, 0x188($sp)
    ctx->pc = 0x638b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 3));
    // 0x638ba0: 0xafa70190  sw          $a3, 0x190($sp)
    ctx->pc = 0x638ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 7));
    // 0x638ba4: 0xafa80194  sw          $t0, 0x194($sp)
    ctx->pc = 0x638ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 8));
    // 0x638ba8: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x638ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x638bac: 0x0  nop
    ctx->pc = 0x638bacu;
    // NOP
label_638bb0:
    // 0x638bb0: 0x8fa30198  lw          $v1, 0x198($sp)
    ctx->pc = 0x638bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x638bb4: 0x24453518  addiu       $a1, $v0, 0x3518
    ctx->pc = 0x638bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 13592));
    // 0x638bb8: 0x8fa8019c  lw          $t0, 0x19C($sp)
    ctx->pc = 0x638bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x638bbc: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x638bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x638bc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x638bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638bc4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x638bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x638bc8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x638bc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638bcc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x638bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x638bd0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x638bd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638bd4: 0x8fa301a4  lw          $v1, 0x1A4($sp)
    ctx->pc = 0x638bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x638bd8: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x638bd8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638bdc: 0x8fa201a8  lw          $v0, 0x1A8($sp)
    ctx->pc = 0x638bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x638be0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x638be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x638be4: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x638be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x638be8: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x638be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x638bec: 0x8fa20188  lw          $v0, 0x188($sp)
    ctx->pc = 0x638becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x638bf0: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x638bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x638bf4: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x638bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x638bf8: 0x8fa30190  lw          $v1, 0x190($sp)
    ctx->pc = 0x638bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x638bfc: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x638bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x638c00: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x638c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x638c04: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x638c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x638c08: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x638c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x638c0c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x638c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x638c10: 0x8fa60178  lw          $a2, 0x178($sp)
    ctx->pc = 0x638c10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x638c14: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x638c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x638c18: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x638c18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x638c1c: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x638c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    // 0x638c20: 0x8faa018c  lw          $t2, 0x18C($sp)
    ctx->pc = 0x638c20u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x638c24: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x638c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x638c28: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x638c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
    // 0x638c2c: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x638c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x638c30: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x638c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    // 0x638c34: 0xafb00078  sw          $s0, 0x78($sp)
    ctx->pc = 0x638c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 16));
    // 0x638c38: 0xafb00088  sw          $s0, 0x88($sp)
    ctx->pc = 0x638c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 16));
    // 0x638c3c: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x638c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x638c40: 0xafb00098  sw          $s0, 0x98($sp)
    ctx->pc = 0x638c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 16));
    // 0x638c44: 0xafbe00a0  sw          $fp, 0xA0($sp)
    ctx->pc = 0x638c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 30));
    // 0x638c48: 0xafb000a8  sw          $s0, 0xA8($sp)
    ctx->pc = 0x638c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 16));
    // 0x638c4c: 0xafb700b0  sw          $s7, 0xB0($sp)
    ctx->pc = 0x638c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 23));
    // 0x638c50: 0xafb000b8  sw          $s0, 0xB8($sp)
    ctx->pc = 0x638c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 16));
    // 0x638c54: 0xafb600c0  sw          $s6, 0xC0($sp)
    ctx->pc = 0x638c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 22));
    // 0x638c58: 0xafb000c8  sw          $s0, 0xC8($sp)
    ctx->pc = 0x638c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 16));
    // 0x638c5c: 0xafb500d0  sw          $s5, 0xD0($sp)
    ctx->pc = 0x638c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 21));
    // 0x638c60: 0xafb000d8  sw          $s0, 0xD8($sp)
    ctx->pc = 0x638c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 16));
    // 0x638c64: 0xafb400e0  sw          $s4, 0xE0($sp)
    ctx->pc = 0x638c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 20));
    // 0x638c68: 0xafb000e8  sw          $s0, 0xE8($sp)
    ctx->pc = 0x638c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 16));
    // 0x638c6c: 0xafb300f0  sw          $s3, 0xF0($sp)
    ctx->pc = 0x638c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 19));
    // 0x638c70: 0xafb000f8  sw          $s0, 0xF8($sp)
    ctx->pc = 0x638c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 16));
    // 0x638c74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x638C74u;
    SET_GPR_U32(ctx, 31, 0x638C7Cu);
    ctx->pc = 0x638C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638C74u;
    // 0x638c78: 0xafb20100  sw          $s2, 0x100($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x638C74u, 0x638C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638C7Cu;
label_638c7c:
    // 0x638c7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x638c7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638c80: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x638C80u;
    {
        const bool branch_taken_0x638c80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x638C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638C80u;
        // 0x638c84: 0x8fa40174  lw          $a0, 0x174($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638c80) {
            ctx->pc = 0x638CC4u;
            goto label_638cc4;
        }
    }
    ctx->pc = 0x638C88u;
    // 0x638c88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x638c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638c8c: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x638C8Cu;
    SET_GPR_U32(ctx, 31, 0x638C94u);
    ctx->pc = 0x638C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638C8Cu;
    // 0x638c90: 0x8fa6017c  lw          $a2, 0x17C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x638C8Cu, 0x638C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638C94u;
label_638c94:
    // 0x638c94: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x638c94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x638c98: 0x8faa0170  lw          $t2, 0x170($sp)
    ctx->pc = 0x638c98u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x638c9c: 0x246536a0  addiu       $a1, $v1, 0x36A0
    ctx->pc = 0x638c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 13984));
    // 0x638ca0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x638ca0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638ca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x638ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638ca8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x638ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638cac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x638cacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x638CB0u;
    SET_GPR_U32(ctx, 31, 0x638CB8u);
    ctx->pc = 0x638CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638CB0u;
    // 0x638cb4: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x638CB0u, 0x638CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638CB8u;
label_638cb8:
    // 0x638cb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x638cb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638cbc: 0x1060ffbc  beqz        $v1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x638CBCu;
    {
        const bool branch_taken_0x638cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x638CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638CBCu;
        // 0x638cc0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638cbc) {
            ctx->pc = 0x638BB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_638bb0;
        }
    }
    ctx->pc = 0x638CC4u;
label_638cc4:
    // 0x638cc4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x638CC4u;
    {
        const bool branch_taken_0x638cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x638CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638CC4u;
        // 0x638cc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638cc4) {
            ctx->pc = 0x638CE8u;
            goto label_638ce8;
        }
    }
    ctx->pc = 0x638CCCu;
    // 0x638ccc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x638cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x638cd0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x638CD0u;
    {
        const bool branch_taken_0x638cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x638CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638CD0u;
        // 0x638cd4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638cd0) {
            ctx->pc = 0x638CE8u;
            goto label_638ce8;
        }
    }
    ctx->pc = 0x638CD8u;
    // 0x638cd8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x638CD8u;
    {
        const bool branch_taken_0x638cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x638CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638CD8u;
        // 0x638cdc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638cd8) {
            ctx->pc = 0x638CE8u;
            goto label_638ce8;
        }
    }
    ctx->pc = 0x638CE0u;
    // 0x638ce0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x638CE0u;
    {
        const bool branch_taken_0x638ce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x638CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638CE0u;
        // 0x638ce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638ce0) {
            ctx->pc = 0x638CF0u;
            goto label_638cf0;
        }
    }
    ctx->pc = 0x638CE8u;
label_638ce8:
    // 0x638ce8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x638ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x638cec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x638cecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_638cf0:
    // 0x638cf0: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x638cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x638cf4: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x638cf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x638cf8: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x638cf8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x638cfc: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x638cfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x638d00: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x638d00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x638d04: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x638d04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x638d08: 0x7bb501f0  lq          $s5, 0x1F0($sp)
    ctx->pc = 0x638d08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x638d0c: 0x7bb601e0  lq          $s6, 0x1E0($sp)
    ctx->pc = 0x638d0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x638d10: 0x7bb701d0  lq          $s7, 0x1D0($sp)
    ctx->pc = 0x638d10u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x638d14: 0x7bbe01c0  lq          $fp, 0x1C0($sp)
    ctx->pc = 0x638d14u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x638d18: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x638d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x638d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x638D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x638D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638D1Cu;
        // 0x638d20: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x638D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x638D24u;
    // 0x638d24: 0x0  nop
    ctx->pc = 0x638d24u;
    // NOP
}
