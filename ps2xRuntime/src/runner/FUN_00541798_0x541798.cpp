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

// Function: FUN_00541798
// Address: 0x541798 - 0x541938
void FUN_00541798_0x541798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00541798_0x541798");
#endif

    switch (ctx->pc) {
        case 0x5418b0u: goto label_5418b0;
        case 0x5418c0u: goto label_5418c0;
        default: break;
    }

    ctx->pc = 0x541798u;

    // 0x541798: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x541798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x54179c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x54179cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x5417a0: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x5417a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x5417a4: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x5417a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x5417a8: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x5417a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x5417ac: 0x27ab00d4  addiu       $t3, $sp, 0xD4
    ctx->pc = 0x5417acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x5417b0: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x5417b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x5417b4: 0x27ac00d8  addiu       $t4, $sp, 0xD8
    ctx->pc = 0x5417b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x5417b8: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x5417b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x5417bc: 0x27ad00a8  addiu       $t5, $sp, 0xA8
    ctx->pc = 0x5417bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x5417c0: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x5417c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x5417c4: 0x27ae00ec  addiu       $t6, $sp, 0xEC
    ctx->pc = 0x5417c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x5417c8: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x5417c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x5417cc: 0x27af00d0  addiu       $t7, $sp, 0xD0
    ctx->pc = 0x5417ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x5417d0: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x5417d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x5417d4: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x5417d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5417d8: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x5417d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x5417dc: 0x27b600a0  addiu       $s6, $sp, 0xA0
    ctx->pc = 0x5417dcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x5417e0: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x5417e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x5417e4: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x5417e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5417e8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x5417e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x5417ec: 0x27a700e8  addiu       $a3, $sp, 0xE8
    ctx->pc = 0x5417ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x5417f0: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x5417f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5417f4: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x5417f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5417f8: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x5417f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5417fc: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x5417fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x541800: 0xb3a20097  sdl         $v0, 0x97($sp)
    ctx->pc = 0x541800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x541804: 0xb7a20090  sdr         $v0, 0x90($sp)
    ctx->pc = 0x541804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x541808: 0xb3a3009f  sdl         $v1, 0x9F($sp)
    ctx->pc = 0x541808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 159); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54180c: 0xb7a30098  sdr         $v1, 0x98($sp)
    ctx->pc = 0x54180cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 152); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x541810: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x541810u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541814: 0xa5050004  sh          $a1, 0x4($t0)
    ctx->pc = 0x541814u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x541818: 0x27a400e4  addiu       $a0, $sp, 0xE4
    ctx->pc = 0x541818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x54181c: 0x27a900c8  addiu       $t1, $sp, 0xC8
    ctx->pc = 0x54181cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x541820: 0x27aa00c4  addiu       $t2, $sp, 0xC4
    ctx->pc = 0x541820u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x541824: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x541824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x541828: 0x27a300dc  addiu       $v1, $sp, 0xDC
    ctx->pc = 0x541828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x54182c: 0x27b100bc  addiu       $s1, $sp, 0xBC
    ctx->pc = 0x54182cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x541830: 0x27b200f0  addiu       $s2, $sp, 0xF0
    ctx->pc = 0x541830u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x541834: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x541834u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x541838: 0x27b400f4  addiu       $s4, $sp, 0xF4
    ctx->pc = 0x541838u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x54183c: 0x27b500f8  addiu       $s5, $sp, 0xF8
    ctx->pc = 0x54183cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x541840: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x541840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x541844: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x541844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541848: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x541848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x54184c: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x54184cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x541850: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x541850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x541854: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x541854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x541858: 0x27a700ac  addiu       $a3, $sp, 0xAC
    ctx->pc = 0x541858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x54185c: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x54185cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x541860: 0x27a800a4  addiu       $t0, $sp, 0xA4
    ctx->pc = 0x541860u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x541864: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x541864u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x541868: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x541868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x54186c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x54186cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x541870: 0x24a53498  addiu       $a1, $a1, 0x3498
    ctx->pc = 0x541870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13464));
    // 0x541874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x541874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541878: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x541878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x54187c: 0x27aa00cc  addiu       $t2, $sp, 0xCC
    ctx->pc = 0x54187cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x541880: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x541880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x541884: 0x27ab00b8  addiu       $t3, $sp, 0xB8
    ctx->pc = 0x541884u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x541888: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x541888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x54188c: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x54188cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x541890: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x541890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x541894: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x541894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x541898: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x541898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x54189c: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x54189cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x5418a0: 0xafb40080  sw          $s4, 0x80($sp)
    ctx->pc = 0x5418a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 20));
    // 0x5418a4: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x5418a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x5418a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5418A8u;
    SET_GPR_U32(ctx, 31, 0x5418B0u);
    ctx->pc = 0x5418ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5418A8u;
    // 0x5418ac: 0xafb60050  sw          $s6, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5418A8u, 0x5418B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5418B0u;
label_5418b0:
    // 0x5418b0: 0x24080063  addiu       $t0, $zero, 0x63
    ctx->pc = 0x5418b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x5418b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5418b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5418b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5418b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5418bc: 0x0  nop
    ctx->pc = 0x5418bcu;
    // NOP
label_5418c0:
    // 0x5418c0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x5418c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x5418c4: 0x51090001  beql        $t0, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5418C4u;
    {
        const bool branch_taken_0x5418c4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 9));
        if (branch_taken_0x5418c4) {
            ctx->pc = 0x5418C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5418C4u;
            // 0x5418c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5418CCu;
            goto label_5418cc;
        }
    }
    ctx->pc = 0x5418CCu;
label_5418cc:
    // 0x5418cc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x5418ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x5418d0: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x5418d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x5418d4: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x5418d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5418d8: 0x24e50001  addiu       $a1, $a3, 0x1
    ctx->pc = 0x5418d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5418dc: 0x7e3021  addu        $a2, $v1, $fp
    ctx->pc = 0x5418dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x5418e0: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x5418e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x5418e4: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x5418e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5418e8: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x5418e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x5418ec: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5418ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5418f0: 0x2ce50017  sltiu       $a1, $a3, 0x17
    ctx->pc = 0x5418f0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x5418f4: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x5418f4u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5418f8: 0x1012  mflo        $v0
    ctx->pc = 0x5418f8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5418fc: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x5418fcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x541900: 0x14a0ffef  bnez        $a1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x541900u;
    {
        const bool branch_taken_0x541900 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x541904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541900u;
        // 0x541904: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541900) {
            ctx->pc = 0x5418C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5418c0;
        }
    }
    ctx->pc = 0x541908u;
    // 0x541908: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x541908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x54190c: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x54190cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x541910: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x541910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x541914: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x541914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x541918: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x541918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x54191c: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x54191cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x541920: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x541920u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x541924: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x541924u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x541928: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x541928u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x54192c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x54192cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x541930: 0x3e00008  jr          $ra
    ctx->pc = 0x541930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x541934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541930u;
        // 0x541934: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x541930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x541938u;
}
