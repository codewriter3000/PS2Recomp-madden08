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

// Function: FUN_0076aaa8
// Address: 0x76aaa8 - 0x76aec8
void FUN_0076aaa8_0x76aaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076aaa8_0x76aaa8");
#endif

    switch (ctx->pc) {
        case 0x76aad8u: goto label_76aad8;
        case 0x76aae0u: goto label_76aae0;
        case 0x76ab38u: goto label_76ab38;
        case 0x76abccu: goto label_76abcc;
        case 0x76ac00u: goto label_76ac00;
        case 0x76ac08u: goto label_76ac08;
        case 0x76ac20u: goto label_76ac20;
        case 0x76ac34u: goto label_76ac34;
        case 0x76ac58u: goto label_76ac58;
        case 0x76ac60u: goto label_76ac60;
        case 0x76ac68u: goto label_76ac68;
        case 0x76ac70u: goto label_76ac70;
        case 0x76acbcu: goto label_76acbc;
        case 0x76ace0u: goto label_76ace0;
        case 0x76ad10u: goto label_76ad10;
        case 0x76ad18u: goto label_76ad18;
        case 0x76ad24u: goto label_76ad24;
        case 0x76ad2cu: goto label_76ad2c;
        case 0x76ad3cu: goto label_76ad3c;
        case 0x76ad70u: goto label_76ad70;
        case 0x76ad7cu: goto label_76ad7c;
        case 0x76ade8u: goto label_76ade8;
        case 0x76ae14u: goto label_76ae14;
        case 0x76ae1cu: goto label_76ae1c;
        case 0x76ae28u: goto label_76ae28;
        case 0x76ae30u: goto label_76ae30;
        case 0x76ae44u: goto label_76ae44;
        case 0x76ae64u: goto label_76ae64;
        case 0x76ae6cu: goto label_76ae6c;
        default: break;
    }

    ctx->pc = 0x76aaa8u;

    // 0x76aaa8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x76aaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x76aaac: 0x9382d26c  lbu         $v0, -0x2D94($gp)
    ctx->pc = 0x76aaacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955628)));
    // 0x76aab0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x76aab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x76aab4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x76aab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x76aab8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x76aab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x76aabc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x76aabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x76aac0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x76aac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x76aac4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x76aac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x76aac8: 0x104000f6  beqz        $v0, . + 4 + (0xF6 << 2)
    ctx->pc = 0x76AAC8u;
    {
        const bool branch_taken_0x76aac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AAC8u;
        // 0x76aacc: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76aac8) {
            ctx->pc = 0x76AEA4u;
            goto label_76aea4;
        }
    }
    ctx->pc = 0x76AAD0u;
    // 0x76aad0: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x76AAD0u;
    SET_GPR_U32(ctx, 31, 0x76AAD8u);
    ctx->pc = 0x76AAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AAD0u;
    // 0x76aad4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x76AAD0u, 0x76AAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AAD8u;
label_76aad8:
    // 0x76aad8: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x76AAD8u;
    SET_GPR_U32(ctx, 31, 0x76AAE0u);
    ctx->pc = 0x76AADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AAD8u;
    // 0x76aadc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x76AAD8u, 0x76AAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AAE0u;
label_76aae0:
    // 0x76aae0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76aae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76aae4: 0x3c031100  lui         $v1, 0x1100
    ctx->pc = 0x76aae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4352 << 16));
    // 0x76aae8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x76aae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x76aaec: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x76aaecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x76aaf0: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x76aaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x76aaf4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x76aaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x76aaf8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x76aaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x76aafc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x76aafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x76ab00: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76ab00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76ab04: 0x2449e170  addiu       $t1, $v0, -0x1E90
    ctx->pc = 0x76ab04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959472));
    // 0x76ab08: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x76ab08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x76ab0c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x76ab0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x76ab10: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x76ab10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x76ab14: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x76ab14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x76ab18: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x76ab18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76ab1c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x76ab1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76ab20: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x76ab20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76ab24: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x76ab24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76ab28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76ab28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ab2c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x76ab2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x76ab30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x76AB30u;
    SET_GPR_U32(ctx, 31, 0x76AB38u);
    ctx->pc = 0x76AB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AB30u;
    // 0x76ab34: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x76AB30u, 0x76AB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AB38u;
