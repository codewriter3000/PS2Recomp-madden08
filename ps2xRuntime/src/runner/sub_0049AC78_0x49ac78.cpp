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

// Function: sub_0049AC78
// Address: 0x49ac78 - 0x49ae28
void sub_0049AC78_0x49ac78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049AC78_0x49ac78");
#endif

    switch (ctx->pc) {
        case 0x49acb4u: goto label_49acb4;
        case 0x49ad54u: goto label_49ad54;
        case 0x49adb4u: goto label_49adb4;
        case 0x49add4u: goto label_49add4;
        default: break;
    }

    ctx->pc = 0x49ac78u;

    // 0x49ac78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x49ac78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x49ac7c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x49ac7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x49ac80: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x49ac80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x49ac84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x49ac84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ac88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x49ac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x49ac8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49ac8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ac90: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x49ac90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x49ac94: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x49ac94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ac98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49ac98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49ac9c: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x49ac9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49aca0: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x49aca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49aca4: 0x92500b30  lbu         $s0, 0xB30($s2)
    ctx->pc = 0x49aca4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x49aca8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x49aca8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x49acac: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x49ACACu;
    SET_GPR_U32(ctx, 31, 0x49ACB4u);
    ctx->pc = 0x49ACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ACACu;
    // 0x49acb0: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x49ACACu, 0x49ACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49ACB4u;
label_49acb4:
    // 0x49acb4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x49acb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x49acb8: 0x92640004  lbu         $a0, 0x4($s3)
    ctx->pc = 0x49acb8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x49acbc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x49acbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x49acc0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x49acc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x49acc4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x49acc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x49acc8: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x49acc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x49accc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x49acccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x49acd0: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x49acd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x49acd4: 0x6ba30027  ldl         $v1, 0x27($sp)
    ctx->pc = 0x49acd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x49acd8: 0x6fa30020  ldr         $v1, 0x20($sp)
    ctx->pc = 0x49acd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x49acdc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x49acdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49ace0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x49ace0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49ace4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x49ACE4u;
    {
        const bool branch_taken_0x49ace4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ACE4u;
        // 0x49ace8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ace4) {
            ctx->pc = 0x49ADA4u;
            goto label_49ada4;
        }
    }
    ctx->pc = 0x49ACECu;
    // 0x49acec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x49acecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x49acf0: 0x2442e230  addiu       $v0, $v0, -0x1DD0
    ctx->pc = 0x49acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959664));
    // 0x49acf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49acf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49acf8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x49acf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49acfc: 0x800008  jr          $a0
    ctx->pc = 0x49ACFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x49AD04u: goto label_49ad04;
            case 0x49AD0Cu: goto label_49ad0c;
            case 0x49AD18u: goto label_49ad18;
            case 0x49AD24u: goto label_49ad24;
            case 0x49AD3Cu: goto label_49ad3c;
            case 0x49AD5Cu: goto label_49ad5c;
            case 0x49ADA4u: goto label_49ada4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49ACFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x49AD04u;
label_49ad04:
    // 0x49ad04: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x49AD04u;
    {
        const bool branch_taken_0x49ad04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD04u;
        // 0x49ad08: 0x2e110001  sltiu       $s1, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad04) {
            ctx->pc = 0x49ADA4u;
            goto label_49ada4;
        }
    }
    ctx->pc = 0x49AD0Cu;
label_49ad0c:
    // 0x49ad0c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x49ad0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x49ad10: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x49AD10u;
    {
        const bool branch_taken_0x49ad10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD10u;
        // 0x49ad14: 0x2c510002  sltiu       $s1, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad10) {
            ctx->pc = 0x49ADA4u;
            goto label_49ada4;
        }
    }
    ctx->pc = 0x49AD18u;
