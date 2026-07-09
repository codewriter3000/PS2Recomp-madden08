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

// Function: sub_00604418
// Address: 0x604418 - 0x604818
void sub_00604418_0x604418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00604418_0x604418");
#endif

    switch (ctx->pc) {
        case 0x604460u: goto label_604460;
        case 0x60448cu: goto label_60448c;
        case 0x6044a0u: goto label_6044a0;
        case 0x6044c0u: goto label_6044c0;
        case 0x6044d0u: goto label_6044d0;
        case 0x6044e8u: goto label_6044e8;
        case 0x6044f0u: goto label_6044f0;
        case 0x604520u: goto label_604520;
        case 0x604530u: goto label_604530;
        case 0x604544u: goto label_604544;
        case 0x604554u: goto label_604554;
        case 0x604590u: goto label_604590;
        case 0x6045a0u: goto label_6045a0;
        case 0x604650u: goto label_604650;
        case 0x604658u: goto label_604658;
        case 0x604660u: goto label_604660;
        case 0x6046d0u: goto label_6046d0;
        default: break;
    }

    ctx->pc = 0x604418u;

    // 0x604418: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x604418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x60441c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x60441cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x604420: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x604420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x604424: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x604424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604428: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x604428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x60442c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x60442cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604430: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x604430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x604434: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x604434u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604438: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x604438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x60443c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x60443cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604440: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x604440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x604444: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x604444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x604448: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x604448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60444c: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x60444cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x604450: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x604450u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x604454: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x604454u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x604458: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x604458u;
    SET_GPR_U32(ctx, 31, 0x604460u);
    ctx->pc = 0x60445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604458u;
    // 0x60445c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x604458u, 0x604460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604460u;
label_604460:
    // 0x604460: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x604460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x604464: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x604464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x604468: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x604468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60446c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x60446cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x604470: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x604470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x604474: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x604474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x604478: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x604478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x60447c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x60447cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x604480: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x604480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x604484: 0xc187750  jal         func_61DD40
    ctx->pc = 0x604484u;
    SET_GPR_U32(ctx, 31, 0x60448Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x604484u, 0x60448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60448Cu;
label_60448c:
    // 0x60448c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x60448cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x604490: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x604490u;
    {
        const bool branch_taken_0x604490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x604494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604490u;
        // 0x604494: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604490) {
            ctx->pc = 0x6044ACu;
            goto label_6044ac;
        }
    }
    ctx->pc = 0x604498u;
    // 0x604498: 0xc187750  jal         func_61DD40
    ctx->pc = 0x604498u;
    SET_GPR_U32(ctx, 31, 0x6044A0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x604498u, 0x6044A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6044A0u;
label_6044a0:
    // 0x6044a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6044a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6044a4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6044A4u;
    {
        const bool branch_taken_0x6044a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6044A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6044A4u;
        // 0x6044a8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6044a4) {
            ctx->pc = 0x6044B8u;
            goto label_6044b8;
        }
    }
    ctx->pc = 0x6044ACu;
label_6044ac:
    // 0x6044ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6044acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6044b0: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x6044B0u;
    {
        const bool branch_taken_0x6044b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6044B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6044B0u;
        // 0x6044b4: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6044b0) {
            ctx->pc = 0x6047E0u;
            goto label_6047e0;
        }
    }
    ctx->pc = 0x6044B8u;
label_6044b8:
    // 0x6044b8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x6044B8u;
    SET_GPR_U32(ctx, 31, 0x6044C0u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x6044B8u, 0x6044C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6044C0u;
label_6044c0:
    // 0x6044c0: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x6044C0u;
    {
        const bool branch_taken_0x6044c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6044C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6044C0u;
        // 0x6044c4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6044c0) {
            ctx->pc = 0x604624u;
            goto label_604624;
        }
    }
    ctx->pc = 0x6044C8u;
    // 0x6044c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6044C8u;
    SET_GPR_U32(ctx, 31, 0x6044D0u);
    ctx->pc = 0x6044CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6044C8u;
    // 0x6044cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6044C8u, 0x6044D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6044D0u;
