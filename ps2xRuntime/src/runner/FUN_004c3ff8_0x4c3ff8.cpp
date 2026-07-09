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

// Function: FUN_004c3ff8
// Address: 0x4c3ff8 - 0x4c4438
void FUN_004c3ff8_0x4c3ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c3ff8_0x4c3ff8");
#endif

    switch (ctx->pc) {
        case 0x4c4084u: goto label_4c4084;
        case 0x4c40acu: goto label_4c40ac;
        case 0x4c4124u: goto label_4c4124;
        case 0x4c4150u: goto label_4c4150;
        case 0x4c4184u: goto label_4c4184;
        case 0x4c41acu: goto label_4c41ac;
        case 0x4c41dcu: goto label_4c41dc;
        case 0x4c4208u: goto label_4c4208;
        case 0x4c424cu: goto label_4c424c;
        case 0x4c4264u: goto label_4c4264;
        case 0x4c4294u: goto label_4c4294;
        case 0x4c42b0u: goto label_4c42b0;
        case 0x4c42bcu: goto label_4c42bc;
        case 0x4c4314u: goto label_4c4314;
        case 0x4c4358u: goto label_4c4358;
        case 0x4c4378u: goto label_4c4378;
        case 0x4c4380u: goto label_4c4380;
        case 0x4c4390u: goto label_4c4390;
        case 0x4c43a4u: goto label_4c43a4;
        case 0x4c43bcu: goto label_4c43bc;
        case 0x4c43ccu: goto label_4c43cc;
        case 0x4c4404u: goto label_4c4404;
        default: break;
    }

    ctx->pc = 0x4c3ff8u;

    // 0x4c3ff8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4c3ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4c3ffc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4c3ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4c4000: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4c4000u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4004: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4c4004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4c4008: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4c4008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4c400c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4c400cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4010: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4c4010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4c4014: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4c4014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4c4018: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4c4018u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c401c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4c401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4c4020: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x4c4020u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4024: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4c4024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4c4028: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x4c4028u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c402c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4c402cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4c4030: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4c4030u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4c4034: 0x26de01b0  addiu       $fp, $s6, 0x1B0
    ctx->pc = 0x4c4034u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x4c4038: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4c4038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4c403c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4c403cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4c4040: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x4c4040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x4c4044: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x4c4044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c4048: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x4c4048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c404c: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x4c404cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x4c4050: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4c4050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c4054: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4c4054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c4058: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x4c4058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x4c405c: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x4c405cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c4060: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4c4060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4c4064: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x4c4064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4c4068: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x4c4068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4c406c: 0x8d440008  lw          $a0, 0x8($t2)
    ctx->pc = 0x4c406cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x4c4070: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x4c4070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c4074: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x4c4074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c4078: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x4c4078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x4c407c: 0xc13110e  jal         func_4C4438
    ctx->pc = 0x4C407Cu;
    SET_GPR_U32(ctx, 31, 0x4C4084u);
    ctx->pc = 0x4C4080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C407Cu;
    // 0x4c4080: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C4438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C4438u, 0x4C407Cu, 0x4C4084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4084u;
label_4c4084:
    // 0x4c4084: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4c4084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4088: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4c4088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c408c: 0x92c20002  lbu         $v0, 0x2($s6)
    ctx->pc = 0x4c408cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x4c4090: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c4090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c4094: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4098: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4c4098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4c409c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c409cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c40a0: 0x8c570000  lw          $s7, 0x0($v0)
    ctx->pc = 0x4c40a0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c40a4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4C40A4u;
    SET_GPR_U32(ctx, 31, 0x4C40ACu);
    ctx->pc = 0x4C40A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C40A4u;
    // 0x4c40a8: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4C40A4u, 0x4C40ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C40ACu;
label_4c40ac:
    // 0x4c40ac: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4c40acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4c40b0: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C40B0u;
    {
        const bool branch_taken_0x4c40b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c40b0) {
            ctx->pc = 0x4C40B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C40B0u;
            // 0x4c40b4: 0xa2600013  sb          $zero, 0x13($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C40D8u;
            goto label_4c40d8;
        }
    }
    ctx->pc = 0x4C40B8u;
    // 0x4c40b8: 0x56400007  bnel        $s2, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C40B8u;
    {
        const bool branch_taken_0x4c40b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c40b8) {
            ctx->pc = 0x4C40BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C40B8u;
            // 0x4c40bc: 0xa2600013  sb          $zero, 0x13($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C40D8u;
            goto label_4c40d8;
        }
    }
    ctx->pc = 0x4C40C0u;
    // 0x4c40c0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4c40c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4c40c4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c40c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c40c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c40c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c40cc: 0x0  nop
    ctx->pc = 0x4c40ccu;
    // NOP
    // 0x4c40d0: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x4c40d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x4c40d4: 0xa2600013  sb          $zero, 0x13($s3)
    ctx->pc = 0x4c40d4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 0));
