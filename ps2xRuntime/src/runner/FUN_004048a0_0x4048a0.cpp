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

// Function: FUN_004048a0
// Address: 0x4048a0 - 0x404ae8
void FUN_004048a0_0x4048a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004048a0_0x4048a0");
#endif

    switch (ctx->pc) {
        case 0x4048a0u: goto label_4048a0;
        case 0x4048a4u: goto label_4048a4;
        case 0x4048a8u: goto label_4048a8;
        case 0x4048acu: goto label_4048ac;
        case 0x4048b0u: goto label_4048b0;
        case 0x4048b4u: goto label_4048b4;
        case 0x4048b8u: goto label_4048b8;
        case 0x4048bcu: goto label_4048bc;
        case 0x4048c0u: goto label_4048c0;
        case 0x4048c4u: goto label_4048c4;
        case 0x4048c8u: goto label_4048c8;
        case 0x4048ccu: goto label_4048cc;
        case 0x4048d0u: goto label_4048d0;
        case 0x4048d4u: goto label_4048d4;
        case 0x4048d8u: goto label_4048d8;
        case 0x4048dcu: goto label_4048dc;
        case 0x4048e0u: goto label_4048e0;
        case 0x4048e4u: goto label_4048e4;
        case 0x4048e8u: goto label_4048e8;
        case 0x4048ecu: goto label_4048ec;
        case 0x4048f0u: goto label_4048f0;
        case 0x4048f4u: goto label_4048f4;
        case 0x4048f8u: goto label_4048f8;
        case 0x4048fcu: goto label_4048fc;
        case 0x404900u: goto label_404900;
        case 0x404904u: goto label_404904;
        case 0x404908u: goto label_404908;
        case 0x40490cu: goto label_40490c;
        case 0x404910u: goto label_404910;
        case 0x404914u: goto label_404914;
        case 0x404918u: goto label_404918;
        case 0x40491cu: goto label_40491c;
        case 0x404920u: goto label_404920;
        case 0x404924u: goto label_404924;
        case 0x404928u: goto label_404928;
        case 0x40492cu: goto label_40492c;
        case 0x404930u: goto label_404930;
        case 0x404934u: goto label_404934;
        case 0x404938u: goto label_404938;
        case 0x40493cu: goto label_40493c;
        case 0x404940u: goto label_404940;
        case 0x404944u: goto label_404944;
        case 0x404948u: goto label_404948;
        case 0x40494cu: goto label_40494c;
        case 0x404950u: goto label_404950;
        case 0x404954u: goto label_404954;
        case 0x404958u: goto label_404958;
        case 0x40495cu: goto label_40495c;
        case 0x404960u: goto label_404960;
        case 0x404964u: goto label_404964;
        case 0x404968u: goto label_404968;
        case 0x40496cu: goto label_40496c;
        case 0x404970u: goto label_404970;
        case 0x404974u: goto label_404974;
        case 0x404978u: goto label_404978;
        case 0x40497cu: goto label_40497c;
        case 0x404980u: goto label_404980;
        case 0x404984u: goto label_404984;
        case 0x404988u: goto label_404988;
        case 0x40498cu: goto label_40498c;
        case 0x404990u: goto label_404990;
        case 0x404994u: goto label_404994;
        case 0x404998u: goto label_404998;
        case 0x40499cu: goto label_40499c;
        case 0x4049a0u: goto label_4049a0;
        case 0x4049a4u: goto label_4049a4;
        case 0x4049a8u: goto label_4049a8;
        case 0x4049acu: goto label_4049ac;
        case 0x4049b0u: goto label_4049b0;
        case 0x4049b4u: goto label_4049b4;
        case 0x4049b8u: goto label_4049b8;
        case 0x4049bcu: goto label_4049bc;
        case 0x4049c0u: goto label_4049c0;
        case 0x4049c4u: goto label_4049c4;
        case 0x4049c8u: goto label_4049c8;
        case 0x4049ccu: goto label_4049cc;
        case 0x4049d0u: goto label_4049d0;
        case 0x4049d4u: goto label_4049d4;
        case 0x4049d8u: goto label_4049d8;
        case 0x4049dcu: goto label_4049dc;
        case 0x4049e0u: goto label_4049e0;
        case 0x4049e4u: goto label_4049e4;
        case 0x4049e8u: goto label_4049e8;
        case 0x4049ecu: goto label_4049ec;
        case 0x4049f0u: goto label_4049f0;
        case 0x4049f4u: goto label_4049f4;
        case 0x4049f8u: goto label_4049f8;
        case 0x4049fcu: goto label_4049fc;
        case 0x404a00u: goto label_404a00;
        case 0x404a04u: goto label_404a04;
        case 0x404a08u: goto label_404a08;
        case 0x404a0cu: goto label_404a0c;
        case 0x404a10u: goto label_404a10;
        case 0x404a14u: goto label_404a14;
        case 0x404a18u: goto label_404a18;
        case 0x404a1cu: goto label_404a1c;
        case 0x404a20u: goto label_404a20;
        case 0x404a24u: goto label_404a24;
        case 0x404a28u: goto label_404a28;
        case 0x404a2cu: goto label_404a2c;
        case 0x404a30u: goto label_404a30;
        case 0x404a34u: goto label_404a34;
        case 0x404a38u: goto label_404a38;
        case 0x404a3cu: goto label_404a3c;
        case 0x404a40u: goto label_404a40;
        case 0x404a44u: goto label_404a44;
        case 0x404a48u: goto label_404a48;
        case 0x404a4cu: goto label_404a4c;
        case 0x404a50u: goto label_404a50;
        case 0x404a54u: goto label_404a54;
        case 0x404a58u: goto label_404a58;
        case 0x404a5cu: goto label_404a5c;
        case 0x404a60u: goto label_404a60;
        case 0x404a64u: goto label_404a64;
        case 0x404a68u: goto label_404a68;
        case 0x404a6cu: goto label_404a6c;
        case 0x404a70u: goto label_404a70;
        case 0x404a74u: goto label_404a74;
        case 0x404a78u: goto label_404a78;
        case 0x404a7cu: goto label_404a7c;
        case 0x404a80u: goto label_404a80;
        case 0x404a84u: goto label_404a84;
        case 0x404a88u: goto label_404a88;
        case 0x404a8cu: goto label_404a8c;
        case 0x404a90u: goto label_404a90;
        case 0x404a94u: goto label_404a94;
        case 0x404a98u: goto label_404a98;
        case 0x404a9cu: goto label_404a9c;
        case 0x404aa0u: goto label_404aa0;
        case 0x404aa4u: goto label_404aa4;
        case 0x404aa8u: goto label_404aa8;
        case 0x404aacu: goto label_404aac;
        case 0x404ab0u: goto label_404ab0;
        case 0x404ab4u: goto label_404ab4;
        case 0x404ab8u: goto label_404ab8;
        case 0x404abcu: goto label_404abc;
        case 0x404ac0u: goto label_404ac0;
        case 0x404ac4u: goto label_404ac4;
        case 0x404ac8u: goto label_404ac8;
        case 0x404accu: goto label_404acc;
        case 0x404ad0u: goto label_404ad0;
        case 0x404ad4u: goto label_404ad4;
        case 0x404ad8u: goto label_404ad8;
        case 0x404adcu: goto label_404adc;
        case 0x404ae0u: goto label_404ae0;
        case 0x404ae4u: goto label_404ae4;
        default: break;
    }

    ctx->pc = 0x4048a0u;

