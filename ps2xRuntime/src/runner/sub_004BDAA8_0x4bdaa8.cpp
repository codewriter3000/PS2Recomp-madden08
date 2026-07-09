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

// Function: sub_004BDAA8
// Address: 0x4bdaa8 - 0x4bde88
void sub_004BDAA8_0x4bdaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BDAA8_0x4bdaa8");
#endif

    switch (ctx->pc) {
        case 0x4bdb38u: goto label_4bdb38;
        case 0x4bdb4cu: goto label_4bdb4c;
        case 0x4bdb8cu: goto label_4bdb8c;
        case 0x4bdbc4u: goto label_4bdbc4;
        case 0x4bdbf0u: goto label_4bdbf0;
        case 0x4bdc64u: goto label_4bdc64;
        case 0x4bdc90u: goto label_4bdc90;
        case 0x4bdcc4u: goto label_4bdcc4;
        case 0x4bdd00u: goto label_4bdd00;
        case 0x4bdd2cu: goto label_4bdd2c;
        case 0x4bdd54u: goto label_4bdd54;
        case 0x4bde4cu: goto label_4bde4c;
        case 0x4bde64u: goto label_4bde64;
        default: break;
    }

    ctx->pc = 0x4bdaa8u;

    // 0x4bdaa8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4bdaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4bdaac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4bdaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bdab0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4bdab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4bdab4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4bdab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4bdab8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4bdab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdabc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4bdabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4bdac0: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4bdac0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4bdac4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4bdac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4bdac8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4bdac8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdacc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4bdaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4bdad0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4bdad0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdad4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4bdad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4bdad8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4bdad8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdadc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4bdadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4bdae0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4bdae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4bdae4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4bdae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4bdae8: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x4bdae8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4bdaec: 0x92630030  lbu         $v1, 0x30($s3)
    ctx->pc = 0x4bdaecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x4bdaf0: 0x106500ac  beq         $v1, $a1, . + 4 + (0xAC << 2)
    ctx->pc = 0x4BDAF0u;
    {
        const bool branch_taken_0x4bdaf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x4BDAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDAF0u;
        // 0x4bdaf4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdaf0) {
            ctx->pc = 0x4BDDA4u;
            goto label_4bdda4;
        }
    }
    ctx->pc = 0x4BDAF8u;
    // 0x4bdaf8: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x4bdaf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4bdafc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BDAFCu;
    {
        const bool branch_taken_0x4bdafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDAFCu;
        // 0x4bdb00: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdafc) {
            ctx->pc = 0x4BDB14u;
            goto label_4bdb14;
        }
    }
    ctx->pc = 0x4BDB04u;
    // 0x4bdb04: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BDB04u;
    {
        const bool branch_taken_0x4bdb04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDB04u;
        // 0x4bdb08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdb04) {
            ctx->pc = 0x4BDB24u;
            goto label_4bdb24;
        }
    }
    ctx->pc = 0x4BDB0Cu;
    // 0x4bdb0c: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x4BDB0Cu;
    {
        const bool branch_taken_0x4bdb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDB0Cu;
        // 0x4bdb10: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdb0c) {
            ctx->pc = 0x4BDDF4u;
            goto label_4bddf4;
        }
    }
    ctx->pc = 0x4BDB14u;
label_4bdb14:
    // 0x4bdb14: 0x10620091  beq         $v1, $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x4BDB14u;
    {
        const bool branch_taken_0x4bdb14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BDB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDB14u;
        // 0x4bdb18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdb14) {
            ctx->pc = 0x4BDD5Cu;
            goto label_4bdd5c;
        }
    }
    ctx->pc = 0x4BDB1Cu;
    // 0x4bdb1c: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x4BDB1Cu;
    {
        const bool branch_taken_0x4bdb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDB1Cu;
        // 0x4bdb20: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdb1c) {
            ctx->pc = 0x4BDDF4u;
            goto label_4bddf4;
        }
    }
    ctx->pc = 0x4BDB24u;
