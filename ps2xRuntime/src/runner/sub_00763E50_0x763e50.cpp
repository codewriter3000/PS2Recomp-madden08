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

// Function: sub_00763E50
// Address: 0x763e50 - 0x764048
void sub_00763E50_0x763e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00763E50_0x763e50");
#endif

    switch (ctx->pc) {
        case 0x763eb0u: goto label_763eb0;
        case 0x763eb8u: goto label_763eb8;
        case 0x763ec0u: goto label_763ec0;
        case 0x763ed8u: goto label_763ed8;
        case 0x763f5cu: goto label_763f5c;
        case 0x763f64u: goto label_763f64;
        case 0x763f70u: goto label_763f70;
        case 0x763f7cu: goto label_763f7c;
        case 0x763f88u: goto label_763f88;
        case 0x763fa8u: goto label_763fa8;
        case 0x763fb8u: goto label_763fb8;
        case 0x763fd4u: goto label_763fd4;
        case 0x763fe4u: goto label_763fe4;
        case 0x763fecu: goto label_763fec;
        default: break;
    }

    ctx->pc = 0x763e50u;

    // 0x763e50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x763e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x763e54: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x763e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x763e58: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x763e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x763e5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x763e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763e60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x763e60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763e64: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x763e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x763e68: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x763e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x763e6c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x763e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x763e70: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x763e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x763e74: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x763e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x763e78: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x763e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x763e7c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x763e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x763e80: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x763e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x763e84: 0x2449e0d0  addiu       $t1, $v0, -0x1F30
    ctx->pc = 0x763e84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959312));
    // 0x763e88: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x763e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x763e8c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x763e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x763e90: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x763e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x763e94: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x763e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x763e98: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x763e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x763e9c: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x763e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x763ea0: 0xb3a7002f  sdl         $a3, 0x2F($sp)
    ctx->pc = 0x763ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x763ea4: 0xb7a70028  sdr         $a3, 0x28($sp)
    ctx->pc = 0x763ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x763ea8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x763EA8u;
    SET_GPR_U32(ctx, 31, 0x763EB0u);
    ctx->pc = 0x763EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763EA8u;
    // 0x763eac: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x763EA8u, 0x763EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763EB0u;
label_763eb0:
    // 0x763eb0: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x763EB0u;
    SET_GPR_U32(ctx, 31, 0x763EB8u);
    ctx->pc = 0x763EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763EB0u;
    // 0x763eb4: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x763EB0u, 0x763EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763EB8u;
label_763eb8:
    // 0x763eb8: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x763EB8u;
    SET_GPR_U32(ctx, 31, 0x763EC0u);
    ctx->pc = 0x763EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763EB8u;
    // 0x763ebc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x763EB8u, 0x763EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763EC0u;
label_763ec0:
    // 0x763ec0: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x763ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x763ec4: 0x10600055  beqz        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x763EC4u;
    {
        const bool branch_taken_0x763ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x763EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763EC4u;
        // 0x763ec8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763ec4) {
            ctx->pc = 0x76401Cu;
            goto label_76401c;
        }
    }
    ctx->pc = 0x763ECCu;
    // 0x763ecc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x763eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763ed0: 0xc1d8f20  jal         func_763C80
    ctx->pc = 0x763ED0u;
    SET_GPR_U32(ctx, 31, 0x763ED8u);
    ctx->pc = 0x763ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763ED0u;
    // 0x763ed4: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763C80u, 0x763ED0u, 0x763ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763ED8u;
label_763ed8:
    // 0x763ed8: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x763ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x763edc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x763edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763ee0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x763ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x763ee4: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x763ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x763ee8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x763ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x763eec: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x763eecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x763ef0: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x763ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x763ef4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x763ef4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x763ef8: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x763ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x763efc: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x763efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x763f00: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x763f00u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x763f04: 0x3c050005  lui         $a1, 0x5
    ctx->pc = 0x763f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x763f08: 0x34a51001  ori         $a1, $a1, 0x1001
    ctx->pc = 0x763f08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4097);
    // 0x763f0c: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x763f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
    // 0x763f10: 0x24060047  addiu       $a2, $zero, 0x47
    ctx->pc = 0x763f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x763f14: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x763f14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x763f18: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x763f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x763f1c: 0xfe250000  sd          $a1, 0x0($s1)
    ctx->pc = 0x763f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 5));
    // 0x763f20: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x763f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x763f24: 0xfe260008  sd          $a2, 0x8($s1)
    ctx->pc = 0x763f24u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 6));
    // 0x763f28: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x763f28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x763f2c: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x763f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
    // 0x763f30: 0xfe230000  sd          $v1, 0x0($s1)
    ctx->pc = 0x763f30u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
    // 0x763f34: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x763f34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x763f38: 0x2241023  subu        $v0, $s1, $a0
    ctx->pc = 0x763f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x763f3c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x763f3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x763f40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x763f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x763f44: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x763f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x763f48: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x763f48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x763f4c: 0xda130000  lqc2        $vf19, 0x0($s0)
    ctx->pc = 0x763f4cu;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x763f50: 0xda940000  lqc2        $vf20, 0x0($s4)
    ctx->pc = 0x763f50u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x763f54: 0xc1f07f4  jal         func_7C1FD0
    ctx->pc = 0x763F54u;
    SET_GPR_U32(ctx, 31, 0x763F5Cu);
    ctx->pc = 0x763F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763F54u;
    // 0x763f58: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x763F54u, 0x763F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763F5Cu;