label_6044d0:
    // 0x6044d0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6044d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6044d4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6044d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6044d8: 0x3c0140b8  lui         $at, 0x40B8
    ctx->pc = 0x6044d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16568 << 16));
    // 0x6044dc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6044dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6044e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6044e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6044e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6044e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6044e8:
    // 0x6044e8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6044E8u;
    SET_GPR_U32(ctx, 31, 0x6044F0u);
    ctx->pc = 0x6044ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6044E8u;
    // 0x6044ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6044E8u, 0x6044F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6044F0u;
label_6044f0:
    // 0x6044f0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6044f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6044f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6044f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6044f8: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x6044f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x6044fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6044fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x604500: 0xc60201b4  lwc1        $f2, 0x1B4($s0)
    ctx->pc = 0x604500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x604504: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x604504u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x604508: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x604508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60450c: 0x0  nop
    ctx->pc = 0x60450cu;
    // NOP
    // 0x604510: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
    ctx->pc = 0x604510u;
    {
        const bool branch_taken_0x604510 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x604514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604510u;
        // 0x604514: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604510) {
            ctx->pc = 0x604608u;
            goto label_604608;
        }
    }
    ctx->pc = 0x604518u;
    // 0x604518: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x604518u;
    SET_GPR_U32(ctx, 31, 0x604520u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x604518u, 0x604520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604520u;
label_604520:
    // 0x604520: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x604520u;
    {
        const bool branch_taken_0x604520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x604520) {
            ctx->pc = 0x604588u;
            goto label_604588;
        }
    }
    ctx->pc = 0x604528u;
    // 0x604528: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x604528u;
    SET_GPR_U32(ctx, 31, 0x604530u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x604528u, 0x604530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604530u;
label_604530:
    // 0x604530: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x604530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x604534: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x604534u;
    {
        const bool branch_taken_0x604534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x604534) {
            ctx->pc = 0x604588u;
            goto label_604588;
        }
    }
    ctx->pc = 0x60453Cu;
    // 0x60453c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x60453Cu;
    SET_GPR_U32(ctx, 31, 0x604544u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x60453Cu, 0x604544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604544u;
label_604544:
    // 0x604544: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x604544u;
    {
        const bool branch_taken_0x604544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604544u;
        // 0x604548: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x604544) {
            ctx->pc = 0x604560u;
            goto label_604560;
        }
    }
    ctx->pc = 0x60454Cu;
    // 0x60454c: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x60454Cu;
    SET_GPR_U32(ctx, 31, 0x604554u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x60454Cu, 0x604554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604554u;
label_604554:
    // 0x604554: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x604554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x604558: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x604558u;
    {
        const bool branch_taken_0x604558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604558u;
        // 0x60455c: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x604558) {
            ctx->pc = 0x6045D4u;
            goto label_6045d4;
        }
    }
    ctx->pc = 0x604560u;
label_604560:
    // 0x604560: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x604560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x604564: 0x46150800  add.s       $f0, $f1, $f21
    ctx->pc = 0x604564u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
    // 0x604568: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x604568u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60456c: 0x0  nop
    ctx->pc = 0x60456cu;
    // NOP
    // 0x604570: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x604570u;
    {
        const bool branch_taken_0x604570 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x604574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604570u;
        // 0x604574: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604570) {
            ctx->pc = 0x604608u;
            goto label_604608;
        }
    }
    ctx->pc = 0x604578u;
    // 0x604578: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x604578u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x60457c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x60457cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x604580: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x604580u;
    {
        const bool branch_taken_0x604580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x604580) {
            ctx->pc = 0x6045F4u;
            goto label_6045f4;
        }
    }
    ctx->pc = 0x604588u;
label_604588:
    // 0x604588: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x604588u;
    SET_GPR_U32(ctx, 31, 0x604590u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x604588u, 0x604590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604590u;
label_604590:
    // 0x604590: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x604590u;
    {
        const bool branch_taken_0x604590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604590u;
        // 0x604594: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x604590) {
            ctx->pc = 0x6045D4u;
            goto label_6045d4;
        }
    }
    ctx->pc = 0x604598u;
    // 0x604598: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x604598u;
    SET_GPR_U32(ctx, 31, 0x6045A0u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x604598u, 0x6045A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6045A0u;
label_6045a0:
    // 0x6045a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6045a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6045a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6045A4u;
    {
        const bool branch_taken_0x6045a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6045A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6045A4u;
        // 0x6045a8: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6045a4) {
            ctx->pc = 0x6045D4u;
            goto label_6045d4;
        }
    }
    ctx->pc = 0x6045ACu;
    // 0x6045ac: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x6045acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6045b0: 0x46150800  add.s       $f0, $f1, $f21
    ctx->pc = 0x6045b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
    // 0x6045b4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6045b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6045b8: 0x0  nop
    ctx->pc = 0x6045b8u;
    // NOP
    // 0x6045bc: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x6045BCu;
    {
        const bool branch_taken_0x6045bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6045C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6045BCu;
        // 0x6045c0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6045bc) {
            ctx->pc = 0x604608u;
            goto label_604608;
        }
    }
    ctx->pc = 0x6045C4u;
    // 0x6045c4: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x6045c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x6045c8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6045c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6045cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6045CCu;
    {
        const bool branch_taken_0x6045cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6045cc) {
            ctx->pc = 0x6045F4u;
            goto label_6045f4;
        }
    }
    ctx->pc = 0x6045D4u;
