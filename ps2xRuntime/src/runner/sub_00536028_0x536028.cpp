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

// Function: sub_00536028
// Address: 0x536028 - 0x537c20
void sub_00536028_0x536028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00536028_0x536028");
#endif

    switch (ctx->pc) {
        case 0x53605cu: goto label_53605c;
        case 0x5360b8u: goto label_5360b8;
        case 0x536114u: goto label_536114;
        case 0x536184u: goto label_536184;
        case 0x5361f4u: goto label_5361f4;
        case 0x536248u: goto label_536248;
        case 0x5362b8u: goto label_5362b8;
        case 0x536344u: goto label_536344;
        case 0x536398u: goto label_536398;
        case 0x536408u: goto label_536408;
        case 0x536498u: goto label_536498;
        case 0x5364ecu: goto label_5364ec;
        case 0x53655cu: goto label_53655c;
        case 0x536600u: goto label_536600;
        case 0x536654u: goto label_536654;
        case 0x5366c4u: goto label_5366c4;
        case 0x53674cu: goto label_53674c;
        case 0x5367a0u: goto label_5367a0;
        case 0x536810u: goto label_536810;
        case 0x536890u: goto label_536890;
        case 0x5368e4u: goto label_5368e4;
        case 0x536954u: goto label_536954;
        case 0x5369ccu: goto label_5369cc;
        case 0x536a20u: goto label_536a20;
        case 0x536a90u: goto label_536a90;
        case 0x536b1cu: goto label_536b1c;
        case 0x536b70u: goto label_536b70;
        case 0x536be0u: goto label_536be0;
        case 0x536c80u: goto label_536c80;
        case 0x536cd4u: goto label_536cd4;
        case 0x536d44u: goto label_536d44;
        case 0x536dccu: goto label_536dcc;
        case 0x536e20u: goto label_536e20;
        case 0x536e90u: goto label_536e90;
        case 0x536f2cu: goto label_536f2c;
        case 0x536f80u: goto label_536f80;
        case 0x536ff0u: goto label_536ff0;
        case 0x537094u: goto label_537094;
        case 0x5370e8u: goto label_5370e8;
        case 0x537158u: goto label_537158;
        case 0x5371ecu: goto label_5371ec;
        case 0x537240u: goto label_537240;
        case 0x5372b0u: goto label_5372b0;
        case 0x537330u: goto label_537330;
        case 0x537384u: goto label_537384;
        case 0x5373f4u: goto label_5373f4;
        case 0x537474u: goto label_537474;
        case 0x5374c8u: goto label_5374c8;
        case 0x537538u: goto label_537538;
        case 0x5375c4u: goto label_5375c4;
        case 0x537618u: goto label_537618;
        case 0x537688u: goto label_537688;
        case 0x53772cu: goto label_53772c;
        case 0x537780u: goto label_537780;
        case 0x5377f0u: goto label_5377f0;
        case 0x537894u: goto label_537894;
        case 0x5378e8u: goto label_5378e8;
        case 0x537958u: goto label_537958;
        case 0x5379f0u: goto label_5379f0;
        case 0x537a44u: goto label_537a44;
        case 0x537ab4u: goto label_537ab4;
        case 0x537b3cu: goto label_537b3c;
        case 0x537b90u: goto label_537b90;
        case 0x537c14u: goto label_537c14;
        default: break;
    }

    ctx->pc = 0x536028u;

label_536028:
    // 0x536028: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x536028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x53602c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x53602cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x536030: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x536030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x536034: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x536034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x536038: 0x14a206ec  bne         $a1, $v0, . + 4 + (0x6EC << 2)
    ctx->pc = 0x536038u;
    {
        const bool branch_taken_0x536038 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x53603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536038u;
        // 0x53603c: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536038) {
            ctx->pc = 0x537BECu;
            goto label_537bec;
        }
    }
    ctx->pc = 0x536040u;
    // 0x536040: 0x108006ea  beqz        $a0, . + 4 + (0x6EA << 2)
    ctx->pc = 0x536040u;
    {
        const bool branch_taken_0x536040 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x536044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536040u;
        // 0x536044: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536040) {
            ctx->pc = 0x537BECu;
            goto label_537bec;
        }
    }
    ctx->pc = 0x536048u;
    // 0x536048: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x536048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53604c: 0x2450b410  addiu       $s0, $v0, -0x4BF0
    ctx->pc = 0x53604cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947856));
    // 0x536050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x536050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536054: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x536054u;
    SET_GPR_U32(ctx, 31, 0x53605Cu);
    ctx->pc = 0x536058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x536054u;
    // 0x536058: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x536054u, 0x53605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53605Cu;
label_53605c:
    // 0x53605c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x53605cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x536060: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536060u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536064: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x536064u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x536068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x536068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53606c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x53606cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x536070: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x536070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x536074: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x536074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x536078: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x536078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x53607c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x53607cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536080: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x536080u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x536084: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x536084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536088: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x536088u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x53608c: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x53608cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x536090: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x536090u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x536094: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x536094u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x536098: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x536098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x53609c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x53609cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5360a0: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x5360a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x5360a4: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x5360a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x5360a8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5360A8u;
    {
        const bool branch_taken_0x5360a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5360ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5360A8u;
        // 0x5360ac: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5360a8) {
            ctx->pc = 0x53610Cu;
            goto label_53610c;
        }
    }
    ctx->pc = 0x5360B0u;
    // 0x5360b0: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x5360b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5360b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5360b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5360b8:
    // 0x5360b8: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x5360b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5360bc: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x5360bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5360c0: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x5360c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5360c4: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x5360c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5360c8: 0x68e50017  ldl         $a1, 0x17($a3)
    ctx->pc = 0x5360c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5360cc: 0x6ce50010  ldr         $a1, 0x10($a3)
    ctx->pc = 0x5360ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5360d0: 0x68e6001f  ldl         $a2, 0x1F($a3)
    ctx->pc = 0x5360d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5360d4: 0x6ce60018  ldr         $a2, 0x18($a3)
    ctx->pc = 0x5360d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5360d8: 0xb1030007  sdl         $v1, 0x7($t0)
    ctx->pc = 0x5360d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5360dc: 0xb5030000  sdr         $v1, 0x0($t0)
    ctx->pc = 0x5360dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5360e0: 0xb104000f  sdl         $a0, 0xF($t0)
    ctx->pc = 0x5360e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5360e4: 0xb5040008  sdr         $a0, 0x8($t0)
    ctx->pc = 0x5360e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5360e8: 0xb1050017  sdl         $a1, 0x17($t0)
    ctx->pc = 0x5360e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5360ec: 0xb5050010  sdr         $a1, 0x10($t0)
    ctx->pc = 0x5360ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5360f0: 0xb106001f  sdl         $a2, 0x1F($t0)
    ctx->pc = 0x5360f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5360f4: 0xb5060018  sdr         $a2, 0x18($t0)
    ctx->pc = 0x5360f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5360f8: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5360f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5360fc: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5360FCu;
    {
        const bool branch_taken_0x5360fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x536100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5360FCu;
        // 0x536100: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5360fc) {
            ctx->pc = 0x5360B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5360b8;
        }
    }
    ctx->pc = 0x536104u;
    // 0x536104: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x536104u;
    {
        const bool branch_taken_0x536104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x536104) {
            ctx->pc = 0x536140u;
            goto label_536140;
        }
    }
    ctx->pc = 0x53610Cu;
label_53610c:
    // 0x53610c: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x53610cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x536110: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x536110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_536114:
    // 0x536114: 0xdce90000  ld          $t1, 0x0($a3)
    ctx->pc = 0x536114u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x536118: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x536118u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x53611c: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x53611cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x536120: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x536120u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x536124: 0xfd090000  sd          $t1, 0x0($t0)
    ctx->pc = 0x536124u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 9));
    // 0x536128: 0xfd0a0008  sd          $t2, 0x8($t0)
    ctx->pc = 0x536128u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 10));
    // 0x53612c: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x53612cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x536130: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x536130u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x536134: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536138: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x536138u;
    {
        const bool branch_taken_0x536138 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x53613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536138u;
        // 0x53613c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536138) {
            ctx->pc = 0x536114u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536114;
        }
    }
    ctx->pc = 0x536140u;
label_536140:
    // 0x536140: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x536140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536144: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x536144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536148: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x536148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x53614c: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x53614cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x536150: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x536150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x536154: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x536154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x536158: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x536158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53615c: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x53615cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536160: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x536160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536164: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x536164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536168: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x536168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53616c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53616cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536170: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x536170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536174: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x536174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536178: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x536178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x53617c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53617Cu;
    SET_GPR_U32(ctx, 31, 0x536184u);
    ctx->pc = 0x536180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53617Cu;
    // 0x536180: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53617Cu, 0x536184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x536184u;
label_536184:
    // 0x536184: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x536184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x536188: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536188u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53618c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x53618cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x536190: 0x24030207  addiu       $v1, $zero, 0x207
    ctx->pc = 0x536190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 519));
    // 0x536194: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x536194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x536198: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536198u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53619c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x53619cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5361a0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5361a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5361a4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5361a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5361a8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5361a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5361ac: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5361acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5361b0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5361b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5361b4: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x5361b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x5361b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5361b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5361bc: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x5361bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x5361c0: 0x3c014278  lui         $at, 0x4278
    ctx->pc = 0x5361c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17016 << 16));
    // 0x5361c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5361c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5361c8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5361c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5361cc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5361ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5361d0: 0xe7a30024  swc1        $f3, 0x24($sp)
    ctx->pc = 0x5361d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5361d4: 0xe7a4003c  swc1        $f4, 0x3C($sp)
    ctx->pc = 0x5361d4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x5361d8: 0xe7a20044  swc1        $f2, 0x44($sp)
    ctx->pc = 0x5361d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x5361dc: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x5361dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x5361e0: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x5361e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5361e4: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x5361e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x5361e8: 0xe7a40030  swc1        $f4, 0x30($sp)
    ctx->pc = 0x5361e8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5361ec: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5361ECu;
    {
        const bool branch_taken_0x5361ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5361F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5361ECu;
        // 0x5361f0: 0xe7a20038  swc1        $f2, 0x38($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5361ec) {
            ctx->pc = 0x536248u;
            goto label_536248;
        }
    }
    ctx->pc = 0x5361F4u;
label_5361f4:
    // 0x5361f4: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x5361f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5361f8: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x5361f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5361fc: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x5361fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x536200: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x536200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x536204: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x536204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x536208: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x536208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x53620c: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x53620cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536210: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x536210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536214: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x536214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536218: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x536218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53621c: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x53621cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536220: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x536220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536224: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x536224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536228: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x536228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53622c: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x53622cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536230: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x536230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536234: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536234u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536238: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x536238u;
    {
        const bool branch_taken_0x536238 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x53623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536238u;
        // 0x53623c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536238) {
            ctx->pc = 0x5361F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5361f4;
        }
    }
    ctx->pc = 0x536240u;
    // 0x536240: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x536240u;
    {
        const bool branch_taken_0x536240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x536240) {
            ctx->pc = 0x536274u;
            goto label_536274;
        }
    }
    ctx->pc = 0x536248u;