label_76ab38:
    // 0x76ab38: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76ab38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76ab3c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x76ab3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76ab40: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x76ab40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x76ab44: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x76ab44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ab48: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x76ab48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76ab4c: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x76ab4cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x76ab50: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76ab50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76ab54: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x76ab54u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x76ab58: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x76ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x76ab5c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x76ab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76ab60: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x76ab60u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x76ab64: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x76ab64u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
    // 0x76ab68: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x76ab68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x76ab6c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76ab6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76ab70: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x76ab70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x76ab74: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x76ab74u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x76ab78: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x76ab78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x76ab7c: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x76ab7cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
    // 0x76ab80: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x76ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x76ab84: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76ab84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76ab88: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x76ab88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x76ab8c: 0xfe240000  sd          $a0, 0x0($s1)
    ctx->pc = 0x76ab8cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 4));
    // 0x76ab90: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x76ab90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x76ab94: 0x34631001  ori         $v1, $v1, 0x1001
    ctx->pc = 0x76ab94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4097);
    // 0x76ab98: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x76ab98u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
    // 0x76ab9c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x76ab9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x76aba0: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76aba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76aba4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x76aba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x76aba8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76aba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76abac: 0xfe250008  sd          $a1, 0x8($s1)
    ctx->pc = 0x76abacu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 5));
    // 0x76abb0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x76abb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x76abb4: 0xfe230000  sd          $v1, 0x0($s1)
    ctx->pc = 0x76abb4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
    // 0x76abb8: 0x2484d8b0  addiu       $a0, $a0, -0x2750
    ctx->pc = 0x76abb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957232));
    // 0x76abbc: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76abbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76abc0: 0xfe200000  sd          $zero, 0x0($s1)
    ctx->pc = 0x76abc0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 0));
    // 0x76abc4: 0xc2044c6  jal         func_811318
    ctx->pc = 0x76ABC4u;
    SET_GPR_U32(ctx, 31, 0x76ABCCu);
    ctx->pc = 0x76ABC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ABC4u;
    // 0x76abc8: 0xfe260008  sd          $a2, 0x8($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811318u, 0x76ABC4u, 0x76ABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ABCCu;
label_76abcc:
    // 0x76abcc: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76abccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76abd0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x76abd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x76abd4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x76abd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x76abd8: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x76abd8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x76abdc: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x76abdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x76abe0: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x76abe0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
    // 0x76abe4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76abe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76abe8: 0x2301023  subu        $v0, $s1, $s0
    ctx->pc = 0x76abe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x76abec: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x76abecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x76abf0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x76abf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x76abf4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x76abf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x76abf8: 0xc1f07f4  jal         func_7C1FD0
    ctx->pc = 0x76ABF8u;
    SET_GPR_U32(ctx, 31, 0x76AC00u);
    ctx->pc = 0x76ABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ABF8u;
    // 0x76abfc: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x76ABF8u, 0x76AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AC00u;
label_76ac00:
    // 0x76ac00: 0xc1f07f6  jal         func_7C1FD8
    ctx->pc = 0x76AC00u;
    SET_GPR_U32(ctx, 31, 0x76AC08u);
    ctx->pc = 0x76AC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AC00u;
    // 0x76ac04: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x76AC00u, 0x76AC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AC08u;
label_76ac08:
    // 0x76ac08: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x76ac08u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76ac0c: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x76ac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x76ac10: 0xd8540000  lqc2        $vf20, 0x0($v0)
    ctx->pc = 0x76ac10u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76ac14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x76ac14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76ac18: 0xc1f06a8  jal         func_7C1AA0
    ctx->pc = 0x76AC18u;
    SET_GPR_U32(ctx, 31, 0x76AC20u);
    ctx->pc = 0x76AC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AC18u;
    // 0x76ac1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x76AC18u, 0x76AC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AC20u;
