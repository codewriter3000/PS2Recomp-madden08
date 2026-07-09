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

// Function: sub_002C2E80
// Address: 0x2c2e80 - 0x2c3140
void sub_002C2E80_0x2c2e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2E80_0x2c2e80");
#endif

    switch (ctx->pc) {
        case 0x2c2eb0u: goto label_2c2eb0;
        case 0x2c2eb8u: goto label_2c2eb8;
        case 0x2c2ec0u: goto label_2c2ec0;
        case 0x2c2f10u: goto label_2c2f10;
        case 0x2c2f44u: goto label_2c2f44;
        case 0x2c3004u: goto label_2c3004;
        case 0x2c300cu: goto label_2c300c;
        case 0x2c3078u: goto label_2c3078;
        case 0x2c3080u: goto label_2c3080;
        case 0x2c3088u: goto label_2c3088;
        case 0x2c309cu: goto label_2c309c;
        case 0x2c30b8u: goto label_2c30b8;
        case 0x2c30ccu: goto label_2c30cc;
        case 0x2c3100u: goto label_2c3100;
        case 0x2c3108u: goto label_2c3108;
        case 0x2c3118u: goto label_2c3118;
        case 0x2c3120u: goto label_2c3120;
        case 0x2c312cu: goto label_2c312c;
        default: break;
    }

    ctx->pc = 0x2c2e80u;

label_2c2e80:
    // 0x2c2e80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2c2e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2c2e84: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2c2e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2c2e88: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2c2e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2c2e8c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2c2e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2c2e90: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2c2e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2c2e94: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2c2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2c2e98: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2c2e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2c2e9c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2c2e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2c2ea0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2c2ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2c2ea4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c2ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c2ea8: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C2EA8u;
    SET_GPR_U32(ctx, 31, 0x2C2EB0u);
    ctx->pc = 0x2C2EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2EA8u;
    // 0x2c2eac: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C2EA8u, 0x2C2EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2EB0u;
label_2c2eb0:
    // 0x2c2eb0: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C2EB0u;
    SET_GPR_U32(ctx, 31, 0x2C2EB8u);
    ctx->pc = 0x2C2EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2EB0u;
    // 0x2c2eb4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C2EB0u, 0x2C2EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2EB8u;
label_2c2eb8:
    // 0x2c2eb8: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C2EB8u;
    SET_GPR_U32(ctx, 31, 0x2C2EC0u);
    ctx->pc = 0x2C2EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2EB8u;
    // 0x2c2ebc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C2EB8u, 0x2C2EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2EC0u;
label_2c2ec0:
    // 0x2c2ec0: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C2EC0u;
    {
        const bool branch_taken_0x2c2ec0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2EC0u;
        // 0x2c2ec4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2ec0) {
            ctx->pc = 0x2C2EDCu;
            goto label_2c2edc;
        }
    }
    ctx->pc = 0x2C2EC8u;
    // 0x2c2ec8: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2c2ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2c2ecc: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c2eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c2ed0: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c2ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c2ed4: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c2ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c2ed8: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c2ed8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c2edc:
    // 0x2c2edc: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2C2EDCu;
    {
        const bool branch_taken_0x2c2edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2edc) {
            ctx->pc = 0x2C3004u;
            goto label_2c3004;
        }
    }
    ctx->pc = 0x2C2EE4u;
    // 0x2c2ee4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c2ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c2ee8: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x2c2ee8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c2eec: 0x8e565368  lw          $s6, 0x5368($s2)
    ctx->pc = 0x2c2eecu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 21352)));
    // 0x2c2ef0: 0x12c00042  beqz        $s6, . + 4 + (0x42 << 2)
    ctx->pc = 0x2C2EF0u;
    {
        const bool branch_taken_0x2c2ef0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2ef0) {
            ctx->pc = 0x2C2FFCu;
            goto label_2c2ffc;
        }
    }
    ctx->pc = 0x2C2EF8u;
    // 0x2c2ef8: 0x12c00040  beqz        $s6, . + 4 + (0x40 << 2)
    ctx->pc = 0x2C2EF8u;
    {
        const bool branch_taken_0x2c2ef8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2EF8u;
        // 0x2c2efc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2ef8) {
            ctx->pc = 0x2C2FFCu;
            goto label_2c2ffc;
        }
    }
    ctx->pc = 0x2C2F00u;
    // 0x2c2f00: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x2c2f00u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x2c2f04: 0x26502de8  addiu       $s0, $s2, 0x2DE8
    ctx->pc = 0x2c2f04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 11752));
    // 0x2c2f08: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x2c2f08u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x2c2f0c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2c2f0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2f10:
    // 0x2c2f10: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c2f14: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2c2f14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c2f18: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2c2f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2c2f1c: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x2c2f1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2c2f20: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c2f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c2f24: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C2F24u;
    {
        const bool branch_taken_0x2c2f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C2F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2F24u;
        // 0x2c2f28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2f24) {
            ctx->pc = 0x2C2F58u;
            goto label_2c2f58;
        }
    }
    ctx->pc = 0x2C2F2Cu;
    // 0x2c2f2c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x2c2f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c2f30: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x2c2f30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c2f34: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x2c2f34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2c2f38: 0x8e090010  lw          $t1, 0x10($s0)
    ctx->pc = 0x2c2f38u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c2f3c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x2C2F3Cu;
    SET_GPR_U32(ctx, 31, 0x2C2F44u);
    ctx->pc = 0x2C2F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2F3Cu;
    // 0x2c2f40: 0xc60c0014  lwc1        $f12, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x2C2F3Cu, 0x2C2F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2F44u;