label_536248:
    // 0x536248: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x536248u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x53624c: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x53624cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x536250: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x536250u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x536254: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x536254u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x536258: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x536258u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x53625c: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x53625cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x536260: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x536260u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x536264: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x536264u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x536268: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x53626c: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x53626Cu;
    {
        const bool branch_taken_0x53626c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53626Cu;
        // 0x536270: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53626c) {
            ctx->pc = 0x536248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536248;
        }
    }
    ctx->pc = 0x536274u;
label_536274:
    // 0x536274: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x536274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536278: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x536278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53627c: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x53627cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x536280: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x536280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x536284: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x536284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x536288: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x536288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53628c: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x53628cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536290: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x536290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536294: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x536294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536298: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x536298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53629c: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x53629cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5362a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5362a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5362a4: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x5362a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5362a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5362a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5362ac: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x5362acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5362b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5362B0u;
    SET_GPR_U32(ctx, 31, 0x5362B8u);
    ctx->pc = 0x5362B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5362B0u;
    // 0x5362b4: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5362B0u, 0x5362B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5362B8u;
label_5362b8:
    // 0x5362b8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5362b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5362bc: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x5362bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x5362c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5362c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5362c4: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5362c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5362c8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5362c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5362cc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5362ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5362d0: 0x24040287  addiu       $a0, $zero, 0x287
    ctx->pc = 0x5362d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 647));
    // 0x5362d4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5362d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5362d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5362d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5362dc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5362dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5362e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5362e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5362e4: 0x3c013d8f  lui         $at, 0x3D8F
    ctx->pc = 0x5362e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15759 << 16));
    // 0x5362e8: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x5362e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x5362ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5362ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5362f0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5362f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5362f4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5362f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5362f8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5362f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5362fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5362fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x536300: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x536300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x536304: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x536304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x536308: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536308u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53630c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x53630cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x536310: 0xe7a50004  swc1        $f5, 0x4($sp)
    ctx->pc = 0x536310u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x536314: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x536314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x536318: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x536318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x53631c: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x53631cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x536320: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x536320u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x536324: 0xe7a3003c  swc1        $f3, 0x3C($sp)
    ctx->pc = 0x536324u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x536328: 0xe7a20044  swc1        $f2, 0x44($sp)
    ctx->pc = 0x536328u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x53632c: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x53632cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x536330: 0xe7a50000  swc1        $f5, 0x0($sp)
    ctx->pc = 0x536330u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x536334: 0xe7a40020  swc1        $f4, 0x20($sp)
    ctx->pc = 0x536334u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x536338: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x536338u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x53633c: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x53633Cu;
    {
        const bool branch_taken_0x53633c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x536340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53633Cu;
        // 0x536340: 0xe7a20038  swc1        $f2, 0x38($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53633c) {
            ctx->pc = 0x536398u;
            goto label_536398;
        }
    }
    ctx->pc = 0x536344u;
label_536344:
    // 0x536344: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x536344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x536348: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x536348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53634c: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x53634cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x536350: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x536350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x536354: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x536354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x536358: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x536358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x53635c: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x53635cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536360: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x536360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536364: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x536364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536368: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x536368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53636c: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x53636cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536370: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x536370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536374: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x536374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536378: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x536378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53637c: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x53637cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536380: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x536380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536384: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536388: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x536388u;
    {
        const bool branch_taken_0x536388 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x53638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536388u;
        // 0x53638c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536388) {
            ctx->pc = 0x536344u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536344;
        }
    }
    ctx->pc = 0x536390u;
    // 0x536390: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x536390u;
    {
        const bool branch_taken_0x536390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x536390) {
            ctx->pc = 0x5363C4u;
            goto label_5363c4;
        }
    }
    ctx->pc = 0x536398u;
label_536398:
    // 0x536398: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x536398u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x53639c: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x53639cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x5363a0: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x5363a0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x5363a4: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x5363a4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x5363a8: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x5363a8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x5363ac: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x5363acu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x5363b0: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x5363b0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x5363b4: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x5363b4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x5363b8: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5363b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5363bc: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5363BCu;
    {
        const bool branch_taken_0x5363bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x5363C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5363BCu;
        // 0x5363c0: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5363bc) {
            ctx->pc = 0x536398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536398;
        }
    }
    ctx->pc = 0x5363C4u;
label_5363c4:
    // 0x5363c4: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x5363c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5363c8: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x5363c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5363cc: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x5363ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5363d0: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x5363d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5363d4: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x5363d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5363d8: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x5363d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5363dc: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x5363dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5363e0: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x5363e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5363e4: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x5363e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5363e8: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x5363e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5363ec: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x5363ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5363f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5363f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5363f4: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x5363f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5363f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5363f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5363fc: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x5363fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x536400: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x536400u;
    SET_GPR_U32(ctx, 31, 0x536408u);
    ctx->pc = 0x536404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x536400u;
    // 0x536404: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x536400u, 0x536408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x536408u;
label_536408:
    // 0x536408: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x536408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x53640c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x53640cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x536410: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x536410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x536414: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x536414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x536418: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536418u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53641c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x53641cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x536420: 0x24030286  addiu       $v1, $zero, 0x286
    ctx->pc = 0x536420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 646));
    // 0x536424: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x536424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x536428: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536428u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53642c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x53642cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x536430: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x536430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536434: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x536434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x536438: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536438u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53643c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x53643cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x536440: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x536440u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536444: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x536444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x536448: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x536448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53644c: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x53644cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x536450: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x536450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x536454: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x536454u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x536458: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x536458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53645c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x53645cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x536460: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x536460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x536464: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x536464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x536468: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x536468u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x53646c: 0xe7a5003c  swc1        $f5, 0x3C($sp)
    ctx->pc = 0x53646cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x536470: 0xe7a40040  swc1        $f4, 0x40($sp)
    ctx->pc = 0x536470u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x536474: 0xe7a30044  swc1        $f3, 0x44($sp)
    ctx->pc = 0x536474u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x536478: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x536478u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x53647c: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x53647cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x536480: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x536480u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x536484: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x536484u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x536488: 0xe7a50030  swc1        $f5, 0x30($sp)
    ctx->pc = 0x536488u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x53648c: 0xe7a40034  swc1        $f4, 0x34($sp)
    ctx->pc = 0x53648cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x536490: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x536490u;
    {
        const bool branch_taken_0x536490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x536494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536490u;
        // 0x536494: 0xe7a30038  swc1        $f3, 0x38($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x536490) {
            ctx->pc = 0x5364ECu;
            goto label_5364ec;
        }
    }
    ctx->pc = 0x536498u;
label_536498:
    // 0x536498: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x536498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x53649c: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x53649cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5364a0: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x5364a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5364a4: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x5364a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5364a8: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x5364a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5364ac: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x5364acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5364b0: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x5364b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5364b4: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x5364b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5364b8: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x5364b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5364bc: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x5364bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5364c0: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x5364c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5364c4: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x5364c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5364c8: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x5364c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5364cc: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x5364ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5364d0: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x5364d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5364d4: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x5364d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5364d8: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5364d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5364dc: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5364DCu;
    {
        const bool branch_taken_0x5364dc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x5364E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5364DCu;
        // 0x5364e0: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5364dc) {
            ctx->pc = 0x536498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536498;
        }
    }
    ctx->pc = 0x5364E4u;
    // 0x5364e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5364E4u;
    {
        const bool branch_taken_0x5364e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5364e4) {
            ctx->pc = 0x536518u;
            goto label_536518;
        }
    }
    ctx->pc = 0x5364ECu;
label_5364ec:
    // 0x5364ec: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x5364ecu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5364f0: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x5364f0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x5364f4: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x5364f4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x5364f8: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x5364f8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x5364fc: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x5364fcu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x536500: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x536500u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x536504: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x536504u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x536508: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x536508u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x53650c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x53650cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536510: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x536510u;
    {
        const bool branch_taken_0x536510 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536510u;
        // 0x536514: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536510) {
            ctx->pc = 0x5364ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5364ec;
        }
    }
    ctx->pc = 0x536518u;
label_536518:
    // 0x536518: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x536518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53651c: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x53651cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536520: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x536520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x536524: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x536524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x536528: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x536528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53652c: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x53652cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x536530: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x536530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536534: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x536534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536538: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x536538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53653c: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x53653cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536540: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x536540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536544: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x536544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536548: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x536548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53654c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53654cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536550: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x536550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x536554: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x536554u;
    SET_GPR_U32(ctx, 31, 0x53655Cu);
    ctx->pc = 0x536558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x536554u;
    // 0x536558: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x536554u, 0x53655Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53655Cu;
label_53655c:
    // 0x53655c: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x53655cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x536560: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x536560u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x536564: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x536564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x536568: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x536568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53656c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x53656cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x536570: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536570u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536574: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x536574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x536578: 0x24040227  addiu       $a0, $zero, 0x227
    ctx->pc = 0x536578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 551));
    // 0x53657c: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x53657cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x536580: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536580u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536584: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x536584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x536588: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x536588u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53658c: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x53658cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x536590: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x536590u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x536594: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x536594u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x536598: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x536598u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53659c: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x53659cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5365a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5365a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5365a4: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x5365a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x5365a8: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x5365a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x5365ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5365acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5365b0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5365b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5365b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5365b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5365b8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5365b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5365bc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5365bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5365c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5365c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5365c4: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x5365c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5365c8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5365c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5365cc: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x5365ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5365d0: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x5365d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x5365d4: 0xe7a70024  swc1        $f7, 0x24($sp)
    ctx->pc = 0x5365d4u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5365d8: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x5365d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x5365dc: 0xe7a6003c  swc1        $f6, 0x3C($sp)
    ctx->pc = 0x5365dcu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x5365e0: 0xe7a50040  swc1        $f5, 0x40($sp)
    ctx->pc = 0x5365e0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5365e4: 0xe7a40044  swc1        $f4, 0x44($sp)
    ctx->pc = 0x5365e4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x5365e8: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x5365e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x5365ec: 0xe7a70020  swc1        $f7, 0x20($sp)
    ctx->pc = 0x5365ecu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5365f0: 0xe7a60030  swc1        $f6, 0x30($sp)
    ctx->pc = 0x5365f0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5365f4: 0xe7a50034  swc1        $f5, 0x34($sp)
    ctx->pc = 0x5365f4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5365f8: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5365F8u;
    {
        const bool branch_taken_0x5365f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5365FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5365F8u;
        // 0x5365fc: 0xe7a40038  swc1        $f4, 0x38($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5365f8) {
            ctx->pc = 0x536654u;
            goto label_536654;
        }
    }
    ctx->pc = 0x536600u;
label_536600:
    // 0x536600: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x536600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x536604: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x536604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x536608: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x536608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x53660c: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x53660cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x536610: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x536610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x536614: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x536614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x536618: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x536618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53661c: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x53661cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536620: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x536620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536624: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x536624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536628: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x536628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53662c: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x53662cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536630: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x536630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536634: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x536634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536638: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x536638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53663c: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x53663cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536640: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536644: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x536644u;
    {
        const bool branch_taken_0x536644 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536644u;
        // 0x536648: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536644) {
            ctx->pc = 0x536600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536600;
        }
    }
    ctx->pc = 0x53664Cu;
    // 0x53664c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x53664Cu;
    {
        const bool branch_taken_0x53664c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x53664c) {
            ctx->pc = 0x536680u;
            goto label_536680;
        }
    }
    ctx->pc = 0x536654u;
