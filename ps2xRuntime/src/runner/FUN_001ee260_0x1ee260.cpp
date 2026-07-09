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

// Function: FUN_001ee260
// Address: 0x1ee260 - 0x1ee8e0
void FUN_001ee260_0x1ee260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ee260_0x1ee260");
#endif

    switch (ctx->pc) {
        case 0x1ee2d0u: goto label_1ee2d0;
        case 0x1ee364u: goto label_1ee364;
        case 0x1ee380u: goto label_1ee380;
        case 0x1ee394u: goto label_1ee394;
        case 0x1ee3b0u: goto label_1ee3b0;
        case 0x1ee3c4u: goto label_1ee3c4;
        case 0x1ee3e0u: goto label_1ee3e0;
        case 0x1ee534u: goto label_1ee534;
        case 0x1ee554u: goto label_1ee554;
        case 0x1ee590u: goto label_1ee590;
        case 0x1ee5a0u: goto label_1ee5a0;
        case 0x1ee5bcu: goto label_1ee5bc;
        case 0x1ee5e0u: goto label_1ee5e0;
        case 0x1ee614u: goto label_1ee614;
        case 0x1ee658u: goto label_1ee658;
        case 0x1ee66cu: goto label_1ee66c;
        case 0x1ee678u: goto label_1ee678;
        case 0x1ee6d8u: goto label_1ee6d8;
        case 0x1ee6ecu: goto label_1ee6ec;
        case 0x1ee720u: goto label_1ee720;
        case 0x1ee744u: goto label_1ee744;
        case 0x1ee794u: goto label_1ee794;
        case 0x1ee7acu: goto label_1ee7ac;
        case 0x1ee7c0u: goto label_1ee7c0;
        case 0x1ee7e4u: goto label_1ee7e4;
        case 0x1ee800u: goto label_1ee800;
        case 0x1ee814u: goto label_1ee814;
        case 0x1ee82cu: goto label_1ee82c;
        case 0x1ee848u: goto label_1ee848;
        case 0x1ee85cu: goto label_1ee85c;
        case 0x1ee874u: goto label_1ee874;
        case 0x1ee890u: goto label_1ee890;
        case 0x1ee8a4u: goto label_1ee8a4;
        default: break;
    }

    ctx->pc = 0x1ee260u;

    // 0x1ee260: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1ee260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1ee264: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x1ee264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x1ee268: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x1ee268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x1ee26c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ee26cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee270: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1ee270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x1ee274: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1ee274u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee278: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1ee278u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee27c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1ee27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee280: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x1ee280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x1ee284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ee284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee288: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x1ee288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x1ee28c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ee28cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ee290: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x1ee290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x1ee294: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x1ee294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee298: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x1ee298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x1ee29c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x1ee29cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x1ee2a0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1ee2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1ee2a4: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x1ee2a4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x1ee2a8: 0xe7b50128  swc1        $f21, 0x128($sp)
    ctx->pc = 0x1ee2a8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x1ee2ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ee2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee2b0: 0xafa70068  sw          $a3, 0x68($sp)
    ctx->pc = 0x1ee2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
    // 0x1ee2b4: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x1ee2b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x1ee2b8: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x1ee2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x1ee2bc: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x1ee2bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x1ee2c0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1ee2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1ee2c4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1ee2c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee2c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EE2C8u;
    SET_GPR_U32(ctx, 31, 0x1EE2D0u);
    ctx->pc = 0x1EE2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE2C8u;
    // 0x1ee2cc: 0xe7b40120  swc1        $f20, 0x120($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EE2C8u, 0x1EE2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE2D0u;
label_1ee2d0:
    // 0x1ee2d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ee2d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ee2d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ee2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ee2d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ee2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ee2dc: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1ee2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1ee2e0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ee2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ee2e4: 0x3c030013  lui         $v1, 0x13
    ctx->pc = 0x1ee2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
    // 0x1ee2e8: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1ee2e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1ee2ec: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x1ee2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x1ee2f0: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1ee2f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1ee2f4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1ee2f4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1ee2f8: 0x2467ea28  addiu       $a3, $v1, -0x15D8
    ctx->pc = 0x1ee2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961704));
    // 0x1ee2fc: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x1ee2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1ee300: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x1ee300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1ee304: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x1ee304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1ee308: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x1ee308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1ee30c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x1ee30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1ee310: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x1ee310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1ee314: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x1ee314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ee318: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x1ee318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ee31c: 0xb3a4002f  sdl         $a0, 0x2F($sp)
    ctx->pc = 0x1ee31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ee320: 0xb7a40028  sdr         $a0, 0x28($sp)
    ctx->pc = 0x1ee320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ee324: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x1ee324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ee328: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x1ee328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ee32c: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1ee32cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1ee330: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1ee330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1ee334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee338: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x1ee338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x1ee33c: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x1ee33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x1ee340: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1ee340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1ee344: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1ee344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x1ee348: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1ee348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x1ee34c: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x1ee34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x1ee350: 0xafb00044  sw          $s0, 0x44($sp)
    ctx->pc = 0x1ee350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 16));
    // 0x1ee354: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x1ee354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x1ee358: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1ee358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1ee35c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EE35Cu;
    SET_GPR_U32(ctx, 31, 0x1EE364u);
    ctx->pc = 0x1EE360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE35Cu;
    // 0x1ee360: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EE35Cu, 0x1EE364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE364u;