label_4bdb24:
    // 0x4bdb24: 0x26500158  addiu       $s0, $s2, 0x158
    ctx->pc = 0x4bdb24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 344));
    // 0x4bdb28: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x4bdb28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4bdb2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bdb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdb30: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4BDB30u;
    SET_GPR_U32(ctx, 31, 0x4BDB38u);
    ctx->pc = 0x4BDB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDB30u;
    // 0x4bdb34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4BDB30u, 0x4BDB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDB38u;
label_4bdb38:
    // 0x4bdb38: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4bdb38u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4bdb3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4bdb3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdb40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4bdb40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdb44: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BDB44u;
    SET_GPR_U32(ctx, 31, 0x4BDB4Cu);
    ctx->pc = 0x4BDB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDB44u;
    // 0x4bdb48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BDB44u, 0x4BDB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDB4Cu;
label_4bdb4c:
    // 0x4bdb4c: 0x92620031  lbu         $v0, 0x31($s3)
    ctx->pc = 0x4bdb4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 49)));
    // 0x4bdb50: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BDB50u;
    {
        const bool branch_taken_0x4bdb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bdb50) {
            ctx->pc = 0x4BDB98u;
            goto label_4bdb98;
        }
    }
    ctx->pc = 0x4BDB58u;
    // 0x4bdb58: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4bdb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bdb5c: 0x3c013bc4  lui         $at, 0x3BC4
    ctx->pc = 0x4bdb5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15300 << 16));
    // 0x4bdb60: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x4bdb60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x4bdb64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bdb64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bdb68: 0x0  nop
    ctx->pc = 0x4bdb68u;
    // NOP
    // 0x4bdb6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bdb6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bdb70: 0x0  nop
    ctx->pc = 0x4bdb70u;
    // NOP
    // 0x4bdb74: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4BDB74u;
    {
        const bool branch_taken_0x4bdb74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BDB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDB74u;
        // 0x4bdb78: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdb74) {
            ctx->pc = 0x4BDB98u;
            goto label_4bdb98;
        }
    }
    ctx->pc = 0x4BDB7Cu;
    // 0x4bdb7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bdb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdb80: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x4bdb80u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bdb84: 0xc13a28a  jal         func_4E8A28
    ctx->pc = 0x4BDB84u;
    SET_GPR_U32(ctx, 31, 0x4BDB8Cu);
    ctx->pc = 0x4BDB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDB84u;
    // 0x4bdb88: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8A28u, 0x4BDB84u, 0x4BDB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDB8Cu;
label_4bdb8c:
    // 0x4bdb8c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4bdb8cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bdb90: 0x8e54020c  lw          $s4, 0x20C($s2)
    ctx->pc = 0x4bdb90u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
    // 0x4bdb94: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4bdb94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4bdb98:
    // 0x4bdb98: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x4BDB98u;
    {
        const bool branch_taken_0x4bdb98 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDB98u;
        // 0x4bdb9c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdb98) {
            ctx->pc = 0x4BDC00u;
            goto label_4bdc00;
        }
    }
    ctx->pc = 0x4BDBA0u;
    // 0x4bdba0: 0x6a62000f  ldl         $v0, 0xF($s3)
    ctx->pc = 0x4bdba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4bdba4: 0x6e620008  ldr         $v0, 0x8($s3)
    ctx->pc = 0x4bdba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4bdba8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4bdba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdbac: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4bdbacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdbb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bdbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdbb4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4bdbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4bdbb8: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x4bdbb8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bdbbc: 0xc126dc2  jal         func_49B708
    ctx->pc = 0x4BDBBCu;
    SET_GPR_U32(ctx, 31, 0x4BDBC4u);
    ctx->pc = 0x4BDBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDBBCu;
    // 0x4bdbc0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B708u, 0x4BDBBCu, 0x4BDBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDBC4u;
