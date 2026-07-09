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

// Function: sub_005F70C0
// Address: 0x5f70c0 - 0x5f7438
void sub_005F70C0_0x5f70c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F70C0_0x5f70c0");
#endif

    switch (ctx->pc) {
        case 0x5f7124u: goto label_5f7124;
        case 0x5f71f8u: goto label_5f71f8;
        case 0x5f7284u: goto label_5f7284;
        case 0x5f7290u: goto label_5f7290;
        case 0x5f72acu: goto label_5f72ac;
        case 0x5f72bcu: goto label_5f72bc;
        case 0x5f72c8u: goto label_5f72c8;
        case 0x5f72e4u: goto label_5f72e4;
        case 0x5f7304u: goto label_5f7304;
        case 0x5f7314u: goto label_5f7314;
        case 0x5f7320u: goto label_5f7320;
        case 0x5f7334u: goto label_5f7334;
        case 0x5f733cu: goto label_5f733c;
        case 0x5f7344u: goto label_5f7344;
        case 0x5f7354u: goto label_5f7354;
        case 0x5f735cu: goto label_5f735c;
        case 0x5f7364u: goto label_5f7364;
        case 0x5f736cu: goto label_5f736c;
        case 0x5f7378u: goto label_5f7378;
        case 0x5f738cu: goto label_5f738c;
        case 0x5f7398u: goto label_5f7398;
        case 0x5f73bcu: goto label_5f73bc;
        case 0x5f73c4u: goto label_5f73c4;
        case 0x5f73ccu: goto label_5f73cc;
        case 0x5f73d4u: goto label_5f73d4;
        case 0x5f73dcu: goto label_5f73dc;
        case 0x5f73e4u: goto label_5f73e4;
        case 0x5f73ecu: goto label_5f73ec;
        case 0x5f73f4u: goto label_5f73f4;
        case 0x5f7404u: goto label_5f7404;
        default: break;
    }

    ctx->pc = 0x5f70c0u;

    // 0x5f70c0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5f70c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5f70c4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5f70c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5f70c8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x5f70c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x5f70cc: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f70ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f70d0: 0x245e72a8  addiu       $fp, $v0, 0x72A8
    ctx->pc = 0x5f70d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 29352));
    // 0x5f70d4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x5f70d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5f70d8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5f70d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5f70dc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5f70dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5f70e0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5f70e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5f70e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5f70e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f70e8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5f70e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5f70ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5f70ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f70f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5f70f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5f70f4: 0x24d37200  addiu       $s3, $a2, 0x7200
    ctx->pc = 0x5f70f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), 29184));
    // 0x5f70f8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5f70f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5f70fc: 0x247672b0  addiu       $s6, $v1, 0x72B0
    ctx->pc = 0x5f70fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 29360));
    // 0x5f7100: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5f7100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5f7104: 0x245772b8  addiu       $s7, $v0, 0x72B8
    ctx->pc = 0x5f7104u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 29368));
    // 0x5f7108: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5f7108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5f710c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5f710cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7110: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5f7110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5f7114: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x5f7114u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7118: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5f7118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5f711c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5F711Cu;
    SET_GPR_U32(ctx, 31, 0x5F7124u);
    ctx->pc = 0x5F7120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F711Cu;
    // 0x5f7120: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5F711Cu, 0x5F7124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7124u;
label_5f7124:
    // 0x5f7124: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5f7124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5f7128: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5f7128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5f712c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5f712cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5f7130: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5f7130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5f7134: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5f7134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5f7138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f7138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f713c: 0x6ba30027  ldl         $v1, 0x27($sp)
    ctx->pc = 0x5f713cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5f7140: 0x6fa30020  ldr         $v1, 0x20($sp)
    ctx->pc = 0x5f7140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5f7144: 0xb2230033  sdl         $v1, 0x33($s1)
    ctx->pc = 0x5f7144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f7148: 0xb623002c  sdr         $v1, 0x2C($s1)
    ctx->pc = 0x5f7148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f714c: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F714Cu;
    {
        const bool branch_taken_0x5f714c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F7150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F714Cu;
        // 0x5f7150: 0xa2200043  sb          $zero, 0x43($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 67), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f714c) {
            ctx->pc = 0x5F71ACu;
            goto label_5f71ac;
        }
    }
    ctx->pc = 0x5F7154u;
    // 0x5f7154: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x5f7154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f7158: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F7158u;
    {
        const bool branch_taken_0x5f7158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7158u;
        // 0x5f715c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7158) {
            ctx->pc = 0x5F7170u;
            goto label_5f7170;
        }
    }
    ctx->pc = 0x5F7160u;
    // 0x5f7160: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F7160u;
    {
        const bool branch_taken_0x5f7160 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7160u;
        // 0x5f7164: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7160) {
            ctx->pc = 0x5F7180u;
            goto label_5f7180;
        }
    }
    ctx->pc = 0x5F7168u;
    // 0x5f7168: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5F7168u;
    {
        const bool branch_taken_0x5f7168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7168u;
        // 0x5f716c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7168) {
            ctx->pc = 0x5F71E0u;
            goto label_5f71e0;
        }
    }
    ctx->pc = 0x5F7170u;