label_4c40d8:
    // 0x4c40d8: 0x2ee2000b  sltiu       $v0, $s7, 0xB
    ctx->pc = 0x4c40d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4c40dc: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x4C40DCu;
    {
        const bool branch_taken_0x4c40dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C40E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C40DCu;
        // 0x4c40e0: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c40dc) {
            ctx->pc = 0x4C4228u;
            goto label_4c4228;
        }
    }
    ctx->pc = 0x4C40E4u;
    // 0x4c40e4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4c40e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4c40e8: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x4c40e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x4c40ec: 0x24420b40  addiu       $v0, $v0, 0xB40
    ctx->pc = 0x4c40ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2880));
    // 0x4c40f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c40f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c40f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4c40f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c40f8: 0x800008  jr          $a0
    ctx->pc = 0x4C40F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4C4100u: goto label_4c4100;
            case 0x4C412Cu: goto label_4c412c;
            case 0x4C4158u: goto label_4c4158;
            case 0x4C41B4u: goto label_4c41b4;
            case 0x4C41E4u: goto label_4c41e4;
            case 0x4C4214u: goto label_4c4214;
            case 0x4C4228u: goto label_4c4228;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C40F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4C4100u;
label_4c4100:
    // 0x4c4100: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x4c4100u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c4104: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c4104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4108: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c4108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c410c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4c410cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4110: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4c4110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4114: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x4c4114u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4118: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c4118u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c411c: 0xc130ba4  jal         func_4C2E90
    ctx->pc = 0x4C411Cu;
    SET_GPR_U32(ctx, 31, 0x4C4124u);
    ctx->pc = 0x4C4120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C411Cu;
    // 0x4c4120: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C2E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C2E90u, 0x4C411Cu, 0x4C4124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4124u;
label_4c4124:
    // 0x4c4124: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x4C4124u;
    {
        const bool branch_taken_0x4c4124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4124u;
        // 0x4c4128: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4124) {
            ctx->pc = 0x4C420Cu;
            goto label_4c420c;
        }
    }
    ctx->pc = 0x4C412Cu;
label_4c412c:
    // 0x4c412c: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x4c412cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c4130: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c4130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4134: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c4134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4138: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4c4138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c413c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4c413cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4140: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x4c4140u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4144: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c4144u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c4148: 0xc130d44  jal         func_4C3510
    ctx->pc = 0x4C4148u;
    SET_GPR_U32(ctx, 31, 0x4C4150u);
    ctx->pc = 0x4C414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4148u;
    // 0x4c414c: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C3510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C3510u, 0x4C4148u, 0x4C4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4150u;
label_4c4150:
    // 0x4c4150: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4C4150u;
    {
        const bool branch_taken_0x4c4150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4150u;
        // 0x4c4154: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4150) {
            ctx->pc = 0x4C420Cu;
            goto label_4c420c;
        }
    }
    ctx->pc = 0x4C4158u;
label_4c4158:
    // 0x4c4158: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x4c4158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c415c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c415cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4160: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c4160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4164: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4c4164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4168: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4c4168u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c416c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x4c416cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4170: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x4c4170u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4174: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c4174u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c4178: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x4c4178u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c417c: 0xc130a02  jal         func_4C2808
    ctx->pc = 0x4C417Cu;
    SET_GPR_U32(ctx, 31, 0x4C4184u);
    ctx->pc = 0x4C4180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C417Cu;
    // 0x4c4180: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C2808u, 0x4C417Cu, 0x4C4184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4184u;
label_4c4184:
    // 0x4c4184: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4C4184u;
    {
        const bool branch_taken_0x4c4184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C4188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4184u;
        // 0x4c4188: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4184) {
            ctx->pc = 0x4C422Cu;
            goto label_4c422c;
        }
    }
    ctx->pc = 0x4C418Cu;
    // 0x4c418c: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x4c418cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c4190: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c4190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4194: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c4194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4198: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4c4198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c419c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4c419cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41a0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c41a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c41a4: 0xc130ba4  jal         func_4C2E90
    ctx->pc = 0x4C41A4u;
    SET_GPR_U32(ctx, 31, 0x4C41ACu);
    ctx->pc = 0x4C41A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C41A4u;
    // 0x4c41a8: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C2E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C2E90u, 0x4C41A4u, 0x4C41ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C41ACu;