label_76ac20:
    // 0x76ac20: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x76ac20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x76ac24: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x76ac24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76ac28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76ac28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ac2c: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x76AC2Cu;
    SET_GPR_U32(ctx, 31, 0x76AC34u);
    ctx->pc = 0x76AC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AC2Cu;
    // 0x76ac30: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x76AC2Cu, 0x76AC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AC34u;
label_76ac34:
    // 0x76ac34: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x76ac34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x76ac38: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x76ac38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x76ac3c: 0xc4406570  lwc1        $f0, 0x6570($v0)
    ctx->pc = 0x76ac3cu;
    { uint32_t bits = FAST_READ32(0x876570u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76ac40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76ac40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ac44: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x76ac44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x76ac48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x76ac48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76ac4c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x76ac4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x76ac50: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x76AC50u;
    SET_GPR_U32(ctx, 31, 0x76AC58u);
    ctx->pc = 0x76AC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AC50u;
    // 0x76ac54: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x76AC50u, 0x76AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AC58u;
label_76ac58:
    // 0x76ac58: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x76AC58u;
    SET_GPR_U32(ctx, 31, 0x76AC60u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x76AC58u, 0x76AC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AC60u;
label_76ac60:
    // 0x76ac60: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x76AC60u;
    SET_GPR_U32(ctx, 31, 0x76AC68u);
    ctx->pc = 0x76AC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AC60u;
    // 0x76ac64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x76AC60u, 0x76AC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AC68u;
label_76ac68:
    // 0x76ac68: 0xc2065d0  jal         func_819740
    ctx->pc = 0x76AC68u;
    SET_GPR_U32(ctx, 31, 0x76AC70u);
    ctx->pc = 0x76AC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AC68u;
    // 0x76ac6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x76AC68u, 0x76AC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AC70u;
label_76ac70:
    // 0x76ac70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x76ac70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ac74: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x76ac74u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x76ac78: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76AC78u;
    {
        const bool branch_taken_0x76ac78 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x76ac78) {
            ctx->pc = 0x76AC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76AC78u;
            // 0x76ac7c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x76AC94u;
            goto label_76ac94;
        }
    }
    ctx->pc = 0x76AC80u;
    // 0x76ac80: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x76ac80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76ac84: 0x0  nop
    ctx->pc = 0x76ac84u;
    // NOP
    // 0x76ac88: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x76ac88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x76ac8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x76AC8Cu;
    {
        const bool branch_taken_0x76ac8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x76ac8c) {
            ctx->pc = 0x76ACACu;
            goto label_76acac;
        }
    }
    ctx->pc = 0x76AC94u;
label_76ac94:
    // 0x76ac94: 0x31e42  srl         $v1, $v1, 25
    ctx->pc = 0x76ac94u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 25));
    // 0x76ac98: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x76ac98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x76ac9c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x76ac9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76aca0: 0x0  nop
    ctx->pc = 0x76aca0u;
    // NOP
    // 0x76aca4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x76aca4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x76aca8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x76aca8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_76acac:
    // 0x76acac: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x76acacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x76acb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76acb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76acb4: 0xc2065d6  jal         func_819758
    ctx->pc = 0x76ACB4u;
    SET_GPR_U32(ctx, 31, 0x76ACBCu);
    ctx->pc = 0x76ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ACB4u;
    // 0x76acb8: 0x46006502  mul.s       $f20, $f12, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x819758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819758u, 0x76ACB4u, 0x76ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ACBCu;