label_5f7170:
    // 0x5f7170: 0x1602001a  bne         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5F7170u;
    {
        const bool branch_taken_0x5f7170 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7170u;
        // 0x5f7174: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7170) {
            ctx->pc = 0x5F71DCu;
            goto label_5f71dc;
        }
    }
    ctx->pc = 0x5F7178u;
    // 0x5f7178: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5F7178u;
    {
        const bool branch_taken_0x5f7178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7178u;
        // 0x5f717c: 0x2412000a  addiu       $s2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7178) {
            ctx->pc = 0x5F71B0u;
            goto label_5f71b0;
        }
    }
    ctx->pc = 0x5F7180u;
label_5f7180:
    // 0x5f7180: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x5f7180u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5f7184: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x5f7184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f7188: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x5f7188u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f718c: 0x0  nop
    ctx->pc = 0x5f718cu;
    // NOP
    // 0x5f7190: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5f7190u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5f7194: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5f7194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5f7198: 0x245371f8  addiu       $s3, $v0, 0x71F8
    ctx->pc = 0x5f7198u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 29176));
    // 0x5f719c: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x5f719cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f71a0: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x5f71a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f71a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5F71A4u;
    {
        const bool branch_taken_0x5f71a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F71A4u;
        // 0x5f71a8: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f71a4) {
            ctx->pc = 0x5F71D4u;
            goto label_5f71d4;
        }
    }
    ctx->pc = 0x5F71ACu;
label_5f71ac:
    // 0x5f71ac: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x5f71acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5f71b0:
    // 0x5f71b0: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x5f71b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f71b4: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x5f71b4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f71b8: 0x0  nop
    ctx->pc = 0x5f71b8u;
    // NOP
    // 0x5f71bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5f71bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5f71c0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f71c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f71c4: 0x2453efa0  addiu       $s3, $v0, -0x1060
    ctx->pc = 0x5f71c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963104));
    // 0x5f71c8: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x5f71c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f71cc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5f71ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f71d0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5f71d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_5f71d4:
    // 0x5f71d4: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x5f71d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x5f71d8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f71d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_5f71dc:
    // 0x5f71dc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5f71dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5f71e0:
    // 0x5f71e0: 0x24a5efb0  addiu       $a1, $a1, -0x1050
    ctx->pc = 0x5f71e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963120));
    // 0x5f71e4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x5f71e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f71e8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5f71e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f71ec: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x5f71ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f71f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F71F0u;
    SET_GPR_U32(ctx, 31, 0x5F71F8u);
    ctx->pc = 0x5F71F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F71F0u;
    // 0x5f71f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F71F0u, 0x5F71F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F71F8u;
label_5f71f8:
    // 0x5f71f8: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x5f71f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f71fc: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x5f71fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x5f7200: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f7200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f7204: 0x0  nop
    ctx->pc = 0x5f7204u;
    // NOP
    // 0x5f7208: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5f7208u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f720c: 0x0  nop
    ctx->pc = 0x5f720cu;
    // NOP
    // 0x5f7210: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5F7210u;
    {
        const bool branch_taken_0x5f7210 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f7210) {
            ctx->pc = 0x5F7214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7210u;
            // 0x5f7214: 0xe6210030  swc1        $f1, 0x30($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7238u;
            goto label_5f7238;
        }
    }
    ctx->pc = 0x5F7218u;
    // 0x5f7218: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5f7218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5f721c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f721cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f7220: 0x0  nop
    ctx->pc = 0x5f7220u;
    // NOP
    // 0x5f7224: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5f7224u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f7228: 0x0  nop
    ctx->pc = 0x5f7228u;
    // NOP
    // 0x5f722c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x5F722Cu;
    {
        const bool branch_taken_0x5f722c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f722c) {
            ctx->pc = 0x5F7230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F722Cu;
            // 0x5f7230: 0xc62c0030  lwc1        $f12, 0x30($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F723Cu;
            goto label_5f723c;
        }
    }
    ctx->pc = 0x5F7234u;
    // 0x5f7234: 0xe6210030  swc1        $f1, 0x30($s1)
    ctx->pc = 0x5f7234u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
