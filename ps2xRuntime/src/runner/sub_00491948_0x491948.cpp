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

// Function: sub_00491948
// Address: 0x491948 - 0x491a78
void sub_00491948_0x491948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00491948_0x491948");
#endif

    switch (ctx->pc) {
        case 0x4919b0u: goto label_4919b0;
        case 0x4919c4u: goto label_4919c4;
        case 0x4919d4u: goto label_4919d4;
        case 0x4919e0u: goto label_4919e0;
        case 0x4919fcu: goto label_4919fc;
        case 0x491a14u: goto label_491a14;
        case 0x491a28u: goto label_491a28;
        case 0x491a38u: goto label_491a38;
        default: break;
    }

    ctx->pc = 0x491948u;

    // 0x491948: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x491948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x49194c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x49194cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x491950: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x491950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x491954: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x491954u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491958: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x491958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x49195c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x49195cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491960: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x491960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x491964: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x491964u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x491968: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x491968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x49196c: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x49196cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x491970: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x491970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x491974: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x491974u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491978: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x491978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x49197c: 0x3c1e008b  lui         $fp, 0x8B
    ctx->pc = 0x49197cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)139 << 16));
    // 0x491980: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x491980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x491984: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x491984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x491988: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x491988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x49198c: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x49198cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x491990: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x491990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x491994: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x491994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x491998: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x491998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x49199c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x49199cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4919a0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4919a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4919a4: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x4919a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4919a8: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x4919a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4919ac: 0x0  nop
    ctx->pc = 0x4919acu;
    // NOP
label_4919b0:
    // 0x4919b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4919b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4919b4: 0x27c5d5e0  addiu       $a1, $fp, -0x2A20
    ctx->pc = 0x4919b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294956512));
    // 0x4919b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4919b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4919bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4919BCu;
    SET_GPR_U32(ctx, 31, 0x4919C4u);
    ctx->pc = 0x4919C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4919BCu;
    // 0x4919c0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4919BCu, 0x4919C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4919C4u;
label_4919c4:
    // 0x4919c4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4919C4u;
    {
        const bool branch_taken_0x4919c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4919C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4919C4u;
        // 0x4919c8: 0x97a50010  lhu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4919c4) {
            ctx->pc = 0x491A44u;
            goto label_491a44;
        }
    }
    ctx->pc = 0x4919CCu;
    // 0x4919cc: 0xc1245d4  jal         func_491750
    ctx->pc = 0x4919CCu;
    SET_GPR_U32(ctx, 31, 0x4919D4u);
    ctx->pc = 0x4919D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4919CCu;
    // 0x4919d0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491750u, 0x4919CCu, 0x4919D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4919D4u;
label_4919d4:
    // 0x4919d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4919d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4919d8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4919D8u;
    SET_GPR_U32(ctx, 31, 0x4919E0u);
    ctx->pc = 0x4919DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4919D8u;
    // 0x4919dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4919D8u, 0x4919E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4919E0u;
label_4919e0:
    // 0x4919e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4919e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4919e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4919e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4919e8: 0x26110b14  addiu       $s1, $s0, 0xB14
    ctx->pc = 0x4919e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 2836));
    // 0x4919ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4919ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4919f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4919f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4919f4: 0xc1508c2  jal         func_542308
    ctx->pc = 0x4919F4u;
    SET_GPR_U32(ctx, 31, 0x4919FCu);
    ctx->pc = 0x4919F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4919F4u;
    // 0x4919f8: 0x26120b98  addiu       $s2, $s0, 0xB98 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 2968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542308u, 0x4919F4u, 0x4919FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4919FCu;
label_4919fc:
    // 0x4919fc: 0xc6000b18  lwc1        $f0, 0xB18($s0)
    ctx->pc = 0x4919fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x491a00: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x491a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491a04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x491a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491a08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x491a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491a0c: 0xc150a8a  jal         func_542A28
    ctx->pc = 0x491A0Cu;
    SET_GPR_U32(ctx, 31, 0x491A14u);
    ctx->pc = 0x491A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491A0Cu;
    // 0x491a10: 0xe6000204  swc1        $f0, 0x204($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 516), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x542A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542A28u, 0x491A0Cu, 0x491A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491A14u;
label_491a14:
    // 0x491a14: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x491a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491a18: 0x26070bc6  addiu       $a3, $s0, 0xBC6
    ctx->pc = 0x491a18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3014));
    // 0x491a1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x491a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491a20: 0xc1505e6  jal         func_541798
    ctx->pc = 0x491A20u;
    SET_GPR_U32(ctx, 31, 0x491A28u);
    ctx->pc = 0x491A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491A20u;
    // 0x491a24: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541798u, 0x491A20u, 0x491A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491A28u;
label_491a28:
    // 0x491a28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x491a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491a2c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x491a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491a30: 0xc15055e  jal         func_541578
    ctx->pc = 0x491A30u;
    SET_GPR_U32(ctx, 31, 0x491A38u);
    ctx->pc = 0x491A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491A30u;
    // 0x491a34: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x491A30u, 0x491A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491A38u;
label_491a38:
    // 0x491a38: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x491a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x491a3c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x491A3Cu;
    {
        const bool branch_taken_0x491a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491A3Cu;
        // 0x491a40: 0x3054ffff  andi        $s4, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x491a3c) {
            ctx->pc = 0x4919B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4919b0;
        }
    }
    ctx->pc = 0x491A44u;
label_491a44:
    // 0x491a44: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x491a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x491a48: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x491a48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x491a4c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x491a4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x491a50: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x491a50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x491a54: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x491a54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x491a58: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x491a58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x491a5c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x491a5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x491a60: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x491a60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x491a64: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x491a64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x491a68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x491a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x491a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x491A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491A6Cu;
        // 0x491a70: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491A74u;
    // 0x491a74: 0x0  nop
    ctx->pc = 0x491a74u;
    // NOP
}