label_2c2f44:
    // 0x2c2f44: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x2c2f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
    // 0x2c2f48: 0x8e425368  lw          $v0, 0x5368($s2)
    ctx->pc = 0x2c2f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 21352)));
    // 0x2c2f4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2c2f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2c2f50: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2C2F50u;
    {
        const bool branch_taken_0x2c2f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2F50u;
        // 0x2c2f54: 0xae425368  sw          $v0, 0x5368($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 21352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2f50) {
            ctx->pc = 0x2C2FECu;
            goto label_2c2fec;
        }
    }
    ctx->pc = 0x2C2F58u;
label_2c2f58:
    // 0x2c2f58: 0x6a222def  ldl         $v0, 0x2DEF($s1)
    ctx->pc = 0x2c2f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11759); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2c2f5c: 0x6e222de8  ldr         $v0, 0x2DE8($s1)
    ctx->pc = 0x2c2f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11752); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2c2f60: 0x6a232df7  ldl         $v1, 0x2DF7($s1)
    ctx->pc = 0x2c2f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11767); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2c2f64: 0x6e232df0  ldr         $v1, 0x2DF0($s1)
    ctx->pc = 0x2c2f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11760); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2c2f68: 0x6a242dff  ldl         $a0, 0x2DFF($s1)
    ctx->pc = 0x2c2f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11775); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2c2f6c: 0x6e242df8  ldr         $a0, 0x2DF8($s1)
    ctx->pc = 0x2c2f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11768); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2c2f70: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x2c2f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2f74: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x2c2f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2f78: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x2c2f78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2f7c: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x2c2f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2f80: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x2c2f80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2f84: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x2c2f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2f88: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x2c2f88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2c2f8c: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x2c2f8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2c2f90: 0x6a03000f  ldl         $v1, 0xF($s0)
    ctx->pc = 0x2c2f90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2c2f94: 0x6e030008  ldr         $v1, 0x8($s0)
    ctx->pc = 0x2c2f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2c2f98: 0x6a040017  ldl         $a0, 0x17($s0)
    ctx->pc = 0x2c2f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2c2f9c: 0x6e040010  ldr         $a0, 0x10($s0)
    ctx->pc = 0x2c2f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2c2fa0: 0xb2222def  sdl         $v0, 0x2DEF($s1)
    ctx->pc = 0x2c2fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11759); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fa4: 0xb6222de8  sdr         $v0, 0x2DE8($s1)
    ctx->pc = 0x2c2fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11752); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fa8: 0xb2232df7  sdl         $v1, 0x2DF7($s1)
    ctx->pc = 0x2c2fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11767); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fac: 0xb6232df0  sdr         $v1, 0x2DF0($s1)
    ctx->pc = 0x2c2facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11760); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fb0: 0xb2242dff  sdl         $a0, 0x2DFF($s1)
    ctx->pc = 0x2c2fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11775); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fb4: 0xb6242df8  sdr         $a0, 0x2DF8($s1)
    ctx->pc = 0x2c2fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11768); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fb8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x2c2fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2c2fbc: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x2c2fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2c2fc0: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x2c2fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2c2fc4: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x2c2fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2c2fc8: 0x6ba40017  ldl         $a0, 0x17($sp)
    ctx->pc = 0x2c2fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2c2fcc: 0x6fa40010  ldr         $a0, 0x10($sp)
    ctx->pc = 0x2c2fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2c2fd0: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x2c2fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fd4: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x2c2fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fd8: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x2c2fd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fdc: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x2c2fdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fe0: 0xb2040017  sdl         $a0, 0x17($s0)
    ctx->pc = 0x2c2fe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c2fe4: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x2c2fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x2c2fe8: 0xb6040010  sdr         $a0, 0x10($s0)
    ctx->pc = 0x2c2fe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2c2fec:
    // 0x2c2fec: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2c2fecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2c2ff0: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x2c2ff0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x2c2ff4: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x2C2FF4u;
    {
        const bool branch_taken_0x2c2ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C2FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2FF4u;
        // 0x2c2ff8: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2ff4) {
            ctx->pc = 0x2C2F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c2f10;
        }
    }
    ctx->pc = 0x2C2FFCu;