label_5f7238:
    // 0x5f7238: 0xc62c0030  lwc1        $f12, 0x30($s1)
    ctx->pc = 0x5f7238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_5f723c:
    // 0x5f723c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5f723cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f7240: 0x0  nop
    ctx->pc = 0x5f7240u;
    // NOP
    // 0x5f7244: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x5f7244u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f7248: 0x0  nop
    ctx->pc = 0x5f7248u;
    // NOP
    // 0x5f724c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5F724Cu;
    {
        const bool branch_taken_0x5f724c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F7250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F724Cu;
        // 0x5f7250: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f724c) {
            ctx->pc = 0x5F726Cu;
            goto label_5f726c;
        }
    }
    ctx->pc = 0x5F7254u;
    // 0x5f7254: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x5f7254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5f7258: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f7258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f725c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f725cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f7260: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5f7260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5f7264: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F7264u;
    {
        const bool branch_taken_0x5f7264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7264u;
        // 0x5f7268: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7264) {
            ctx->pc = 0x5F7288u;
            goto label_5f7288;
        }
    }
    ctx->pc = 0x5F726Cu;
label_5f726c:
    // 0x5f726c: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x5f726cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x5f7270: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5f7270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5f7274: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x5f7274u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f7278: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5f7278u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5f727c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5F727Cu;
    SET_GPR_U32(ctx, 31, 0x5F7284u);
    ctx->pc = 0x5F7280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F727Cu;
    // 0x5f7280: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5F727Cu, 0x5F7284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7284u;
label_5f7284:
    // 0x5f7284: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5f7284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_5f7288:
    // 0x5f7288: 0xc105898  jal         func_416260
    ctx->pc = 0x5F7288u;
    SET_GPR_U32(ctx, 31, 0x5F7290u);
    ctx->pc = 0x5F728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7288u;
    // 0x5f728c: 0xc62c0030  lwc1        $f12, 0x30($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x5F7288u, 0x5F7290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7290u;
label_5f7290:
    // 0x5f7290: 0x6a220033  ldl         $v0, 0x33($s1)
    ctx->pc = 0x5f7290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f7294: 0x6e22002c  ldr         $v0, 0x2C($s1)
    ctx->pc = 0x5f7294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f7298: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5f7298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f729c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5f729cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f72a0: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x5f72a0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f72a4: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x5F72A4u;
    SET_GPR_U32(ctx, 31, 0x5F72ACu);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x5F72A4u, 0x5F72ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F72ACu;
label_5f72ac:
    // 0x5f72ac: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5f72acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5f72b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f72b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f72b4: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x5F72B4u;
    SET_GPR_U32(ctx, 31, 0x5F72BCu);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5F72B4u, 0x5F72BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F72BCu;
label_5f72bc:
    // 0x5f72bc: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x5f72bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x5f72c0: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x5F72C0u;
    SET_GPR_U32(ctx, 31, 0x5F72C8u);
    ctx->pc = 0x5F72C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F72C0u;
    // 0x5f72c4: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x5F72C0u, 0x5F72C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F72C8u;
label_5f72c8:
    // 0x5f72c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F72C8u;
    {
        const bool branch_taken_0x5f72c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F72C8u;
        // 0x5f72cc: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f72c8) {
            ctx->pc = 0x5F72ECu;
            goto label_5f72ec;
        }
    }
    ctx->pc = 0x5F72D0u;
    // 0x5f72d0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5f72d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f72d4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5f72d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5f72d8: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x5f72d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x5f72dc: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5F72DCu;
    SET_GPR_U32(ctx, 31, 0x5F72E4u);
    ctx->pc = 0x5F72E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F72DCu;
    // 0x5f72e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5F72DCu, 0x5F72E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F72E4u;
