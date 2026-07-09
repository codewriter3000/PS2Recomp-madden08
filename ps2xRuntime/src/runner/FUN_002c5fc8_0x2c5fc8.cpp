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

// Function: FUN_002c5fc8
// Address: 0x2c5fc8 - 0x2c60d8
void FUN_002c5fc8_0x2c5fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c5fc8_0x2c5fc8");
#endif

    switch (ctx->pc) {
        case 0x2c5ffcu: goto label_2c5ffc;
        case 0x2c6008u: goto label_2c6008;
        case 0x2c6010u: goto label_2c6010;
        case 0x2c6018u: goto label_2c6018;
        case 0x2c6028u: goto label_2c6028;
        case 0x2c6038u: goto label_2c6038;
        case 0x2c6048u: goto label_2c6048;
        case 0x2c6080u: goto label_2c6080;
        case 0x2c6094u: goto label_2c6094;
        case 0x2c609cu: goto label_2c609c;
        case 0x2c60a4u: goto label_2c60a4;
        case 0x2c60acu: goto label_2c60ac;
        case 0x2c60b4u: goto label_2c60b4;
        default: break;
    }

    ctx->pc = 0x2c5fc8u;

    // 0x2c5fc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c5fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c5fcc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c5fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c5fd0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c5fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c5fd4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2c5fd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5fd8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c5fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2c5fdc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c5fdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5fe0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x2c5fe0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2c5fe4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2c5fe4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5fe8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c5fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c5fec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c5fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c5ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c5ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c5ff4: 0xc1fd270  jal         func_7F49C0
    ctx->pc = 0x2C5FF4u;
    SET_GPR_U32(ctx, 31, 0x2C5FFCu);
    ctx->pc = 0x2C5FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5FF4u;
    // 0x2c5ff8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49C0u, 0x2C5FF4u, 0x2C5FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5FFCu;
label_2c5ffc:
    // 0x2c5ffc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c5ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6000: 0xc1fd2a8  jal         func_7F4AA0
    ctx->pc = 0x2C6000u;
    SET_GPR_U32(ctx, 31, 0x2C6008u);
    ctx->pc = 0x2C6004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6000u;
    // 0x2c6004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AA0u, 0x2C6000u, 0x2C6008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6008u;
label_2c6008:
    // 0x2c6008: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x2C6008u;
    SET_GPR_U32(ctx, 31, 0x2C6010u);
    ctx->pc = 0x2C600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6008u;
    // 0x2c600c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x2C6008u, 0x2C6010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6010u;
label_2c6010:
    // 0x2c6010: 0xc1ba5fc  jal         func_6E97F0
    ctx->pc = 0x2C6010u;
    SET_GPR_U32(ctx, 31, 0x2C6018u);
    ctx->pc = 0x2C6014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6010u;
    // 0x2c6014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97F0u, 0x2C6010u, 0x2C6018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6018u;
label_2c6018:
    // 0x2c6018: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2c6018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2c601c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2c601cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c6020: 0xc1fd2dc  jal         func_7F4B70
    ctx->pc = 0x2C6020u;
    SET_GPR_U32(ctx, 31, 0x2C6028u);
    ctx->pc = 0x2C6024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6020u;
    // 0x2c6024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4B70u, 0x2C6020u, 0x2C6028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6028u;
label_2c6028:
    // 0x2c6028: 0xc64d0004  lwc1        $f13, 0x4($s2)
    ctx->pc = 0x2c6028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2c602c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c602cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6030: 0xc1fd27a  jal         func_7F49E8
    ctx->pc = 0x2C6030u;
    SET_GPR_U32(ctx, 31, 0x2C6038u);
    ctx->pc = 0x2C6034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6030u;
    // 0x2c6034: 0xc64c0000  lwc1        $f12, 0x0($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49E8u, 0x2C6030u, 0x2C6038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6038u;
label_2c6038:
    // 0x2c6038: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2c6038u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c603c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c603cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6040: 0xc1fd276  jal         func_7F49D8
    ctx->pc = 0x2C6040u;
    SET_GPR_U32(ctx, 31, 0x2C6048u);
    ctx->pc = 0x2C6044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6040u;
    // 0x2c6044: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49D8u, 0x2C6040u, 0x2C6048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6048u;
label_2c6048:
    // 0x2c6048: 0x6a620007  ldl         $v0, 0x7($s3)
    ctx->pc = 0x2c6048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2c604c: 0x6e620000  ldr         $v0, 0x0($s3)
    ctx->pc = 0x2c604cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2c6050: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2c6050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2c6054: 0xb202000b  sdl         $v0, 0xB($s0)
    ctx->pc = 0x2c6054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c6058: 0xb6020004  sdr         $v0, 0x4($s0)
    ctx->pc = 0x2c6058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c605c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x2c605cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x2c6060: 0x6a820007  ldl         $v0, 0x7($s4)
    ctx->pc = 0x2c6060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2c6064: 0x6e820000  ldr         $v0, 0x0($s4)
    ctx->pc = 0x2c6064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2c6068: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2c6068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2c606c: 0xb202001b  sdl         $v0, 0x1B($s0)
    ctx->pc = 0x2c606cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c6070: 0xb6020014  sdr         $v0, 0x14($s0)
    ctx->pc = 0x2c6070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c6074: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x2c6074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x2c6078: 0xc1ba6c2  jal         func_6E9B08
    ctx->pc = 0x2C6078u;
    SET_GPR_U32(ctx, 31, 0x2C6080u);
    ctx->pc = 0x2C607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6078u;
    // 0x2c607c: 0xe6140020  swc1        $f20, 0x20($s0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9B08u, 0x2C6078u, 0x2C6080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6080u;
label_2c6080:
    // 0x2c6080: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x2c6080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x2c6084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c6084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6088: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x2c6088u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x2c608c: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x2C608Cu;
    SET_GPR_U32(ctx, 31, 0x2C6094u);
    ctx->pc = 0x2C6090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C608Cu;
    // 0x2c6090: 0xc48c0020  lwc1        $f12, 0x20($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x2C608Cu, 0x2C6094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6094u;
label_2c6094:
    // 0x2c6094: 0xc0b1758  jal         func_2C5D60
    ctx->pc = 0x2C6094u;
    SET_GPR_U32(ctx, 31, 0x2C609Cu);
    ctx->pc = 0x2C6098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6094u;
    // 0x2c6098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5D60u, 0x2C6094u, 0x2C609Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C609Cu;
label_2c609c:
    // 0x2c609c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x2C609Cu;
    SET_GPR_U32(ctx, 31, 0x2C60A4u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x2C609Cu, 0x2C60A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C60A4u;
label_2c60a4:
    // 0x2c60a4: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x2C60A4u;
    SET_GPR_U32(ctx, 31, 0x2C60ACu);
    ctx->pc = 0x2C60A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C60A4u;
    // 0x2c60a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x2C60A4u, 0x2C60ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C60ACu;
label_2c60ac:
    // 0x2c60ac: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x2C60ACu;
    SET_GPR_U32(ctx, 31, 0x2C60B4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x2C60ACu, 0x2C60B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C60B4u;
label_2c60b4:
    // 0x2c60b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c60b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c60b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c60b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c60bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c60bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c60c0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c60c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c60c4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c60c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c60c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c60c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c60cc: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x2c60ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c60d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C60D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C60D0u;
        // 0x2c60d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C60D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C60D8u;
}
