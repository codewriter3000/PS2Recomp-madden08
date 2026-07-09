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

// Function: FUN_006659f0
// Address: 0x6659f0 - 0x665da8
void FUN_006659f0_0x6659f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006659f0_0x6659f0");
#endif

    switch (ctx->pc) {
        case 0x665b00u: goto label_665b00;
        case 0x665c18u: goto label_665c18;
        case 0x665c40u: goto label_665c40;
        case 0x665d3cu: goto label_665d3c;
        default: break;
    }

    ctx->pc = 0x6659f0u;

    // 0x6659f0: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x6659f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x6659f4: 0x7fb30290  sq          $s3, 0x290($sp)
    ctx->pc = 0x6659f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 19));
    // 0x6659f8: 0x7fb40280  sq          $s4, 0x280($sp)
    ctx->pc = 0x6659f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 20));
    // 0x6659fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6659fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665a00: 0x7fb50270  sq          $s5, 0x270($sp)
    ctx->pc = 0x665a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 21));
    // 0x665a04: 0x27b40170  addiu       $s4, $sp, 0x170
    ctx->pc = 0x665a04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x665a08: 0x7fb60260  sq          $s6, 0x260($sp)
    ctx->pc = 0x665a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 22));
    // 0x665a0c: 0x27b501d0  addiu       $s5, $sp, 0x1D0
    ctx->pc = 0x665a0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x665a10: 0x7fb70250  sq          $s7, 0x250($sp)
    ctx->pc = 0x665a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 23));
    // 0x665a14: 0x27b601c8  addiu       $s6, $sp, 0x1C8
    ctx->pc = 0x665a14u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    // 0x665a18: 0x7fbe0240  sq          $fp, 0x240($sp)
    ctx->pc = 0x665a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 30));
    // 0x665a1c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x665a1cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665a20: 0x7fb002c0  sq          $s0, 0x2C0($sp)
    ctx->pc = 0x665a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 16));
    // 0x665a24: 0x27be01b0  addiu       $fp, $sp, 0x1B0
    ctx->pc = 0x665a24u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x665a28: 0x7fb102b0  sq          $s1, 0x2B0($sp)
    ctx->pc = 0x665a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 17));
    // 0x665a2c: 0x7fb202a0  sq          $s2, 0x2A0($sp)
    ctx->pc = 0x665a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 18));
    // 0x665a30: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x665a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
    // 0x665a34: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x665a34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x665a38: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x665a38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x665a3c: 0x68c3000f  ldl         $v1, 0xF($a2)
    ctx->pc = 0x665a3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x665a40: 0x6cc30008  ldr         $v1, 0x8($a2)
    ctx->pc = 0x665a40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x665a44: 0xb3a20167  sdl         $v0, 0x167($sp)
    ctx->pc = 0x665a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 359); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x665a48: 0xb7a20160  sdr         $v0, 0x160($sp)
    ctx->pc = 0x665a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 352); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x665a4c: 0xb3a3016f  sdl         $v1, 0x16F($sp)
    ctx->pc = 0x665a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 367); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x665a50: 0xb7a30168  sdr         $v1, 0x168($sp)
    ctx->pc = 0x665a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 360); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x665a54: 0x27a20160  addiu       $v0, $sp, 0x160
    ctx->pc = 0x665a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x665a58: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x665a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x665a5c: 0xafa201dc  sw          $v0, 0x1DC($sp)
    ctx->pc = 0x665a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 2));
    // 0x665a60: 0x27a701c4  addiu       $a3, $sp, 0x1C4
    ctx->pc = 0x665a60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    // 0x665a64: 0x27a801cc  addiu       $t0, $sp, 0x1CC
    ctx->pc = 0x665a64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 460));
    // 0x665a68: 0x27a201d4  addiu       $v0, $sp, 0x1D4
    ctx->pc = 0x665a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x665a6c: 0xafa30208  sw          $v1, 0x208($sp)
    ctx->pc = 0x665a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 3));
    // 0x665a70: 0xafa7020c  sw          $a3, 0x20C($sp)
    ctx->pc = 0x665a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 7));
    // 0x665a74: 0x27a301d8  addiu       $v1, $sp, 0x1D8
    ctx->pc = 0x665a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x665a78: 0xafa80210  sw          $t0, 0x210($sp)
    ctx->pc = 0x665a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 8));
    // 0x665a7c: 0x27a70174  addiu       $a3, $sp, 0x174
    ctx->pc = 0x665a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x665a80: 0xafa2021c  sw          $v0, 0x21C($sp)
    ctx->pc = 0x665a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 2));
    // 0x665a84: 0x27a80178  addiu       $t0, $sp, 0x178
    ctx->pc = 0x665a84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x665a88: 0x27a2017c  addiu       $v0, $sp, 0x17C
    ctx->pc = 0x665a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x665a8c: 0xafa30224  sw          $v1, 0x224($sp)
    ctx->pc = 0x665a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 3));
    // 0x665a90: 0xafa70214  sw          $a3, 0x214($sp)
    ctx->pc = 0x665a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 7));
    // 0x665a94: 0x27a30180  addiu       $v1, $sp, 0x180
    ctx->pc = 0x665a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x665a98: 0xafa80218  sw          $t0, 0x218($sp)
    ctx->pc = 0x665a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 8));
    // 0x665a9c: 0x27a70184  addiu       $a3, $sp, 0x184
    ctx->pc = 0x665a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x665aa0: 0xafa20220  sw          $v0, 0x220($sp)
    ctx->pc = 0x665aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 2));
    // 0x665aa4: 0x27a80188  addiu       $t0, $sp, 0x188
    ctx->pc = 0x665aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x665aa8: 0x27a2018c  addiu       $v0, $sp, 0x18C
    ctx->pc = 0x665aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x665aac: 0xafa30228  sw          $v1, 0x228($sp)
    ctx->pc = 0x665aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 3));
    // 0x665ab0: 0xafa7022c  sw          $a3, 0x22C($sp)
    ctx->pc = 0x665ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 7));
    // 0x665ab4: 0x27a30190  addiu       $v1, $sp, 0x190
    ctx->pc = 0x665ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x665ab8: 0xafa801e0  sw          $t0, 0x1E0($sp)
    ctx->pc = 0x665ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 8));
    // 0x665abc: 0x27a70194  addiu       $a3, $sp, 0x194
    ctx->pc = 0x665abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x665ac0: 0xafa201e4  sw          $v0, 0x1E4($sp)
    ctx->pc = 0x665ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 2));
    // 0x665ac4: 0x27a80198  addiu       $t0, $sp, 0x198
    ctx->pc = 0x665ac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x665ac8: 0x27a2019c  addiu       $v0, $sp, 0x19C
    ctx->pc = 0x665ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x665acc: 0xafa301e8  sw          $v1, 0x1E8($sp)
    ctx->pc = 0x665accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 3));
    // 0x665ad0: 0xafa701ec  sw          $a3, 0x1EC($sp)
    ctx->pc = 0x665ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 7));
    // 0x665ad4: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x665ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x665ad8: 0xafa801f0  sw          $t0, 0x1F0($sp)
    ctx->pc = 0x665ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 8));
    // 0x665adc: 0x27a701a4  addiu       $a3, $sp, 0x1A4
    ctx->pc = 0x665adcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x665ae0: 0xafa201f4  sw          $v0, 0x1F4($sp)
    ctx->pc = 0x665ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
    // 0x665ae4: 0x27a801a8  addiu       $t0, $sp, 0x1A8
    ctx->pc = 0x665ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x665ae8: 0x27a201ac  addiu       $v0, $sp, 0x1AC
    ctx->pc = 0x665ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 428));
    // 0x665aec: 0xafa301f8  sw          $v1, 0x1F8($sp)
    ctx->pc = 0x665aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 3));
    // 0x665af0: 0xafa701fc  sw          $a3, 0x1FC($sp)
    ctx->pc = 0x665af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 7));
    // 0x665af4: 0xafa80200  sw          $t0, 0x200($sp)
    ctx->pc = 0x665af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 8));
    // 0x665af8: 0xafa20204  sw          $v0, 0x204($sp)
    ctx->pc = 0x665af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 2));
    // 0x665afc: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x665afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