label_1ee364:
    // 0x1ee364: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE364u;
    {
        const bool branch_taken_0x1ee364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE364u;
        // 0x1ee368: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee364) {
            ctx->pc = 0x1EE384u;
            goto label_1ee384;
        }
    }
    ctx->pc = 0x1EE36Cu;
    // 0x1ee36c: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x1ee36cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x1ee370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee374: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1ee374u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1ee378: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1EE378u;
    SET_GPR_U32(ctx, 31, 0x1EE380u);
    ctx->pc = 0x1EE37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE378u;
    // 0x1ee37c: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1EE378u, 0x1EE380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE380u;
label_1ee380:
    // 0x1ee380: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ee384:
    // 0x1ee384: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x1ee384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x1ee388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee38c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EE38Cu;
    SET_GPR_U32(ctx, 31, 0x1EE394u);
    ctx->pc = 0x1EE390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE38Cu;
    // 0x1ee390: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EE38Cu, 0x1EE394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE394u;
label_1ee394:
    // 0x1ee394: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE394u;
    {
        const bool branch_taken_0x1ee394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE394u;
        // 0x1ee398: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee394) {
            ctx->pc = 0x1EE3B4u;
            goto label_1ee3b4;
        }
    }
    ctx->pc = 0x1EE39Cu;
    // 0x1ee39c: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x1ee39cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x1ee3a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3a4: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1ee3a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1ee3a8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1EE3A8u;
    SET_GPR_U32(ctx, 31, 0x1EE3B0u);
    ctx->pc = 0x1EE3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE3A8u;
    // 0x1ee3ac: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1EE3A8u, 0x1EE3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3B0u;
label_1ee3b0:
    // 0x1ee3b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee3b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ee3b4:
    // 0x1ee3b4: 0x3c054141  lui         $a1, 0x4141
    ctx->pc = 0x1ee3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16705 << 16));
    // 0x1ee3b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3bc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EE3BCu;
    SET_GPR_U32(ctx, 31, 0x1EE3C4u);
    ctx->pc = 0x1EE3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE3BCu;
    // 0x1ee3c0: 0x34a5474f  ori         $a1, $a1, 0x474F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EE3BCu, 0x1EE3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3C4u;
label_1ee3c4:
    // 0x1ee3c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE3C4u;
    {
        const bool branch_taken_0x1ee3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE3C4u;
        // 0x1ee3c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee3c4) {
            ctx->pc = 0x1EE3E4u;
            goto label_1ee3e4;
        }
    }
    ctx->pc = 0x1EE3CCu;
    // 0x1ee3cc: 0x3c054141  lui         $a1, 0x4141
    ctx->pc = 0x1ee3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16705 << 16));
    // 0x1ee3d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3d4: 0x34a5474f  ori         $a1, $a1, 0x474F
    ctx->pc = 0x1ee3d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18255);
    // 0x1ee3d8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1EE3D8u;
    SET_GPR_U32(ctx, 31, 0x1EE3E0u);
    ctx->pc = 0x1EE3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE3D8u;
    // 0x1ee3dc: 0xafa60078  sw          $a2, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1EE3D8u, 0x1EE3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3E0u;
label_1ee3e0:
    // 0x1ee3e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee3e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ee3e4:
    // 0x1ee3e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ee3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee3e8: 0x12a5001a  beq         $s5, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EE3E8u;
    {
        const bool branch_taken_0x1ee3e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 5));
        ctx->pc = 0x1EE3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE3E8u;
        // 0x1ee3ec: 0x2aa20002  slti        $v0, $s5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee3e8) {
            ctx->pc = 0x1EE454u;
            goto label_1ee454;
        }
    }
    ctx->pc = 0x1EE3F0u;
    // 0x1ee3f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE3F0u;
    {
        const bool branch_taken_0x1ee3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE3F0u;
        // 0x1ee3f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee3f0) {
            ctx->pc = 0x1EE408u;
            goto label_1ee408;
        }
    }
    ctx->pc = 0x1EE3F8u;
    // 0x1ee3f8: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE3F8u;
    {
        const bool branch_taken_0x1ee3f8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE3F8u;
        // 0x1ee3fc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee3f8) {
            ctx->pc = 0x1EE420u;
            goto label_1ee420;
        }
    }
    ctx->pc = 0x1EE400u;
    // 0x1ee400: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1EE400u;
    {
        const bool branch_taken_0x1ee400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee400) {
            ctx->pc = 0x1EE4F8u;
            goto label_1ee4f8;
        }
    }
    ctx->pc = 0x1EE408u;