label_4048a0:
    // 0x4048a0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x4048a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_4048a4:
    // 0x4048a4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4048a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_4048a8:
    // 0x4048a8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4048a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_4048ac:
    // 0x4048ac: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4048acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_4048b0:
    // 0x4048b0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x4048b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_4048b4:
    // 0x4048b4: 0x24120009  addiu       $s2, $zero, 0x9
    ctx->pc = 0x4048b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_4048b8:
    // 0x4048b8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x4048b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_4048bc:
    // 0x4048bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4048bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4048c0:
    // 0x4048c0: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x4048c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_4048c4:
    // 0x4048c4: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x4048c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_4048c8:
    // 0x4048c8: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x4048c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_4048cc:
    // 0x4048cc: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x4048ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_4048d0:
    // 0x4048d0: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x4048d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_4048d4:
    // 0x4048d4: 0x68a60017  ldl         $a2, 0x17($a1)
    ctx->pc = 0x4048d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_4048d8:
    // 0x4048d8: 0x6ca60010  ldr         $a2, 0x10($a1)
    ctx->pc = 0x4048d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_4048dc:
    // 0x4048dc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4048dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4048e0:
    // 0x4048e0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4048e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4048e4:
    // 0x4048e4: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x4048e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4048e8:
    // 0x4048e8: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x4048e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4048ec:
    // 0x4048ec: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x4048ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4048f0:
    // 0x4048f0: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x4048f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4048f4:
    // 0x4048f4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4048f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_4048f8:
    // 0x4048f8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x4048f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4048fc:
    // 0x4048fc: 0xc0f7284  jal         func_3DCA10