label_76acbc:
    // 0x76acbc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x76acbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76acc0: 0x14430027  bne         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x76ACC0u;
    {
        const bool branch_taken_0x76acc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x76ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76ACC0u;
        // 0x76acc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76acc0) {
            ctx->pc = 0x76AD60u;
            goto label_76ad60;
        }
    }
    ctx->pc = 0x76ACC8u;
    // 0x76acc8: 0x9782d266  lhu         $v0, -0x2D9A($gp)
    ctx->pc = 0x76acc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294955622)));
    // 0x76accc: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x76ACCCu;
    {
        const bool branch_taken_0x76accc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76ACCCu;
        // 0x76acd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76accc) {
            ctx->pc = 0x76AE5Cu;
            goto label_76ae5c;
        }
    }
    ctx->pc = 0x76ACD4u;
    // 0x76acd4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76acd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76acd8: 0x2453d0d0  addiu       $s3, $v0, -0x2F30
    ctx->pc = 0x76acd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955216));
    // 0x76acdc: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x76acdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_76ace0:
    // 0x76ace0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x76ace0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x76ace4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x76ace4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76ace8: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x76ace8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x76acec: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x76ACECu;
    {
        const bool branch_taken_0x76acec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x76acec) {
            ctx->pc = 0x76ACF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76ACECu;
            // 0x76acf0: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76AD44u;
            goto label_76ad44;
        }
    }
    ctx->pc = 0x76ACF4u;
    // 0x76acf4: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x76acf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x76acf8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76ACF8u;
    {
        const bool branch_taken_0x76acf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76ACF8u;
        // 0x76acfc: 0x9382d26d  lbu         $v0, -0x2D93($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955629)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76acf8) {
            ctx->pc = 0x76AD08u;
            goto label_76ad08;
        }
    }
    ctx->pc = 0x76AD00u;
    // 0x76ad00: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x76AD00u;
    {
        const bool branch_taken_0x76ad00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AD00u;
        // 0x76ad04: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ad00) {
            ctx->pc = 0x76AD44u;
            goto label_76ad44;
        }
    }
    ctx->pc = 0x76AD08u;
label_76ad08:
    // 0x76ad08: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x76AD08u;
    SET_GPR_U32(ctx, 31, 0x76AD10u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x76AD08u, 0x76AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AD10u;
label_76ad10:
    // 0x76ad10: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x76AD10u;
    SET_GPR_U32(ctx, 31, 0x76AD18u);
    ctx->pc = 0x76AD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AD10u;
    // 0x76ad14: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x76AD10u, 0x76AD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AD18u;
label_76ad18:
    // 0x76ad18: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x76ad18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76ad1c: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x76AD1Cu;
    SET_GPR_U32(ctx, 31, 0x76AD24u);
    ctx->pc = 0x76AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AD1Cu;
    // 0x76ad20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x76AD1Cu, 0x76AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AD24u;
label_76ad24:
    // 0x76ad24: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x76AD24u;
    SET_GPR_U32(ctx, 31, 0x76AD2Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x76AD24u, 0x76AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AD2Cu;
label_76ad2c:
    // 0x76ad2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76ad2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ad30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76ad30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ad34: 0xc1da934  jal         func_76A4D0
    ctx->pc = 0x76AD34u;
    SET_GPR_U32(ctx, 31, 0x76AD3Cu);
    ctx->pc = 0x76AD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AD34u;
    // 0x76ad38: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x76A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A4D0u, 0x76AD34u, 0x76AD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AD3Cu;
label_76ad3c:
    // 0x76ad3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76ad3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ad40: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x76ad40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_76ad44:
    // 0x76ad44: 0x9782d266  lhu         $v0, -0x2D9A($gp)
    ctx->pc = 0x76ad44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294955622)));
    // 0x76ad48: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x76ad48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x76ad4c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x76ad4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76ad50: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x76AD50u;
    {
        const bool branch_taken_0x76ad50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AD50u;
        // 0x76ad54: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ad50) {
            ctx->pc = 0x76ACE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76ace0;
        }
    }
    ctx->pc = 0x76AD58u;
    // 0x76ad58: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x76AD58u;
    {
        const bool branch_taken_0x76ad58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x76ad58) {
            ctx->pc = 0x76AE5Cu;
            goto label_76ae5c;
        }
    }
    ctx->pc = 0x76AD60u;