label_1ee408:
    // 0x1ee408: 0x12a20019  beq         $s5, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EE408u;
    {
        const bool branch_taken_0x1ee408 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE408u;
        // 0x1ee40c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee408) {
            ctx->pc = 0x1EE470u;
            goto label_1ee470;
        }
    }
    ctx->pc = 0x1EE410u;
    // 0x1ee410: 0x12a20029  beq         $s5, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1EE410u;
    {
        const bool branch_taken_0x1ee410 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE410u;
        // 0x1ee414: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee410) {
            ctx->pc = 0x1EE4B8u;
            goto label_1ee4b8;
        }
    }
    ctx->pc = 0x1EE418u;
    // 0x1ee418: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1EE418u;
    {
        const bool branch_taken_0x1ee418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee418) {
            ctx->pc = 0x1EE4F8u;
            goto label_1ee4f8;
        }
    }
    ctx->pc = 0x1EE420u;
label_1ee420:
    // 0x1ee420: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ee420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ee424: 0x3c135053  lui         $s3, 0x5053
    ctx->pc = 0x1ee424u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20563 << 16));
    // 0x1ee428: 0x3c124449  lui         $s2, 0x4449
    ctx->pc = 0x1ee428u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17481 << 16));
    // 0x1ee42c: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x1ee42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x1ee430: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1ee430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1ee434: 0x3673574f  ori         $s3, $s3, 0x574F
    ctx->pc = 0x1ee434u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)22351);
    // 0x1ee438: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x1ee438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x1ee43c: 0x36524753  ori         $s2, $s2, 0x4753
    ctx->pc = 0x1ee43cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18259);
    // 0x1ee440: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x1ee440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x1ee444: 0x241e007f  addiu       $fp, $zero, 0x7F
    ctx->pc = 0x1ee444u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ee448: 0xafb00034  sw          $s0, 0x34($sp)
    ctx->pc = 0x1ee448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 16));
    // 0x1ee44c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1EE44Cu;
    {
        const bool branch_taken_0x1ee44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE44Cu;
        // 0x1ee450: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee44c) {
            ctx->pc = 0x1EE4F8u;
            goto label_1ee4f8;
        }
    }
    ctx->pc = 0x1EE454u;
label_1ee454:
    // 0x1ee454: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ee454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ee458: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1ee458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ee45c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1ee45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ee460: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1ee460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1ee464: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1ee464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ee468: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1EE468u;
    {
        const bool branch_taken_0x1ee468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE468u;
        // 0x1ee46c: 0x2407000b  addiu       $a3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee468) {
            ctx->pc = 0x1EE4CCu;
            goto label_1ee4cc;
        }
    }
    ctx->pc = 0x1EE470u;
label_1ee470:
    // 0x1ee470: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1ee470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ee474: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1ee474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1ee478: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1ee478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1ee47c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1ee47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1ee480: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1ee480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ee484: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1ee484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ee488: 0x3c135043  lui         $s3, 0x5043
    ctx->pc = 0x1ee488u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20547 << 16));
    // 0x1ee48c: 0x3c124449  lui         $s2, 0x4449
    ctx->pc = 0x1ee48cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17481 << 16));
    // 0x1ee490: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ee490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ee494: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1ee494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1ee498: 0x3673574f  ori         $s3, $s3, 0x574F
    ctx->pc = 0x1ee498u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)22351);
    // 0x1ee49c: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x1ee49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x1ee4a0: 0x36525943  ori         $s2, $s2, 0x5943
    ctx->pc = 0x1ee4a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)22851);
    // 0x1ee4a4: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x1ee4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    // 0x1ee4a8: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x1ee4a8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ee4ac: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1ee4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1ee4b0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1EE4B0u;
    {
        const bool branch_taken_0x1ee4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4B0u;
        // 0x1ee4b4: 0xafa60034  sw          $a2, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4b0) {
            ctx->pc = 0x1EE4F8u;
            goto label_1ee4f8;
        }
    }
    ctx->pc = 0x1EE4B8u;
label_1ee4b8:
    // 0x1ee4b8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1ee4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1ee4bc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1ee4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1ee4c0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1ee4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ee4c4: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x1ee4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1ee4c8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1ee4c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1ee4cc:
    // 0x1ee4cc: 0x3c135043  lui         $s3, 0x5043
    ctx->pc = 0x1ee4ccu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20547 << 16));
    // 0x1ee4d0: 0x3c124449  lui         $s2, 0x4449
    ctx->pc = 0x1ee4d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17481 << 16));
    // 0x1ee4d4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1ee4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1ee4d8: 0x3673574f  ori         $s3, $s3, 0x574F
    ctx->pc = 0x1ee4d8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)22351);
    // 0x1ee4dc: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1ee4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1ee4e0: 0x36525943  ori         $s2, $s2, 0x5943
    ctx->pc = 0x1ee4e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)22851);
    // 0x1ee4e4: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x1ee4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x1ee4e8: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x1ee4e8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ee4ec: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x1ee4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    // 0x1ee4f0: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1ee4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x1ee4f4: 0xafa70034  sw          $a3, 0x34($sp)
    ctx->pc = 0x1ee4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 7));