label_404900:
    if (ctx->pc == 0x404900u) {
        ctx->pc = 0x404900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4048FCu;
        // 0x404900: 0x24a53300  addiu       $a1, $a1, 0x3300 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404904u;
        goto label_404904;
    }
    ctx->pc = 0x4048FCu;
    SET_GPR_U32(ctx, 31, 0x404904u);
    ctx->pc = 0x404900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4048FCu;
    // 0x404900: 0x24a53300  addiu       $a1, $a1, 0x3300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4048FCu, 0x404904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404904u;
label_404904:
    // 0x404904: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x404904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_404908:
    // 0x404908: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40490c:
    // 0x40490c: 0x24703190  addiu       $s0, $v1, 0x3190
    ctx->pc = 0x40490cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 12688));
label_404910:
    // 0x404910: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x404910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_404914:
    // 0x404914: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x404914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_404918:
    // 0x404918: 0xc0f75f4  jal         func_3DD7D0
label_40491c:
    if (ctx->pc == 0x40491Cu) {
        ctx->pc = 0x40491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404918u;
        // 0x40491c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404920u;
        goto label_404920;
    }
    ctx->pc = 0x404918u;
    SET_GPR_U32(ctx, 31, 0x404920u);
    ctx->pc = 0x40491Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404918u;
    // 0x40491c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x404918u, 0x404920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404920u;
label_404920:
    // 0x404920: 0x83b10070  lb          $s1, 0x70($sp)
    ctx->pc = 0x404920u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
label_404924:
    // 0x404924: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x404924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
label_404928:
    // 0x404928: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_40492c:
    if (ctx->pc == 0x40492Cu) {
        ctx->pc = 0x40492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404928u;
        // 0x40492c: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404930u;
        goto label_404930;
    }
    ctx->pc = 0x404928u;
    {
        const bool branch_taken_0x404928 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x40492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404928u;
        // 0x40492c: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404928) {
            ctx->pc = 0x404938u;
            goto label_404938;
        }
    }
    ctx->pc = 0x404930u;
label_404930:
    // 0x404930: 0x16220015  bne         $s1, $v0, . + 4 + (0x15 << 2)
label_404934:
    if (ctx->pc == 0x404934u) {
        ctx->pc = 0x404934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404930u;
        // 0x404934: 0x24020041  addiu       $v0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404938u;
        goto label_404938;
    }
    ctx->pc = 0x404930u;
    {
        const bool branch_taken_0x404930 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x404934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404930u;
        // 0x404934: 0x24020041  addiu       $v0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404930) {
            ctx->pc = 0x404988u;
            goto label_404988;
        }
    }
    ctx->pc = 0x404938u;
label_404938:
    // 0x404938: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x404938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_40493c:
    // 0x40493c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40493cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_404940:
    // 0x404940: 0xc0f7284  jal         func_3DCA10
label_404944:
    if (ctx->pc == 0x404944u) {
        ctx->pc = 0x404944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404940u;
        // 0x404944: 0x24a53308  addiu       $a1, $a1, 0x3308 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404948u;
        goto label_404948;
    }
    ctx->pc = 0x404940u;
    SET_GPR_U32(ctx, 31, 0x404948u);
    ctx->pc = 0x404944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404940u;
    // 0x404944: 0x24a53308  addiu       $a1, $a1, 0x3308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x404940u, 0x404948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404948u;
label_404948:
    // 0x404948: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x404948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_40494c:
    // 0x40494c: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x40494cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_404950:
    // 0x404950: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x404950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_404954:
    // 0x404954: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x404954u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_404958:
    // 0x404958: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40495c:
    // 0x40495c: 0xc0f75f4  jal         func_3DD7D0