label_49ad18:
    // 0x49ad18: 0x2602fff3  addiu       $v0, $s0, -0xD
    ctx->pc = 0x49ad18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967283));
    // 0x49ad1c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x49AD1Cu;
    {
        const bool branch_taken_0x49ad1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD1Cu;
        // 0x49ad20: 0x2c510006  sltiu       $s1, $v0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad1c) {
            ctx->pc = 0x49ADA4u;
            goto label_49ada4;
        }
    }
    ctx->pc = 0x49AD24u;
label_49ad24:
    // 0x49ad24: 0x2602fff6  addiu       $v0, $s0, -0xA
    ctx->pc = 0x49ad24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967286));
    // 0x49ad28: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x49ad28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x49ad2c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x49AD2Cu;
    {
        const bool branch_taken_0x49ad2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD2Cu;
        // 0x49ad30: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad2c) {
            ctx->pc = 0x49ADA4u;
            goto label_49ada4;
        }
    }
    ctx->pc = 0x49AD34u;
    // 0x49ad34: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x49AD34u;
    {
        const bool branch_taken_0x49ad34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD34u;
        // 0x49ad38: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad34) {
            ctx->pc = 0x49AD90u;
            goto label_49ad90;
        }
    }
    ctx->pc = 0x49AD3Cu;
label_49ad3c:
    // 0x49ad3c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x49ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x49ad40: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49AD40u;
    {
        const bool branch_taken_0x49ad40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x49AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD40u;
        // 0x49ad44: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad40) {
            ctx->pc = 0x49AD50u;
            goto label_49ad50;
        }
    }
    ctx->pc = 0x49AD48u;
    // 0x49ad48: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x49AD48u;
    {
        const bool branch_taken_0x49ad48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x49ad48) {
            ctx->pc = 0x49ADA4u;
            goto label_49ada4;
        }
    }
    ctx->pc = 0x49AD50u;
label_49ad50:
    // 0x49ad50: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x49ad50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49ad54:
    // 0x49ad54: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x49AD54u;
    {
        const bool branch_taken_0x49ad54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD54u;
        // 0x49ad58: 0xa3808aa0  sb          $zero, -0x7560($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad54) {
            ctx->pc = 0x49ADA4u;
            goto label_49ada4;
        }
    }
    ctx->pc = 0x49AD5Cu;
label_49ad5c:
    // 0x49ad5c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x49ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x49ad60: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x49AD60u;
    {
        const bool branch_taken_0x49ad60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x49AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD60u;
        // 0x49ad64: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad60) {
            ctx->pc = 0x49AD88u;
            goto label_49ad88;
        }
    }
    ctx->pc = 0x49AD68u;
    // 0x49ad68: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49AD68u;
    {
        const bool branch_taken_0x49ad68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x49AD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD68u;
        // 0x49ad6c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad68) {
            ctx->pc = 0x49AD88u;
            goto label_49ad88;
        }
    }
    ctx->pc = 0x49AD70u;
    // 0x49ad70: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49AD70u;
    {
        const bool branch_taken_0x49ad70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x49AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD70u;
        // 0x49ad74: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad70) {
            ctx->pc = 0x49AD88u;
            goto label_49ad88;
        }
    }
    ctx->pc = 0x49AD78u;
    // 0x49ad78: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49AD78u;
    {
        const bool branch_taken_0x49ad78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x49AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD78u;
        // 0x49ad7c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad78) {
            ctx->pc = 0x49AD88u;
            goto label_49ad88;
        }
    }
    ctx->pc = 0x49AD80u;
    // 0x49ad80: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49AD80u;
    {
        const bool branch_taken_0x49ad80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x49ad80) {
            ctx->pc = 0x49ADA4u;
            goto label_49ada4;
        }
    }
    ctx->pc = 0x49AD88u;