label_1ee4f8:
    // 0x1ee4f8: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE4F8u;
    {
        const bool branch_taken_0x1ee4f8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4F8u;
        // 0x1ee4fc: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4f8) {
            ctx->pc = 0x1EE50Cu;
            goto label_1ee50c;
        }
    }
    ctx->pc = 0x1EE500u;
    // 0x1ee500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee504: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE504u;
    {
        const bool branch_taken_0x1ee504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE504u;
        // 0x1ee508: 0x24a5ea40  addiu       $a1, $a1, -0x15C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee504) {
            ctx->pc = 0x1EE524u;
            goto label_1ee524;
        }
    }
    ctx->pc = 0x1EE50Cu;
label_1ee50c:
    // 0x1ee50c: 0x6a0000a  bltz        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x1EE50Cu;
    {
        const bool branch_taken_0x1ee50c = (GPR_S32(ctx, 21) < 0);
        ctx->pc = 0x1EE510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE50Cu;
        // 0x1ee510: 0x2aa20004  slti        $v0, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee50c) {
            ctx->pc = 0x1EE538u;
            goto label_1ee538;
        }
    }
    ctx->pc = 0x1EE514u;
    // 0x1ee514: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE514u;
    {
        const bool branch_taken_0x1ee514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE514u;
        // 0x1ee518: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee514) {
            ctx->pc = 0x1EE538u;
            goto label_1ee538;
        }
    }
    ctx->pc = 0x1EE51Cu;
    // 0x1ee51c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee520: 0x24a5ea70  addiu       $a1, $a1, -0x1590
    ctx->pc = 0x1ee520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961776));
label_1ee524:
    // 0x1ee524: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ee524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee528: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1ee528u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ee52c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE52Cu;
    SET_GPR_U32(ctx, 31, 0x1EE534u);
    ctx->pc = 0x1EE530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE52Cu;
    // 0x1ee530: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE52Cu, 0x1EE534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE534u;
label_1ee534:
    // 0x1ee534: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ee538:
    // 0x1ee538: 0x16200085  bnez        $s1, . + 4 + (0x85 << 2)
    ctx->pc = 0x1EE538u;
    {
        const bool branch_taken_0x1ee538 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE538u;
        // 0x1ee53c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee538) {
            ctx->pc = 0x1EE750u;
            goto label_1ee750;
        }
    }
    ctx->pc = 0x1EE540u;
    // 0x1ee540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee544: 0x24a5eae0  addiu       $a1, $a1, -0x1520
    ctx->pc = 0x1ee544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961888));
    // 0x1ee548: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x1ee548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1ee54c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE54Cu;
    SET_GPR_U32(ctx, 31, 0x1EE554u);
    ctx->pc = 0x1EE550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE54Cu;
    // 0x1ee550: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE54Cu, 0x1EE554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE554u;
label_1ee554:
    // 0x1ee554: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee558: 0x1620007d  bnez        $s1, . + 4 + (0x7D << 2)
    ctx->pc = 0x1EE558u;
    {
        const bool branch_taken_0x1ee558 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE558u;
        // 0x1ee55c: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee558) {
            ctx->pc = 0x1EE750u;
            goto label_1ee750;
        }
    }
    ctx->pc = 0x1EE560u;
    // 0x1ee560: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ee560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ee564: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1ee564u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee568: 0x24a5eb18  addiu       $a1, $a1, -0x14E8
    ctx->pc = 0x1ee568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961944));
    // 0x1ee56c: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x1ee56cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ee570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee574: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x1ee574u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ee578: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ee578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee57c: 0x8faa002c  lw          $t2, 0x2C($sp)
    ctx->pc = 0x1ee57cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ee580: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x1ee580u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee584: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1ee584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1ee588: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE588u;
    SET_GPR_U32(ctx, 31, 0x1EE590u);
    ctx->pc = 0x1EE58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE588u;
    // 0x1ee58c: 0xafb60008  sw          $s6, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE588u, 0x1EE590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE590u;
label_1ee590:
    // 0x1ee590: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee594: 0x1620006e  bnez        $s1, . + 4 + (0x6E << 2)
    ctx->pc = 0x1EE594u;
    {
        const bool branch_taken_0x1ee594 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee594) {
            ctx->pc = 0x1EE750u;
            goto label_1ee750;
        }
    }
    ctx->pc = 0x1EE59Cu;
    // 0x1ee59c: 0x0  nop
    ctx->pc = 0x1ee59cu;
    // NOP
label_1ee5a0:
    // 0x1ee5a0: 0x3c070013  lui         $a3, 0x13
    ctx->pc = 0x1ee5a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19 << 16));
    // 0x1ee5a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee5a8: 0x24e5e658  addiu       $a1, $a3, -0x19A8
    ctx->pc = 0x1ee5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960728));
    // 0x1ee5ac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ee5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee5b0: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x1ee5b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1ee5b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE5B4u;
    SET_GPR_U32(ctx, 31, 0x1EE5BCu);
    ctx->pc = 0x1EE5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE5B4u;
    // 0x1ee5b8: 0x27a8004c  addiu       $t0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE5B4u, 0x1EE5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE5BCu;
