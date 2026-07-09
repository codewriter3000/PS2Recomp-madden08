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

// Function: sub_005EC4C0
// Address: 0x5ec4c0 - 0x5ec708
void sub_005EC4C0_0x5ec4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EC4C0_0x5ec4c0");
#endif

    switch (ctx->pc) {
        case 0x5ec4f0u: goto label_5ec4f0;
        case 0x5ec4f8u: goto label_5ec4f8;
        case 0x5ec500u: goto label_5ec500;
        case 0x5ec520u: goto label_5ec520;
        case 0x5ec528u: goto label_5ec528;
        case 0x5ec53cu: goto label_5ec53c;
        case 0x5ec544u: goto label_5ec544;
        case 0x5ec550u: goto label_5ec550;
        case 0x5ec570u: goto label_5ec570;
        case 0x5ec5dcu: goto label_5ec5dc;
        case 0x5ec604u: goto label_5ec604;
        case 0x5ec610u: goto label_5ec610;
        case 0x5ec61cu: goto label_5ec61c;
        case 0x5ec624u: goto label_5ec624;
        case 0x5ec644u: goto label_5ec644;
        case 0x5ec658u: goto label_5ec658;
        case 0x5ec684u: goto label_5ec684;
        case 0x5ec6c4u: goto label_5ec6c4;
        default: break;
    }

    ctx->pc = 0x5ec4c0u;

    // 0x5ec4c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5ec4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5ec4c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5ec4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5ec4c8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5ec4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5ec4cc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5ec4ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec4d0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5ec4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5ec4d4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5ec4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5ec4d8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5ec4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5ec4dc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5ec4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5ec4e0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5ec4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5ec4e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5ec4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5ec4e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC4E8u;
    SET_GPR_U32(ctx, 31, 0x5EC4F0u);
    ctx->pc = 0x5EC4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC4E8u;
    // 0x5ec4ec: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC4E8u, 0x5EC4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC4F0u;
label_5ec4f0:
    // 0x5ec4f0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5EC4F0u;
    SET_GPR_U32(ctx, 31, 0x5EC4F8u);
    ctx->pc = 0x5EC4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC4F0u;
    // 0x5ec4f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5EC4F0u, 0x5EC4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC4F8u;
label_5ec4f8:
    // 0x5ec4f8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5EC4F8u;
    SET_GPR_U32(ctx, 31, 0x5EC500u);
    ctx->pc = 0x5EC4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC4F8u;
    // 0x5ec4fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5EC4F8u, 0x5EC500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC500u;
label_5ec500:
    // 0x5ec500: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ec500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ec504: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x5ec504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x5ec508: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ec508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ec50c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ec50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ec510: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5ec510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5ec514: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5ec514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5ec518: 0x10800070  beqz        $a0, . + 4 + (0x70 << 2)
    ctx->pc = 0x5EC518u;
    {
        const bool branch_taken_0x5ec518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EC51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC518u;
        // 0x5ec51c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec518) {
            ctx->pc = 0x5EC6DCu;
            goto label_5ec6dc;
        }
    }
    ctx->pc = 0x5EC520u;
label_5ec520:
    // 0x5ec520: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC520u;
    SET_GPR_U32(ctx, 31, 0x5EC528u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC520u, 0x5EC528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC528u;
label_5ec528:
    // 0x5ec528: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec52c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5ec52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec530: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ec530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec534: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5EC534u;
    SET_GPR_U32(ctx, 31, 0x5EC53Cu);
    ctx->pc = 0x5EC538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC534u;
    // 0x5ec538: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5EC534u, 0x5EC53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC53Cu;
label_5ec53c:
    // 0x5ec53c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC53Cu;
    SET_GPR_U32(ctx, 31, 0x5EC544u);
    ctx->pc = 0x5EC540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC53Cu;
    // 0x5ec540: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC53Cu, 0x5EC544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC544u;
label_5ec544:
    // 0x5ec544: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec548: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EC548u;
    SET_GPR_U32(ctx, 31, 0x5EC550u);
    ctx->pc = 0x5EC54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC548u;
    // 0x5ec54c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EC548u, 0x5EC550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC550u;
label_5ec550:
    // 0x5ec550: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ec550u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec554: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ec554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ec558: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5ec558u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5ec55c: 0x1443005a  bne         $v0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x5EC55Cu;
    {
        const bool branch_taken_0x5ec55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EC560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC55Cu;
        // 0x5ec560: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec55c) {
            ctx->pc = 0x5EC6C8u;
            goto label_5ec6c8;
        }
    }
    ctx->pc = 0x5EC564u;
    // 0x5ec564: 0x8ea5001c  lw          $a1, 0x1C($s5)
    ctx->pc = 0x5ec564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x5ec568: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5EC568u;
    SET_GPR_U32(ctx, 31, 0x5EC570u);
    ctx->pc = 0x5EC56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC568u;
    // 0x5ec56c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5EC568u, 0x5EC570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC570u;
label_5ec570:
    // 0x5ec570: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x5ec570u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5ec574: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5ec574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5ec578: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ec578u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec57c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5ec57cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ec580: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ec580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ec584: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ec584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ec588: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5ec588u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ec58c: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5ec58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5ec590: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5ec590u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5ec594: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5ec594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ec598: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5ec598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ec59c: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5ec59cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ec5a0: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5ec5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ec5a4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ec5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ec5a8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5ec5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ec5ac: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5ec5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ec5b0: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5ec5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ec5b4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ec5b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ec5b8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ec5b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ec5bc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5ec5bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ec5c0: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5ec5c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5ec5c4: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec5c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec5c8: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC5C8u;
    {
        const bool branch_taken_0x5ec5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ec5c8) {
            ctx->pc = 0x5EC5CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC5C8u;
            // 0x5ec5cc: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC5D4u;
            goto label_5ec5d4;
        }
    }
    ctx->pc = 0x5EC5D0u;
    // 0x5ec5d0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ec5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ec5d4:
    // 0x5ec5d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC5D4u;
    SET_GPR_U32(ctx, 31, 0x5EC5DCu);
    ctx->pc = 0x5EC5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC5D4u;
    // 0x5ec5d8: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC5D4u, 0x5EC5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC5DCu;