label_4c41ac:
    // 0x4c41ac: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4C41ACu;
    {
        const bool branch_taken_0x4c41ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C41B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C41ACu;
        // 0x4c41b0: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c41ac) {
            ctx->pc = 0x4C4228u;
            goto label_4c4228;
        }
    }
    ctx->pc = 0x4C41B4u;
label_4c41b4:
    // 0x4c41b4: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x4c41b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c41b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c41b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c41bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41c0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4c41c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41c4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4c41c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41c8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x4c41c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41cc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c41ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c41d0: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x4c41d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41d4: 0xc13092e  jal         func_4C24B8
    ctx->pc = 0x4C41D4u;
    SET_GPR_U32(ctx, 31, 0x4C41DCu);
    ctx->pc = 0x4C41D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C41D4u;
    // 0x4c41d8: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C24B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C24B8u, 0x4C41D4u, 0x4C41DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C41DCu;
label_4c41dc:
    // 0x4c41dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4C41DCu;
    {
        const bool branch_taken_0x4c41dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C41E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C41DCu;
        // 0x4c41e0: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c41dc) {
            ctx->pc = 0x4C420Cu;
            goto label_4c420c;
        }
    }
    ctx->pc = 0x4C41E4u;
label_4c41e4:
    // 0x4c41e4: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x4c41e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c41e8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c41e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c41ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4c41f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41f4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4c41f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41f8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x4c41f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c41fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c41fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c4200: 0xc130dc4  jal         func_4C3710
    ctx->pc = 0x4C4200u;
    SET_GPR_U32(ctx, 31, 0x4C4208u);
    ctx->pc = 0x4C4204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4200u;
    // 0x4c4204: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C3710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C3710u, 0x4C4200u, 0x4C4208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4208u;
label_4c4208:
    // 0x4c4208: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x4c4208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_4c420c:
    // 0x4c420c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4C420Cu;
    {
        const bool branch_taken_0x4c420c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C420Cu;
        // 0x4c4210: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c420c) {
            ctx->pc = 0x4C4228u;
            goto label_4c4228;
        }
    }
    ctx->pc = 0x4C4214u;
label_4c4214:
    // 0x4c4214: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c4214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c4218: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c4218u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c421c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c421cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4220: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4c4220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c4224: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x4c4224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_4c4228:
    // 0x4c4228: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x4c4228u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4c422c:
    // 0x4c422c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c422cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c4230: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x4c4230u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4234: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4c4234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4238: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4c4238u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c423c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4240: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c4240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4244: 0xc130e38  jal         func_4C38E0
    ctx->pc = 0x4C4244u;
    SET_GPR_U32(ctx, 31, 0x4C424Cu);
    ctx->pc = 0x4C4248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4244u;
    // 0x4c4248: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C38E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C38E0u, 0x4C4244u, 0x4C424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C424Cu;
label_4c424c:
    // 0x4c424c: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x4c424cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c4250: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4c4250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4254: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x4c4254u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x4c4258: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4c4258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c425c: 0xc1312de  jal         func_4C4B78
    ctx->pc = 0x4C425Cu;
    SET_GPR_U32(ctx, 31, 0x4C4264u);
    ctx->pc = 0x4C4260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C425Cu;
    // 0x4c4260: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C4B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C4B78u, 0x4C425Cu, 0x4C4264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4264u;
label_4c4264:
    // 0x4c4264: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c4264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c4268: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4c4268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c426c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c426cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c4270: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4c4270u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4274: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x4c4274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c4278: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c4278u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c427c: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x4c427cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x4c4280: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c4280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4284: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x4c4284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x4c4288: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c4288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c428c: 0xc130f14  jal         func_4C3C50
    ctx->pc = 0x4C428Cu;
    SET_GPR_U32(ctx, 31, 0x4C4294u);
    ctx->pc = 0x4C4290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C428Cu;
    // 0x4c4290: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C3C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C3C50u, 0x4C428Cu, 0x4C4294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4294u;