label_49ad88:
    // 0x49ad88: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x49ad88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49ad8c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x49ad8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_49ad90:
    // 0x49ad90: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49ad90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ad94: 0x0  nop
    ctx->pc = 0x49ad94u;
    // NOP
    // 0x49ad98: 0x4501ffee  bc1t        . + 4 + (-0x12 << 2)
    ctx->pc = 0x49AD98u;
    {
        const bool branch_taken_0x49ad98 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x49AD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AD98u;
        // 0x49ad9c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ad98) {
            ctx->pc = 0x49AD54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49ad54;
        }
    }
    ctx->pc = 0x49ADA0u;
    // 0x49ada0: 0xa3918aa0  sb          $s1, -0x7560($gp)
    ctx->pc = 0x49ada0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 17));
label_49ada4:
    // 0x49ada4: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x49ADA4u;
    {
        const bool branch_taken_0x49ada4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ADA4u;
        // 0x49ada8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ada4) {
            ctx->pc = 0x49AE08u;
            goto label_49ae08;
        }
    }
    ctx->pc = 0x49ADACu;
    // 0x49adac: 0xc126a4e  jal         func_49A938
    ctx->pc = 0x49ADACu;
    SET_GPR_U32(ctx, 31, 0x49ADB4u);
    ctx->pc = 0x49ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ADACu;
    // 0x49adb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A938u, 0x49ADACu, 0x49ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49ADB4u;
label_49adb4:
    // 0x49adb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49adb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49adb8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x49adb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x49adbc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49ADBCu;
    {
        const bool branch_taken_0x49adbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x49ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ADBCu;
        // 0x49adc0: 0x93858aa0  lbu         $a1, -0x7560($gp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49adbc) {
            ctx->pc = 0x49ADCCu;
            goto label_49adcc;
        }
    }
    ctx->pc = 0x49ADC4u;
    // 0x49adc4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x49ADC4u;
    {
        const bool branch_taken_0x49adc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ADC4u;
        // 0x49adc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49adc4) {
            ctx->pc = 0x49AE04u;
            goto label_49ae04;
        }
    }
    ctx->pc = 0x49ADCCu;
label_49adcc:
    // 0x49adcc: 0xc126a3e  jal         func_49A8F8
    ctx->pc = 0x49ADCCu;
    SET_GPR_U32(ctx, 31, 0x49ADD4u);
    ctx->pc = 0x49ADD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ADCCu;
    // 0x49add0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A8F8u, 0x49ADCCu, 0x49ADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49ADD4u;
label_49add4:
    // 0x49add4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x49add4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49add8: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x49ADD8u;
    {
        const bool branch_taken_0x49add8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x49ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ADD8u;
        // 0x49addc: 0x2031026  xor         $v0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49add8) {
            ctx->pc = 0x49AE00u;
            goto label_49ae00;
        }
    }
    ctx->pc = 0x49ADE0u;
    // 0x49ade0: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x49ade0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x49ade4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x49ade4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x49ade8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x49ade8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x49adec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49ADECu;
    {
        const bool branch_taken_0x49adec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49ADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ADECu;
        // 0x49adf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49adec) {
            ctx->pc = 0x49ADFCu;
            goto label_49adfc;
        }
    }
    ctx->pc = 0x49ADF4u;
    // 0x49adf4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x49adf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49adf8: 0xa3828aa0  sb          $v0, -0x7560($gp)
    ctx->pc = 0x49adf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 2));
label_49adfc:
    // 0x49adfc: 0x2031026  xor         $v0, $s0, $v1
    ctx->pc = 0x49adfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 3));
label_49ae00:
    // 0x49ae00: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x49ae00u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_49ae04:
    // 0x49ae04: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x49ae04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_49ae08:
    // 0x49ae08: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x49ae08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49ae0c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x49ae0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49ae10: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x49ae10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49ae14: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x49ae14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49ae18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49ae18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49ae1c: 0x3e00008  jr          $ra
    ctx->pc = 0x49AE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49AE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AE1Cu;
        // 0x49ae20: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49AE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49AE24u;
    // 0x49ae24: 0x0  nop
    ctx->pc = 0x49ae24u;
    // NOP
}