label_1ee5bc:
    // 0x1ee5bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee5bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee5c0: 0x16200063  bnez        $s1, . + 4 + (0x63 << 2)
    ctx->pc = 0x1EE5C0u;
    {
        const bool branch_taken_0x1ee5c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5C0u;
        // 0x1ee5c4: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee5c0) {
            ctx->pc = 0x1EE750u;
            goto label_1ee750;
        }
    }
    ctx->pc = 0x1EE5C8u;
    // 0x1ee5c8: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x1ee5c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee5cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee5d0: 0x2445ebc0  addiu       $a1, $v0, -0x1440
    ctx->pc = 0x1ee5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962112));
    // 0x1ee5d4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1ee5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ee5d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE5D8u;
    SET_GPR_U32(ctx, 31, 0x1EE5E0u);
    ctx->pc = 0x1EE5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE5D8u;
    // 0x1ee5dc: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE5D8u, 0x1EE5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE5E0u;
label_1ee5e0:
    // 0x1ee5e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee5e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee5e4: 0x1620005a  bnez        $s1, . + 4 + (0x5A << 2)
    ctx->pc = 0x1EE5E4u;
    {
        const bool branch_taken_0x1ee5e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5E4u;
        // 0x1ee5e8: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee5e4) {
            ctx->pc = 0x1EE750u;
            goto label_1ee750;
        }
    }
    ctx->pc = 0x1EE5ECu;
    // 0x1ee5ec: 0x27b00058  addiu       $s0, $sp, 0x58
    ctx->pc = 0x1ee5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1ee5f0: 0x2454ec08  addiu       $s4, $v0, -0x13F8
    ctx->pc = 0x1ee5f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962184));
    // 0x1ee5f4: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x1ee5f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee5f8: 0x8faa0040  lw          $t2, 0x40($sp)
    ctx->pc = 0x1ee5f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee5fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee600: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ee600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee604: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ee604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee608: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ee608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee60c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE60Cu;
    SET_GPR_U32(ctx, 31, 0x1EE614u);
    ctx->pc = 0x1EE610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE60Cu;
    // 0x1ee610: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE60Cu, 0x1EE614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE614u;
label_1ee614:
    // 0x1ee614: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee618: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE618u;
    {
        const bool branch_taken_0x1ee618 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE618u;
        // 0x1ee61c: 0x8fa80048  lw          $t0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee618) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE620u;
    // 0x1ee620: 0x3c025053  lui         $v0, 0x5053
    ctx->pc = 0x1ee620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20563 << 16));
    // 0x1ee624: 0x3442574f  ori         $v0, $v0, 0x574F
    ctx->pc = 0x1ee624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22351);
    // 0x1ee628: 0x1662000c  bne         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EE628u;
    {
        const bool branch_taken_0x1ee628 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EE62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE628u;
        // 0x1ee62c: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee628) {
            ctx->pc = 0x1EE65Cu;
            goto label_1ee65c;
        }
    }
    ctx->pc = 0x1EE630u;
    // 0x1ee630: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ee630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee634: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE634u;
    {
        const bool branch_taken_0x1ee634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ee634) {
            ctx->pc = 0x1EE65Cu;
            goto label_1ee65c;
        }
    }
    ctx->pc = 0x1EE63Cu;
label_1ee63c:
    // 0x1ee63c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ee63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee640: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ee640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee648: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ee648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee64c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1ee64cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee650: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE650u;
    SET_GPR_U32(ctx, 31, 0x1EE658u);
    ctx->pc = 0x1EE654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE650u;
    // 0x1ee654: 0x3c0502d  daddu       $t2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE650u, 0x1EE658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE658u;
label_1ee658:
    // 0x1ee658: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ee65c:
    // 0x1ee65c: 0x1620003c  bnez        $s1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1EE65Cu;
    {
        const bool branch_taken_0x1ee65c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee65c) {
            ctx->pc = 0x1EE750u;
            goto label_1ee750;
        }
    }
    ctx->pc = 0x1EE664u;
    // 0x1ee664: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EE664u;
    SET_GPR_U32(ctx, 31, 0x1EE66Cu);
    ctx->pc = 0x1EE668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE664u;
    // 0x1ee668: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EE664u, 0x1EE66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE66Cu;
label_1ee66c:
    // 0x1ee66c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x1ee66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ee670: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EE670u;
    SET_GPR_U32(ctx, 31, 0x1EE678u);
    ctx->pc = 0x1EE674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE670u;
    // 0x1ee674: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EE670u, 0x1EE678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE678u;