label_4c4294:
    // 0x4c4294: 0x92620017  lbu         $v0, 0x17($s3)
    ctx->pc = 0x4c4294u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 23)));
    // 0x4c4298: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4C4298u;
    {
        const bool branch_taken_0x4c4298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4298u;
        // 0x4c429c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4298) {
            ctx->pc = 0x4C43F4u;
            goto label_4c43f4;
        }
    }
    ctx->pc = 0x4C42A0u;
    // 0x4c42a0: 0x12400055  beqz        $s2, . + 4 + (0x55 << 2)
    ctx->pc = 0x4C42A0u;
    {
        const bool branch_taken_0x4c42a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C42A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C42A0u;
        // 0x4c42a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c42a0) {
            ctx->pc = 0x4C43F8u;
            goto label_4c43f8;
        }
    }
    ctx->pc = 0x4C42A8u;
    // 0x4c42a8: 0xc14e186  jal         func_538618
    ctx->pc = 0x4C42A8u;
    SET_GPR_U32(ctx, 31, 0x4C42B0u);
    ctx->pc = 0x4C42ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C42A8u;
    // 0x4c42ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4C42A8u, 0x4C42B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C42B0u;
label_4c42b0:
    // 0x4c42b0: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x4c42b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4c42b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C42B4u;
    SET_GPR_U32(ctx, 31, 0x4C42BCu);
    ctx->pc = 0x4C42B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C42B4u;
    // 0x4c42b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C42B4u, 0x4C42BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C42BCu;
label_4c42bc:
    // 0x4c42bc: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x4c42bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x4c42c0: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x4c42c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x4c42c4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c42c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c42c8: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x4C42C8u;
    {
        const bool branch_taken_0x4c42c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C42CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C42C8u;
        // 0x4c42cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c42c8) {
            ctx->pc = 0x4C43F4u;
            goto label_4c43f4;
        }
    }
    ctx->pc = 0x4C42D0u;
    // 0x4c42d0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c42d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c42d4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4c42d4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c42d8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c42d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c42dc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c42dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c42e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c42e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c42e4: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x4c42e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c42e8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4c42e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4c42ec: 0x3c013f0c  lui         $at, 0x3F0C
    ctx->pc = 0x4c42ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16140 << 16));
    // 0x4c42f0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c42f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c42f4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c42f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c42f8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c42f8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c42fc: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4c42fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4300: 0x0  nop
    ctx->pc = 0x4c4300u;
    // NOP
    // 0x4c4304: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x4C4304u;
    {
        const bool branch_taken_0x4c4304 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4304u;
        // 0x4c4308: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4304) {
            ctx->pc = 0x4C43F8u;
            goto label_4c43f8;
        }
    }
    ctx->pc = 0x4C430Cu;
    // 0x4c430c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C430Cu;
    SET_GPR_U32(ctx, 31, 0x4C4314u);
    ctx->pc = 0x4C4310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C430Cu;
    // 0x4c4310: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C430Cu, 0x4C4314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4314u;
label_4c4314:
    // 0x4c4314: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c4314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c4318: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x4c4318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c431c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c431cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c4320: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c4320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c4324: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4c4324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4c4328: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4c4328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4c432c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4c432cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c4330: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c4330u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4334: 0x0  nop
    ctx->pc = 0x4c4334u;
    // NOP
    // 0x4c4338: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4C4338u;
    {
        const bool branch_taken_0x4c4338 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4338u;
        // 0x4c433c: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4338) {
            ctx->pc = 0x4C4360u;
            goto label_4c4360;
        }
    }
    ctx->pc = 0x4C4340u;
    // 0x4c4340: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4c4340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c4344: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c4344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c4348: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C4348u;
    {
        const bool branch_taken_0x4c4348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c4348) {
            ctx->pc = 0x4C434Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4348u;
            // 0x4c434c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4360u;
            goto label_4c4360;
        }
    }
    ctx->pc = 0x4C4350u;
    // 0x4c4350: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4C4350u;
    SET_GPR_U32(ctx, 31, 0x4C4358u);
    ctx->pc = 0x4C4354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4350u;
    // 0x4c4354: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4C4350u, 0x4C4358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4358u;
label_4c4358:
    // 0x4c4358: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C4358u;
    {
        const bool branch_taken_0x4c4358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c4358) {
            ctx->pc = 0x4C435Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4358u;
            // 0x4c435c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4360u;
            goto label_4c4360;
        }
    }
    ctx->pc = 0x4C4360u;