label_5f72e4:
    // 0x5f72e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F72E4u;
    {
        const bool branch_taken_0x5f72e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F72E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F72E4u;
        // 0x5f72e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f72e4) {
            ctx->pc = 0x5F7308u;
            goto label_5f7308;
        }
    }
    ctx->pc = 0x5F72ECu;
label_5f72ec:
    // 0x5f72ec: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x5f72ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x5f72f0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5f72f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5f72f4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5f72f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5f72f8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x5f72f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x5f72fc: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5F72FCu;
    SET_GPR_U32(ctx, 31, 0x5F7304u);
    ctx->pc = 0x5F7300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F72FCu;
    // 0x5f7300: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5F72FCu, 0x5F7304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7304u;
label_5f7304:
    // 0x5f7304: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f7304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5f7308:
    // 0x5f7308: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f730c: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F730Cu;
    SET_GPR_U32(ctx, 31, 0x5F7314u);
    ctx->pc = 0x5F7310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F730Cu;
    // 0x5f7310: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F730Cu, 0x5F7314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7314u;
label_5f7314:
    // 0x5f7314: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5f7314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7318: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F7318u;
    SET_GPR_U32(ctx, 31, 0x5F7320u);
    ctx->pc = 0x5F731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7318u;
    // 0x5f731c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F7318u, 0x5F7320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7320u;
label_5f7320:
    // 0x5f7320: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f7320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f7324: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f7324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f7328: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f7328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f732c: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F732Cu;
    SET_GPR_U32(ctx, 31, 0x5F7334u);
    ctx->pc = 0x5F7330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F732Cu;
    // 0x5f7330: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F732Cu, 0x5F7334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7334u;
label_5f7334:
    // 0x5f7334: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x5F7334u;
    SET_GPR_U32(ctx, 31, 0x5F733Cu);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x5F7334u, 0x5F733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F733Cu;
label_5f733c:
    // 0x5f733c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F733Cu;
    SET_GPR_U32(ctx, 31, 0x5F7344u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F733Cu, 0x5F7344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7344u;
label_5f7344:
    // 0x5f7344: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5F7344u;
    {
        const bool branch_taken_0x5f7344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F7348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7344u;
        // 0x5f7348: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7344) {
            ctx->pc = 0x5F7378u;
            goto label_5f7378;
        }
    }
    ctx->pc = 0x5F734Cu;
    // 0x5f734c: 0xc17da9e  jal         func_5F6A78
    ctx->pc = 0x5F734Cu;
    SET_GPR_U32(ctx, 31, 0x5F7354u);
    ctx->pc = 0x5F7350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F734Cu;
    // 0x5f7350: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6A78u, 0x5F734Cu, 0x5F7354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7354u;
label_5f7354:
    // 0x5f7354: 0xc17de5a  jal         func_5F7968
    ctx->pc = 0x5F7354u;
    SET_GPR_U32(ctx, 31, 0x5F735Cu);
    ctx->pc = 0x5F7358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7354u;
    // 0x5f7358: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7968u, 0x5F7354u, 0x5F735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F735Cu;
label_5f735c:
    // 0x5f735c: 0xc17ded4  jal         func_5F7B50
    ctx->pc = 0x5F735Cu;
    SET_GPR_U32(ctx, 31, 0x5F7364u);
    ctx->pc = 0x5F7360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F735Cu;
    // 0x5f7360: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7B50u, 0x5F735Cu, 0x5F7364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7364u;
label_5f7364:
    // 0x5f7364: 0xc17dd0e  jal         func_5F7438
    ctx->pc = 0x5F7364u;
    SET_GPR_U32(ctx, 31, 0x5F736Cu);
    ctx->pc = 0x5F7368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7364u;
    // 0x5f7368: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7438u, 0x5F7364u, 0x5F736Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F736Cu;
label_5f736c:
    // 0x5f736c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5F736Cu;
    {
        const bool branch_taken_0x5f736c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F736Cu;
        // 0x5f7370: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f736c) {
            ctx->pc = 0x5F7408u;
            goto label_5f7408;
        }
    }
    ctx->pc = 0x5F7374u;
    // 0x5f7374: 0x0  nop
    ctx->pc = 0x5f7374u;
    // NOP
