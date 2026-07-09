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

// Function: sub_003DFDB8
// Address: 0x3dfdb8 - 0x3dffd8
void sub_003DFDB8_0x3dfdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DFDB8_0x3dfdb8");
#endif

    switch (ctx->pc) {
        case 0x3dfe04u: goto label_3dfe04;
        case 0x3dfe58u: goto label_3dfe58;
        case 0x3dfee0u: goto label_3dfee0;
        case 0x3dff14u: goto label_3dff14;
        case 0x3dff30u: goto label_3dff30;
        case 0x3dff54u: goto label_3dff54;
        case 0x3dff7cu: goto label_3dff7c;
        case 0x3dffb0u: goto label_3dffb0;
        default: break;
    }

    ctx->pc = 0x3dfdb8u;

    // 0x3dfdb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3dfdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3dfdbc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3dfdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3dfdc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3dfdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3dfdc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dfdc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfdc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3dfdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3dfdcc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3dfdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfdd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3dfdd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3dfdd4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3dfdd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfdd8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3dfdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dfddc: 0x18400042  blez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x3DFDDCu;
    {
        const bool branch_taken_0x3dfddc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3dfddc) {
            ctx->pc = 0x3DFEE8u;
            goto label_3dfee8;
        }
    }
    ctx->pc = 0x3DFDE4u;
    // 0x3dfde4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3dfde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3dfde8: 0x10e0002e  beqz        $a3, . + 4 + (0x2E << 2)
    ctx->pc = 0x3DFDE8u;
    {
        const bool branch_taken_0x3dfde8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DFDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFDE8u;
        // 0x3dfdec: 0x84520044  lh          $s2, 0x44($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dfde8) {
            ctx->pc = 0x3DFEA4u;
            goto label_3dfea4;
        }
    }
    ctx->pc = 0x3DFDF0u;
    // 0x3dfdf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3dfdf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfdf4: 0x671025  or          $v0, $v1, $a3
    ctx->pc = 0x3dfdf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x3dfdf8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3dfdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3dfdfc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3DFDFCu;
    {
        const bool branch_taken_0x3dfdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DFE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFDFCu;
        // 0x3dfe00: 0x24620040  addiu       $v0, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dfdfc) {
            ctx->pc = 0x3DFE58u;
            goto label_3dfe58;
        }
    }
    ctx->pc = 0x3DFE04u;
label_3dfe04:
    // 0x3dfe04: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3dfe04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3dfe08: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3dfe08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3dfe0c: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x3dfe0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3dfe10: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x3dfe10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3dfe14: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x3dfe14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3dfe18: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x3dfe18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3dfe1c: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x3dfe1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x3dfe20: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x3dfe20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x3dfe24: 0xb0e50007  sdl         $a1, 0x7($a3)
    ctx->pc = 0x3dfe24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dfe28: 0xb4e50000  sdr         $a1, 0x0($a3)
    ctx->pc = 0x3dfe28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dfe2c: 0xb0e8000f  sdl         $t0, 0xF($a3)
    ctx->pc = 0x3dfe2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dfe30: 0xb4e80008  sdr         $t0, 0x8($a3)
    ctx->pc = 0x3dfe30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dfe34: 0xb0e90017  sdl         $t1, 0x17($a3)
    ctx->pc = 0x3dfe34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dfe38: 0xb4e90010  sdr         $t1, 0x10($a3)
    ctx->pc = 0x3dfe38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dfe3c: 0xb0ea001f  sdl         $t2, 0x1F($a3)
    ctx->pc = 0x3dfe3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dfe40: 0xb4ea0018  sdr         $t2, 0x18($a3)
    ctx->pc = 0x3dfe40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dfe44: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3dfe44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3dfe48: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3DFE48u;
    {
        const bool branch_taken_0x3dfe48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DFE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFE48u;
        // 0x3dfe4c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dfe48) {
            ctx->pc = 0x3DFE04u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dfe04;
        }
    }
    ctx->pc = 0x3DFE50u;
    // 0x3dfe50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3DFE50u;
    {
        const bool branch_taken_0x3dfe50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dfe50) {
            ctx->pc = 0x3DFE84u;
            goto label_3dfe84;
        }
    }
    ctx->pc = 0x3DFE58u;