label_76ad60:
    // 0x76ad60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76ad60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ad64: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x76ad64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x76ad68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x76AD68u;
    SET_GPR_U32(ctx, 31, 0x76AD70u);
    ctx->pc = 0x76AD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AD68u;
    // 0x76ad6c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x76AD68u, 0x76AD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AD70u;
label_76ad70:
    // 0x76ad70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x76ad70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ad74: 0xc2065ec  jal         func_8197B0
    ctx->pc = 0x76AD74u;
    SET_GPR_U32(ctx, 31, 0x76AD7Cu);
    ctx->pc = 0x76AD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AD74u;
    // 0x76ad78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8197B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8197B0u, 0x76AD74u, 0x76AD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AD7Cu;
label_76ad7c:
    // 0x76ad7c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x76ad7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76ad80: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x76ad80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76ad84: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x76ad84u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x76ad88: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x76ad88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x76ad8c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x76ad8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x76ad90: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x76ad90u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x76ad94: 0x9782d266  lhu         $v0, -0x2D9A($gp)
    ctx->pc = 0x76ad94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294955622)));
    // 0x76ad98: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x76ad98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x76ad9c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x76ad9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x76ada0: 0x46000901  sub.s       $f4, $f1, $f0
    ctx->pc = 0x76ada0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x76ada4: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x76ada4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x76ada8: 0x460100c1  sub.s       $f3, $f0, $f1
    ctx->pc = 0x76ada8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x76adac: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x76adacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x76adb0: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x76adb0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x76adb4: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x76adb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x76adb8: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->pc = 0x76adb8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x76adbc: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x76adbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x76adc0: 0x460518c2  mul.s       $f3, $f3, $f5
    ctx->pc = 0x76adc0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x76adc4: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x76adc4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x76adc8: 0xe7a4004c  swc1        $f4, 0x4C($sp)
    ctx->pc = 0x76adc8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x76adcc: 0xe7a30038  swc1        $f3, 0x38($sp)
    ctx->pc = 0x76adccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x76add0: 0xe7a20048  swc1        $f2, 0x48($sp)
    ctx->pc = 0x76add0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x76add4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x76ADD4u;
    {
        const bool branch_taken_0x76add4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76ADD4u;
        // 0x76add8: 0xe7a2003c  swc1        $f2, 0x3C($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76add4) {
            ctx->pc = 0x76AE5Cu;
            goto label_76ae5c;
        }
    }
    ctx->pc = 0x76ADDCu;
    // 0x76addc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76addcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76ade0: 0x2452d0d0  addiu       $s2, $v0, -0x2F30
    ctx->pc = 0x76ade0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955216));
    // 0x76ade4: 0x0  nop
    ctx->pc = 0x76ade4u;
    // NOP
label_76ade8:
    // 0x76ade8: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x76ade8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76adec: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x76adecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x76adf0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x76ADF0u;
    {
        const bool branch_taken_0x76adf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76ADF0u;
        // 0x76adf4: 0x9782d266  lhu         $v0, -0x2D9A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294955622)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76adf0) {
            ctx->pc = 0x76AE4Cu;
            goto label_76ae4c;
        }
    }
    ctx->pc = 0x76ADF8u;
    // 0x76adf8: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x76adf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x76adfc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76ADFCu;
    {
        const bool branch_taken_0x76adfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76ADFCu;
        // 0x76ae00: 0x9382d26d  lbu         $v0, -0x2D93($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955629)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76adfc) {
            ctx->pc = 0x76AE0Cu;
            goto label_76ae0c;
        }
    }
    ctx->pc = 0x76AE04u;
    // 0x76ae04: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x76AE04u;
    {
        const bool branch_taken_0x76ae04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AE04u;
        // 0x76ae08: 0x9782d266  lhu         $v0, -0x2D9A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294955622)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ae04) {
            ctx->pc = 0x76AE4Cu;
            goto label_76ae4c;
        }
    }
    ctx->pc = 0x76AE0Cu;