label_4bdbc4:
    // 0x4bdbc4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BDBC4u;
    {
        const bool branch_taken_0x4bdbc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDBC4u;
        // 0x4bdbc8: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdbc4) {
            ctx->pc = 0x4BDC00u;
            goto label_4bdc00;
        }
    }
    ctx->pc = 0x4BDBCCu;
    // 0x4bdbcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bdbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdbd0: 0x6a66000f  ldl         $a2, 0xF($s3)
    ctx->pc = 0x4bdbd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4bdbd4: 0x6e660008  ldr         $a2, 0x8($s3)
    ctx->pc = 0x4bdbd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4bdbd8: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x4bdbd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdbdc: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x4bdbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdbe0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4bdbe0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bdbe4: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x4bdbe4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bdbe8: 0xc126fce  jal         func_49BF38
    ctx->pc = 0x4BDBE8u;
    SET_GPR_U32(ctx, 31, 0x4BDBF0u);
    ctx->pc = 0x4BDBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDBE8u;
    // 0x4bdbec: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49BF38u, 0x4BDBE8u, 0x4BDBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDBF0u;
label_4bdbf0:
    // 0x4bdbf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bdbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bdbf4: 0xa2630030  sb          $v1, 0x30($s3)
    ctx->pc = 0x4bdbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bdbf8: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x4BDBF8u;
    {
        const bool branch_taken_0x4bdbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDBF8u;
        // 0x4bdbfc: 0xa2630031  sb          $v1, 0x31($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 49), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdbf8) {
            ctx->pc = 0x4BDDECu;
            goto label_4bddec;
        }
    }
    ctx->pc = 0x4BDC00u;
label_4bdc00:
    // 0x4bdc00: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4bdc00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4bdc04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bdc04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bdc08: 0x0  nop
    ctx->pc = 0x4bdc08u;
    // NOP
    // 0x4bdc0c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4bdc0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bdc10: 0x0  nop
    ctx->pc = 0x4bdc10u;
    // NOP
    // 0x4bdc14: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x4BDC14u;
    {
        const bool branch_taken_0x4bdc14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BDC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDC14u;
        // 0x4bdc18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdc14) {
            ctx->pc = 0x4BDCA8u;
            goto label_4bdca8;
        }
    }
    ctx->pc = 0x4BDC1Cu;
    // 0x4bdc1c: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4bdc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bdc20: 0x3c013bc4  lui         $at, 0x3BC4
    ctx->pc = 0x4bdc20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15300 << 16));
    // 0x4bdc24: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x4bdc24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x4bdc28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bdc28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bdc2c: 0x0  nop
    ctx->pc = 0x4bdc2cu;
    // NOP
    // 0x4bdc30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bdc30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bdc34: 0x0  nop
    ctx->pc = 0x4bdc34u;
    // NOP
    // 0x4bdc38: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x4BDC38u;
    {
        const bool branch_taken_0x4bdc38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDC38u;
        // 0x4bdc3c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdc38) {
            ctx->pc = 0x4BDCA8u;
            goto label_4bdca8;
        }
    }
    ctx->pc = 0x4BDC40u;
    // 0x4bdc40: 0x6a64000f  ldl         $a0, 0xF($s3)
    ctx->pc = 0x4bdc40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4bdc44: 0x6e640008  ldr         $a0, 0x8($s3)
    ctx->pc = 0x4bdc44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4bdc48: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x4bdc48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdc4c: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x4bdc4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdc50: 0x8e670010  lw          $a3, 0x10($s3)
    ctx->pc = 0x4bdc50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4bdc54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bdc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdc58: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x4bdc58u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bdc5c: 0xc126e30  jal         func_49B8C0
    ctx->pc = 0x4BDC5Cu;
    SET_GPR_U32(ctx, 31, 0x4BDC64u);
    ctx->pc = 0x4BDC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDC5Cu;
    // 0x4bdc60: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B8C0u, 0x4BDC5Cu, 0x4BDC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDC64u;