label_404960:
    if (ctx->pc == 0x404960u) {
        ctx->pc = 0x404960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40495Cu;
        // 0x404960: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404964u;
        goto label_404964;
    }
    ctx->pc = 0x40495Cu;
    SET_GPR_U32(ctx, 31, 0x404964u);
    ctx->pc = 0x404960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40495Cu;
    // 0x404960: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x40495Cu, 0x404964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404964u;
label_404964:
    // 0x404964: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x404964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_404968:
    // 0x404968: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x404968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_40496c:
    // 0x40496c: 0xc0f7284  jal         func_3DCA10
label_404970:
    if (ctx->pc == 0x404970u) {
        ctx->pc = 0x404970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40496Cu;
        // 0x404970: 0x24a53310  addiu       $a1, $a1, 0x3310 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404974u;
        goto label_404974;
    }
    ctx->pc = 0x40496Cu;
    SET_GPR_U32(ctx, 31, 0x404974u);
    ctx->pc = 0x404970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40496Cu;
    // 0x404970: 0x24a53310  addiu       $a1, $a1, 0x3310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40496Cu, 0x404974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404974u;
label_404974:
    // 0x404974: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_404978:
    // 0x404978: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x404978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_40497c:
    // 0x40497c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x40497cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_404980:
    // 0x404980: 0x1000000f  b           . + 4 + (0xF << 2)
label_404984:
    if (ctx->pc == 0x404984u) {
        ctx->pc = 0x404984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404980u;
        // 0x404984: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404988u;
        goto label_404988;
    }
    ctx->pc = 0x404980u;
    {
        const bool branch_taken_0x404980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x404984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404980u;
        // 0x404984: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404980) {
            ctx->pc = 0x4049C0u;
            goto label_4049c0;
        }
    }
    ctx->pc = 0x404988u;
label_404988:
    // 0x404988: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_40498c:
    if (ctx->pc == 0x40498Cu) {
        ctx->pc = 0x40498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404988u;
        // 0x40498c: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404990u;
        goto label_404990;
    }
    ctx->pc = 0x404988u;
    {
        const bool branch_taken_0x404988 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x40498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404988u;
        // 0x40498c: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404988) {
            ctx->pc = 0x404998u;
            goto label_404998;
        }
    }
    ctx->pc = 0x404990u;
label_404990:
    // 0x404990: 0x1622004d  bne         $s1, $v0, . + 4 + (0x4D << 2)
label_404994:
    if (ctx->pc == 0x404994u) {
        ctx->pc = 0x404994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404990u;
        // 0x404994: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404998u;
        goto label_404998;
    }
    ctx->pc = 0x404990u;
    {
        const bool branch_taken_0x404990 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x404994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404990u;
        // 0x404994: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404990) {
            ctx->pc = 0x404AC8u;
            goto label_404ac8;
        }
    }
    ctx->pc = 0x404998u;
label_404998:
    // 0x404998: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x404998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_40499c:
    // 0x40499c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40499cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_4049a0:
    // 0x4049a0: 0xc0f7284  jal         func_3DCA10
label_4049a4:
    if (ctx->pc == 0x4049A4u) {
        ctx->pc = 0x4049A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4049A0u;
        // 0x4049a4: 0x24a53248  addiu       $a1, $a1, 0x3248 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4049A8u;
        goto label_4049a8;
    }
    ctx->pc = 0x4049A0u;
    SET_GPR_U32(ctx, 31, 0x4049A8u);
    ctx->pc = 0x4049A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4049A0u;
    // 0x4049a4: 0x24a53248  addiu       $a1, $a1, 0x3248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4049A0u, 0x4049A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4049A8u;
label_4049a8:
    // 0x4049a8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x4049a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4049ac:
    // 0x4049ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4049acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4049b0:
    // 0x4049b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4049b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4049b4:
    // 0x4049b4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4049b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4049b8:
    // 0x4049b8: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x4049b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_4049bc:
    // 0x4049bc: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x4049bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4049c0:
    // 0x4049c0: 0xc0f75f4  jal         func_3DD7D0