label_76ae0c:
    // 0x76ae0c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x76AE0Cu;
    SET_GPR_U32(ctx, 31, 0x76AE14u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x76AE0Cu, 0x76AE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AE14u;
label_76ae14:
    // 0x76ae14: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x76AE14u;
    SET_GPR_U32(ctx, 31, 0x76AE1Cu);
    ctx->pc = 0x76AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AE14u;
    // 0x76ae18: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x76AE14u, 0x76AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AE1Cu;
label_76ae1c:
    // 0x76ae1c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x76ae1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76ae20: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x76AE20u;
    SET_GPR_U32(ctx, 31, 0x76AE28u);
    ctx->pc = 0x76AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AE20u;
    // 0x76ae24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x76AE20u, 0x76AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AE28u;
label_76ae28:
    // 0x76ae28: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x76AE28u;
    SET_GPR_U32(ctx, 31, 0x76AE30u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x76AE28u, 0x76AE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AE30u;
label_76ae30:
    // 0x76ae30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76ae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ae34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76ae34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ae38: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x76ae38u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x76ae3c: 0xc1da9ac  jal         func_76A6B0
    ctx->pc = 0x76AE3Cu;
    SET_GPR_U32(ctx, 31, 0x76AE44u);
    ctx->pc = 0x76AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AE3Cu;
    // 0x76ae40: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76A6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A6B0u, 0x76AE3Cu, 0x76AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AE44u;
label_76ae44:
    // 0x76ae44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76ae44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ae48: 0x9782d266  lhu         $v0, -0x2D9A($gp)
    ctx->pc = 0x76ae48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294955622)));
label_76ae4c:
    // 0x76ae4c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x76ae4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x76ae50: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x76ae50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76ae54: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x76AE54u;
    {
        const bool branch_taken_0x76ae54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AE54u;
        // 0x76ae58: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ae54) {
            ctx->pc = 0x76ADE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76ade8;
        }
    }
    ctx->pc = 0x76AE5Cu;
label_76ae5c:
    // 0x76ae5c: 0xc1f06ce  jal         func_7C1B38
    ctx->pc = 0x76AE5Cu;
    SET_GPR_U32(ctx, 31, 0x76AE64u);
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x76AE5Cu, 0x76AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AE64u;
label_76ae64:
    // 0x76ae64: 0xc1f07f6  jal         func_7C1FD8
    ctx->pc = 0x76AE64u;
    SET_GPR_U32(ctx, 31, 0x76AE6Cu);
    ctx->pc = 0x76AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AE64u;
    // 0x76ae68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x76AE64u, 0x76AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AE6Cu;
label_76ae6c:
    // 0x76ae6c: 0x2341023  subu        $v0, $s1, $s4
    ctx->pc = 0x76ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x76ae70: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x76ae70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x76ae74: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x76ae74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x76ae78: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x76ae78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x76ae7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x76ae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x76ae80: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x76ae80u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x76ae84: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x76ae84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x76ae88: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x76ae88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x76ae8c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x76ae8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x76ae90: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x76ae90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x76ae94: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x76ae94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x76ae98: 0xfe830000  sd          $v1, 0x0($s4)
    ctx->pc = 0x76ae98u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 3));
    // 0x76ae9c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76ae9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76aea0: 0xac31f3b0  sw          $s1, -0xC50($at)
    ctx->pc = 0x76aea0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
label_76aea4:
    // 0x76aea4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x76aea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x76aea8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x76aea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x76aeac: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x76aeacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x76aeb0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x76aeb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76aeb4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x76aeb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76aeb8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x76aeb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76aebc: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x76aebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76aec0: 0x3e00008  jr          $ra
    ctx->pc = 0x76AEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AEC0u;
        // 0x76aec4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76AEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76AEC8u;
}