label_1ee678:
    // 0x1ee678: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1ee678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1ee67c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ee67cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ee680: 0x0  nop
    ctx->pc = 0x1ee680u;
    // NOP
    // 0x1ee684: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ee684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ee688: 0x3c060013  lui         $a2, 0x13
    ctx->pc = 0x1ee688u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19 << 16));
    // 0x1ee68c: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x1ee68cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee690: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1ee690u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1ee694: 0x24c5ec40  addiu       $a1, $a2, -0x13C0
    ctx->pc = 0x1ee694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962240));
    // 0x1ee698: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ee698u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ee69c: 0x0  nop
    ctx->pc = 0x1ee69cu;
    // NOP
    // 0x1ee6a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ee6a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ee6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee6a8: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x1ee6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1ee6ac: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x1ee6acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ee6b0: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1ee6b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee6b4: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1ee6b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee6b8: 0x0  nop
    ctx->pc = 0x1ee6b8u;
    // NOP
    // 0x1ee6bc: 0x0  nop
    ctx->pc = 0x1ee6bcu;
    // NOP
    // 0x1ee6c0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ee6c0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x1ee6c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ee6c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ee6c8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1ee6c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ee6cc: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1ee6ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee6d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE6D0u;
    SET_GPR_U32(ctx, 31, 0x1EE6D8u);
    ctx->pc = 0x1EE6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE6D0u;
    // 0x1ee6d4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE6D0u, 0x1EE6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE6D8u;
label_1ee6d8:
    // 0x1ee6d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee6d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee6dc: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EE6DCu;
    {
        const bool branch_taken_0x1ee6dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee6dc) {
            ctx->pc = 0x1EE750u;
            goto label_1ee750;
        }
    }
    ctx->pc = 0x1EE6E4u;
    // 0x1ee6e4: 0xc19b6e2  jal         func_66DB88
    ctx->pc = 0x1EE6E4u;
    SET_GPR_U32(ctx, 31, 0x1EE6ECu);
    ctx->pc = 0x66DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB88u, 0x1EE6E4u, 0x1EE6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE6ECu;
label_1ee6ec:
    // 0x1ee6ec: 0xc7a2005c  lwc1        $f2, 0x5C($sp)
    ctx->pc = 0x1ee6ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ee6f0: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1ee6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ee6f4: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x1ee6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee6f8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1ee6f8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1ee6fc: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x1ee6fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ee700: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ee700u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ee704: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE704u;
    {
        const bool branch_taken_0x1ee704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE704u;
        // 0x1ee708: 0x46020500  add.s       $f20, $f0, $f2 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee704) {
            ctx->pc = 0x1EE748u;
            goto label_1ee748;
        }
    }
    ctx->pc = 0x1EE70Cu;
    // 0x1ee70c: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x1ee70cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ee710: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ee710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee714: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1ee714u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1ee718: 0xc07ae62  jal         func_1EB988
    ctx->pc = 0x1EE718u;
    SET_GPR_U32(ctx, 31, 0x1EE720u);
    ctx->pc = 0x1EE71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE718u;
    // 0x1ee71c: 0x27a70064  addiu       $a3, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB988u, 0x1EE718u, 0x1EE720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE720u;
label_1ee720:
    // 0x1ee720: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee724: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE724u;
    {
        const bool branch_taken_0x1ee724 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE724u;
        // 0x1ee728: 0x8fa3006c  lw          $v1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee724) {
            ctx->pc = 0x1EE748u;
            goto label_1ee748;
        }
    }
    ctx->pc = 0x1EE72Cu;
    // 0x1ee72c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ee72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee730: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1ee730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1ee734: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x1ee734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee738: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ee738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ee73c: 0xc07f17e  jal         func_1FC5F8
    ctx->pc = 0x1EE73Cu;
    SET_GPR_U32(ctx, 31, 0x1EE744u);
    ctx->pc = 0x1EE740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE73Cu;
    // 0x1ee740: 0xafa3006c  sw          $v1, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC5F8u, 0x1EE73Cu, 0x1EE744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE744u;
label_1ee744:
    // 0x1ee744: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1ee744u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_1ee748:
    // 0x1ee748: 0x1220ff95  beqz        $s1, . + 4 + (-0x6B << 2)
    ctx->pc = 0x1EE748u;
    {
        const bool branch_taken_0x1ee748 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE748u;
        // 0x1ee74c: 0x4614ad40  add.s       $f21, $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee748) {
            ctx->pc = 0x1EE5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ee5a0;
        }
    }
    ctx->pc = 0x1EE750u;
label_1ee750:
    // 0x1ee750: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE750u;
    {
        const bool branch_taken_0x1ee750 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE750u;
        // 0x1ee754: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee750) {
            ctx->pc = 0x1EE774u;
            goto label_1ee774;
        }
    }
    ctx->pc = 0x1EE758u;
    // 0x1ee758: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ee758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ee75c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE75Cu;
    {
        const bool branch_taken_0x1ee75c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE75Cu;
        // 0x1ee760: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee75c) {
            ctx->pc = 0x1EE774u;
            goto label_1ee774;
        }
    }
    ctx->pc = 0x1EE764u;
    // 0x1ee764: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE764u;
    {
        const bool branch_taken_0x1ee764 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE764u;
        // 0x1ee768: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee764) {
            ctx->pc = 0x1EE774u;
            goto label_1ee774;
        }
    }
    ctx->pc = 0x1EE76Cu;
    // 0x1ee76c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE76Cu;
    {
        const bool branch_taken_0x1ee76c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE76Cu;
        // 0x1ee770: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee76c) {
            ctx->pc = 0x1EE77Cu;
            goto label_1ee77c;
        }
    }
    ctx->pc = 0x1EE774u;