label_536654:
    // 0x536654: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x536654u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x536658: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x536658u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x53665c: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x53665cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x536660: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x536660u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x536664: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x536664u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x536668: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x536668u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x53666c: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x53666cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x536670: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x536670u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x536674: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536678: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x536678u;
    {
        const bool branch_taken_0x536678 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x53667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536678u;
        // 0x53667c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536678) {
            ctx->pc = 0x536654u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536654;
        }
    }
    ctx->pc = 0x536680u;
label_536680:
    // 0x536680: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x536680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536684: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x536684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536688: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x536688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x53668c: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x53668cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x536690: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x536690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x536694: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x536694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x536698: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x536698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53669c: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x53669cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5366a0: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x5366a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5366a4: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x5366a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5366a8: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x5366a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5366ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5366acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5366b0: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x5366b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5366b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5366b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5366b8: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x5366b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5366bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5366BCu;
    SET_GPR_U32(ctx, 31, 0x5366C4u);
    ctx->pc = 0x5366C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5366BCu;
    // 0x5366c0: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5366BCu, 0x5366C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5366C4u;
label_5366c4:
    // 0x5366c4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5366c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5366c8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5366c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5366cc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5366ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5366d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5366d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5366d4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5366d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5366d8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5366d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5366dc: 0x24040226  addiu       $a0, $zero, 0x226
    ctx->pc = 0x5366dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 550));
    // 0x5366e0: 0x3c013d8f  lui         $at, 0x3D8F
    ctx->pc = 0x5366e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15759 << 16));
    // 0x5366e4: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x5366e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x5366e8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x5366e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x5366ec: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5366ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5366f0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5366f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5366f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5366f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5366f8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5366f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5366fc: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5366fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x536700: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536700u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536704: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x536704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x536708: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x536708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x53670c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x53670cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x536710: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536710u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536714: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x536714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x536718: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x536718u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x53671c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x53671cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x536720: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x536720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x536724: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x536724u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x536728: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x536728u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x53672c: 0xe7a3003c  swc1        $f3, 0x3C($sp)
    ctx->pc = 0x53672cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x536730: 0xe7a50044  swc1        $f5, 0x44($sp)
    ctx->pc = 0x536730u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x536734: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x536734u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x536738: 0xe7a30008  swc1        $f3, 0x8($sp)
    ctx->pc = 0x536738u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x53673c: 0xe7a40020  swc1        $f4, 0x20($sp)
    ctx->pc = 0x53673cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x536740: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x536740u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x536744: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x536744u;
    {
        const bool branch_taken_0x536744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x536748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536744u;
        // 0x536748: 0xe7a50038  swc1        $f5, 0x38($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x536744) {
            ctx->pc = 0x5367A0u;
            goto label_5367a0;
        }
    }
    ctx->pc = 0x53674Cu;
label_53674c:
    // 0x53674c: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x53674cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x536750: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x536750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x536754: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x536754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x536758: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x536758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x53675c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x53675cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x536760: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x536760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x536764: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x536764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536768: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x536768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53676c: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x53676cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536770: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x536770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536774: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x536774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536778: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x536778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53677c: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x53677cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536780: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x536780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536784: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x536784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536788: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x536788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53678c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x53678cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536790: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x536790u;
    {
        const bool branch_taken_0x536790 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536790u;
        // 0x536794: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536790) {
            ctx->pc = 0x53674Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53674c;
        }
    }
    ctx->pc = 0x536798u;
    // 0x536798: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x536798u;
    {
        const bool branch_taken_0x536798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x536798) {
            ctx->pc = 0x5367CCu;
            goto label_5367cc;
        }
    }
    ctx->pc = 0x5367A0u;
label_5367a0:
    // 0x5367a0: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x5367a0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5367a4: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x5367a4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x5367a8: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x5367a8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x5367ac: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x5367acu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x5367b0: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x5367b0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x5367b4: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x5367b4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x5367b8: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x5367b8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x5367bc: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x5367bcu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x5367c0: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5367c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5367c4: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5367C4u;
    {
        const bool branch_taken_0x5367c4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x5367C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5367C4u;
        // 0x5367c8: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5367c4) {
            ctx->pc = 0x5367A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5367a0;
        }
    }
    ctx->pc = 0x5367CCu;
label_5367cc:
    // 0x5367cc: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x5367ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5367d0: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x5367d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5367d4: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x5367d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5367d8: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x5367d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5367dc: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x5367dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5367e0: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x5367e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5367e4: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x5367e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5367e8: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x5367e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5367ec: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x5367ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5367f0: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x5367f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5367f4: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x5367f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5367f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5367f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5367fc: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x5367fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536800: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x536800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536804: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x536804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x536808: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x536808u;
    SET_GPR_U32(ctx, 31, 0x536810u);
    ctx->pc = 0x53680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x536808u;
    // 0x53680c: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x536808u, 0x536810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x536810u;
label_536810:
    // 0x536810: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x536810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x536814: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536814u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536818: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x536818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53681c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53681cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x536820: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x536820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x536824: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x536824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x536828: 0x24030206  addiu       $v1, $zero, 0x206
    ctx->pc = 0x536828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
    // 0x53682c: 0x3c01c060  lui         $at, 0xC060
    ctx->pc = 0x53682cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49248 << 16));
    // 0x536830: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x536830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x536834: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x536834u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536838: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x536838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x53683c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x53683cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x536840: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x536840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536844: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x536844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x536848: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536848u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53684c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x53684cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x536850: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x536850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x536854: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x536854u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x536858: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x536858u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x53685c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x53685cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x536860: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x536860u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x536864: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x536864u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x536868: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x536868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x53686c: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x53686cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x536870: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x536870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x536874: 0xe7a40020  swc1        $f4, 0x20($sp)
    ctx->pc = 0x536874u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x536878: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x536878u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x53687c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x53687cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x536880: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x536880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x536884: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x536884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x536888: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x536888u;
    {
        const bool branch_taken_0x536888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536888u;
        // 0x53688c: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x536888) {
            ctx->pc = 0x5368E4u;
            goto label_5368e4;
        }
    }
    ctx->pc = 0x536890u;
label_536890:
    // 0x536890: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x536890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x536894: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x536894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x536898: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x536898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x53689c: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x53689cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5368a0: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x5368a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5368a4: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x5368a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5368a8: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x5368a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5368ac: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x5368acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5368b0: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x5368b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5368b4: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x5368b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5368b8: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x5368b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5368bc: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x5368bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5368c0: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x5368c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5368c4: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x5368c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5368c8: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x5368c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5368cc: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x5368ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5368d0: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5368d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5368d4: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5368D4u;
    {
        const bool branch_taken_0x5368d4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x5368D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5368D4u;
        // 0x5368d8: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5368d4) {
            ctx->pc = 0x536890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536890;
        }
    }
    ctx->pc = 0x5368DCu;
    // 0x5368dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5368DCu;
    {
        const bool branch_taken_0x5368dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5368dc) {
            ctx->pc = 0x536910u;
            goto label_536910;
        }
    }
    ctx->pc = 0x5368E4u;
label_5368e4:
    // 0x5368e4: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x5368e4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5368e8: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x5368e8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x5368ec: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x5368ecu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x5368f0: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x5368f0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x5368f4: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x5368f4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x5368f8: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x5368f8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x5368fc: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x5368fcu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x536900: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x536900u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x536904: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536908: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x536908u;
    {
        const bool branch_taken_0x536908 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x53690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536908u;
        // 0x53690c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536908) {
            ctx->pc = 0x5368E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5368e4;
        }
    }
    ctx->pc = 0x536910u;
label_536910:
    // 0x536910: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x536910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536914: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x536914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536918: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x536918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x53691c: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x53691cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x536920: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x536920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x536924: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x536924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x536928: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x536928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53692c: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x53692cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536930: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x536930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536934: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x536934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536938: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x536938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53693c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53693cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536940: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x536940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x536944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536948: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x536948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x53694c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53694Cu;
    SET_GPR_U32(ctx, 31, 0x536954u);
    ctx->pc = 0x536950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53694Cu;
    // 0x536950: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53694Cu, 0x536954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x536954u;
label_536954:
    // 0x536954: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x536954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x536958: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536958u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53695c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53695cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x536960: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x536960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x536964: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x536964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x536968: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x536968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x53696c: 0x240302e0  addiu       $v1, $zero, 0x2E0
    ctx->pc = 0x53696cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 736));
    // 0x536970: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x536970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x536974: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x536974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x536978: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x536978u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53697c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x53697cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x536980: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x536980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x536984: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x536984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536988: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x536988u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x53698c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x53698cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536990: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x536990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x536994: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x536994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x536998: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x536998u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x53699c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x53699cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5369a0: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x5369a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x5369a4: 0xe7a30024  swc1        $f3, 0x24($sp)
    ctx->pc = 0x5369a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5369a8: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x5369a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x5369ac: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x5369acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x5369b0: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x5369b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x5369b4: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x5369b4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5369b8: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x5369b8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5369bc: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x5369bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5369c0: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x5369c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x5369c4: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5369C4u;
    {
        const bool branch_taken_0x5369c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5369C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5369C4u;
        // 0x5369c8: 0xe7a0003c  swc1        $f0, 0x3C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5369c4) {
            ctx->pc = 0x536A20u;
            goto label_536a20;
        }
    }
    ctx->pc = 0x5369CCu;
label_5369cc:
    // 0x5369cc: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x5369ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5369d0: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x5369d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5369d4: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x5369d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5369d8: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x5369d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5369dc: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x5369dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5369e0: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x5369e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5369e4: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x5369e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5369e8: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x5369e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5369ec: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x5369ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5369f0: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x5369f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5369f4: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x5369f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5369f8: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x5369f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5369fc: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x5369fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536a00: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x536a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536a04: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x536a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536a08: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x536a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536a0c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536a0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536a10: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x536A10u;
    {
        const bool branch_taken_0x536a10 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536A10u;
        // 0x536a14: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536a10) {
            ctx->pc = 0x5369CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5369cc;
        }
    }
    ctx->pc = 0x536A18u;
    // 0x536a18: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x536A18u;
    {
        const bool branch_taken_0x536a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x536a18) {
            ctx->pc = 0x536A4Cu;
            goto label_536a4c;
        }
    }
    ctx->pc = 0x536A20u;
label_536a20:
    // 0x536a20: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x536a20u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x536a24: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x536a24u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x536a28: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x536a28u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x536a2c: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x536a2cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x536a30: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x536a30u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x536a34: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x536a34u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x536a38: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x536a38u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x536a3c: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x536a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x536a40: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536a44: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x536A44u;
    {
        const bool branch_taken_0x536a44 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536A44u;
        // 0x536a48: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536a44) {
            ctx->pc = 0x536A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536a20;
        }
    }
    ctx->pc = 0x536A4Cu;