label_665b00:
    // 0x665b00: 0x8fa2021c  lw          $v0, 0x21C($sp)
    ctx->pc = 0x665b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    // 0x665b04: 0x24651390  addiu       $a1, $v1, 0x1390
    ctx->pc = 0x665b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 5008));
    // 0x665b08: 0x8fa70210  lw          $a3, 0x210($sp)
    ctx->pc = 0x665b08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x665b0c: 0x8fa30224  lw          $v1, 0x224($sp)
    ctx->pc = 0x665b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x665b10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665b14: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x665b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x665b18: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x665b18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665b1c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x665b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x665b20: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x665b20u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665b24: 0x8fa20214  lw          $v0, 0x214($sp)
    ctx->pc = 0x665b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x665b28: 0x8fa30218  lw          $v1, 0x218($sp)
    ctx->pc = 0x665b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x665b2c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x665b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x665b30: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x665b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x665b34: 0x8fa20220  lw          $v0, 0x220($sp)
    ctx->pc = 0x665b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x665b38: 0x8fa30228  lw          $v1, 0x228($sp)
    ctx->pc = 0x665b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x665b3c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x665b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x665b40: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x665b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x665b44: 0x8fa2022c  lw          $v0, 0x22C($sp)
    ctx->pc = 0x665b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
    // 0x665b48: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x665b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x665b4c: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x665b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x665b50: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x665b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x665b54: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x665b54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665b58: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x665b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x665b5c: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x665b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x665b60: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x665b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x665b64: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x665b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x665b68: 0xafb70028  sw          $s7, 0x28($sp)
    ctx->pc = 0x665b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 23));
    // 0x665b6c: 0xafb70038  sw          $s7, 0x38($sp)
    ctx->pc = 0x665b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 23));
    // 0x665b70: 0xafb30048  sw          $s3, 0x48($sp)
    ctx->pc = 0x665b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 19));
    // 0x665b74: 0xafb40050  sw          $s4, 0x50($sp)
    ctx->pc = 0x665b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 20));
    // 0x665b78: 0xafb30058  sw          $s3, 0x58($sp)
    ctx->pc = 0x665b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 19));
    // 0x665b7c: 0xafb30068  sw          $s3, 0x68($sp)
    ctx->pc = 0x665b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 19));
    // 0x665b80: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x665b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x665b84: 0xafb30088  sw          $s3, 0x88($sp)
    ctx->pc = 0x665b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 19));
    // 0x665b88: 0xafb30098  sw          $s3, 0x98($sp)
    ctx->pc = 0x665b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 19));
    // 0x665b8c: 0xafb300a8  sw          $s3, 0xA8($sp)
    ctx->pc = 0x665b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 19));
    // 0x665b90: 0x8fa601dc  lw          $a2, 0x1DC($sp)
    ctx->pc = 0x665b90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x665b94: 0x8fa80208  lw          $t0, 0x208($sp)
    ctx->pc = 0x665b94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x665b98: 0x8faa020c  lw          $t2, 0x20C($sp)
    ctx->pc = 0x665b98u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x665b9c: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x665b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x665ba0: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x665ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x665ba4: 0x8fa301e8  lw          $v1, 0x1E8($sp)
    ctx->pc = 0x665ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x665ba8: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x665ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x665bac: 0x8fa201ec  lw          $v0, 0x1EC($sp)
    ctx->pc = 0x665bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x665bb0: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x665bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x665bb4: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x665bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x665bb8: 0x8fa301f0  lw          $v1, 0x1F0($sp)
    ctx->pc = 0x665bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x665bbc: 0x8fa201f4  lw          $v0, 0x1F4($sp)
    ctx->pc = 0x665bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x665bc0: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x665bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x665bc4: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x665bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x665bc8: 0x8fa301f8  lw          $v1, 0x1F8($sp)
    ctx->pc = 0x665bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x665bcc: 0x8fa201fc  lw          $v0, 0x1FC($sp)
    ctx->pc = 0x665bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x665bd0: 0xafb300b8  sw          $s3, 0xB8($sp)
    ctx->pc = 0x665bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 19));
    // 0x665bd4: 0xafb300c8  sw          $s3, 0xC8($sp)
    ctx->pc = 0x665bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 19));
    // 0x665bd8: 0xafb300d8  sw          $s3, 0xD8($sp)
    ctx->pc = 0x665bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 19));
    // 0x665bdc: 0xafb300e8  sw          $s3, 0xE8($sp)
    ctx->pc = 0x665bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 19));
    // 0x665be0: 0xafb300f8  sw          $s3, 0xF8($sp)
    ctx->pc = 0x665be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 19));
    // 0x665be4: 0xafb30108  sw          $s3, 0x108($sp)
    ctx->pc = 0x665be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 19));
    // 0x665be8: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x665be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x665bec: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x665becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x665bf0: 0x8fa30200  lw          $v1, 0x200($sp)
    ctx->pc = 0x665bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x665bf4: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x665bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x665bf8: 0xafa30130  sw          $v1, 0x130($sp)
    ctx->pc = 0x665bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
    // 0x665bfc: 0xafb30118  sw          $s3, 0x118($sp)
    ctx->pc = 0x665bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 19));
    // 0x665c00: 0xafb30128  sw          $s3, 0x128($sp)
    ctx->pc = 0x665c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 19));
    // 0x665c04: 0xafb30138  sw          $s3, 0x138($sp)
    ctx->pc = 0x665c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 19));
    // 0x665c08: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x665c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x665c0c: 0xafb30148  sw          $s3, 0x148($sp)
    ctx->pc = 0x665c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 19));
    // 0x665c10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665C10u;
    SET_GPR_U32(ctx, 31, 0x665C18u);
    ctx->pc = 0x665C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665C10u;
    // 0x665c14: 0xafbe0150  sw          $fp, 0x150($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665C10u, 0x665C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665C18u;