label_4c4360:
    // 0x4c4360: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4C4360u;
    {
        const bool branch_taken_0x4c4360 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4360u;
        // 0x4c4364: 0x3c15000e  lui         $s5, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4360) {
            ctx->pc = 0x4C43F0u;
            goto label_4c43f0;
        }
    }
    ctx->pc = 0x4C4368u;
    // 0x4c4368: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4c4368u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c436c: 0x36b538e2  ori         $s5, $s5, 0x38E2
    ctx->pc = 0x4c436cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)14562);
    // 0x4c4370: 0x26d401b0  addiu       $s4, $s6, 0x1B0
    ctx->pc = 0x4c4370u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x4c4374: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4c4374u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_4c4378:
    // 0x4c4378: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C4378u;
    SET_GPR_U32(ctx, 31, 0x4C4380u);
    ctx->pc = 0x4C437Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4378u;
    // 0x4c437c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C4378u, 0x4C4380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4380u;
label_4c4380:
    // 0x4c4380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c4380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4384: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c4384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4388: 0xc14e186  jal         func_538618
    ctx->pc = 0x4C4388u;
    SET_GPR_U32(ctx, 31, 0x4C4390u);
    ctx->pc = 0x4C438Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4388u;
    // 0x4c438c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4C4388u, 0x4C4390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4390u;
label_4c4390:
    // 0x4c4390: 0x52120013  beql        $s0, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C4390u;
    {
        const bool branch_taken_0x4c4390 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x4c4390) {
            ctx->pc = 0x4C4394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4390u;
            // 0x4c4394: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C43E0u;
            goto label_4c43e0;
        }
    }
    ctx->pc = 0x4C4398u;
    // 0x4c4398: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x4c4398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4c439c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C439Cu;
    SET_GPR_U32(ctx, 31, 0x4C43A4u);
    ctx->pc = 0x4C43A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C439Cu;
    // 0x4c43a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C439Cu, 0x4C43A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C43A4u;
label_4c43a4:
    // 0x4c43a4: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x4c43a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c43a8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C43A8u;
    {
        const bool branch_taken_0x4c43a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C43A8u;
        // 0x4c43ac: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c43a8) {
            ctx->pc = 0x4C43E0u;
            goto label_4c43e0;
        }
    }
    ctx->pc = 0x4C43B0u;
    // 0x4c43b0: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4c43b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4c43b4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C43B4u;
    SET_GPR_U32(ctx, 31, 0x4C43BCu);
    ctx->pc = 0x4C43B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C43B4u;
    // 0x4c43b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C43B4u, 0x4C43BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C43BCu;
label_4c43bc:
    // 0x4c43bc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4c43bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4c43c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c43c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c43c4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C43C4u;
    SET_GPR_U32(ctx, 31, 0x4C43CCu);
    ctx->pc = 0x4C43C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C43C4u;
    // 0x4c43c8: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C43C4u, 0x4C43CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C43CCu;
label_4c43cc:
    // 0x4c43cc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c43ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c43d0: 0x0  nop
    ctx->pc = 0x4c43d0u;
    // NOP
    // 0x4c43d4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4C43D4u;
    {
        const bool branch_taken_0x4c43d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c43d4) {
            ctx->pc = 0x4C43D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C43D4u;
            // 0x4c43d8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C43DCu;
            goto label_4c43dc;
        }
    }
    ctx->pc = 0x4C43DCu;
label_4c43dc:
    // 0x4c43dc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4c43dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4c43e0:
    // 0x4c43e0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4c43e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4c43e4: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x4c43e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4c43e8: 0x5460ffe3  bnel        $v1, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x4C43E8u;
    {
        const bool branch_taken_0x4c43e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c43e8) {
            ctx->pc = 0x4C43ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C43E8u;
            // 0x4c43ec: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c4378;
        }
    }
    ctx->pc = 0x4C43F0u;
label_4c43f0:
    // 0x4c43f0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c43f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4c43f4:
    // 0x4c43f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c43f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4c43f8:
    // 0x4c43f8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4c43f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c43fc: 0xc18437e  jal         func_610DF8
    ctx->pc = 0x4C43FCu;
    SET_GPR_U32(ctx, 31, 0x4C4404u);
    ctx->pc = 0x4C4400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C43FCu;
    // 0x4c4400: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610DF8u, 0x4C43FCu, 0x4C4404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4404u;
label_4c4404:
    // 0x4c4404: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4c4404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4c4408: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4c4408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4c440c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4c440cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4c4410: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4c4410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4c4414: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4c4414u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c4418: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4c4418u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c441c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4c441cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c4420: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4c4420u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c4424: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4c4424u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c4428: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4c4428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c442c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4c442cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c4430: 0x3e00008  jr          $ra
    ctx->pc = 0x4C4430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4430u;
        // 0x4c4434: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C4430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C4438u;
}