label_4049c4:
    if (ctx->pc == 0x4049C4u) {
        ctx->pc = 0x4049C8u;
        goto label_4049c8;
    }
    ctx->pc = 0x4049C0u;
    SET_GPR_U32(ctx, 31, 0x4049C8u);
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4049C0u, 0x4049C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4049C8u;
label_4049c8:
    // 0x4049c8: 0xc100d58  jal         func_403560
label_4049cc:
    if (ctx->pc == 0x4049CCu) {
        ctx->pc = 0x4049CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4049C8u;
        // 0x4049cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4049D0u;
        goto label_4049d0;
    }
    ctx->pc = 0x4049C8u;
    SET_GPR_U32(ctx, 31, 0x4049D0u);
    ctx->pc = 0x4049CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4049C8u;
    // 0x4049cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403560u, 0x4049C8u, 0x4049D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4049D0u;
label_4049d0:
    // 0x4049d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4049d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4049d4:
    // 0x4049d4: 0xc10176a  jal         func_405DA8
label_4049d8:
    if (ctx->pc == 0x4049D8u) {
        ctx->pc = 0x4049D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4049D4u;
        // 0x4049d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4049DCu;
        goto label_4049dc;
    }
    ctx->pc = 0x4049D4u;
    SET_GPR_U32(ctx, 31, 0x4049DCu);
    ctx->pc = 0x4049D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4049D4u;
    // 0x4049d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405DA8u, 0x4049D4u, 0x4049DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4049DCu;
label_4049dc:
    // 0x4049dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4049dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4049e0:
    // 0x4049e0: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_4049e4:
    if (ctx->pc == 0x4049E4u) {
        ctx->pc = 0x4049E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4049E0u;
        // 0x4049e4: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4049E8u;
        goto label_4049e8;
    }
    ctx->pc = 0x4049E0u;
    {
        const bool branch_taken_0x4049e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4049E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4049E0u;
        // 0x4049e4: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4049e0) {
            ctx->pc = 0x4049F0u;
            goto label_4049f0;
        }
    }
    ctx->pc = 0x4049E8u;
label_4049e8:
    // 0x4049e8: 0x10000037  b           . + 4 + (0x37 << 2)
label_4049ec:
    if (ctx->pc == 0x4049ECu) {
        ctx->pc = 0x4049ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4049E8u;
        // 0x4049ec: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4049F0u;
        goto label_4049f0;
    }
    ctx->pc = 0x4049E8u;
    {
        const bool branch_taken_0x4049e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4049ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4049E8u;
        // 0x4049ec: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4049e8) {
            ctx->pc = 0x404AC8u;
            goto label_404ac8;
        }
    }
    ctx->pc = 0x4049F0u;
label_4049f0:
    // 0x4049f0: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
label_4049f4:
    if (ctx->pc == 0x4049F4u) {
        ctx->pc = 0x4049F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4049F0u;
        // 0x4049f4: 0x24020041  addiu       $v0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4049F8u;
        goto label_4049f8;
    }
    ctx->pc = 0x4049F0u;
    {
        const bool branch_taken_0x4049f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4049F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4049F0u;
        // 0x4049f4: 0x24020041  addiu       $v0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4049f0) {
            ctx->pc = 0x404A20u;
            goto label_404a20;
        }
    }
    ctx->pc = 0x4049F8u;
label_4049f8:
    // 0x4049f8: 0x8e0200e4  lw          $v0, 0xE4($s0)
    ctx->pc = 0x4049f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_4049fc:
    // 0x4049fc: 0x3c120040  lui         $s2, 0x40
    ctx->pc = 0x4049fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)64 << 16));
label_404a00:
    // 0x404a00: 0x260400f4  addiu       $a0, $s0, 0xF4
    ctx->pc = 0x404a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
label_404a04:
    // 0x404a04: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x404a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_404a08:
    // 0x404a08: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x404a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
label_404a0c:
    // 0x404a0c: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x404a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_404a10:
    // 0x404a10: 0xc0f808a  jal         func_3E0228
label_404a14:
    if (ctx->pc == 0x404A14u) {
        ctx->pc = 0x404A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A10u;
        // 0x404a14: 0xae0200e4  sw          $v0, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404A18u;
        goto label_404a18;
    }
    ctx->pc = 0x404A10u;
    SET_GPR_U32(ctx, 31, 0x404A18u);
    ctx->pc = 0x404A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404A10u;
    // 0x404a14: 0xae0200e4  sw          $v0, 0xE4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x404A10u, 0x404A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404A18u;