label_536a4c:
    // 0x536a4c: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x536a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536a50: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x536a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536a54: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x536a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x536a58: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x536a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x536a5c: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x536a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x536a60: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x536a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x536a64: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x536a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536a68: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x536a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536a6c: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x536a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536a70: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x536a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536a74: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x536a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536a78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x536a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536a7c: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x536a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536a80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x536a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536a84: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x536a84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x536a88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x536A88u;
    SET_GPR_U32(ctx, 31, 0x536A90u);
    ctx->pc = 0x536A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x536A88u;
    // 0x536a8c: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x536A88u, 0x536A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x536A90u;
label_536a90:
    // 0x536a90: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x536a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x536a94: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x536a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x536a98: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x536a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x536a9c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x536a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x536aa0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536aa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536aa4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x536aa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x536aa8: 0x240402a6  addiu       $a0, $zero, 0x2A6
    ctx->pc = 0x536aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 678));
    // 0x536aac: 0x3c013e61  lui         $at, 0x3E61
    ctx->pc = 0x536aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15969 << 16));
    // 0x536ab0: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x536ab0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x536ab4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x536ab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x536ab8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x536ab8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536abc: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x536abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x536ac0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x536ac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x536ac4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x536ac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536ac8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x536ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x536acc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x536accu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x536ad0: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x536ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x536ad4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x536ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x536ad8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x536ad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x536adc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x536adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x536ae0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536ae0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536ae4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x536ae4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x536ae8: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x536ae8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x536aec: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x536aecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x536af0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x536af0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x536af4: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x536af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x536af8: 0xe7a60024  swc1        $f6, 0x24($sp)
    ctx->pc = 0x536af8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x536afc: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x536afcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x536b00: 0xe7a5003c  swc1        $f5, 0x3C($sp)
    ctx->pc = 0x536b00u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x536b04: 0xe7a40044  swc1        $f4, 0x44($sp)
    ctx->pc = 0x536b04u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x536b08: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x536b08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x536b0c: 0xe7a60020  swc1        $f6, 0x20($sp)
    ctx->pc = 0x536b0cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x536b10: 0xe7a50030  swc1        $f5, 0x30($sp)
    ctx->pc = 0x536b10u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x536b14: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x536B14u;
    {
        const bool branch_taken_0x536b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x536B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536B14u;
        // 0x536b18: 0xe7a40038  swc1        $f4, 0x38($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x536b14) {
            ctx->pc = 0x536B70u;
            goto label_536b70;
        }
    }
    ctx->pc = 0x536B1Cu;
label_536b1c:
    // 0x536b1c: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x536b1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x536b20: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x536b20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x536b24: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x536b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x536b28: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x536b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x536b2c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x536b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x536b30: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x536b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x536b34: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x536b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536b38: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x536b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536b3c: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x536b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536b40: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x536b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536b44: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x536b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536b48: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x536b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536b4c: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x536b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536b50: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x536b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536b54: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x536b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536b58: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x536b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536b5c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536b60: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x536B60u;
    {
        const bool branch_taken_0x536b60 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536B60u;
        // 0x536b64: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536b60) {
            ctx->pc = 0x536B1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536b1c;
        }
    }
    ctx->pc = 0x536B68u;
    // 0x536b68: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x536B68u;
    {
        const bool branch_taken_0x536b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x536b68) {
            ctx->pc = 0x536B9Cu;
            goto label_536b9c;
        }
    }
    ctx->pc = 0x536B70u;
label_536b70:
    // 0x536b70: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x536b70u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x536b74: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x536b74u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x536b78: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x536b78u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x536b7c: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x536b7cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x536b80: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x536b80u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x536b84: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x536b84u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x536b88: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x536b88u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x536b8c: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x536b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x536b90: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536b90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536b94: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x536B94u;
    {
        const bool branch_taken_0x536b94 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536B94u;
        // 0x536b98: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536b94) {
            ctx->pc = 0x536B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536b70;
        }
    }
    ctx->pc = 0x536B9Cu;
label_536b9c:
    // 0x536b9c: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x536b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536ba0: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x536ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536ba4: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x536ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x536ba8: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x536ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x536bac: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x536bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x536bb0: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x536bb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x536bb4: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x536bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536bb8: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x536bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536bbc: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x536bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536bc0: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x536bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536bc4: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x536bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536bc8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x536bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536bcc: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x536bccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536bd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x536bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536bd4: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x536bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x536bd8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x536BD8u;
    SET_GPR_U32(ctx, 31, 0x536BE0u);
    ctx->pc = 0x536BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x536BD8u;
    // 0x536bdc: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x536BD8u, 0x536BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x536BE0u;
label_536be0:
    // 0x536be0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x536be0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x536be4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536be4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536be8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x536be8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x536bec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x536becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x536bf0: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x536bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x536bf4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x536bf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x536bf8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x536bf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x536bfc: 0x240301e9  addiu       $v1, $zero, 0x1E9
    ctx->pc = 0x536bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 489));
    // 0x536c00: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x536c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x536c04: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x536c04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x536c08: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x536c08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x536c0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x536c0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536c10: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x536c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x536c14: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536c14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536c18: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x536c18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x536c1c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x536c1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536c20: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x536c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x536c24: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x536c24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x536c28: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x536c28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x536c2c: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x536c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x536c30: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x536c30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x536c34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x536c34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x536c38: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x536c38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x536c3c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x536c3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x536c40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x536c40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x536c44: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x536c44u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x536c48: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x536c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x536c4c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x536c4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x536c50: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x536c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x536c54: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x536c54u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x536c58: 0xe7a5003c  swc1        $f5, 0x3C($sp)
    ctx->pc = 0x536c58u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x536c5c: 0xe7a30040  swc1        $f3, 0x40($sp)
    ctx->pc = 0x536c5cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x536c60: 0xe7a60044  swc1        $f6, 0x44($sp)
    ctx->pc = 0x536c60u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x536c64: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x536c64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x536c68: 0xe7a40020  swc1        $f4, 0x20($sp)
    ctx->pc = 0x536c68u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x536c6c: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x536c6cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x536c70: 0xe7a50030  swc1        $f5, 0x30($sp)
    ctx->pc = 0x536c70u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x536c74: 0xe7a30034  swc1        $f3, 0x34($sp)
    ctx->pc = 0x536c74u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x536c78: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x536C78u;
    {
        const bool branch_taken_0x536c78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x536C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536C78u;
        // 0x536c7c: 0xe7a60038  swc1        $f6, 0x38($sp) (Delay Slot)
        { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x536c78) {
            ctx->pc = 0x536CD4u;
            goto label_536cd4;
        }
    }
    ctx->pc = 0x536C80u;
label_536c80:
    // 0x536c80: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x536c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x536c84: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x536c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x536c88: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x536c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x536c8c: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x536c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x536c90: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x536c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x536c94: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x536c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x536c98: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x536c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536c9c: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x536c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536ca0: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x536ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536ca4: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x536ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536ca8: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x536ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536cac: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x536cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536cb0: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x536cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536cb4: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x536cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536cb8: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x536cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536cbc: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x536cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536cc0: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536cc4: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x536CC4u;
    {
        const bool branch_taken_0x536cc4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536CC4u;
        // 0x536cc8: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536cc4) {
            ctx->pc = 0x536C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536c80;
        }
    }
    ctx->pc = 0x536CCCu;
    // 0x536ccc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x536CCCu;
    {
        const bool branch_taken_0x536ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x536ccc) {
            ctx->pc = 0x536D00u;
            goto label_536d00;
        }
    }
    ctx->pc = 0x536CD4u;
label_536cd4:
    // 0x536cd4: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x536cd4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x536cd8: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x536cd8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x536cdc: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x536cdcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x536ce0: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x536ce0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x536ce4: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x536ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x536ce8: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x536ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x536cec: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x536cecu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x536cf0: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x536cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x536cf4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536cf8: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x536CF8u;
    {
        const bool branch_taken_0x536cf8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536CF8u;
        // 0x536cfc: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536cf8) {
            ctx->pc = 0x536CD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536cd4;
        }
    }
    ctx->pc = 0x536D00u;
label_536d00:
    // 0x536d00: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x536d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536d04: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x536d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536d08: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x536d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x536d0c: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x536d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x536d10: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x536d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x536d14: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x536d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x536d18: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x536d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536d1c: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x536d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536d20: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x536d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536d24: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x536d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536d28: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x536d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536d2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x536d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536d30: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x536d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536d34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x536d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536d38: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x536d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x536d3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x536D3Cu;
    SET_GPR_U32(ctx, 31, 0x536D44u);
    ctx->pc = 0x536D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x536D3Cu;
    // 0x536d40: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x536D3Cu, 0x536D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x536D44u;
label_536d44:
    // 0x536d44: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x536d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x536d48: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536d48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536d4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x536d4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x536d50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x536d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x536d54: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x536d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x536d58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x536d58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x536d5c: 0x240302e1  addiu       $v1, $zero, 0x2E1
    ctx->pc = 0x536d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 737));
    // 0x536d60: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x536d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x536d64: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x536d64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x536d68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x536d68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x536d6c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x536d6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536d70: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x536d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x536d74: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536d74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536d78: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x536d78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x536d7c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x536d7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536d80: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x536d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x536d84: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536d84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536d88: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x536d88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x536d8c: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x536d8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x536d90: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x536d90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x536d94: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x536d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x536d98: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x536d98u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x536d9c: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x536d9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x536da0: 0xe7a40040  swc1        $f4, 0x40($sp)
    ctx->pc = 0x536da0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x536da4: 0xe7a30044  swc1        $f3, 0x44($sp)
    ctx->pc = 0x536da4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x536da8: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x536da8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x536dac: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x536dacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x536db0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x536db0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x536db4: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x536db4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x536db8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x536db8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x536dbc: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x536dbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x536dc0: 0xe7a40034  swc1        $f4, 0x34($sp)
    ctx->pc = 0x536dc0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x536dc4: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x536DC4u;
    {
        const bool branch_taken_0x536dc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x536DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536DC4u;
        // 0x536dc8: 0xe7a30038  swc1        $f3, 0x38($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x536dc4) {
            ctx->pc = 0x536E20u;
            goto label_536e20;
        }
    }
    ctx->pc = 0x536DCCu;
label_536dcc:
    // 0x536dcc: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x536dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x536dd0: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x536dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x536dd4: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x536dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x536dd8: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x536dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x536ddc: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x536ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x536de0: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x536de0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x536de4: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x536de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536de8: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x536de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536dec: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x536decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536df0: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x536df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536df4: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x536df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536df8: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x536df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536dfc: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x536dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536e00: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x536e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536e04: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x536e04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536e08: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x536e08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536e0c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536e10: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x536E10u;
    {
        const bool branch_taken_0x536e10 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536E10u;
        // 0x536e14: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536e10) {
            ctx->pc = 0x536DCCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536dcc;
        }
    }
    ctx->pc = 0x536E18u;
    // 0x536e18: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x536E18u;
    {
        const bool branch_taken_0x536e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x536e18) {
            ctx->pc = 0x536E4Cu;
            goto label_536e4c;
        }
    }
    ctx->pc = 0x536E20u;