label_6045d4:
    // 0x6045d4: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x6045d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6045d8: 0x46150801  sub.s       $f0, $f1, $f21
    ctx->pc = 0x6045d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x6045dc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6045dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6045e0: 0x0  nop
    ctx->pc = 0x6045e0u;
    // NOP
    // 0x6045e4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x6045E4u;
    {
        const bool branch_taken_0x6045e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6045E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6045E4u;
        // 0x6045e8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6045e4) {
            ctx->pc = 0x604608u;
            goto label_604608;
        }
    }
    ctx->pc = 0x6045ECu;
    // 0x6045ec: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x6045ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x6045f0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6045f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6045f4:
    // 0x6045f4: 0x0  nop
    ctx->pc = 0x6045f4u;
    // NOP
    // 0x6045f8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6045F8u;
    {
        const bool branch_taken_0x6045f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6045FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6045F8u;
        // 0x6045fc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6045f8) {
            ctx->pc = 0x604604u;
            goto label_604604;
        }
    }
    ctx->pc = 0x604600u;
    // 0x604600: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x604600u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_604604:
    // 0x604604: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x604604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_604608:
    // 0x604608: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x604608u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x60460c: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x60460cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x604610: 0x1460ffb5  bnez        $v1, . + 4 + (-0x4B << 2)
    ctx->pc = 0x604610u;
    {
        const bool branch_taken_0x604610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x604614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604610u;
        // 0x604614: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604610) {
            ctx->pc = 0x6044E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6044e8;
        }
    }
    ctx->pc = 0x604618u;
    // 0x604618: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x604618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x60461c: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x60461Cu;
    {
        const bool branch_taken_0x60461c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x604620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60461Cu;
        // 0x604620: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60461c) {
            ctx->pc = 0x6047E0u;
            goto label_6047e0;
        }
    }
    ctx->pc = 0x604624u;
label_604624:
    // 0x604624: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x604624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604628: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x604628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x60462c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60462cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x604630: 0x2416000c  addiu       $s6, $zero, 0xC
    ctx->pc = 0x604630u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x604634: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x604634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x604638: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x604638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x60463c: 0x3c014029  lui         $at, 0x4029
    ctx->pc = 0x60463cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16425 << 16));
    // 0x604640: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x604640u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x604644: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x604644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x604648: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x604648u;
    SET_GPR_U32(ctx, 31, 0x604650u);
    ctx->pc = 0x60464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604648u;
    // 0x60464c: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x604648u, 0x604650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604650u;
label_604650:
    // 0x604650: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x604650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604654: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x604654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_604658:
    // 0x604658: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x604658u;
    SET_GPR_U32(ctx, 31, 0x604660u);
    ctx->pc = 0x60465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604658u;
    // 0x60465c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x604658u, 0x604660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604660u;
label_604660:
    // 0x604660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x604660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604664: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x604664u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x604668: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x604668u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x60466c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x60466Cu;
    {
        const bool branch_taken_0x60466c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x604670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60466Cu;
        // 0x604670: 0x2862000c  slti        $v0, $v1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60466c) {
            ctx->pc = 0x6046C8u;
            goto label_6046c8;
        }
    }
    ctx->pc = 0x604674u;
    // 0x604674: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x604674u;
    {
        const bool branch_taken_0x604674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x604674) {
            ctx->pc = 0x604678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604674u;
            // 0x604678: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x60468Cu;
            goto label_60468c;
        }
    }
    ctx->pc = 0x60467Cu;
    // 0x60467c: 0x50760009  beql        $v1, $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x60467Cu;
    {
        const bool branch_taken_0x60467c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        if (branch_taken_0x60467c) {
            ctx->pc = 0x604680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60467Cu;
            // 0x604680: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6046A4u;
            goto label_6046a4;
        }
    }
    ctx->pc = 0x604684u;
    // 0x604684: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x604684u;
    {
        const bool branch_taken_0x604684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x604684) {
            ctx->pc = 0x6046C8u;
            goto label_6046c8;
        }
    }
    ctx->pc = 0x60468Cu;