label_404a18:
    // 0x404a18: 0x10000011  b           . + 4 + (0x11 << 2)
label_404a1c:
    if (ctx->pc == 0x404A1Cu) {
        ctx->pc = 0x404A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A18u;
        // 0x404a1c: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404A20u;
        goto label_404a20;
    }
    ctx->pc = 0x404A18u;
    {
        const bool branch_taken_0x404a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x404A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A18u;
        // 0x404a1c: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404a18) {
            ctx->pc = 0x404A60u;
            goto label_404a60;
        }
    }
    ctx->pc = 0x404A20u;
label_404a20:
    // 0x404a20: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
label_404a24:
    if (ctx->pc == 0x404A24u) {
        ctx->pc = 0x404A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A20u;
        // 0x404a24: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404A28u;
        goto label_404a28;
    }
    ctx->pc = 0x404A20u;
    {
        const bool branch_taken_0x404a20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x404A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A20u;
        // 0x404a24: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404a20) {
            ctx->pc = 0x404A3Cu;
            goto label_404a3c;
        }
    }
    ctx->pc = 0x404A28u;
label_404a28:
    // 0x404a28: 0x8e0200e4  lw          $v0, 0xE4($s0)
    ctx->pc = 0x404a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_404a2c:
    // 0x404a2c: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x404a2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_404a30:
    // 0x404a30: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x404a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_404a34:
    // 0x404a34: 0x10000009  b           . + 4 + (0x9 << 2)
label_404a38:
    if (ctx->pc == 0x404A38u) {
        ctx->pc = 0x404A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A34u;
        // 0x404a38: 0xae0200e4  sw          $v0, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404A3Cu;
        goto label_404a3c;
    }
    ctx->pc = 0x404A34u;
    {
        const bool branch_taken_0x404a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x404A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A34u;
        // 0x404a38: 0xae0200e4  sw          $v0, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404a34) {
            ctx->pc = 0x404A5Cu;
            goto label_404a5c;
        }
    }
    ctx->pc = 0x404A3Cu;
label_404a3c:
    // 0x404a3c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_404a40:
    if (ctx->pc == 0x404A40u) {
        ctx->pc = 0x404A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A3Cu;
        // 0x404a40: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404A44u;
        goto label_404a44;
    }
    ctx->pc = 0x404A3Cu;
    {
        const bool branch_taken_0x404a3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x404A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A3Cu;
        // 0x404a40: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404a3c) {
            ctx->pc = 0x404A60u;
            goto label_404a60;
        }
    }
    ctx->pc = 0x404A44u;
label_404a44:
    // 0x404a44: 0x8e0300e4  lw          $v1, 0xE4($s0)
    ctx->pc = 0x404a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_404a48:
    // 0x404a48: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x404a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
label_404a4c:
    // 0x404a4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x404a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_404a50:
    // 0x404a50: 0x24120400  addiu       $s2, $zero, 0x400
    ctx->pc = 0x404a50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_404a54:
    // 0x404a54: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x404a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_404a58:
    // 0x404a58: 0xae0300e4  sw          $v1, 0xE4($s0)
    ctx->pc = 0x404a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 3));
label_404a5c:
    // 0x404a5c: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x404a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_404a60:
    // 0x404a60: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_404a64:
    if (ctx->pc == 0x404A64u) {
        ctx->pc = 0x404A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A60u;
        // 0x404a64: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404A68u;
        goto label_404a68;
    }
    ctx->pc = 0x404A60u;
    {
        const bool branch_taken_0x404a60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x404A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A60u;
        // 0x404a64: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404a60) {
            ctx->pc = 0x404A88u;
            goto label_404a88;
        }
    }
    ctx->pc = 0x404A68u;
label_404a68:
    // 0x404a68: 0x8e0300e4  lw          $v1, 0xE4($s0)
    ctx->pc = 0x404a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_404a6c:
    // 0x404a6c: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x404a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
label_404a70:
    // 0x404a70: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x404a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_404a74:
    // 0x404a74: 0xa20000f4  sb          $zero, 0xF4($s0)
    ctx->pc = 0x404a74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 244), (uint8_t)GPR_U32(ctx, 0));