label_5f7378:
    // 0x5f7378: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f7378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f737c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5F737Cu;
    {
        const bool branch_taken_0x5f737c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f737c) {
            ctx->pc = 0x5F73BCu;
            goto label_5f73bc;
        }
    }
    ctx->pc = 0x5F7384u;
    // 0x5f7384: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F7384u;
    SET_GPR_U32(ctx, 31, 0x5F738Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F7384u, 0x5F738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F738Cu;
label_5f738c:
    // 0x5f738c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f738cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7390: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F7390u;
    SET_GPR_U32(ctx, 31, 0x5F7398u);
    ctx->pc = 0x5F7394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7390u;
    // 0x5f7394: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F7390u, 0x5F7398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7398u;
label_5f7398:
    // 0x5f7398: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5f7398u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5f739c: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x5F739Cu;
    {
        const bool branch_taken_0x5f739c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f739c) {
            ctx->pc = 0x5F73A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F739Cu;
            // 0x5f73a0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f7378;
        }
    }
    ctx->pc = 0x5F73A4u;
    // 0x5f73a4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f73a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f73a8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x5f73a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5f73ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f73acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f73b0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f73b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f73b4: 0xc105d56  jal         func_417558
    ctx->pc = 0x5F73B4u;
    SET_GPR_U32(ctx, 31, 0x5F73BCu);
    ctx->pc = 0x5F73B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F73B4u;
    // 0x5f73b8: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x5F73B4u, 0x5F73BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F73BCu;
label_5f73bc:
    // 0x5f73bc: 0xc124890  jal         func_492240
    ctx->pc = 0x5F73BCu;
    SET_GPR_U32(ctx, 31, 0x5F73C4u);
    ctx->pc = 0x5F73C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F73BCu;
    // 0x5f73c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5F73BCu, 0x5F73C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F73C4u;
label_5f73c4:
    // 0x5f73c4: 0xc17de5a  jal         func_5F7968
    ctx->pc = 0x5F73C4u;
    SET_GPR_U32(ctx, 31, 0x5F73CCu);
    ctx->pc = 0x5F73C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F73C4u;
    // 0x5f73c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7968u, 0x5F73C4u, 0x5F73CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F73CCu;
label_5f73cc:
    // 0x5f73cc: 0xc17ded4  jal         func_5F7B50
    ctx->pc = 0x5F73CCu;
    SET_GPR_U32(ctx, 31, 0x5F73D4u);
    ctx->pc = 0x5F73D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F73CCu;
    // 0x5f73d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7B50u, 0x5F73CCu, 0x5F73D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F73D4u;
label_5f73d4:
    // 0x5f73d4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F73D4u;
    SET_GPR_U32(ctx, 31, 0x5F73DCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F73D4u, 0x5F73DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F73DCu;
label_5f73dc:
    // 0x5f73dc: 0xc1480de  jal         func_520378
    ctx->pc = 0x5F73DCu;
    SET_GPR_U32(ctx, 31, 0x5F73E4u);
    ctx->pc = 0x5F73E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F73DCu;
    // 0x5f73e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520378u, 0x5F73DCu, 0x5F73E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F73E4u;
label_5f73e4:
    // 0x5f73e4: 0xc17831c  jal         func_5E0C70
    ctx->pc = 0x5F73E4u;
    SET_GPR_U32(ctx, 31, 0x5F73ECu);
    ctx->pc = 0x5E0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C70u, 0x5F73E4u, 0x5F73ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F73ECu;
label_5f73ec:
    // 0x5f73ec: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5F73ECu;
    SET_GPR_U32(ctx, 31, 0x5F73F4u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5F73ECu, 0x5F73F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F73F4u;
label_5f73f4:
    // 0x5f73f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f73f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f73f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f73f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f73fc: 0xc17e082  jal         func_5F8208
    ctx->pc = 0x5F73FCu;
    SET_GPR_U32(ctx, 31, 0x5F7404u);
    ctx->pc = 0x5F7400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F73FCu;
    // 0x5f7400: 0xa222003f  sb          $v0, 0x3F($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 63), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8208u, 0x5F73FCu, 0x5F7404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7404u;
label_5f7404:
    // 0x5f7404: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5f7404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5f7408:
    // 0x5f7408: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5f7408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5f740c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5f740cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5f7410: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5f7410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5f7414: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5f7414u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5f7418: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5f7418u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f741c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5f741cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f7420: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5f7420u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f7424: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x5f7424u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f7428: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5f7428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f742c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F742Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F742Cu;
        // 0x5f7430: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F742Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F7434u;
    // 0x5f7434: 0x0  nop
    ctx->pc = 0x5f7434u;
    // NOP
}