label_1ee774:
    // 0x1ee774: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ee774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ee778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ee77c:
    // 0x1ee77c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE77Cu;
    {
        const bool branch_taken_0x1ee77c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EE780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE77Cu;
        // 0x1ee780: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee77c) {
            ctx->pc = 0x1EE79Cu;
            goto label_1ee79c;
        }
    }
    ctx->pc = 0x1EE784u;
    // 0x1ee784: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE784u;
    {
        const bool branch_taken_0x1ee784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE784u;
        // 0x1ee788: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee784) {
            ctx->pc = 0x1EE7ACu;
            goto label_1ee7ac;
        }
    }
    ctx->pc = 0x1EE78Cu;
    // 0x1ee78c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EE78Cu;
    SET_GPR_U32(ctx, 31, 0x1EE794u);
    ctx->pc = 0x1EE790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE78Cu;
    // 0x1ee790: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EE78Cu, 0x1EE794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE794u;
label_1ee794:
    // 0x1ee794: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE794u;
    {
        const bool branch_taken_0x1ee794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE794u;
        // 0x1ee798: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee794) {
            ctx->pc = 0x1EE7ACu;
            goto label_1ee7ac;
        }
    }
    ctx->pc = 0x1EE79Cu;
label_1ee79c:
    // 0x1ee79c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE79Cu;
    {
        const bool branch_taken_0x1ee79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee79c) {
            ctx->pc = 0x1EE7ACu;
            goto label_1ee7ac;
        }
    }
    ctx->pc = 0x1EE7A4u;
    // 0x1ee7a4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EE7A4u;
    SET_GPR_U32(ctx, 31, 0x1EE7ACu);
    ctx->pc = 0x1EE7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE7A4u;
    // 0x1ee7a8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EE7A4u, 0x1EE7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7ACu;
label_1ee7ac:
    // 0x1ee7ac: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE7ACu;
    {
        const bool branch_taken_0x1ee7ac = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE7ACu;
        // 0x1ee7b0: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee7ac) {
            ctx->pc = 0x1EE7C8u;
            goto label_1ee7c8;
        }
    }
    ctx->pc = 0x1EE7B4u;
    // 0x1ee7b4: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x1ee7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1ee7b8: 0xc07adf4  jal         func_1EB7D0
    ctx->pc = 0x1EE7B8u;
    SET_GPR_U32(ctx, 31, 0x1EE7C0u);
    ctx->pc = 0x1EE7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE7B8u;
    // 0x1ee7bc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB7D0u, 0x1EE7B8u, 0x1EE7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7C0u;
label_1ee7c0:
    // 0x1ee7c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee7c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee7c4: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x1ee7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_1ee7c8:
    // 0x1ee7c8: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ee7c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ee7cc: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x1ee7ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x1ee7d0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE7D0u;
    {
        const bool branch_taken_0x1ee7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE7D0u;
        // 0x1ee7d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee7d0) {
            ctx->pc = 0x1EE814u;
            goto label_1ee814;
        }
    }
    ctx->pc = 0x1EE7D8u;
    // 0x1ee7d8: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x1ee7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x1ee7dc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EE7DCu;
    SET_GPR_U32(ctx, 31, 0x1EE7E4u);
    ctx->pc = 0x1EE7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE7DCu;
    // 0x1ee7e0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EE7DCu, 0x1EE7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7E4u;
label_1ee7e4:
    // 0x1ee7e4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EE7E4u;
    {
        const bool branch_taken_0x1ee7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE7E4u;
        // 0x1ee7e8: 0x8fa30074  lw          $v1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee7e4) {
            ctx->pc = 0x1EE818u;
            goto label_1ee818;
        }
    }
    ctx->pc = 0x1EE7ECu;
    // 0x1ee7ec: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE7ECu;
    {
        const bool branch_taken_0x1ee7ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE7ECu;
        // 0x1ee7f0: 0x3c055053  lui         $a1, 0x5053 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee7ec) {
            ctx->pc = 0x1EE808u;
            goto label_1ee808;
        }
    }
    ctx->pc = 0x1EE7F4u;
    // 0x1ee7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee7f8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EE7F8u;
    SET_GPR_U32(ctx, 31, 0x1EE800u);
    ctx->pc = 0x1EE7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE7F8u;
    // 0x1ee7fc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EE7F8u, 0x1EE800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE800u;
label_1ee800:
    // 0x1ee800: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE800u;
    {
        const bool branch_taken_0x1ee800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE800u;
        // 0x1ee804: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee800) {
            ctx->pc = 0x1EE814u;
            goto label_1ee814;
        }
    }
    ctx->pc = 0x1EE808u;
label_1ee808:
    // 0x1ee808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee80c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EE80Cu;
    SET_GPR_U32(ctx, 31, 0x1EE814u);
    ctx->pc = 0x1EE810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE80Cu;
    // 0x1ee810: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EE80Cu, 0x1EE814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE814u;