label_665c18:
    // 0x665c18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x665c18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665c1c: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x665C1Cu;
    {
        const bool branch_taken_0x665c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x665C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665C1Cu;
        // 0x665c20: 0x8fa401c4  lw          $a0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665c1c) {
            ctx->pc = 0x665D48u;
            goto label_665d48;
        }
    }
    ctx->pc = 0x665C24u;
    // 0x665c24: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x665c24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665c28: 0x8fa501cc  lw          $a1, 0x1CC($sp)
    ctx->pc = 0x665c28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x665c2c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x665c2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665c30: 0x8fa601d4  lw          $a2, 0x1D4($sp)
    ctx->pc = 0x665c30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x665c34: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x665c34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665c38: 0xc19955c  jal         func_665570
    ctx->pc = 0x665C38u;
    SET_GPR_U32(ctx, 31, 0x665C40u);
    ctx->pc = 0x665C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665C38u;
    // 0x665c3c: 0x8fa701d8  lw          $a3, 0x1D8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665570u, 0x665C38u, 0x665C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665C40u;
label_665c40:
    // 0x665c40: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x665c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x665c44: 0x8fa80190  lw          $t0, 0x190($sp)
    ctx->pc = 0x665c44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x665c48: 0x8faa0194  lw          $t2, 0x194($sp)
    ctx->pc = 0x665c48u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x665c4c: 0x24651580  addiu       $a1, $v1, 0x1580
    ctx->pc = 0x665c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 5504));
    // 0x665c50: 0x8fb00174  lw          $s0, 0x174($sp)
    ctx->pc = 0x665c50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x665c54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665c58: 0x8faf0178  lw          $t7, 0x178($sp)
    ctx->pc = 0x665c58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x665c5c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x665c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665c60: 0x8fae017c  lw          $t6, 0x17C($sp)
    ctx->pc = 0x665c60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x665c64: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x665c64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665c68: 0x8fad0180  lw          $t5, 0x180($sp)
    ctx->pc = 0x665c68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x665c6c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x665c6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665c70: 0x8fac0184  lw          $t4, 0x184($sp)
    ctx->pc = 0x665c70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x665c74: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x665c74u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665c78: 0x8fa20188  lw          $v0, 0x188($sp)
    ctx->pc = 0x665c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x665c7c: 0x8fa3018c  lw          $v1, 0x18C($sp)
    ctx->pc = 0x665c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x665c80: 0x8fb10170  lw          $s1, 0x170($sp)
    ctx->pc = 0x665c80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x665c84: 0xafa80080  sw          $t0, 0x80($sp)
    ctx->pc = 0x665c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 8));
    // 0x665c88: 0xafaa0090  sw          $t2, 0x90($sp)
    ctx->pc = 0x665c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 10));
    // 0x665c8c: 0x8fb20198  lw          $s2, 0x198($sp)
    ctx->pc = 0x665c8cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x665c90: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x665c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x665c94: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x665c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x665c98: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x665c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x665c9c: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x665c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x665ca0: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x665ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x665ca4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x665ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x665ca8: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x665ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x665cac: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x665cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x665cb0: 0x8fa801c8  lw          $t0, 0x1C8($sp)
    ctx->pc = 0x665cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x665cb4: 0x8faa01d0  lw          $t2, 0x1D0($sp)
    ctx->pc = 0x665cb4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x665cb8: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x665cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x665cbc: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x665cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x665cc0: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x665cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
    // 0x665cc4: 0xafb30038  sw          $s3, 0x38($sp)
    ctx->pc = 0x665cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 19));
    // 0x665cc8: 0xafb30048  sw          $s3, 0x48($sp)
    ctx->pc = 0x665cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 19));
    // 0x665ccc: 0xafb30058  sw          $s3, 0x58($sp)
    ctx->pc = 0x665cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 19));
    // 0x665cd0: 0xafb30068  sw          $s3, 0x68($sp)
    ctx->pc = 0x665cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 19));
    // 0x665cd4: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x665cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x665cd8: 0xafb30088  sw          $s3, 0x88($sp)
    ctx->pc = 0x665cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 19));
    // 0x665cdc: 0xafb30098  sw          $s3, 0x98($sp)
    ctx->pc = 0x665cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 19));
    // 0x665ce0: 0xafb200a0  sw          $s2, 0xA0($sp)
    ctx->pc = 0x665ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 18));
    // 0x665ce4: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x665ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x665ce8: 0x8fa2019c  lw          $v0, 0x19C($sp)
    ctx->pc = 0x665ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x665cec: 0x8fac01a4  lw          $t4, 0x1A4($sp)
    ctx->pc = 0x665cecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x665cf0: 0x8fad01a8  lw          $t5, 0x1A8($sp)
    ctx->pc = 0x665cf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x665cf4: 0x8fae01ac  lw          $t6, 0x1AC($sp)
    ctx->pc = 0x665cf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x665cf8: 0x8faf01b0  lw          $t7, 0x1B0($sp)
    ctx->pc = 0x665cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x665cfc: 0x8fb001c0  lw          $s0, 0x1C0($sp)
    ctx->pc = 0x665cfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x665d00: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x665d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x665d04: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x665d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x665d08: 0xafac00d0  sw          $t4, 0xD0($sp)
    ctx->pc = 0x665d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 12));
    // 0x665d0c: 0xafad00e0  sw          $t5, 0xE0($sp)
    ctx->pc = 0x665d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 13));
    // 0x665d10: 0xafae00f0  sw          $t6, 0xF0($sp)
    ctx->pc = 0x665d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
    // 0x665d14: 0xafaf0100  sw          $t7, 0x100($sp)
    ctx->pc = 0x665d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 15));
    // 0x665d18: 0xafb00110  sw          $s0, 0x110($sp)
    ctx->pc = 0x665d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 16));
    // 0x665d1c: 0xafb300a8  sw          $s3, 0xA8($sp)
    ctx->pc = 0x665d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 19));
    // 0x665d20: 0xafb300b8  sw          $s3, 0xB8($sp)
    ctx->pc = 0x665d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 19));
    // 0x665d24: 0xafb300c8  sw          $s3, 0xC8($sp)
    ctx->pc = 0x665d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 19));
    // 0x665d28: 0xafb300d8  sw          $s3, 0xD8($sp)
    ctx->pc = 0x665d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 19));
    // 0x665d2c: 0xafb300e8  sw          $s3, 0xE8($sp)
    ctx->pc = 0x665d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 19));
    // 0x665d30: 0xafb300f8  sw          $s3, 0xF8($sp)
    ctx->pc = 0x665d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 19));
    // 0x665d34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665D34u;
    SET_GPR_U32(ctx, 31, 0x665D3Cu);
    ctx->pc = 0x665D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665D34u;
    // 0x665d38: 0xafb30108  sw          $s3, 0x108($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665D34u, 0x665D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665D3Cu;