label_536e20:
    // 0x536e20: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x536e20u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x536e24: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x536e24u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x536e28: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x536e28u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x536e2c: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x536e2cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x536e30: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x536e30u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x536e34: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x536e34u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x536e38: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x536e38u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x536e3c: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x536e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x536e40: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536e40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536e44: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x536E44u;
    {
        const bool branch_taken_0x536e44 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536E44u;
        // 0x536e48: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536e44) {
            ctx->pc = 0x536E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536e20;
        }
    }
    ctx->pc = 0x536E4Cu;
label_536e4c:
    // 0x536e4c: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x536e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536e50: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x536e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536e54: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x536e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x536e58: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x536e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x536e5c: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x536e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x536e60: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x536e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x536e64: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x536e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536e68: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x536e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536e6c: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x536e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536e70: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x536e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536e74: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x536e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536e78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x536e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536e7c: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x536e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536e80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x536e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536e84: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x536e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x536e88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x536E88u;
    SET_GPR_U32(ctx, 31, 0x536E90u);
    ctx->pc = 0x536E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x536E88u;
    // 0x536e8c: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x536E88u, 0x536E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x536E90u;
label_536e90:
    // 0x536e90: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x536e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x536e94: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x536e94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x536e98: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x536e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x536e9c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x536e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x536ea0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536ea0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536ea4: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x536ea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x536ea8: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x536ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x536eac: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x536eacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x536eb0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x536eb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x536eb4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x536eb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x536eb8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x536eb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536ebc: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x536ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x536ec0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x536ec0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x536ec4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x536ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x536ec8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x536ec8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536ecc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x536eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x536ed0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x536ed0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x536ed4: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x536ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x536ed8: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x536ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x536edc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x536edcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x536ee0: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x536ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x536ee4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x536ee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x536ee8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x536ee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x536eec: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x536eecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x536ef0: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x536ef0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x536ef4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x536ef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x536ef8: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x536ef8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x536efc: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x536efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x536f00: 0xe7a70024  swc1        $f7, 0x24($sp)
    ctx->pc = 0x536f00u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x536f04: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x536f04u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x536f08: 0xe7a6003c  swc1        $f6, 0x3C($sp)
    ctx->pc = 0x536f08u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x536f0c: 0xe7a50040  swc1        $f5, 0x40($sp)
    ctx->pc = 0x536f0cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x536f10: 0xe7a40044  swc1        $f4, 0x44($sp)
    ctx->pc = 0x536f10u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x536f14: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x536f14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x536f18: 0xe7a70020  swc1        $f7, 0x20($sp)
    ctx->pc = 0x536f18u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x536f1c: 0xe7a60030  swc1        $f6, 0x30($sp)
    ctx->pc = 0x536f1cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x536f20: 0xe7a50034  swc1        $f5, 0x34($sp)
    ctx->pc = 0x536f20u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x536f24: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x536F24u;
    {
        const bool branch_taken_0x536f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x536F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536F24u;
        // 0x536f28: 0xe7a40038  swc1        $f4, 0x38($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x536f24) {
            ctx->pc = 0x536F80u;
            goto label_536f80;
        }
    }
    ctx->pc = 0x536F2Cu;
label_536f2c:
    // 0x536f2c: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x536f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x536f30: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x536f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x536f34: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x536f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x536f38: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x536f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x536f3c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x536f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x536f40: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x536f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x536f44: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x536f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536f48: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x536f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536f4c: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x536f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536f50: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x536f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536f54: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x536f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536f58: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x536f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536f5c: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x536f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536f60: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x536f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536f64: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x536f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536f68: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x536f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536f6c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536f70: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x536F70u;
    {
        const bool branch_taken_0x536f70 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536F70u;
        // 0x536f74: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536f70) {
            ctx->pc = 0x536F2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536f2c;
        }
    }
    ctx->pc = 0x536F78u;
    // 0x536f78: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x536F78u;
    {
        const bool branch_taken_0x536f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x536f78) {
            ctx->pc = 0x536FACu;
            goto label_536fac;
        }
    }
    ctx->pc = 0x536F80u;
label_536f80:
    // 0x536f80: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x536f80u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x536f84: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x536f84u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x536f88: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x536f88u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x536f8c: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x536f8cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x536f90: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x536f90u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x536f94: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x536f94u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x536f98: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x536f98u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x536f9c: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x536f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x536fa0: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x536fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x536fa4: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x536FA4u;
    {
        const bool branch_taken_0x536fa4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x536FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x536FA4u;
        // 0x536fa8: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x536fa4) {
            ctx->pc = 0x536F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_536f80;
        }
    }
    ctx->pc = 0x536FACu;
label_536fac:
    // 0x536fac: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x536facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x536fb0: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x536fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x536fb4: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x536fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x536fb8: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x536fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x536fbc: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x536fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x536fc0: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x536fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x536fc4: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x536fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536fc8: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x536fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536fcc: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x536fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536fd0: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x536fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536fd4: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x536fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536fd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x536fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536fdc: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x536fdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x536fe0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x536fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x536fe4: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x536fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x536fe8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x536FE8u;
    SET_GPR_U32(ctx, 31, 0x536FF0u);
    ctx->pc = 0x536FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x536FE8u;
    // 0x536fec: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x536FE8u, 0x536FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x536FF0u;
label_536ff0:
    // 0x536ff0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x536ff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x536ff4: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x536ff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x536ff8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x536ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x536ffc: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x536ffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x537000: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x537000u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x537004: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x537004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x537008: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x537008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x53700c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x53700cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x537010: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x537010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x537014: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x537014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537018: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x537018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x53701c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x53701cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x537020: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x537020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537024: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x537024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x537028: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x537028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53702c: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x53702cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x537030: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x537030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x537034: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x537034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x537038: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x537038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x53703c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x53703cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x537040: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x537040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x537044: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x537044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x537048: 0x3c013b44  lui         $at, 0x3B44
    ctx->pc = 0x537048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15172 << 16));
    // 0x53704c: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x53704cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x537050: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x537050u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x537054: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x537054u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x537058: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x537058u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x53705c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x53705cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x537060: 0xe7a80020  swc1        $f8, 0x20($sp)
    ctx->pc = 0x537060u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x537064: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x537064u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x537068: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x537068u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x53706c: 0xe7a4002c  swc1        $f4, 0x2C($sp)
    ctx->pc = 0x53706cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x537070: 0xe7a7003c  swc1        $f7, 0x3C($sp)
    ctx->pc = 0x537070u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x537074: 0xe7a60040  swc1        $f6, 0x40($sp)
    ctx->pc = 0x537074u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x537078: 0xe7a50044  swc1        $f5, 0x44($sp)
    ctx->pc = 0x537078u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x53707c: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x53707cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x537080: 0xe7a80008  swc1        $f8, 0x8($sp)
    ctx->pc = 0x537080u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x537084: 0xe7a70030  swc1        $f7, 0x30($sp)
    ctx->pc = 0x537084u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x537088: 0xe7a60034  swc1        $f6, 0x34($sp)
    ctx->pc = 0x537088u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x53708c: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x53708Cu;
    {
        const bool branch_taken_0x53708c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x537090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53708Cu;
        // 0x537090: 0xe7a50038  swc1        $f5, 0x38($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53708c) {
            ctx->pc = 0x5370E8u;
            goto label_5370e8;
        }
    }
    ctx->pc = 0x537094u;
label_537094:
    // 0x537094: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x537094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x537098: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x537098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53709c: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x53709cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5370a0: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x5370a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5370a4: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x5370a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5370a8: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x5370a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5370ac: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x5370acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5370b0: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x5370b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5370b4: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x5370b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5370b8: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x5370b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5370bc: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x5370bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5370c0: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x5370c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5370c4: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x5370c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5370c8: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x5370c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5370cc: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x5370ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5370d0: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x5370d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5370d4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5370d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5370d8: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5370D8u;
    {
        const bool branch_taken_0x5370d8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x5370DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5370D8u;
        // 0x5370dc: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5370d8) {
            ctx->pc = 0x537094u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537094;
        }
    }
    ctx->pc = 0x5370E0u;
    // 0x5370e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5370E0u;
    {
        const bool branch_taken_0x5370e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5370e0) {
            ctx->pc = 0x537114u;
            goto label_537114;
        }
    }
    ctx->pc = 0x5370E8u;
label_5370e8:
    // 0x5370e8: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x5370e8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5370ec: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x5370ecu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x5370f0: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x5370f0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x5370f4: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x5370f4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x5370f8: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x5370f8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x5370fc: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x5370fcu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x537100: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x537100u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x537104: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x537104u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x537108: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x537108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x53710c: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x53710Cu;
    {
        const bool branch_taken_0x53710c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x537110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53710Cu;
        // 0x537110: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53710c) {
            ctx->pc = 0x5370E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5370e8;
        }
    }
    ctx->pc = 0x537114u;
label_537114:
    // 0x537114: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x537114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537118: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x537118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53711c: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x53711cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x537120: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x537120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x537124: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x537124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x537128: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x537128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53712c: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x53712cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537130: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x537130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537134: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x537134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537138: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x537138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53713c: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x53713cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537140: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x537140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537144: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x537144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x537148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53714c: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x53714cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x537150: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x537150u;
    SET_GPR_U32(ctx, 31, 0x537158u);
    ctx->pc = 0x537154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537150u;
    // 0x537154: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x537150u, 0x537158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537158u;
label_537158:
    // 0x537158: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x537158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x53715c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x53715cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x537160: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x537160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x537164: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x537164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x537168: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x537168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x53716c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x53716cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x537170: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x537170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x537174: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x537174u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x537178: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x537178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x53717c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x53717cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537180: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x537180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x537184: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x537184u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x537188: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x537188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x53718c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x53718cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537190: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x537190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x537194: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x537194u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x537198: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x537198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x53719c: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x53719cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x5371a0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5371a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5371a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5371a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5371a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5371a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5371ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5371acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5371b0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5371b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5371b4: 0xe7a60008  swc1        $f6, 0x8($sp)
    ctx->pc = 0x5371b4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5371b8: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x5371b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x5371bc: 0xe7a50024  swc1        $f5, 0x24($sp)
    ctx->pc = 0x5371bcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5371c0: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x5371c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x5371c4: 0xe7a4003c  swc1        $f4, 0x3C($sp)
    ctx->pc = 0x5371c4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x5371c8: 0xe7a30040  swc1        $f3, 0x40($sp)
    ctx->pc = 0x5371c8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5371cc: 0xe7a20044  swc1        $f2, 0x44($sp)
    ctx->pc = 0x5371ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x5371d0: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x5371d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x5371d4: 0xe7a60004  swc1        $f6, 0x4($sp)
    ctx->pc = 0x5371d4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5371d8: 0xe7a50020  swc1        $f5, 0x20($sp)
    ctx->pc = 0x5371d8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5371dc: 0xe7a40030  swc1        $f4, 0x30($sp)
    ctx->pc = 0x5371dcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5371e0: 0xe7a30034  swc1        $f3, 0x34($sp)
    ctx->pc = 0x5371e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5371e4: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5371E4u;
    {
        const bool branch_taken_0x5371e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5371E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5371E4u;
        // 0x5371e8: 0xe7a20038  swc1        $f2, 0x38($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5371e4) {
            ctx->pc = 0x537240u;
            goto label_537240;
        }
    }
    ctx->pc = 0x5371ECu;