label_4bdc64:
    // 0x4bdc64: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4BDC64u;
    {
        const bool branch_taken_0x4bdc64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDC64u;
        // 0x4bdc68: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdc64) {
            ctx->pc = 0x4BDCA4u;
            goto label_4bdca4;
        }
    }
    ctx->pc = 0x4BDC6Cu;
    // 0x4bdc6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bdc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdc70: 0x6a62000f  ldl         $v0, 0xF($s3)
    ctx->pc = 0x4bdc70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4bdc74: 0x6e620008  ldr         $v0, 0x8($s3)
    ctx->pc = 0x4bdc74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4bdc78: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4bdc78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdc7c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4bdc7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdc80: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4bdc80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bdc84: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x4bdc84u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bdc88: 0xc126fce  jal         func_49BF38
    ctx->pc = 0x4BDC88u;
    SET_GPR_U32(ctx, 31, 0x4BDC90u);
    ctx->pc = 0x4BDC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDC88u;
    // 0x4bdc8c: 0x8e670010  lw          $a3, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49BF38u, 0x4BDC88u, 0x4BDC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDC90u;
label_4bdc90:
    // 0x4bdc90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4bdc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bdc94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bdc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bdc98: 0xa2620032  sb          $v0, 0x32($s3)
    ctx->pc = 0x4bdc98u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bdc9c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x4BDC9Cu;
    {
        const bool branch_taken_0x4bdc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDC9Cu;
        // 0x4bdca0: 0xa2630030  sb          $v1, 0x30($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 48), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdc9c) {
            ctx->pc = 0x4BDDECu;
            goto label_4bddec;
        }
    }
    ctx->pc = 0x4BDCA4u;
label_4bdca4:
    // 0x4bdca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bdca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4bdca8:
    // 0x4bdca8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4bdca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bdcac: 0x12d00007  beq         $s6, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BDCACu;
    {
        const bool branch_taken_0x4bdcac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 16));
        ctx->pc = 0x4BDCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDCACu;
        // 0x4bdcb0: 0xa2620031  sb          $v0, 0x31($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdcac) {
            ctx->pc = 0x4BDCCCu;
            goto label_4bdccc;
        }
    }
    ctx->pc = 0x4BDCB4u;
    // 0x4bdcb4: 0x16e0004e  bnez        $s7, . + 4 + (0x4E << 2)
    ctx->pc = 0x4BDCB4u;
    {
        const bool branch_taken_0x4bdcb4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BDCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDCB4u;
        // 0x4bdcb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdcb4) {
            ctx->pc = 0x4BDDF0u;
            goto label_4bddf0;
        }
    }
    ctx->pc = 0x4BDCBCu;
    // 0x4bdcbc: 0xc13a28a  jal         func_4E8A28
    ctx->pc = 0x4BDCBCu;
    SET_GPR_U32(ctx, 31, 0x4BDCC4u);
    ctx->pc = 0x4BDCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDCBCu;
    // 0x4bdcc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8A28u, 0x4BDCBCu, 0x4BDCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDCC4u;
label_4bdcc4:
    // 0x4bdcc4: 0x1450004a  bne         $v0, $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4BDCC4u;
    {
        const bool branch_taken_0x4bdcc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4BDCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDCC4u;
        // 0x4bdcc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdcc4) {
            ctx->pc = 0x4BDDF0u;
            goto label_4bddf0;
        }
    }
    ctx->pc = 0x4BDCCCu;
label_4bdccc:
    // 0x4bdccc: 0x92620032  lbu         $v0, 0x32($s3)
    ctx->pc = 0x4bdcccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 50)));
    // 0x4bdcd0: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4BDCD0u;
    {
        const bool branch_taken_0x4bdcd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BDCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDCD0u;
        // 0x4bdcd4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdcd0) {
            ctx->pc = 0x4BDD3Cu;
            goto label_4bdd3c;
        }
    }
    ctx->pc = 0x4BDCD8u;
    // 0x4bdcd8: 0x6a62000f  ldl         $v0, 0xF($s3)
    ctx->pc = 0x4bdcd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4bdcdc: 0x6e620008  ldr         $v0, 0x8($s3)
    ctx->pc = 0x4bdcdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4bdce0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4bdce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdce4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4bdce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdce8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x4bdce8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bdcec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bdcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdcf0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4bdcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4bdcf4: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x4bdcf4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bdcf8: 0xc126e30  jal         func_49B8C0
    ctx->pc = 0x4BDCF8u;
    SET_GPR_U32(ctx, 31, 0x4BDD00u);
    ctx->pc = 0x4BDCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDCF8u;
    // 0x4bdcfc: 0x8e670010  lw          $a3, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B8C0u, 0x4BDCF8u, 0x4BDD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDD00u;