label_3dfe58:
    // 0x3dfe58: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x3dfe58u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dfe5c: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x3dfe5cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3dfe60: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x3dfe60u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3dfe64: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x3dfe64u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3dfe68: 0xfce50000  sd          $a1, 0x0($a3)
    ctx->pc = 0x3dfe68u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 5));
    // 0x3dfe6c: 0xfce80008  sd          $t0, 0x8($a3)
    ctx->pc = 0x3dfe6cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 8));
    // 0x3dfe70: 0xfce90010  sd          $t1, 0x10($a3)
    ctx->pc = 0x3dfe70u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 9));
    // 0x3dfe74: 0xfcea0018  sd          $t2, 0x18($a3)
    ctx->pc = 0x3dfe74u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 10));
    // 0x3dfe78: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3dfe78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3dfe7c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3DFE7Cu;
    {
        const bool branch_taken_0x3dfe7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFE7Cu;
        // 0x3dfe80: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dfe7c) {
            ctx->pc = 0x3DFE58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dfe58;
        }
    }
    ctx->pc = 0x3DFE84u;
label_3dfe84:
    // 0x3dfe84: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3dfe84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3dfe88: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3dfe88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3dfe8c: 0x8865000b  lwl         $a1, 0xB($v1)
    ctx->pc = 0x3dfe8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x3dfe90: 0x98650008  lwr         $a1, 0x8($v1)
    ctx->pc = 0x3dfe90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x3dfe94: 0xb0e20007  sdl         $v0, 0x7($a3)
    ctx->pc = 0x3dfe94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dfe98: 0xb4e20000  sdr         $v0, 0x0($a3)
    ctx->pc = 0x3dfe98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dfe9c: 0xa8e5000b  swl         $a1, 0xB($a3)
    ctx->pc = 0x3dfe9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3dfea0: 0xb8e50008  swr         $a1, 0x8($a3)
    ctx->pc = 0x3dfea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3dfea4:
    // 0x3dfea4: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x3DFEA4u;
    {
        const bool branch_taken_0x3dfea4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dfea4) {
            ctx->pc = 0x3DFEE0u;
            goto label_3dfee0;
        }
    }
    ctx->pc = 0x3DFEACu;
    // 0x3dfeac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3dfeacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dfeb0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3dfeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dfeb4: 0x2442ffb4  addiu       $v0, $v0, -0x4C
    ctx->pc = 0x3dfeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967220));
    // 0x3dfeb8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3dfeb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3dfebc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DFEBCu;
    {
        const bool branch_taken_0x3dfebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dfebc) {
            ctx->pc = 0x3DFEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DFEBCu;
            // 0x3dfec0: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DFED4u;
            goto label_3dfed4;
        }
    }
    ctx->pc = 0x3DFEC4u;
    // 0x3dfec4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3dfec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dfec8: 0x2442ffb4  addiu       $v0, $v0, -0x4C
    ctx->pc = 0x3dfec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967220));
    // 0x3dfecc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x3dfeccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x3dfed0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x3dfed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3dfed4:
    // 0x3dfed4: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x3dfed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dfed8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3DFED8u;
    SET_GPR_U32(ctx, 31, 0x3DFEE0u);
    ctx->pc = 0x3DFEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFED8u;
    // 0x3dfedc: 0x24a5004c  addiu       $a1, $a1, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3DFED8u, 0x3DFEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFEE0u;
label_3dfee0:
    // 0x3dfee0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x3dfee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x3dfee4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x3dfee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_3dfee8:
    // 0x3dfee8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3dfee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3dfeec: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x3DFEECu;
    {
        const bool branch_taken_0x3dfeec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFEECu;
        // 0x3dfef0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dfeec) {
            ctx->pc = 0x3DFFB4u;
            goto label_3dffb4;
        }
    }
    ctx->pc = 0x3DFEF4u;
    // 0x3dfef4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3dfef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dfef8: 0x1c40002e  bgtz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x3DFEF8u;
    {
        const bool branch_taken_0x3dfef8 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3DFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFEF8u;
        // 0x3dfefc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dfef8) {
            ctx->pc = 0x3DFFB4u;
            goto label_3dffb4;
        }
    }
    ctx->pc = 0x3DFF00u;
    // 0x3dff00: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3dff00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3dff04: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DFF04u;
    {
        const bool branch_taken_0x3dff04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dff04) {
            ctx->pc = 0x3DFF28u;
            goto label_3dff28;
        }
    }
    ctx->pc = 0x3DFF0Cu;
    // 0x3dff0c: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3DFF0Cu;
    SET_GPR_U32(ctx, 31, 0x3DFF14u);
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3DFF0Cu, 0x3DFF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFF14u;
label_3dff14:
    // 0x3dff14: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3dff14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3dff18: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3dff18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3dff1c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x3dff1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3dff20: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3DFF20u;
    {
        const bool branch_taken_0x3dff20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DFF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFF20u;
        // 0x3dff24: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dff20) {
            ctx->pc = 0x3DFFB4u;
            goto label_3dffb4;
        }
    }
    ctx->pc = 0x3DFF28u;