label_5371ec:
    // 0x5371ec: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x5371ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5371f0: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x5371f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5371f4: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x5371f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5371f8: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x5371f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5371fc: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x5371fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x537200: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x537200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x537204: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x537204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537208: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x537208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53720c: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x53720cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537210: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x537210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537214: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x537214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537218: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x537218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53721c: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x53721cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537220: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x537220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537224: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x537224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537228: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x537228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53722c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x53722cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x537230: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x537230u;
    {
        const bool branch_taken_0x537230 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x537234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537230u;
        // 0x537234: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537230) {
            ctx->pc = 0x5371ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5371ec;
        }
    }
    ctx->pc = 0x537238u;
    // 0x537238: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x537238u;
    {
        const bool branch_taken_0x537238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x537238) {
            ctx->pc = 0x53726Cu;
            goto label_53726c;
        }
    }
    ctx->pc = 0x537240u;
label_537240:
    // 0x537240: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x537240u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x537244: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x537244u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x537248: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x537248u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x53724c: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x53724cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x537250: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x537250u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x537254: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x537254u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x537258: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x537258u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x53725c: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x53725cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x537260: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x537260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x537264: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x537264u;
    {
        const bool branch_taken_0x537264 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x537268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537264u;
        // 0x537268: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537264) {
            ctx->pc = 0x537240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537240;
        }
    }
    ctx->pc = 0x53726Cu;
label_53726c:
    // 0x53726c: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x53726cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537270: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x537270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x537274: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x537274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x537278: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x537278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x53727c: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x53727cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x537280: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x537280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x537284: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x537284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537288: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x537288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53728c: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x53728cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537290: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x537290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537294: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x537294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537298: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x537298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53729c: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x53729cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5372a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5372a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5372a4: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x5372a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5372a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5372A8u;
    SET_GPR_U32(ctx, 31, 0x5372B0u);
    ctx->pc = 0x5372ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5372A8u;
    // 0x5372ac: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5372A8u, 0x5372B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5372B0u;
label_5372b0:
    // 0x5372b0: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5372b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5372b4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5372b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5372b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5372b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5372bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5372bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5372c0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5372c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5372c4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x5372c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x5372c8: 0x240402a6  addiu       $a0, $zero, 0x2A6
    ctx->pc = 0x5372c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 678));
    // 0x5372cc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5372ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5372d0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5372d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5372d4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5372d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5372d8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5372d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5372dc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5372dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5372e0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5372e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5372e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5372e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5372e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5372e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5372ec: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x5372ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x5372f0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5372f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5372f4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5372f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5372f8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5372f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5372fc: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x5372fcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x537300: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x537300u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x537304: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x537304u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x537308: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x537308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x53730c: 0xe7a50024  swc1        $f5, 0x24($sp)
    ctx->pc = 0x53730cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x537310: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x537310u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x537314: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x537314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x537318: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x537318u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x53731c: 0xe7a50020  swc1        $f5, 0x20($sp)
    ctx->pc = 0x53731cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x537320: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x537320u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x537324: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x537324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x537328: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x537328u;
    {
        const bool branch_taken_0x537328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537328u;
        // 0x53732c: 0xe7a0003c  swc1        $f0, 0x3C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x537328) {
            ctx->pc = 0x537384u;
            goto label_537384;
        }
    }
    ctx->pc = 0x537330u;
label_537330:
    // 0x537330: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x537330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x537334: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x537334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x537338: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x537338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x53733c: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x53733cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x537340: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x537340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x537344: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x537344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x537348: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x537348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53734c: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x53734cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x537350: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x537350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537354: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x537354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537358: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x537358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53735c: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x53735cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537360: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x537360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537364: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x537364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537368: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x537368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53736c: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x53736cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537370: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x537370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x537374: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x537374u;
    {
        const bool branch_taken_0x537374 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x537378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537374u;
        // 0x537378: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537374) {
            ctx->pc = 0x537330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537330;
        }
    }
    ctx->pc = 0x53737Cu;
    // 0x53737c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x53737Cu;
    {
        const bool branch_taken_0x53737c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x53737c) {
            ctx->pc = 0x5373B0u;
            goto label_5373b0;
        }
    }
    ctx->pc = 0x537384u;
label_537384:
    // 0x537384: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x537384u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x537388: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x537388u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x53738c: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x53738cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x537390: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x537390u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x537394: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x537394u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x537398: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x537398u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x53739c: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x53739cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x5373a0: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x5373a0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x5373a4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5373a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5373a8: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5373A8u;
    {
        const bool branch_taken_0x5373a8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x5373ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5373A8u;
        // 0x5373ac: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5373a8) {
            ctx->pc = 0x537384u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537384;
        }
    }
    ctx->pc = 0x5373B0u;
label_5373b0:
    // 0x5373b0: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x5373b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5373b4: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x5373b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5373b8: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x5373b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5373bc: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x5373bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5373c0: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x5373c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5373c4: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x5373c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5373c8: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x5373c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5373cc: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x5373ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5373d0: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x5373d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5373d4: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x5373d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5373d8: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x5373d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5373dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5373dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5373e0: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x5373e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5373e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5373e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5373e8: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x5373e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5373ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5373ECu;
    SET_GPR_U32(ctx, 31, 0x5373F4u);
    ctx->pc = 0x5373F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5373ECu;
    // 0x5373f0: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5373ECu, 0x5373F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5373F4u;
label_5373f4:
    // 0x5373f4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5373f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5373f8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5373f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5373fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5373fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x537400: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x537400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x537404: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x537404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x537408: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x537408u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x53740c: 0x24030206  addiu       $v1, $zero, 0x206
    ctx->pc = 0x53740cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
    // 0x537410: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x537410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x537414: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x537414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x537418: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x537418u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53741c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x53741cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x537420: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x537420u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x537424: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x537424u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x537428: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x537428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53742c: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x53742cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x537430: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x537430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x537434: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x537434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x537438: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x537438u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x53743c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x53743cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x537440: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x537440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x537444: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x537444u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x537448: 0xe7a3003c  swc1        $f3, 0x3C($sp)
    ctx->pc = 0x537448u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x53744c: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x53744cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x537450: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x537450u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x537454: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x537454u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x537458: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x537458u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x53745c: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x53745cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x537460: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x537460u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x537464: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x537464u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x537468: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x537468u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x53746c: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x53746Cu;
    {
        const bool branch_taken_0x53746c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x537470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53746Cu;
        // 0x537470: 0xe7a10040  swc1        $f1, 0x40($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53746c) {
            ctx->pc = 0x5374C8u;
            goto label_5374c8;
        }
    }
    ctx->pc = 0x537474u;
label_537474:
    // 0x537474: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x537474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x537478: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x537478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53747c: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x53747cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x537480: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x537480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x537484: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x537484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x537488: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x537488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x53748c: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x53748cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537490: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x537490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x537494: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x537494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537498: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x537498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53749c: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x53749cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5374a0: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x5374a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5374a4: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x5374a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5374a8: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x5374a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5374ac: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x5374acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5374b0: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x5374b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5374b4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5374b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5374b8: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5374B8u;
    {
        const bool branch_taken_0x5374b8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x5374BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5374B8u;
        // 0x5374bc: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5374b8) {
            ctx->pc = 0x537474u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537474;
        }
    }
    ctx->pc = 0x5374C0u;
    // 0x5374c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5374C0u;
    {
        const bool branch_taken_0x5374c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5374c0) {
            ctx->pc = 0x5374F4u;
            goto label_5374f4;
        }
    }
    ctx->pc = 0x5374C8u;
label_5374c8:
    // 0x5374c8: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x5374c8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5374cc: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x5374ccu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x5374d0: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x5374d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x5374d4: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x5374d4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x5374d8: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x5374d8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x5374dc: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x5374dcu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x5374e0: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x5374e0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x5374e4: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x5374e4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x5374e8: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5374e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5374ec: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5374ECu;
    {
        const bool branch_taken_0x5374ec = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x5374F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5374ECu;
        // 0x5374f0: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5374ec) {
            ctx->pc = 0x5374C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5374c8;
        }
    }
    ctx->pc = 0x5374F4u;
label_5374f4:
    // 0x5374f4: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x5374f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5374f8: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x5374f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5374fc: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x5374fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x537500: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x537500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x537504: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x537504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x537508: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x537508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53750c: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x53750cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537510: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x537510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537514: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x537514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537518: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x537518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53751c: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x53751cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537520: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x537520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537524: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x537524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537528: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x537528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53752c: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x53752cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x537530: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x537530u;
    SET_GPR_U32(ctx, 31, 0x537538u);
    ctx->pc = 0x537534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537530u;
    // 0x537534: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x537530u, 0x537538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537538u;
label_537538:
    // 0x537538: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x537538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x53753c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x53753cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x537540: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x537540u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x537544: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x537544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x537548: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x537548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x53754c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x53754cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x537550: 0x24030206  addiu       $v1, $zero, 0x206
    ctx->pc = 0x537550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
    // 0x537554: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x537554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x537558: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x537558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x53755c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x53755cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537560: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x537560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x537564: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x537564u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x537568: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x537568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x53756c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x53756cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537570: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x537570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x537574: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x537574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x537578: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x537578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x53757c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x53757cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x537580: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x537580u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x537584: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x537584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x537588: 0xe7a50004  swc1        $f5, 0x4($sp)
    ctx->pc = 0x537588u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x53758c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x53758cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x537590: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x537590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x537594: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x537594u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x537598: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x537598u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x53759c: 0xe7a3003c  swc1        $f3, 0x3C($sp)
    ctx->pc = 0x53759cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x5375a0: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x5375a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x5375a4: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x5375a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x5375a8: 0xe7a50000  swc1        $f5, 0x0($sp)
    ctx->pc = 0x5375a8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5375ac: 0xe7a40020  swc1        $f4, 0x20($sp)
    ctx->pc = 0x5375acu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5375b0: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x5375b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5375b4: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x5375b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5375b8: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x5375b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x5375bc: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5375BCu;
    {
        const bool branch_taken_0x5375bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5375C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5375BCu;
        // 0x5375c0: 0xe7a10040  swc1        $f1, 0x40($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5375bc) {
            ctx->pc = 0x537618u;
            goto label_537618;
        }
    }
    ctx->pc = 0x5375C4u;