label_4bdd00:
    // 0x4bdd00: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BDD00u;
    {
        const bool branch_taken_0x4bdd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDD00u;
        // 0x4bdd04: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdd00) {
            ctx->pc = 0x4BDD3Cu;
            goto label_4bdd3c;
        }
    }
    ctx->pc = 0x4BDD08u;
    // 0x4bdd08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bdd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdd0c: 0x6a66000f  ldl         $a2, 0xF($s3)
    ctx->pc = 0x4bdd0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4bdd10: 0x6e660008  ldr         $a2, 0x8($s3)
    ctx->pc = 0x4bdd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4bdd14: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x4bdd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdd18: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x4bdd18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdd1c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4bdd1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bdd20: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x4bdd20u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bdd24: 0xc126fce  jal         func_49BF38
    ctx->pc = 0x4BDD24u;
    SET_GPR_U32(ctx, 31, 0x4BDD2Cu);
    ctx->pc = 0x4BDD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDD24u;
    // 0x4bdd28: 0x8e670010  lw          $a3, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49BF38u, 0x4BDD24u, 0x4BDD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDD2Cu;
label_4bdd2c:
    // 0x4bdd2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4bdd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bdd30: 0xa2700032  sb          $s0, 0x32($s3)
    ctx->pc = 0x4bdd30u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 50), (uint8_t)GPR_U32(ctx, 16));
    // 0x4bdd34: 0xa2630030  sb          $v1, 0x30($s3)
    ctx->pc = 0x4bdd34u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bdd38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4bdd38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bdd3c:
    // 0x4bdd3c: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4BDD3Cu;
    {
        const bool branch_taken_0x4bdd3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDD3Cu;
        // 0x4bdd40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdd3c) {
            ctx->pc = 0x4BDDECu;
            goto label_4bddec;
        }
    }
    ctx->pc = 0x4BDD44u;
    // 0x4bdd44: 0xa2600031  sb          $zero, 0x31($s3)
    ctx->pc = 0x4bdd44u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bdd48: 0xa2600032  sb          $zero, 0x32($s3)
    ctx->pc = 0x4bdd48u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bdd4c: 0xc12f620  jal         func_4BD880
    ctx->pc = 0x4BDD4Cu;
    SET_GPR_U32(ctx, 31, 0x4BDD54u);
    ctx->pc = 0x4BDD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDD4Cu;
    // 0x4bdd50: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BD880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BD880u, 0x4BDD4Cu, 0x4BDD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDD54u;
label_4bdd54:
    // 0x4bdd54: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4BDD54u;
    {
        const bool branch_taken_0x4bdd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDD54u;
        // 0x4bdd58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdd54) {
            ctx->pc = 0x4BDDF0u;
            goto label_4bddf0;
        }
    }
    ctx->pc = 0x4BDD5Cu;
label_4bdd5c:
    // 0x4bdd5c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4bdd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4bdd60: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4bdd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4bdd64: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4BDD64u;
    {
        const bool branch_taken_0x4bdd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDD64u;
        // 0x4bdd68: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdd64) {
            ctx->pc = 0x4BDDECu;
            goto label_4bddec;
        }
    }
    ctx->pc = 0x4BDD6Cu;
    // 0x4bdd6c: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x4bdd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4bdd70: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4bdd70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4bdd74: 0xa2450214  sb          $a1, 0x214($s2)
    ctx->pc = 0x4bdd74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x4bdd78: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4bdd78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4bdd7c: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4bdd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4bdd80: 0xae43020c  sw          $v1, 0x20C($s2)
    ctx->pc = 0x4bdd80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 3));
    // 0x4bdd84: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4bdd84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4bdd88: 0xa2600030  sb          $zero, 0x30($s3)
    ctx->pc = 0x4bdd88u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bdd8c: 0xa6400150  sh          $zero, 0x150($s2)
    ctx->pc = 0x4bdd8cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x4bdd90: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4bdd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bdd94: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x4bdd94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x4bdd98: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4bdd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bdd9c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4BDD9Cu;
    {
        const bool branch_taken_0x4bdd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDD9Cu;
        // 0x4bdda0: 0xe661000c  swc1        $f1, 0xC($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdd9c) {
            ctx->pc = 0x4BDDECu;
            goto label_4bddec;
        }
    }
    ctx->pc = 0x4BDDA4u;