label_1ee814:
    // 0x1ee814: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x1ee814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_1ee818:
    // 0x1ee818: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE818u;
    {
        const bool branch_taken_0x1ee818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE818u;
        // 0x1ee81c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee818) {
            ctx->pc = 0x1EE85Cu;
            goto label_1ee85c;
        }
    }
    ctx->pc = 0x1EE820u;
    // 0x1ee820: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x1ee820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x1ee824: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EE824u;
    SET_GPR_U32(ctx, 31, 0x1EE82Cu);
    ctx->pc = 0x1EE828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE824u;
    // 0x1ee828: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EE824u, 0x1EE82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE82Cu;
label_1ee82c:
    // 0x1ee82c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EE82Cu;
    {
        const bool branch_taken_0x1ee82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE82Cu;
        // 0x1ee830: 0x8fa40078  lw          $a0, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee82c) {
            ctx->pc = 0x1EE860u;
            goto label_1ee860;
        }
    }
    ctx->pc = 0x1EE834u;
    // 0x1ee834: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE834u;
    {
        const bool branch_taken_0x1ee834 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE834u;
        // 0x1ee838: 0x3c055043  lui         $a1, 0x5043 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee834) {
            ctx->pc = 0x1EE850u;
            goto label_1ee850;
        }
    }
    ctx->pc = 0x1EE83Cu;
    // 0x1ee83c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee840: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EE840u;
    SET_GPR_U32(ctx, 31, 0x1EE848u);
    ctx->pc = 0x1EE844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE840u;
    // 0x1ee844: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EE840u, 0x1EE848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE848u;
label_1ee848:
    // 0x1ee848: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE848u;
    {
        const bool branch_taken_0x1ee848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE848u;
        // 0x1ee84c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee848) {
            ctx->pc = 0x1EE85Cu;
            goto label_1ee85c;
        }
    }
    ctx->pc = 0x1EE850u;
label_1ee850:
    // 0x1ee850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee854: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EE854u;
    SET_GPR_U32(ctx, 31, 0x1EE85Cu);
    ctx->pc = 0x1EE858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE854u;
    // 0x1ee858: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EE854u, 0x1EE85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE85Cu;
label_1ee85c:
    // 0x1ee85c: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x1ee85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_1ee860:
    // 0x1ee860: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE860u;
    {
        const bool branch_taken_0x1ee860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE860u;
        // 0x1ee864: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee860) {
            ctx->pc = 0x1EE8A4u;
            goto label_1ee8a4;
        }
    }
    ctx->pc = 0x1EE868u;
    // 0x1ee868: 0x3c054141  lui         $a1, 0x4141
    ctx->pc = 0x1ee868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16705 << 16));
    // 0x1ee86c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EE86Cu;
    SET_GPR_U32(ctx, 31, 0x1EE874u);
    ctx->pc = 0x1EE870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE86Cu;
    // 0x1ee870: 0x34a5474f  ori         $a1, $a1, 0x474F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EE86Cu, 0x1EE874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE874u;
label_1ee874:
    // 0x1ee874: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EE874u;
    {
        const bool branch_taken_0x1ee874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE874u;
        // 0x1ee878: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee874) {
            ctx->pc = 0x1EE8A8u;
            goto label_1ee8a8;
        }
    }
    ctx->pc = 0x1EE87Cu;
    // 0x1ee87c: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE87Cu;
    {
        const bool branch_taken_0x1ee87c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE87Cu;
        // 0x1ee880: 0x3c054141  lui         $a1, 0x4141 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee87c) {
            ctx->pc = 0x1EE898u;
            goto label_1ee898;
        }
    }
    ctx->pc = 0x1EE884u;
    // 0x1ee884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee888: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EE888u;
    SET_GPR_U32(ctx, 31, 0x1EE890u);
    ctx->pc = 0x1EE88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE888u;
    // 0x1ee88c: 0x34a5474f  ori         $a1, $a1, 0x474F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EE888u, 0x1EE890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE890u;
label_1ee890:
    // 0x1ee890: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE890u;
    {
        const bool branch_taken_0x1ee890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE890u;
        // 0x1ee894: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee890) {
            ctx->pc = 0x1EE8A8u;
            goto label_1ee8a8;
        }
    }
    ctx->pc = 0x1EE898u;
label_1ee898:
    // 0x1ee898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee89c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EE89Cu;
    SET_GPR_U32(ctx, 31, 0x1EE8A4u);
    ctx->pc = 0x1EE8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE89Cu;
    // 0x1ee8a0: 0x34a5474f  ori         $a1, $a1, 0x474F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EE89Cu, 0x1EE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE8A4u;
label_1ee8a4:
    // 0x1ee8a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ee8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ee8a8:
    // 0x1ee8a8: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x1ee8a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1ee8ac: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x1ee8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1ee8b0: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1ee8b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1ee8b4: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x1ee8b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ee8b8: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x1ee8b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ee8bc: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x1ee8bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ee8c0: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x1ee8c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ee8c4: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1ee8c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ee8c8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1ee8c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ee8cc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1ee8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ee8d0: 0xc7b50128  lwc1        $f21, 0x128($sp)
    ctx->pc = 0x1ee8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ee8d4: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x1ee8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ee8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE8D8u;
        // 0x1ee8dc: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE8E0u;
}