label_5375c4:
    // 0x5375c4: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x5375c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5375c8: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x5375c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5375cc: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x5375ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5375d0: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x5375d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5375d4: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x5375d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5375d8: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x5375d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5375dc: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x5375dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5375e0: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x5375e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5375e4: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x5375e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5375e8: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x5375e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5375ec: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x5375ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5375f0: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x5375f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5375f4: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x5375f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5375f8: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x5375f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5375fc: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x5375fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537600: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x537600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537604: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x537604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x537608: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x537608u;
    {
        const bool branch_taken_0x537608 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x53760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537608u;
        // 0x53760c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537608) {
            ctx->pc = 0x5375C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5375c4;
        }
    }
    ctx->pc = 0x537610u;
    // 0x537610: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x537610u;
    {
        const bool branch_taken_0x537610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x537610) {
            ctx->pc = 0x537644u;
            goto label_537644;
        }
    }
    ctx->pc = 0x537618u;
label_537618:
    // 0x537618: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x537618u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x53761c: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x53761cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x537620: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x537620u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x537624: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x537624u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x537628: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x537628u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x53762c: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x53762cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x537630: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x537630u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x537634: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x537634u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x537638: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x537638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x53763c: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x53763Cu;
    {
        const bool branch_taken_0x53763c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x537640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53763Cu;
        // 0x537640: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53763c) {
            ctx->pc = 0x537618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537618;
        }
    }
    ctx->pc = 0x537644u;
label_537644:
    // 0x537644: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x537644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537648: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x537648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53764c: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x53764cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x537650: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x537650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x537654: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x537654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x537658: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x537658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53765c: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x53765cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537660: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x537660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537664: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x537664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537668: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x537668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53766c: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x53766cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537670: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x537670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537674: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x537674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x537678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53767c: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x53767cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x537680: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x537680u;
    SET_GPR_U32(ctx, 31, 0x537688u);
    ctx->pc = 0x537684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537680u;
    // 0x537684: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x537680u, 0x537688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537688u;
label_537688:
    // 0x537688: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x537688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x53768c: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x53768cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x537690: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x537690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x537694: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x537694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x537698: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x537698u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x53769c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x53769cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x5376a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5376a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5376a4: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x5376a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x5376a8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x5376a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x5376ac: 0x240502e6  addiu       $a1, $zero, 0x2E6
    ctx->pc = 0x5376acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 742));
    // 0x5376b0: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x5376b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x5376b4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5376b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5376b8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5376b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5376bc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5376bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5376c0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5376c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5376c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5376c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5376c8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5376c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5376cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5376ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5376d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5376d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5376d4: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x5376d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x5376d8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5376d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5376dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5376dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5376e0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5376e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5376e4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5376e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5376e8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5376e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5376ec: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x5376ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5376f0: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x5376f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5376f4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5376f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5376f8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x5376f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x5376fc: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x5376fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x537700: 0xe7a70024  swc1        $f7, 0x24($sp)
    ctx->pc = 0x537700u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x537704: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x537704u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x537708: 0xe7a6003c  swc1        $f6, 0x3C($sp)
    ctx->pc = 0x537708u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x53770c: 0xe7a50040  swc1        $f5, 0x40($sp)
    ctx->pc = 0x53770cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x537710: 0xe7a40044  swc1        $f4, 0x44($sp)
    ctx->pc = 0x537710u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x537714: 0xa7a50054  sh          $a1, 0x54($sp)
    ctx->pc = 0x537714u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 5));
    // 0x537718: 0xe7a70020  swc1        $f7, 0x20($sp)
    ctx->pc = 0x537718u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x53771c: 0xe7a60030  swc1        $f6, 0x30($sp)
    ctx->pc = 0x53771cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x537720: 0xe7a50034  swc1        $f5, 0x34($sp)
    ctx->pc = 0x537720u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x537724: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x537724u;
    {
        const bool branch_taken_0x537724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x537728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537724u;
        // 0x537728: 0xe7a40038  swc1        $f4, 0x38($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x537724) {
            ctx->pc = 0x537780u;
            goto label_537780;
        }
    }
    ctx->pc = 0x53772Cu;
label_53772c:
    // 0x53772c: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x53772cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x537730: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x537730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x537734: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x537734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x537738: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x537738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x53773c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x53773cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x537740: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x537740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x537744: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x537744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537748: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x537748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53774c: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x53774cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537750: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x537750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537754: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x537754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537758: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x537758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53775c: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x53775cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537760: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x537760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537764: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x537764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537768: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x537768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53776c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x53776cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x537770: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x537770u;
    {
        const bool branch_taken_0x537770 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x537774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537770u;
        // 0x537774: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537770) {
            ctx->pc = 0x53772Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53772c;
        }
    }
    ctx->pc = 0x537778u;
    // 0x537778: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x537778u;
    {
        const bool branch_taken_0x537778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x537778) {
            ctx->pc = 0x5377ACu;
            goto label_5377ac;
        }
    }
    ctx->pc = 0x537780u;
label_537780:
    // 0x537780: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x537780u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x537784: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x537784u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x537788: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x537788u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x53778c: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x53778cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x537790: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x537790u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x537794: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x537794u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x537798: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x537798u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x53779c: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x53779cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x5377a0: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5377a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5377a4: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5377A4u;
    {
        const bool branch_taken_0x5377a4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x5377A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5377A4u;
        // 0x5377a8: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5377a4) {
            ctx->pc = 0x537780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537780;
        }
    }
    ctx->pc = 0x5377ACu;
label_5377ac:
    // 0x5377ac: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x5377acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5377b0: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x5377b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5377b4: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x5377b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5377b8: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x5377b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5377bc: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x5377bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5377c0: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x5377c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5377c4: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x5377c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5377c8: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x5377c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5377cc: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x5377ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5377d0: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x5377d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5377d4: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x5377d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5377d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5377d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5377dc: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x5377dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5377e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5377e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5377e4: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x5377e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5377e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5377E8u;
    SET_GPR_U32(ctx, 31, 0x5377F0u);
    ctx->pc = 0x5377ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5377E8u;
    // 0x5377ec: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5377E8u, 0x5377F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5377F0u;
label_5377f0:
    // 0x5377f0: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5377f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5377f4: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x5377f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x5377f8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x5377f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5377fc: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5377fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x537800: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x537800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x537804: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x537804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x537808: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x537808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x53780c: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x53780cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x537810: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x537810u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x537814: 0x240502e6  addiu       $a1, $zero, 0x2E6
    ctx->pc = 0x537814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 742));
    // 0x537818: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x537818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x53781c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x53781cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x537820: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x537820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x537824: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x537824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537828: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x537828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x53782c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x53782cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x537830: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x537830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537834: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x537834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x537838: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x537838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53783c: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x53783cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x537840: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x537840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x537844: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x537844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x537848: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x537848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x53784c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x53784cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x537850: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x537850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x537854: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x537854u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x537858: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x537858u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x53785c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x53785cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x537860: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x537860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x537864: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x537864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x537868: 0xe7a70024  swc1        $f7, 0x24($sp)
    ctx->pc = 0x537868u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x53786c: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x53786cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x537870: 0xe7a6003c  swc1        $f6, 0x3C($sp)
    ctx->pc = 0x537870u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x537874: 0xe7a50040  swc1        $f5, 0x40($sp)
    ctx->pc = 0x537874u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x537878: 0xe7a40044  swc1        $f4, 0x44($sp)
    ctx->pc = 0x537878u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x53787c: 0xa7a50054  sh          $a1, 0x54($sp)
    ctx->pc = 0x53787cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 5));
    // 0x537880: 0xe7a70020  swc1        $f7, 0x20($sp)
    ctx->pc = 0x537880u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x537884: 0xe7a60030  swc1        $f6, 0x30($sp)
    ctx->pc = 0x537884u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x537888: 0xe7a50034  swc1        $f5, 0x34($sp)
    ctx->pc = 0x537888u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x53788c: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x53788Cu;
    {
        const bool branch_taken_0x53788c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x537890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53788Cu;
        // 0x537890: 0xe7a40038  swc1        $f4, 0x38($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53788c) {
            ctx->pc = 0x5378E8u;
            goto label_5378e8;
        }
    }
    ctx->pc = 0x537894u;
label_537894:
    // 0x537894: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x537894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x537898: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x537898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53789c: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x53789cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5378a0: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x5378a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5378a4: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x5378a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5378a8: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x5378a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5378ac: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x5378acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5378b0: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x5378b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5378b4: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x5378b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5378b8: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x5378b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5378bc: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x5378bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5378c0: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x5378c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5378c4: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x5378c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5378c8: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x5378c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5378cc: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x5378ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5378d0: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x5378d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5378d4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5378d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5378d8: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5378D8u;
    {
        const bool branch_taken_0x5378d8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x5378DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5378D8u;
        // 0x5378dc: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5378d8) {
            ctx->pc = 0x537894u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537894;
        }
    }
    ctx->pc = 0x5378E0u;
    // 0x5378e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5378E0u;
    {
        const bool branch_taken_0x5378e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5378e0) {
            ctx->pc = 0x537914u;
            goto label_537914;
        }
    }
    ctx->pc = 0x5378E8u;
label_5378e8:
    // 0x5378e8: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x5378e8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5378ec: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x5378ecu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x5378f0: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x5378f0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x5378f4: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x5378f4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x5378f8: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x5378f8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x5378fc: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x5378fcu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x537900: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x537900u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x537904: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x537904u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x537908: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x537908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x53790c: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x53790Cu;
    {
        const bool branch_taken_0x53790c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x537910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53790Cu;
        // 0x537910: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53790c) {
            ctx->pc = 0x5378E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5378e8;
        }
    }
    ctx->pc = 0x537914u;
label_537914:
    // 0x537914: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x537914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537918: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x537918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53791c: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x53791cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x537920: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x537920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x537924: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x537924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x537928: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x537928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53792c: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x53792cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537930: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x537930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537934: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x537934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537938: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x537938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53793c: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x53793cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537940: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x537940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537944: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x537944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x537948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53794c: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x53794cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x537950: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x537950u;
    SET_GPR_U32(ctx, 31, 0x537958u);
    ctx->pc = 0x537954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537950u;
    // 0x537954: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x537950u, 0x537958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537958u;
label_537958:
    // 0x537958: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x537958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x53795c: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x53795cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x537960: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x537960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x537964: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x537964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x537968: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x537968u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53796c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x53796cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x537970: 0x24040206  addiu       $a0, $zero, 0x206
    ctx->pc = 0x537970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
    // 0x537974: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x537974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x537978: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x537978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x53797c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x53797cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537980: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x537980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x537984: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x537984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x537988: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x537988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53798c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x53798cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x537990: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x537990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x537994: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x537994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x537998: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x537998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x53799c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53799cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5379a0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5379a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5379a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5379a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5379a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5379a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5379ac: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5379acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5379b0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5379b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5379b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5379b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5379b8: 0xe7a70004  swc1        $f7, 0x4($sp)
    ctx->pc = 0x5379b8u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5379bc: 0xe7a30008  swc1        $f3, 0x8($sp)
    ctx->pc = 0x5379bcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5379c0: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x5379c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x5379c4: 0xe7a40020  swc1        $f4, 0x20($sp)
    ctx->pc = 0x5379c4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5379c8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x5379c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5379cc: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x5379ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x5379d0: 0xe7a2002c  swc1        $f2, 0x2C($sp)
    ctx->pc = 0x5379d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x5379d4: 0xe7a6003c  swc1        $f6, 0x3C($sp)
    ctx->pc = 0x5379d4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x5379d8: 0xe7a50044  swc1        $f5, 0x44($sp)
    ctx->pc = 0x5379d8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x5379dc: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x5379dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x5379e0: 0xe7a70000  swc1        $f7, 0x0($sp)
    ctx->pc = 0x5379e0u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5379e4: 0xe7a60030  swc1        $f6, 0x30($sp)
    ctx->pc = 0x5379e4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5379e8: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5379E8u;
    {
        const bool branch_taken_0x5379e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5379ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5379E8u;
        // 0x5379ec: 0xe7a50038  swc1        $f5, 0x38($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5379e8) {
            ctx->pc = 0x537A44u;
            goto label_537a44;
        }
    }
    ctx->pc = 0x5379F0u;