label_665d3c:
    // 0x665d3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x665d3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665d40: 0x5060ff6f  beql        $v1, $zero, . + 4 + (-0x91 << 2)
    ctx->pc = 0x665D40u;
    {
        const bool branch_taken_0x665d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x665d40) {
            ctx->pc = 0x665D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x665D40u;
            // 0x665d44: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x665B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_665b00;
        }
    }
    ctx->pc = 0x665D48u;
label_665d48:
    // 0x665d48: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x665D48u;
    {
        const bool branch_taken_0x665d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x665D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665D48u;
        // 0x665d4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665d48) {
            ctx->pc = 0x665D6Cu;
            goto label_665d6c;
        }
    }
    ctx->pc = 0x665D50u;
    // 0x665d50: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x665d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x665d54: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x665D54u;
    {
        const bool branch_taken_0x665d54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x665D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665D54u;
        // 0x665d58: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665d54) {
            ctx->pc = 0x665D6Cu;
            goto label_665d6c;
        }
    }
    ctx->pc = 0x665D5Cu;
    // 0x665d5c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x665D5Cu;
    {
        const bool branch_taken_0x665d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x665D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665D5Cu;
        // 0x665d60: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665d5c) {
            ctx->pc = 0x665D6Cu;
            goto label_665d6c;
        }
    }
    ctx->pc = 0x665D64u;
    // 0x665d64: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x665D64u;
    {
        const bool branch_taken_0x665d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x665D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665D64u;
        // 0x665d68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665d64) {
            ctx->pc = 0x665D74u;
            goto label_665d74;
        }
    }
    ctx->pc = 0x665D6Cu;