label_3dff28:
    // 0x3dff28: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3DFF28u;
    SET_GPR_U32(ctx, 31, 0x3DFF30u);
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3DFF28u, 0x3DFF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFF30u;
label_3dff30:
    // 0x3dff30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3dff30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3dff34: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3dff34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3dff38: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3dff38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3dff3c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3dff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dff40: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DFF40u;
    {
        const bool branch_taken_0x3dff40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DFF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFF40u;
        // 0x3dff44: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dff40) {
            ctx->pc = 0x3DFF60u;
            goto label_3dff60;
        }
    }
    ctx->pc = 0x3DFF48u;
    // 0x3dff48: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3dff48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3dff4c: 0xc208032  jal         func_8200C8
    ctx->pc = 0x3DFF4Cu;
    SET_GPR_U32(ctx, 31, 0x3DFF54u);
    ctx->pc = 0x3DFF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFF4Cu;
    // 0x3dff50: 0x248507ff  addiu       $a1, $a0, 0x7FF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2047));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8200C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8200C8u, 0x3DFF4Cu, 0x3DFF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFF54u;
label_3dff54:
    // 0x3dff54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3dff54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3dff58: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3dff58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x3dff5c: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3dff5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_3dff60:
    // 0x3dff60: 0x3c057069  lui         $a1, 0x7069
    ctx->pc = 0x3dff60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28777 << 16));
    // 0x3dff64: 0x26104a90  addiu       $s0, $s0, 0x4A90
    ctx->pc = 0x3dff64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19088));
    // 0x3dff68: 0x3c067265  lui         $a2, 0x7265
    ctx->pc = 0x3dff68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29285 << 16));
    // 0x3dff6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dff6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dff70: 0x34a56e67  ori         $a1, $a1, 0x6E67
    ctx->pc = 0x3dff70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28263);
    // 0x3dff74: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DFF74u;
    SET_GPR_U32(ctx, 31, 0x3DFF7Cu);
    ctx->pc = 0x3DFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFF74u;
    // 0x3dff78: 0x34c67370  ori         $a2, $a2, 0x7370 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29552);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DFF74u, 0x3DFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFF7Cu;
label_3dff7c:
    // 0x3dff7c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x3dff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x3dff80: 0x8e2a0010  lw          $t2, 0x10($s1)
    ctx->pc = 0x3dff80u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3dff84: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3dff84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3dff88: 0x2463fda0  addiu       $v1, $v1, -0x260
    ctx->pc = 0x3dff88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966688));
    // 0x3dff8c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3dff8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3dff90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dff90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dff94: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x3dff94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x3dff98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3dff98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3dff9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3dff9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dffa0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3dffa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dffa4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3dffa4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dffa8: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DFFA8u;
    SET_GPR_U32(ctx, 31, 0x3DFFB0u);
    ctx->pc = 0x3DFFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFFA8u;
    // 0x3dffac: 0x240b0800  addiu       $t3, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DFFA8u, 0x3DFFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFFB0u;
label_3dffb0:
    // 0x3dffb0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3dffb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3dffb4:
    // 0x3dffb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3dffb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dffb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3dffb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dffbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3dffbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dffc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3dffc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dffc4: 0x3e00008  jr          $ra
    ctx->pc = 0x3DFFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DFFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFFC4u;
        // 0x3dffc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DFFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DFFCCu;
    // 0x3dffcc: 0x0  nop
    ctx->pc = 0x3dffccu;
    // NOP
    // 0x3dffd0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3dffd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3dffd4: 0x0  nop
    ctx->pc = 0x3dffd4u;
    // NOP
}