label_404a78:
    // 0x404a78: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x404a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_404a7c:
    // 0x404a7c: 0x24120800  addiu       $s2, $zero, 0x800
    ctx->pc = 0x404a7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_404a80:
    // 0x404a80: 0xae0300e4  sw          $v1, 0xE4($s0)
    ctx->pc = 0x404a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 3));
label_404a84:
    // 0x404a84: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x404a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_404a88:
    // 0x404a88: 0x56220006  bnel        $s1, $v0, . + 4 + (0x6 << 2)
label_404a8c:
    if (ctx->pc == 0x404A8Cu) {
        ctx->pc = 0x404A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404A88u;
        // 0x404a8c: 0x8e820984  lw          $v0, 0x984($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2436)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404A90u;
        goto label_404a90;
    }
    ctx->pc = 0x404A88u;
    {
        const bool branch_taken_0x404a88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x404a88) {
            ctx->pc = 0x404A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x404A88u;
            // 0x404a8c: 0x8e820984  lw          $v0, 0x984($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x404AA4u;
            goto label_404aa4;
        }
    }
    ctx->pc = 0x404A90u;
label_404a90:
    // 0x404a90: 0x8e0200e4  lw          $v0, 0xE4($s0)
    ctx->pc = 0x404a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_404a94:
    // 0x404a94: 0x34128000  ori         $s2, $zero, 0x8000
    ctx->pc = 0x404a94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_404a98:
    // 0x404a98: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x404a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_404a9c:
    // 0x404a9c: 0xae0200e4  sw          $v0, 0xE4($s0)
    ctx->pc = 0x404a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
label_404aa0:
    // 0x404aa0: 0x8e820984  lw          $v0, 0x984($s4)
    ctx->pc = 0x404aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2436)));
label_404aa4:
    // 0x404aa4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_404aa8:
    if (ctx->pc == 0x404AA8u) {
        ctx->pc = 0x404AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404AA4u;
        // 0x404aa8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404AACu;
        goto label_404aac;
    }
    ctx->pc = 0x404AA4u;
    {
        const bool branch_taken_0x404aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404AA4u;
        // 0x404aa8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404aa4) {
            ctx->pc = 0x404AC4u;
            goto label_404ac4;
        }
    }
    ctx->pc = 0x404AACu;
label_404aac:
    // 0x404aac: 0x3c066769  lui         $a2, 0x6769
    ctx->pc = 0x404aacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26473 << 16));
label_404ab0:
    // 0x404ab0: 0x8c880988  lw          $t0, 0x988($a0)
    ctx->pc = 0x404ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2440)));
label_404ab4:
    // 0x404ab4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x404ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_404ab8:
    // 0x404ab8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x404ab8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_404abc:
    // 0x404abc: 0x40f809  jalr        $v0
label_404ac0:
    if (ctx->pc == 0x404AC0u) {
        ctx->pc = 0x404AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404ABCu;
        // 0x404ac0: 0x34c66e76  ori         $a2, $a2, 0x6E76 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28278);
        ctx->in_delay_slot = false;
        ctx->pc = 0x404AC4u;
        goto label_404ac4;
    }
    ctx->pc = 0x404ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x404AC4u);
        ctx->pc = 0x404AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404ABCu;
        // 0x404ac0: 0x34c66e76  ori         $a2, $a2, 0x6E76 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28278);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404ABCu, 0x404AC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x404AC4u;
label_404ac4:
    // 0x404ac4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x404ac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_404ac8:
    // 0x404ac8: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x404ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_404acc:
    // 0x404acc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x404accu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_404ad0:
    // 0x404ad0: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x404ad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_404ad4:
    // 0x404ad4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x404ad4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_404ad8:
    // 0x404ad8: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x404ad8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_404adc:
    // 0x404adc: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x404adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_404ae0:
    // 0x404ae0: 0x3e00008  jr          $ra
label_404ae4:
    if (ctx->pc == 0x404AE4u) {
        ctx->pc = 0x404AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404AE0u;
        // 0x404ae4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404AE8u;
        goto label_fallthrough_0x404ae0;
    }
    ctx->pc = 0x404AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x404AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404AE0u;
        // 0x404ae4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x404ae0:
    ctx->pc = 0x404AE8u;
}