label_763f5c:
    // 0x763f5c: 0xc1f07f6  jal         func_7C1FD8
    ctx->pc = 0x763F5Cu;
    SET_GPR_U32(ctx, 31, 0x763F64u);
    ctx->pc = 0x763F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763F5Cu;
    // 0x763f60: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x763F5Cu, 0x763F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763F64u;
label_763f64:
    // 0x763f64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x763f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x763f68: 0xc1f06a8  jal         func_7C1AA0
    ctx->pc = 0x763F68u;
    SET_GPR_U32(ctx, 31, 0x763F70u);
    ctx->pc = 0x763F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763F68u;
    // 0x763f6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x763F68u, 0x763F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763F70u;
label_763f70:
    // 0x763f70: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x763f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x763f74: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x763F74u;
    SET_GPR_U32(ctx, 31, 0x763F7Cu);
    ctx->pc = 0x763F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763F74u;
    // 0x763f78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x763F74u, 0x763F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763F7Cu;
label_763f7c:
    // 0x763f7c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x763f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x763f80: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x763F80u;
    SET_GPR_U32(ctx, 31, 0x763F88u);
    ctx->pc = 0x763F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763F80u;
    // 0x763f84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x763F80u, 0x763F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763F88u;
label_763f88:
    // 0x763f88: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x763f88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x763f8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x763f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x763f90: 0x14c20007  bne         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x763F90u;
    {
        const bool branch_taken_0x763f90 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x763F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763F90u;
        // 0x763f94: 0x24d0ffff  addiu       $s0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763f90) {
            ctx->pc = 0x763FB0u;
            goto label_763fb0;
        }
    }
    ctx->pc = 0x763F98u;
    // 0x763f98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x763f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763f9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x763f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763fa0: 0xc1d8ac0  jal         func_762B00
    ctx->pc = 0x763FA0u;
    SET_GPR_U32(ctx, 31, 0x763FA8u);
    ctx->pc = 0x763FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763FA0u;
    // 0x763fa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x762B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762B00u, 0x763FA0u, 0x763FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763FA8u;
label_763fa8:
    // 0x763fa8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x763FA8u;
    {
        const bool branch_taken_0x763fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x763FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763FA8u;
        // 0x763fac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763fa8) {
            ctx->pc = 0x763FDCu;
            goto label_763fdc;
        }
    }
    ctx->pc = 0x763FB0u;
label_763fb0:
    // 0x763fb0: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x763FB0u;
    {
        const bool branch_taken_0x763fb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x763fb0) {
            ctx->pc = 0x763FDCu;
            goto label_763fdc;
        }
    }
    ctx->pc = 0x763FB8u;
label_763fb8:
    // 0x763fb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x763fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763fbc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x763fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763fc0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x763fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763fc4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x763fc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763fc8: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x763fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x763fcc: 0xc1d8ade  jal         func_762B78
    ctx->pc = 0x763FCCu;
    SET_GPR_U32(ctx, 31, 0x763FD4u);
    ctx->pc = 0x763FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763FCCu;
    // 0x763fd0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x762B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762B78u, 0x763FCCu, 0x763FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763FD4u;
label_763fd4:
    // 0x763fd4: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x763FD4u;
    {
        const bool branch_taken_0x763fd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x763FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763FD4u;
        // 0x763fd8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763fd4) {
            ctx->pc = 0x763FB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_763fb8;
        }
    }
    ctx->pc = 0x763FDCu;
label_763fdc:
    // 0x763fdc: 0xc1f06ce  jal         func_7C1B38
    ctx->pc = 0x763FDCu;
    SET_GPR_U32(ctx, 31, 0x763FE4u);
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x763FDCu, 0x763FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763FE4u;
label_763fe4:
    // 0x763fe4: 0xc1f07f6  jal         func_7C1FD8
    ctx->pc = 0x763FE4u;
    SET_GPR_U32(ctx, 31, 0x763FECu);
    ctx->pc = 0x763FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763FE4u;
    // 0x763fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x763FE4u, 0x763FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763FECu;
label_763fec:
    // 0x763fec: 0x2331023  subu        $v0, $s1, $s3
    ctx->pc = 0x763fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x763ff0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x763ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x763ff4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x763ff4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x763ff8: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x763ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x763ffc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x763ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x764000: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x764000u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x764004: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x764004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x764008: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x764008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x76400c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x76400cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x764010: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x764010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x764014: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x764014u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x764018: 0xfe630000  sd          $v1, 0x0($s3)
    ctx->pc = 0x764018u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
label_76401c:
    // 0x76401c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76401cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x764020: 0xac31f3b0  sw          $s1, -0xC50($at)
    ctx->pc = 0x764020u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x764024: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x764024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x764028: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x764028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76402c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x76402cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x764030: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x764030u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x764034: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x764034u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x764038: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x764038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76403c: 0x3e00008  jr          $ra
    ctx->pc = 0x76403Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x764040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76403Cu;
        // 0x764040: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76403Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x764044u;
    // 0x764044: 0x0  nop
    ctx->pc = 0x764044u;
    // NOP
}