label_5379f0:
    // 0x5379f0: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x5379f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5379f4: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x5379f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5379f8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x5379f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5379fc: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x5379fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x537a00: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x537a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x537a04: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x537a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x537a08: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x537a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537a0c: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x537a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x537a10: 0xb1040007  sdl         $a0, 0x7($t0)
    ctx->pc = 0x537a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a14: 0xb5040000  sdr         $a0, 0x0($t0)
    ctx->pc = 0x537a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a18: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x537a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a1c: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x537a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a20: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x537a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a24: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x537a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a28: 0xb109001f  sdl         $t1, 0x1F($t0)
    ctx->pc = 0x537a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a2c: 0xb5090018  sdr         $t1, 0x18($t0)
    ctx->pc = 0x537a2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a30: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x537a30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x537a34: 0x14f1ffee  bne         $a3, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x537A34u;
    {
        const bool branch_taken_0x537a34 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x537A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537A34u;
        // 0x537a38: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537a34) {
            ctx->pc = 0x5379F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5379f0;
        }
    }
    ctx->pc = 0x537A3Cu;
    // 0x537a3c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x537A3Cu;
    {
        const bool branch_taken_0x537a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x537a3c) {
            ctx->pc = 0x537A70u;
            goto label_537a70;
        }
    }
    ctx->pc = 0x537A44u;
label_537a44:
    // 0x537a44: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x537a44u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x537a48: 0xdce20008  ld          $v0, 0x8($a3)
    ctx->pc = 0x537a48u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x537a4c: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x537a4cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x537a50: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x537a50u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x537a54: 0xfd0a0000  sd          $t2, 0x0($t0)
    ctx->pc = 0x537a54u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 10));
    // 0x537a58: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x537a58u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x537a5c: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x537a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x537a60: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x537a60u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x537a64: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x537a64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x537a68: 0x14f1fff6  bne         $a3, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x537A68u;
    {
        const bool branch_taken_0x537a68 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        ctx->pc = 0x537A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537A68u;
        // 0x537a6c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537a68) {
            ctx->pc = 0x537A44u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537a44;
        }
    }
    ctx->pc = 0x537A70u;
label_537a70:
    // 0x537a70: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x537a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537a74: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x537a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x537a78: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x537a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x537a7c: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x537a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x537a80: 0x68e20017  ldl         $v0, 0x17($a3)
    ctx->pc = 0x537a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x537a84: 0x6ce20010  ldr         $v0, 0x10($a3)
    ctx->pc = 0x537a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x537a88: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x537a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a8c: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x537a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a90: 0xb10a000f  sdl         $t2, 0xF($t0)
    ctx->pc = 0x537a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a94: 0xb50a0008  sdr         $t2, 0x8($t0)
    ctx->pc = 0x537a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a98: 0xb1020017  sdl         $v0, 0x17($t0)
    ctx->pc = 0x537a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537a9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x537a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537aa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x537aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537aa4: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x537aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x537aa8: 0xb5020010  sdr         $v0, 0x10($t0)
    ctx->pc = 0x537aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537aac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x537AACu;
    SET_GPR_U32(ctx, 31, 0x537AB4u);
    ctx->pc = 0x537AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537AACu;
    // 0x537ab0: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x537AACu, 0x537AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537AB4u;
label_537ab4:
    // 0x537ab4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x537ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x537ab8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x537ab8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x537abc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x537abcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x537ac0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x537ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537ac4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x537ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x537ac8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x537ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x537acc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x537accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x537ad0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x537ad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x537ad4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x537ad4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x537ad8: 0x24030206  addiu       $v1, $zero, 0x206
    ctx->pc = 0x537ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
    // 0x537adc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x537adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x537ae0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x537ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x537ae4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x537ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537ae8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x537ae8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x537aec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x537aecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x537af0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x537af0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x537af4: 0x30c40007  andi        $a0, $a2, 0x7
    ctx->pc = 0x537af4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x537af8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x537af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x537afc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x537afcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x537b00: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x537b00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x537b04: 0xe7a50004  swc1        $f5, 0x4($sp)
    ctx->pc = 0x537b04u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x537b08: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x537b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x537b0c: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x537b0cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x537b10: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x537b10u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x537b14: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x537b14u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x537b18: 0xe7a1002c  swc1        $f1, 0x2C($sp)
    ctx->pc = 0x537b18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x537b1c: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x537b1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x537b20: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x537b20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x537b24: 0xe7a50000  swc1        $f5, 0x0($sp)
    ctx->pc = 0x537b24u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x537b28: 0xe7a40008  swc1        $f4, 0x8($sp)
    ctx->pc = 0x537b28u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x537b2c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x537b2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x537b30: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x537b30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x537b34: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x537B34u;
    {
        const bool branch_taken_0x537b34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x537B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537B34u;
        // 0x537b38: 0xe7a0003c  swc1        $f0, 0x3C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x537b34) {
            ctx->pc = 0x537B90u;
            goto label_537b90;
        }
    }
    ctx->pc = 0x537B3Cu;
label_537b3c:
    // 0x537b3c: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x537b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x537b40: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x537b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x537b44: 0x68a7000f  ldl         $a3, 0xF($a1)
    ctx->pc = 0x537b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x537b48: 0x6ca70008  ldr         $a3, 0x8($a1)
    ctx->pc = 0x537b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x537b4c: 0x68a90017  ldl         $t1, 0x17($a1)
    ctx->pc = 0x537b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537b50: 0x6ca90010  ldr         $t1, 0x10($a1)
    ctx->pc = 0x537b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x537b54: 0x68aa001f  ldl         $t2, 0x1F($a1)
    ctx->pc = 0x537b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x537b58: 0x6caa0018  ldr         $t2, 0x18($a1)
    ctx->pc = 0x537b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x537b5c: 0xb0c40007  sdl         $a0, 0x7($a2)
    ctx->pc = 0x537b5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537b60: 0xb4c40000  sdr         $a0, 0x0($a2)
    ctx->pc = 0x537b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537b64: 0xb0c7000f  sdl         $a3, 0xF($a2)
    ctx->pc = 0x537b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537b68: 0xb4c70008  sdr         $a3, 0x8($a2)
    ctx->pc = 0x537b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537b6c: 0xb0c90017  sdl         $t1, 0x17($a2)
    ctx->pc = 0x537b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537b70: 0xb4c90010  sdr         $t1, 0x10($a2)
    ctx->pc = 0x537b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537b74: 0xb0ca001f  sdl         $t2, 0x1F($a2)
    ctx->pc = 0x537b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537b78: 0xb4ca0018  sdr         $t2, 0x18($a2)
    ctx->pc = 0x537b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537b7c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x537b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x537b80: 0x14b1ffee  bne         $a1, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x537B80u;
    {
        const bool branch_taken_0x537b80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 17));
        ctx->pc = 0x537B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537B80u;
        // 0x537b84: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537b80) {
            ctx->pc = 0x537B3Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537b3c;
        }
    }
    ctx->pc = 0x537B88u;
    // 0x537b88: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x537B88u;
    {
        const bool branch_taken_0x537b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x537b88) {
            ctx->pc = 0x537BBCu;
            goto label_537bbc;
        }
    }
    ctx->pc = 0x537B90u;
label_537b90:
    // 0x537b90: 0xdca20000  ld          $v0, 0x0($a1)
    ctx->pc = 0x537b90u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x537b94: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x537b94u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x537b98: 0xdca40010  ld          $a0, 0x10($a1)
    ctx->pc = 0x537b98u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x537b9c: 0xdca70018  ld          $a3, 0x18($a1)
    ctx->pc = 0x537b9cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x537ba0: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x537ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x537ba4: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x537ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x537ba8: 0xfcc40010  sd          $a0, 0x10($a2)
    ctx->pc = 0x537ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 4));
    // 0x537bac: 0xfcc70018  sd          $a3, 0x18($a2)
    ctx->pc = 0x537bacu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 7));
    // 0x537bb0: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x537bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x537bb4: 0x14b1fff6  bne         $a1, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x537BB4u;
    {
        const bool branch_taken_0x537bb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 17));
        ctx->pc = 0x537BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537BB4u;
        // 0x537bb8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537bb4) {
            ctx->pc = 0x537B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_537b90;
        }
    }
    ctx->pc = 0x537BBCu;
label_537bbc:
    // 0x537bbc: 0x68a90007  ldl         $t1, 0x7($a1)
    ctx->pc = 0x537bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x537bc0: 0x6ca90000  ldr         $t1, 0x0($a1)
    ctx->pc = 0x537bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x537bc4: 0x68aa000f  ldl         $t2, 0xF($a1)
    ctx->pc = 0x537bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x537bc8: 0x6caa0008  ldr         $t2, 0x8($a1)
    ctx->pc = 0x537bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x537bcc: 0x68a20017  ldl         $v0, 0x17($a1)
    ctx->pc = 0x537bccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x537bd0: 0x6ca20010  ldr         $v0, 0x10($a1)
    ctx->pc = 0x537bd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x537bd4: 0xb0c90007  sdl         $t1, 0x7($a2)
    ctx->pc = 0x537bd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537bd8: 0xb4c90000  sdr         $t1, 0x0($a2)
    ctx->pc = 0x537bd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537bdc: 0xb0ca000f  sdl         $t2, 0xF($a2)
    ctx->pc = 0x537bdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537be0: 0xb4ca0008  sdr         $t2, 0x8($a2)
    ctx->pc = 0x537be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537be4: 0xb0c20017  sdl         $v0, 0x17($a2)
    ctx->pc = 0x537be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x537be8: 0xb4c20010  sdr         $v0, 0x10($a2)
    ctx->pc = 0x537be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_537bec:
    // 0x537bec: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x537becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x537bf0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x537bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x537bf4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x537bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x537bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x537BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537BF8u;
        // 0x537bfc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537C00u;
    // 0x537c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x537c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x537c04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x537c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x537c08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x537c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x537c0c: 0xc14d80a  jal         func_536028
    ctx->pc = 0x537C0Cu;
    SET_GPR_U32(ctx, 31, 0x537C14u);
    ctx->pc = 0x537C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537C0Cu;
    // 0x537c10: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x536028u;
    goto label_536028;
    ctx->pc = 0x537C14u;
label_537c14:
    // 0x537c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x537c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x537c18: 0x3e00008  jr          $ra
    ctx->pc = 0x537C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537C18u;
        // 0x537c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537C20u;
}