label_665d6c:
    // 0x665d6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x665d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x665d70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x665d70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_665d74:
    // 0x665d74: 0x7bb002c0  lq          $s0, 0x2C0($sp)
    ctx->pc = 0x665d74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x665d78: 0x7bb102b0  lq          $s1, 0x2B0($sp)
    ctx->pc = 0x665d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x665d7c: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x665d7cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x665d80: 0x7bb202a0  lq          $s2, 0x2A0($sp)
    ctx->pc = 0x665d80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x665d84: 0x7bb30290  lq          $s3, 0x290($sp)
    ctx->pc = 0x665d84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x665d88: 0x7bb40280  lq          $s4, 0x280($sp)
    ctx->pc = 0x665d88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x665d8c: 0x7bb50270  lq          $s5, 0x270($sp)
    ctx->pc = 0x665d8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x665d90: 0x7bb60260  lq          $s6, 0x260($sp)
    ctx->pc = 0x665d90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x665d94: 0x7bb70250  lq          $s7, 0x250($sp)
    ctx->pc = 0x665d94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x665d98: 0x7bbe0240  lq          $fp, 0x240($sp)
    ctx->pc = 0x665d98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x665d9c: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x665d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x665da0: 0x3e00008  jr          $ra
    ctx->pc = 0x665DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x665DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665DA0u;
        // 0x665da4: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x665DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x665DA8u;
}