label_4bdda4:
    // 0x4bdda4: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4bdda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4bdda8: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4bdda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4bddac: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4BDDACu;
    {
        const bool branch_taken_0x4bddac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDDACu;
        // 0x4bddb0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bddac) {
            ctx->pc = 0x4BDDECu;
            goto label_4bddec;
        }
    }
    ctx->pc = 0x4BDDB4u;
    // 0x4bddb4: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4bddb4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bddb8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4bddb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4bddbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bddbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bddc0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4bddc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4bddc4: 0xc7818c14  lwc1        $f1, -0x73EC($gp)
    ctx->pc = 0x4bddc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bddc8: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x4bddc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4bddcc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4bddccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4bddd0: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4bddd0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4bddd4: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4bddd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4bddd8: 0xae43020c  sw          $v1, 0x20C($s2)
    ctx->pc = 0x4bddd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 3));
    // 0x4bdddc: 0xe6410208  swc1        $f1, 0x208($s2)
    ctx->pc = 0x4bdddcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4bdde0: 0xe6600018  swc1        $f0, 0x18($s3)
    ctx->pc = 0x4bdde0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x4bdde4: 0xa2600030  sb          $zero, 0x30($s3)
    ctx->pc = 0x4bdde4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bdde8: 0xa6400150  sh          $zero, 0x150($s2)
    ctx->pc = 0x4bdde8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 336), (uint16_t)GPR_U32(ctx, 0));
label_4bddec:
    // 0x4bddec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bddecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bddf0:
    // 0x4bddf0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4bddf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4bddf4:
    // 0x4bddf4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4bddf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4bddf8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4bddf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4bddfc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4bddfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bde00: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4bde00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bde04: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4bde04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bde08: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4bde08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bde0c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4bde0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bde10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4bde10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bde14: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4bde14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bde18: 0x3e00008  jr          $ra
    ctx->pc = 0x4BDE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDE18u;
        // 0x4bde1c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BDE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BDE20u;
    // 0x4bde20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4bde20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4bde24: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4bde24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bde28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4bde28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4bde2c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4bde2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bde30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bde30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bde34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4bde34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4bde38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4bde38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4bde3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bde3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bde40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4bde40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bde44: 0xc12f7a2  jal         func_4BDE88
    ctx->pc = 0x4BDE44u;
    SET_GPR_U32(ctx, 31, 0x4BDE4Cu);
    ctx->pc = 0x4BDE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDE44u;
    // 0x4bde48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BDE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BDE88u, 0x4BDE44u, 0x4BDE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDE4Cu;
label_4bde4c:
    // 0x4bde4c: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4bde4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4bde50: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x4bde50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bde54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bde54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bde58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bde58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bde5c: 0xc12f680  jal         func_4BDA00
    ctx->pc = 0x4BDE5Cu;
    SET_GPR_U32(ctx, 31, 0x4BDE64u);
    ctx->pc = 0x4BDE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDE5Cu;
    // 0x4bde60: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BDA00u, 0x4BDE5Cu, 0x4BDE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDE64u;
label_4bde64:
    // 0x4bde64: 0xa2000032  sb          $zero, 0x32($s0)
    ctx->pc = 0x4bde64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bde68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bde68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bde6c: 0xa2000030  sb          $zero, 0x30($s0)
    ctx->pc = 0x4bde6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bde70: 0xa2000031  sb          $zero, 0x31($s0)
    ctx->pc = 0x4bde70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bde74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4bde74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bde78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4bde78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bde7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4bde7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bde80: 0x3e00008  jr          $ra
    ctx->pc = 0x4BDE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BDE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDE80u;
        // 0x4bde84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BDE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BDE88u;
}