label_60468c:
    // 0x60468c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60468cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x604690: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x604690u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x604694: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x604694u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x604698: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x604698u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60469c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x60469Cu;
    {
        const bool branch_taken_0x60469c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x60469c) {
            ctx->pc = 0x6046BCu;
            goto label_6046bc;
        }
    }
    ctx->pc = 0x6046A4u;
label_6046a4:
    // 0x6046a4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6046a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6046a8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6046a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6046ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6046acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6046b0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6046b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6046b4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x6046b4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x6046b8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6046b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6046bc:
    // 0x6046bc: 0x0  nop
    ctx->pc = 0x6046bcu;
    // NOP
    // 0x6046c0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6046C0u;
    {
        const bool branch_taken_0x6046c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6046c0) {
            ctx->pc = 0x6046C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6046C0u;
            // 0x6046c4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6046C8u;
            goto label_6046c8;
        }
    }
    ctx->pc = 0x6046C8u;
label_6046c8:
    // 0x6046c8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x6046C8u;
    SET_GPR_U32(ctx, 31, 0x6046D0u);
    ctx->pc = 0x6046CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6046C8u;
    // 0x6046cc: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x6046C8u, 0x6046D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6046D0u;
label_6046d0:
    // 0x6046d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x6046d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6046d4: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x6046d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x6046d8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6046D8u;
    {
        const bool branch_taken_0x6046d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6046DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6046D8u;
        // 0x6046dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6046d8) {
            ctx->pc = 0x6046FCu;
            goto label_6046fc;
        }
    }
    ctx->pc = 0x6046E0u;
    // 0x6046e0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6046E0u;
    {
        const bool branch_taken_0x6046e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6046E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6046E0u;
        // 0x6046e4: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6046e0) {
            ctx->pc = 0x604700u;
            goto label_604700;
        }
    }
    ctx->pc = 0x6046E8u;
    // 0x6046e8: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x6046e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6046ec: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6046ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6046f0: 0x0  nop
    ctx->pc = 0x6046f0u;
    // NOP
    // 0x6046f4: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x6046F4u;
    {
        const bool branch_taken_0x6046f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6046F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6046F4u;
        // 0x6046f8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6046f4) {
            ctx->pc = 0x60474Cu;
            goto label_60474c;
        }
    }
    ctx->pc = 0x6046FCu;
label_6046fc:
    // 0x6046fc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6046fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_604700:
    // 0x604700: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x604700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x604704: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x604704u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x604708: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x604708u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60470c: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x60470cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x604710: 0x0  nop
    ctx->pc = 0x604710u;
    // NOP
    // 0x604714: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x604714u;
    {
        const bool branch_taken_0x604714 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x604718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604714u;
        // 0x604718: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604714) {
            ctx->pc = 0x60474Cu;
            goto label_60474c;
        }
    }
    ctx->pc = 0x60471Cu;
    // 0x60471c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x60471cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x604720: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x604720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x604724: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x604724u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x604728: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x604728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60472c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x60472cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x604730: 0x0  nop
    ctx->pc = 0x604730u;
    // NOP
    // 0x604734: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x604734u;
    {
        const bool branch_taken_0x604734 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x604738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604734u;
        // 0x604738: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604734) {
            ctx->pc = 0x604740u;
            goto label_604740;
        }
    }
    ctx->pc = 0x60473Cu;
    // 0x60473c: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x60473cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_604740:
    // 0x604740: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x604740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x604744: 0x2a603  sra         $s4, $v0, 24
    ctx->pc = 0x604744u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 24));
    // 0x604748: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x604748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_60474c:
    // 0x60474c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x60474cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x604750: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x604750u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x604754: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x604754u;
    {
        const bool branch_taken_0x604754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x604758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604754u;
        // 0x604758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604754) {
            ctx->pc = 0x604658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_604658;
        }
    }
    ctx->pc = 0x60475Cu;
    // 0x60475c: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x60475Cu;
    {
        const bool branch_taken_0x60475c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x604760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60475Cu;
        // 0x604760: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60475c) {
            ctx->pc = 0x604768u;
            goto label_604768;
        }
    }
    ctx->pc = 0x604764u;
    // 0x604764: 0xa0400059  sb          $zero, 0x59($v0)
    ctx->pc = 0x604764u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 89), (uint8_t)GPR_U32(ctx, 0));