label_2c2ffc:
    // 0x2c2ffc: 0xc0b0740  jal         func_2C1D00
    ctx->pc = 0x2C2FFCu;
    SET_GPR_U32(ctx, 31, 0x2C3004u);
    ctx->pc = 0x2C3000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2FFCu;
    // 0x2c3000: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1D00u, 0x2C2FFCu, 0x2C3004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3004u;
label_2c3004:
    // 0x2c3004: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3004u;
    SET_GPR_U32(ctx, 31, 0x2C300Cu);
    ctx->pc = 0x2C3008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3004u;
    // 0x2c3008: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3004u, 0x2C300Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C300Cu;
label_2c300c:
    // 0x2c300c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2c300cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c3010: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2c3010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c3014: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2c3014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c3018: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2c3018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c301c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2c301cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c3020: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2c3020u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c3024: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2c3024u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c3028: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2c3028u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c302c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c302cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c3030: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3030u;
        // 0x2c3034: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3038u;
    // 0x2c3038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c3038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c303c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c303cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c3040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c3044: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c3044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c3048: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c3048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c304c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C304Cu;
    {
        const bool branch_taken_0x2c304c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C304Cu;
        // 0x2c3050: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c304c) {
            ctx->pc = 0x2C3068u;
            goto label_2c3068;
        }
    }
    ctx->pc = 0x2C3054u;
    // 0x2c3054: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c3054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c3058: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c3058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c305c: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c305cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c3060: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c3060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c3064: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c3064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c3068:
    // 0x2c3068: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2C3068u;
    {
        const bool branch_taken_0x2c3068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3068u;
        // 0x2c306c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3068) {
            ctx->pc = 0x2C3130u;
            goto label_2c3130;
        }
    }
    ctx->pc = 0x2C3070u;
    // 0x2c3070: 0xc0b0ba0  jal         func_2C2E80
    ctx->pc = 0x2C3070u;
    SET_GPR_U32(ctx, 31, 0x2C3078u);
    ctx->pc = 0x2C3074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3070u;
    // 0x2c3074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E80u;
    goto label_2c2e80;
    ctx->pc = 0x2C3078u;
label_2c3078:
    // 0x2c3078: 0xc20493c  jal         func_8124F0
    ctx->pc = 0x2C3078u;
    SET_GPR_U32(ctx, 31, 0x2C3080u);
    ctx->pc = 0x2C307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3078u;
    // 0x2c307c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8124F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8124F0u, 0x2C3078u, 0x2C3080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3080u;
label_2c3080:
    // 0x2c3080: 0xc0b07e6  jal         func_2C1F98
    ctx->pc = 0x2C3080u;
    SET_GPR_U32(ctx, 31, 0x2C3088u);
    ctx->pc = 0x2C3084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3080u;
    // 0x2c3084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1F98u, 0x2C3080u, 0x2C3088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3088u;