label_5ec5dc:
    // 0x5ec5dc: 0xc60001c8  lwc1        $f0, 0x1C8($s0)
    ctx->pc = 0x5ec5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ec5e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ec5e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ec5e4: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5ec5e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5ec5e8: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5ec5e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5ec5ec: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5ec5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ec5f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec5f4: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5ec5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ec5f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ec5f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec5fc: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EC5FCu;
    SET_GPR_U32(ctx, 31, 0x5EC604u);
    ctx->pc = 0x5EC600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC5FCu;
    // 0x5ec600: 0x460e0382  mul.s       $f14, $f0, $f14 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EC5FCu, 0x5EC604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC604u;
label_5ec604:
    // 0x5ec604: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5ec604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5ec608: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EC608u;
    SET_GPR_U32(ctx, 31, 0x5EC610u);
    ctx->pc = 0x5EC60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC608u;
    // 0x5ec60c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EC608u, 0x5EC610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC610u;
label_5ec610:
    // 0x5ec610: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec614: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EC614u;
    SET_GPR_U32(ctx, 31, 0x5EC61Cu);
    ctx->pc = 0x5EC618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC614u;
    // 0x5ec618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EC614u, 0x5EC61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC61Cu;
label_5ec61c:
    // 0x5ec61c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EC61Cu;
    SET_GPR_U32(ctx, 31, 0x5EC624u);
    ctx->pc = 0x5EC620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC61Cu;
    // 0x5ec620: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EC61Cu, 0x5EC624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC624u;
label_5ec624:
    // 0x5ec624: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ec624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ec628: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5ec628u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec62c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ec62cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec630: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ec630u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ec634: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ec634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ec638: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ec638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ec63c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EC63Cu;
    SET_GPR_U32(ctx, 31, 0x5EC644u);
    ctx->pc = 0x5EC640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC63Cu;
    // 0x5ec640: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EC63Cu, 0x5EC644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC644u;
label_5ec644:
    // 0x5ec644: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ec644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ec648: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ec648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec64c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ec64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec650: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EC650u;
    SET_GPR_U32(ctx, 31, 0x5EC658u);
    ctx->pc = 0x5EC654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC650u;
    // 0x5ec654: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EC650u, 0x5EC658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC658u;
label_5ec658:
    // 0x5ec658: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec65c: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC65Cu;
    {
        const bool branch_taken_0x5ec65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ec65c) {
            ctx->pc = 0x5EC660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC65Cu;
            // 0x5ec660: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC668u;
            goto label_5ec668;
        }
    }
    ctx->pc = 0x5EC664u;
    // 0x5ec664: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5ec664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ec668:
    // 0x5ec668: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5ec668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec66c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ec66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec670: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5ec670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5ec674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec678: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5ec678u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5ec67c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EC67Cu;
    SET_GPR_U32(ctx, 31, 0x5EC684u);
    ctx->pc = 0x5EC680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC67Cu;
    // 0x5ec680: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EC67Cu, 0x5EC684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC684u;
label_5ec684:
    // 0x5ec684: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5ec684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ec688: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ec688u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ec68c: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec68cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec690: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC690u;
    {
        const bool branch_taken_0x5ec690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ec690) {
            ctx->pc = 0x5EC694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC690u;
            // 0x5ec694: 0x92240025  lbu         $a0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC69Cu;
            goto label_5ec69c;
        }
    }
    ctx->pc = 0x5EC698u;
    // 0x5ec698: 0x92240026  lbu         $a0, 0x26($s1)
    ctx->pc = 0x5ec698u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5ec69c:
    // 0x5ec69c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ec69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ec6a0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ec6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ec6a4: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x5ec6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5ec6a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ec6a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec6ac: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5ec6acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ec6b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ec6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec6b4: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x5ec6b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ec6b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ec6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec6bc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EC6BCu;
    SET_GPR_U32(ctx, 31, 0x5EC6C4u);
    ctx->pc = 0x5EC6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC6BCu;
    // 0x5ec6c0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EC6BCu, 0x5EC6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC6C4u;
label_5ec6c4:
    // 0x5ec6c4: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x5ec6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5ec6c8:
    // 0x5ec6c8: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x5ec6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x5ec6cc: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x5ec6ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5ec6d0: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x5ec6d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5ec6d4: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x5EC6D4u;
    {
        const bool branch_taken_0x5ec6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ec6d4) {
            ctx->pc = 0x5EC520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ec520;
        }
    }
    ctx->pc = 0x5EC6DCu;
label_5ec6dc:
    // 0x5ec6dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5ec6dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ec6e0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5ec6e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ec6e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5ec6e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ec6e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5ec6e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ec6ec: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5ec6ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ec6f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5ec6f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ec6f4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5ec6f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ec6f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5ec6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ec6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5EC6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EC700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC6FCu;
        // 0x5ec700: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EC6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EC704u;
    // 0x5ec704: 0x0  nop
    ctx->pc = 0x5ec704u;
    // NOP
}