label_604768:
    // 0x604768: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x604768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x60476c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x60476cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x604770: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x604770u;
    {
        const bool branch_taken_0x604770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604770u;
        // 0x604774: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604770) {
            ctx->pc = 0x604780u;
            goto label_604780;
        }
    }
    ctx->pc = 0x604778u;
    // 0x604778: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x604778u;
    {
        const bool branch_taken_0x604778 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x60477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604778u;
        // 0x60477c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604778) {
            ctx->pc = 0x6047E0u;
            goto label_6047e0;
        }
    }
    ctx->pc = 0x604780u;
label_604780:
    // 0x604780: 0x90620059  lbu         $v0, 0x59($v1)
    ctx->pc = 0x604780u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 89)));
    // 0x604784: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x604784u;
    {
        const bool branch_taken_0x604784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x604788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604784u;
        // 0x604788: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604784) {
            ctx->pc = 0x6047E0u;
            goto label_6047e0;
        }
    }
    ctx->pc = 0x60478Cu;
    // 0x60478c: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x60478cu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x604790: 0x0  nop
    ctx->pc = 0x604790u;
    // NOP
    // 0x604794: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x604794u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x604798: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x604798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60479c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60479cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6047a0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x6047a0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x6047a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6047a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6047a8: 0x0  nop
    ctx->pc = 0x6047a8u;
    // NOP
    // 0x6047ac: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x6047ACu;
    {
        const bool branch_taken_0x6047ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6047B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6047ACu;
        // 0x6047b0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6047ac) {
            ctx->pc = 0x6047E4u;
            goto label_6047e4;
        }
    }
    ctx->pc = 0x6047B4u;
    // 0x6047b4: 0x1a800005  blez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x6047B4u;
    {
        const bool branch_taken_0x6047b4 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x6047B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6047B4u;
        // 0x6047b8: 0x9062005a  lbu         $v0, 0x5A($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6047b4) {
            ctx->pc = 0x6047CCu;
            goto label_6047cc;
        }
    }
    ctx->pc = 0x6047BCu;
    // 0x6047bc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6047BCu;
    {
        const bool branch_taken_0x6047bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6047bc) {
            ctx->pc = 0x6047C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6047BCu;
            // 0x6047c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6047E4u;
            goto label_6047e4;
        }
    }
    ctx->pc = 0x6047C4u;
    // 0x6047c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6047C4u;
    {
        const bool branch_taken_0x6047c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6047C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6047C4u;
        // 0x6047c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6047c4) {
            ctx->pc = 0x6047D8u;
            goto label_6047d8;
        }
    }
    ctx->pc = 0x6047CCu;
label_6047cc:
    // 0x6047cc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6047CCu;
    {
        const bool branch_taken_0x6047cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6047cc) {
            ctx->pc = 0x6047D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6047CCu;
            // 0x6047d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6047E0u;
            goto label_6047e0;
        }
    }
    ctx->pc = 0x6047D4u;
    // 0x6047d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6047d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6047d8:
    // 0x6047d8: 0xa062005a  sb          $v0, 0x5A($v1)
    ctx->pc = 0x6047d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 2));
    // 0x6047dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6047dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6047e0:
    // 0x6047e0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6047e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_6047e4:
    // 0x6047e4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6047e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6047e8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6047e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6047ec: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6047ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6047f0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6047f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6047f4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6047f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6047f8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6047f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6047fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6047fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x604800: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x604800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x604804: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x604804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x604808: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x604808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60480c: 0x3e00008  jr          $ra
    ctx->pc = 0x60480Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x604810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60480Cu;
        // 0x604810: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60480Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x604814u;
    // 0x604814: 0x0  nop
    ctx->pc = 0x604814u;
    // NOP
}