label_2c3088:
    // 0x2c3088: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2C3088u;
    {
        const bool branch_taken_0x2c3088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3088) {
            ctx->pc = 0x2C30C4u;
            goto label_2c30c4;
        }
    }
    ctx->pc = 0x2C3090u;
    // 0x2c3090: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2c3090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c3094: 0xc162a4e  jal         func_58A938
    ctx->pc = 0x2C3094u;
    SET_GPR_U32(ctx, 31, 0x2C309Cu);
    ctx->pc = 0x2C3098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3094u;
    // 0x2c3098: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A938u, 0x2C3094u, 0x2C309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C309Cu;
label_2c309c:
    // 0x2c309c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c309cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c30a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2c30a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2c30a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c30a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c30a8: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2C30A8u;
    {
        const bool branch_taken_0x2c30a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c30a8) {
            ctx->pc = 0x2C30ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C30A8u;
            // 0x2c30ac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C30E0u;
            goto label_2c30e0;
        }
    }
    ctx->pc = 0x2C30B0u;
    // 0x2c30b0: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C30B0u;
    SET_GPR_U32(ctx, 31, 0x2C30B8u);
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C30B0u, 0x2C30B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30B8u;
label_2c30b8:
    // 0x2c30b8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c30b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c30bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C30BCu;
    {
        const bool branch_taken_0x2c30bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C30BCu;
        // 0x2c30c0: 0x34630001  ori         $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c30bc) {
            ctx->pc = 0x2C30D8u;
            goto label_2c30d8;
        }
    }
    ctx->pc = 0x2C30C4u;
label_2c30c4:
    // 0x2c30c4: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C30C4u;
    SET_GPR_U32(ctx, 31, 0x2C30CCu);
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C30C4u, 0x2C30CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30CCu;
label_2c30cc:
    // 0x2c30cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c30ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c30d0: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x2c30d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2c30d4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2c30d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2c30d8:
    // 0x2c30d8: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x2c30d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x2c30dc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2c30dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2c30e0:
    // 0x2c30e0: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x2c30e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x2c30e4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2c30e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c30e8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2c30e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2c30ec: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x2c30ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x2c30f0: 0x1445000f  bne         $v0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x2C30F0u;
    {
        const bool branch_taken_0x2c30f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2C30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C30F0u;
        // 0x2c30f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c30f0) {
            ctx->pc = 0x2C3130u;
            goto label_2c3130;
        }
    }
    ctx->pc = 0x2C30F8u;
    // 0x2c30f8: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C30F8u;
    SET_GPR_U32(ctx, 31, 0x2C3100u);
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C30F8u, 0x2C3100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3100u;
label_2c3100:
    // 0x2c3100: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C3100u;
    SET_GPR_U32(ctx, 31, 0x2C3108u);
    ctx->pc = 0x2C3104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3100u;
    // 0x2c3104: 0x24500004  addiu       $s0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C3100u, 0x2C3108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3108u;
label_2c3108:
    // 0x2c3108: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2c3108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c310c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c310cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3110: 0xc1606f6  jal         func_581BD8
    ctx->pc = 0x2C3110u;
    SET_GPR_U32(ctx, 31, 0x2C3118u);
    ctx->pc = 0x2C3114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3110u;
    // 0x2c3114: 0x2446006c  addiu       $a2, $v0, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581BD8u, 0x2C3110u, 0x2C3118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3118u;
label_2c3118:
    // 0x2c3118: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C3118u;
    SET_GPR_U32(ctx, 31, 0x2C3120u);
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C3118u, 0x2C3120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3120u;
label_2c3120:
    // 0x2c3120: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c3120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3124: 0xc15de16  jal         func_577858
    ctx->pc = 0x2C3124u;
    SET_GPR_U32(ctx, 31, 0x2C312Cu);
    ctx->pc = 0x2C3128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3124u;
    // 0x2c3128: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577858u, 0x2C3124u, 0x2C312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C312Cu;
label_2c312c:
    // 0x2c312c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c312cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c3130:
    // 0x2c3130: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c3130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3138: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3138u;
        // 0x2c313c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3140u;
}
