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

// Function: sub_001DCAA8
// Address: 0x1dcaa8 - 0x1dd408
void sub_001DCAA8_0x1dcaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCAA8_0x1dcaa8");
#endif

    switch (ctx->pc) {
        case 0x1dcae8u: goto label_1dcae8;
        case 0x1dcb1cu: goto label_1dcb1c;
        case 0x1dcb74u: goto label_1dcb74;
        case 0x1dcc2cu: goto label_1dcc2c;
        case 0x1dcc5cu: goto label_1dcc5c;
        case 0x1dcc8cu: goto label_1dcc8c;
        case 0x1dccc8u: goto label_1dccc8;
        case 0x1dcd08u: goto label_1dcd08;
        case 0x1dcd20u: goto label_1dcd20;
        case 0x1dcd44u: goto label_1dcd44;
        case 0x1dcd5cu: goto label_1dcd5c;
        case 0x1dcd80u: goto label_1dcd80;
        case 0x1dcda0u: goto label_1dcda0;
        case 0x1dcdd0u: goto label_1dcdd0;
        case 0x1dcde0u: goto label_1dcde0;
        case 0x1dcdfcu: goto label_1dcdfc;
        case 0x1dce14u: goto label_1dce14;
        case 0x1dce38u: goto label_1dce38;
        case 0x1dce50u: goto label_1dce50;
        case 0x1dce64u: goto label_1dce64;
        case 0x1dcef0u: goto label_1dcef0;
        case 0x1dcfb0u: goto label_1dcfb0;
        case 0x1dd03cu: goto label_1dd03c;
        case 0x1dd0a0u: goto label_1dd0a0;
        case 0x1dd128u: goto label_1dd128;
        case 0x1dd140u: goto label_1dd140;
        case 0x1dd190u: goto label_1dd190;
        case 0x1dd1acu: goto label_1dd1ac;
        case 0x1dd1d0u: goto label_1dd1d0;
        case 0x1dd22cu: goto label_1dd22c;
        case 0x1dd258u: goto label_1dd258;
        case 0x1dd2bcu: goto label_1dd2bc;
        case 0x1dd314u: goto label_1dd314;
        case 0x1dd39cu: goto label_1dd39c;
        case 0x1dd3c8u: goto label_1dd3c8;
        default: break;
    }

    ctx->pc = 0x1dcaa8u;

    // 0x1dcaa8: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x1dcaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x1dcaac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1dcaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1dcab0: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x1dcab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x1dcab4: 0x2446f320  addiu       $a2, $v0, -0xCE0
    ctx->pc = 0x1dcab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964000));
    // 0x1dcab8: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x1dcab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x1dcabc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1dcabcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcac0: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x1dcac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x1dcac4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dcac4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcac8: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x1dcac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x1dcacc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dcaccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcad0: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x1dcad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x1dcad4: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x1dcad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x1dcad8: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x1dcad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x1dcadc: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x1dcadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x1dcae0: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x1dcae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x1dcae4: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x1dcae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
label_1dcae8:
    // 0x1dcae8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1dcae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1dcaec: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1dcaecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1dcaf0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1dcaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1dcaf4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1dcaf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dcaf8: 0x2ca20048  sltiu       $v0, $a1, 0x48
    ctx->pc = 0x1dcaf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x1dcafc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DCAFCu;
    {
        const bool branch_taken_0x1dcafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCAFCu;
        // 0x1dcb00: 0xa4600006  sh          $zero, 0x6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcafc) {
            ctx->pc = 0x1DCAE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dcae8;
        }
    }
    ctx->pc = 0x1DCB04u;
    // 0x1dcb04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1dcb04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcb08: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x1dcb08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcb0c: 0x32620007  andi        $v0, $s3, 0x7
    ctx->pc = 0x1dcb0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
    // 0x1dcb10: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DCB10u;
    {
        const bool branch_taken_0x1dcb10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCB10u;
        // 0x1dcb14: 0x27df025  or          $fp, $s3, $sp (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 19) | GPR_U64(ctx, 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcb10) {
            ctx->pc = 0x1DCB70u;
            goto label_1dcb70;
        }
    }
    ctx->pc = 0x1DCB18u;
    // 0x1dcb18: 0x26620140  addiu       $v0, $s3, 0x140
    ctx->pc = 0x1dcb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 320));
label_1dcb1c:
    // 0x1dcb1c: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x1dcb1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1dcb20: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x1dcb20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1dcb24: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x1dcb24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1dcb28: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x1dcb28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1dcb2c: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x1dcb2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1dcb30: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x1dcb30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1dcb34: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x1dcb34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1dcb38: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x1dcb38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1dcb3c: 0xb0a60007  sdl         $a2, 0x7($a1)
    ctx->pc = 0x1dcb3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcb40: 0xb4a60000  sdr         $a2, 0x0($a1)
    ctx->pc = 0x1dcb40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcb44: 0xb0a7000f  sdl         $a3, 0xF($a1)
    ctx->pc = 0x1dcb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcb48: 0xb4a70008  sdr         $a3, 0x8($a1)
    ctx->pc = 0x1dcb48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcb4c: 0xb0a80017  sdl         $t0, 0x17($a1)
    ctx->pc = 0x1dcb4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcb50: 0xb4a80010  sdr         $t0, 0x10($a1)
    ctx->pc = 0x1dcb50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcb54: 0xb0a9001f  sdl         $t1, 0x1F($a1)
    ctx->pc = 0x1dcb54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcb58: 0xb4a90018  sdr         $t1, 0x18($a1)
    ctx->pc = 0x1dcb58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcb5c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1dcb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1dcb60: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DCB60u;
    {
        const bool branch_taken_0x1dcb60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DCB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCB60u;
        // 0x1dcb64: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcb60) {
            ctx->pc = 0x1DCB1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dcb1c;
        }
    }
    ctx->pc = 0x1DCB68u;
    // 0x1dcb68: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DCB68u;
    {
        const bool branch_taken_0x1dcb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcb68) {
            ctx->pc = 0x1DCBA0u;
            goto label_1dcba0;
        }
    }
    ctx->pc = 0x1DCB70u;
label_1dcb70:
    // 0x1dcb70: 0x26620140  addiu       $v0, $s3, 0x140
    ctx->pc = 0x1dcb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 320));
label_1dcb74:
    // 0x1dcb74: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x1dcb74u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dcb78: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x1dcb78u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1dcb7c: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x1dcb7cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1dcb80: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x1dcb80u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1dcb84: 0xfca60000  sd          $a2, 0x0($a1)
    ctx->pc = 0x1dcb84u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 6));
    // 0x1dcb88: 0xfca70008  sd          $a3, 0x8($a1)
    ctx->pc = 0x1dcb88u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 7));
    // 0x1dcb8c: 0xfca80010  sd          $t0, 0x10($a1)
    ctx->pc = 0x1dcb8cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 8));
    // 0x1dcb90: 0xfca90018  sd          $t1, 0x18($a1)
    ctx->pc = 0x1dcb90u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 9));
    // 0x1dcb94: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1dcb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1dcb98: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DCB98u;
    {
        const bool branch_taken_0x1dcb98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCB98u;
        // 0x1dcb9c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcb98) {
            ctx->pc = 0x1DCB74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dcb74;
        }
    }
    ctx->pc = 0x1DCBA0u;
label_1dcba0:
    // 0x1dcba0: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x1dcba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1dcba4: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x1dcba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1dcba8: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x1dcba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1dcbac: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x1dcbacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1dcbb0: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x1dcbb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1dcbb4: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x1dcbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1dcbb8: 0x8c680018  lw          $t0, 0x18($v1)
    ctx->pc = 0x1dcbb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1dcbbc: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x1dcbbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcbc0: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x1dcbc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcbc4: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x1dcbc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcbc8: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x1dcbc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcbcc: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x1dcbccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcbd0: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x1dcbd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcbd4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1dcbd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dcbd8: 0xaca80018  sw          $t0, 0x18($a1)
    ctx->pc = 0x1dcbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 8));
    // 0x1dcbdc: 0x68890007  ldl         $t1, 0x7($a0)
    ctx->pc = 0x1dcbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1dcbe0: 0x6c890000  ldr         $t1, 0x0($a0)
    ctx->pc = 0x1dcbe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1dcbe4: 0x80820008  lb          $v0, 0x8($a0)
    ctx->pc = 0x1dcbe4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1dcbe8: 0x80830009  lb          $v1, 0x9($a0)
    ctx->pc = 0x1dcbe8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x1dcbec: 0x8085000a  lb          $a1, 0xA($a0)
    ctx->pc = 0x1dcbecu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1dcbf0: 0xb3a901c7  sdl         $t1, 0x1C7($sp)
    ctx->pc = 0x1dcbf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 455); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcbf4: 0xb7a901c0  sdr         $t1, 0x1C0($sp)
    ctx->pc = 0x1dcbf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 448); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dcbf8: 0xa3a201c8  sb          $v0, 0x1C8($sp)
    ctx->pc = 0x1dcbf8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 456), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dcbfc: 0xa3a301c9  sb          $v1, 0x1C9($sp)
    ctx->pc = 0x1dcbfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 457), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dcc00: 0xa3a501ca  sb          $a1, 0x1CA($sp)
    ctx->pc = 0x1dcc00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 458), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dcc04: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x1dcc04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1dcc08: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x1dcc08u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1dcc0c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dcc0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dcc10: 0x14510009  bne         $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCC10u;
    {
        const bool branch_taken_0x1dcc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DCC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC10u;
        // 0x1dcc14: 0x93a201c0  lbu         $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcc10) {
            ctx->pc = 0x1DCC38u;
            goto label_1dcc38;
        }
    }
    ctx->pc = 0x1DCC18u;
    // 0x1dcc18: 0x27b001d0  addiu       $s0, $sp, 0x1D0
    ctx->pc = 0x1dcc18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1dcc1c: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x1dcc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1dcc20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dcc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcc24: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x1DCC24u;
    SET_GPR_U32(ctx, 31, 0x1DCC2Cu);
    ctx->pc = 0x1DCC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCC24u;
    // 0x1dcc28: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x1DCC24u, 0x1DCC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCC2Cu;
label_1dcc2c:
    // 0x1dcc2c: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x1dcc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x1dcc30: 0xa3a001db  sb          $zero, 0x1DB($sp)
    ctx->pc = 0x1dcc30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 475), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dcc34: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x1dcc34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
label_1dcc38:
    // 0x1dcc38: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x1dcc38u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x1dcc3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dcc3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dcc40: 0x14510009  bne         $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCC40u;
    {
        const bool branch_taken_0x1dcc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DCC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC40u;
        // 0x1dcc44: 0x93a201c0  lbu         $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcc40) {
            ctx->pc = 0x1DCC68u;
            goto label_1dcc68;
        }
    }
    ctx->pc = 0x1DCC48u;
    // 0x1dcc48: 0x27b001e0  addiu       $s0, $sp, 0x1E0
    ctx->pc = 0x1dcc48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1dcc4c: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1dcc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1dcc50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dcc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcc54: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x1DCC54u;
    SET_GPR_U32(ctx, 31, 0x1DCC5Cu);
    ctx->pc = 0x1DCC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCC54u;
    // 0x1dcc58: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x1DCC54u, 0x1DCC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCC5Cu;
label_1dcc5c:
    // 0x1dcc5c: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x1dcc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x1dcc60: 0xa3a001ed  sb          $zero, 0x1ED($sp)
    ctx->pc = 0x1dcc60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 493), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dcc64: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x1dcc64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
label_1dcc68:
    // 0x1dcc68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dcc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dcc6c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DCC6Cu;
    {
        const bool branch_taken_0x1dcc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC6Cu;
        // 0x1dcc70: 0x3c055941  lui         $a1, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcc6c) {
            ctx->pc = 0x1DCC90u;
            goto label_1dcc90;
        }
    }
    ctx->pc = 0x1DCC74u;
    // 0x1dcc74: 0xa7b101f0  sh          $s1, 0x1F0($sp)
    ctx->pc = 0x1dcc74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 496), (uint16_t)GPR_U32(ctx, 17));
    // 0x1dcc78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dcc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcc7c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1dcc7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1dcc80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dcc80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcc84: 0xc18e5c6  jal         func_639718
    ctx->pc = 0x1DCC84u;
    SET_GPR_U32(ctx, 31, 0x1DCC8Cu);
    ctx->pc = 0x1DCC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCC84u;
    // 0x1dcc88: 0x27a701f0  addiu       $a3, $sp, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639718u, 0x1DCC84u, 0x1DCC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCC8Cu;
label_1dcc8c:
    // 0x1dcc8c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1dcc8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dcc90:
    // 0x1dcc90: 0x1680003c  bnez        $s4, . + 4 + (0x3C << 2)
    ctx->pc = 0x1DCC90u;
    {
        const bool branch_taken_0x1dcc90 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC90u;
        // 0x1dcc94: 0x93a201c0  lbu         $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcc90) {
            ctx->pc = 0x1DCD84u;
            goto label_1dcd84;
        }
    }
    ctx->pc = 0x1DCC98u;
    // 0x1dcc98: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1dcc98u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1dcc9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dcc9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dcca0: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCCA0u;
    {
        const bool branch_taken_0x1dcca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DCCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCA0u;
        // 0x1dcca4: 0x3c055941  lui         $a1, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcca0) {
            ctx->pc = 0x1DCCCCu;
            goto label_1dcccc;
        }
    }
    ctx->pc = 0x1DCCA8u;
    // 0x1dcca8: 0xa7b101f0  sh          $s1, 0x1F0($sp)
    ctx->pc = 0x1dcca8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 496), (uint16_t)GPR_U32(ctx, 17));
    // 0x1dccac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dccacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dccb0: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1dccb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1dccb4: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x1dccb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1dccb8: 0x3407ff79  ori         $a3, $zero, 0xFF79
    ctx->pc = 0x1dccb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65401);
    // 0x1dccbc: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x1dccbcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1dccc0: 0xc067d2a  jal         func_19F4A8
    ctx->pc = 0x1DCCC0u;
    SET_GPR_U32(ctx, 31, 0x1DCCC8u);
    ctx->pc = 0x1DCCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCCC0u;
    // 0x1dccc4: 0x27a901f0  addiu       $t1, $sp, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F4A8u, 0x1DCCC0u, 0x1DCCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCCC8u;
label_1dccc8:
    // 0x1dccc8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1dccc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dcccc:
    // 0x1dcccc: 0x1680002d  bnez        $s4, . + 4 + (0x2D << 2)
    ctx->pc = 0x1DCCCCu;
    {
        const bool branch_taken_0x1dcccc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCCCu;
        // 0x1dccd0: 0x93a201c0  lbu         $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcccc) {
            ctx->pc = 0x1DCD84u;
            goto label_1dcd84;
        }
    }
    ctx->pc = 0x1DCCD4u;
    // 0x1dccd4: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x1dccd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x1dccd8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dccd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dccdc: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCCDCu;
    {
        const bool branch_taken_0x1dccdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DCCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCDCu;
        // 0x1dcce0: 0x93a201c0  lbu         $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dccdc) {
            ctx->pc = 0x1DCCF0u;
            goto label_1dccf0;
        }
    }
    ctx->pc = 0x1DCCE4u;
    // 0x1dcce4: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1dcce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1dcce8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1dcce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1dccec: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x1dccecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
label_1dccf0:
    // 0x1dccf0: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x1dccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1dccf4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dccf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dccf8: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCCF8u;
    {
        const bool branch_taken_0x1dccf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DCCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCF8u;
        // 0x1dccfc: 0x9785d80a  lhu         $a1, -0x27F6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957066)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dccf8) {
            ctx->pc = 0x1DCD24u;
            goto label_1dcd24;
        }
    }
    ctx->pc = 0x1DCD00u;
    // 0x1dcd00: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DCD00u;
    SET_GPR_U32(ctx, 31, 0x1DCD08u);
    ctx->pc = 0x1DCD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD00u;
    // 0x1dcd04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DCD00u, 0x1DCD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCD08u;
label_1dcd08:
    // 0x1dcd08: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dcd08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dcd0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1dcd0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd10: 0x24a58a88  addiu       $a1, $a1, -0x7578
    ctx->pc = 0x1dcd10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937224));
    // 0x1dcd14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dcd14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DCD18u;
    SET_GPR_U32(ctx, 31, 0x1DCD20u);
    ctx->pc = 0x1DCD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD18u;
    // 0x1dcd1c: 0x27a601d0  addiu       $a2, $sp, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DCD18u, 0x1DCD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCD20u;
label_1dcd20:
    // 0x1dcd20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1dcd20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dcd24:
    // 0x1dcd24: 0x16800017  bnez        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DCD24u;
    {
        const bool branch_taken_0x1dcd24 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD24u;
        // 0x1dcd28: 0x93a201c0  lbu         $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd24) {
            ctx->pc = 0x1DCD84u;
            goto label_1dcd84;
        }
    }
    ctx->pc = 0x1DCD2Cu;
    // 0x1dcd2c: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x1dcd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x1dcd30: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dcd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dcd34: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCD34u;
    {
        const bool branch_taken_0x1dcd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DCD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD34u;
        // 0x1dcd38: 0x9785d80c  lhu         $a1, -0x27F4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd34) {
            ctx->pc = 0x1DCD60u;
            goto label_1dcd60;
        }
    }
    ctx->pc = 0x1DCD3Cu;
    // 0x1dcd3c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DCD3Cu;
    SET_GPR_U32(ctx, 31, 0x1DCD44u);
    ctx->pc = 0x1DCD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD3Cu;
    // 0x1dcd40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DCD3Cu, 0x1DCD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCD44u;
label_1dcd44:
    // 0x1dcd44: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dcd44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dcd48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1dcd48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd4c: 0x24a58ac0  addiu       $a1, $a1, -0x7540
    ctx->pc = 0x1dcd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937280));
    // 0x1dcd50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dcd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DCD54u;
    SET_GPR_U32(ctx, 31, 0x1DCD5Cu);
    ctx->pc = 0x1DCD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD54u;
    // 0x1dcd58: 0x27a601e0  addiu       $a2, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DCD54u, 0x1DCD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCD5Cu;
label_1dcd5c:
    // 0x1dcd5c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1dcd5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dcd60:
    // 0x1dcd60: 0x16800008  bnez        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DCD60u;
    {
        const bool branch_taken_0x1dcd60 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD60u;
        // 0x1dcd64: 0x93a201c0  lbu         $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd60) {
            ctx->pc = 0x1DCD84u;
            goto label_1dcd84;
        }
    }
    ctx->pc = 0x1DCD68u;
    // 0x1dcd68: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x1dcd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x1dcd6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dcd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dcd70: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCD70u;
    {
        const bool branch_taken_0x1dcd70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DCD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD70u;
        // 0x1dcd74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd70) {
            ctx->pc = 0x1DCD84u;
            goto label_1dcd84;
        }
    }
    ctx->pc = 0x1DCD78u;
    // 0x1dcd78: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DCD78u;
    SET_GPR_U32(ctx, 31, 0x1DCD80u);
    ctx->pc = 0x1DCD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD78u;
    // 0x1dcd7c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DCD78u, 0x1DCD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCD80u;
label_1dcd80:
    // 0x1dcd80: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1dcd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_1dcd84:
    // 0x1dcd84: 0x16800110  bnez        $s4, . + 4 + (0x110 << 2)
    ctx->pc = 0x1DCD84u;
    {
        const bool branch_taken_0x1dcd84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD84u;
        // 0x1dcd88: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd84) {
            ctx->pc = 0x1DD1C8u;
            goto label_1dd1c8;
        }
    }
    ctx->pc = 0x1DCD8Cu;
    // 0x1dcd8c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1dcd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1dcd90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dcd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1dcd94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dcd98: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1DCD98u;
    SET_GPR_U32(ctx, 31, 0x1DCDA0u);
    ctx->pc = 0x1DCD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD98u;
    // 0x1dcd9c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1DCD98u, 0x1DCDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCDA0u;
label_1dcda0:
    // 0x1dcda0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1dcda0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcda4: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x1dcda4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1dcda8: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x1dcda8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x1dcdac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dcdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dcdb0: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1DCDB0u;
    {
        const bool branch_taken_0x1dcdb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DCDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCDB0u;
        // 0x1dcdb4: 0x93a201c0  lbu         $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcdb0) {
            ctx->pc = 0x1DCDE8u;
            goto label_1dcde8;
        }
    }
    ctx->pc = 0x1DCDB8u;
    // 0x1dcdb8: 0x27b001b0  addiu       $s0, $sp, 0x1B0
    ctx->pc = 0x1dcdb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1dcdbc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1dcdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1dcdc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dcdc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcdc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dcdc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcdc8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DCDC8u;
    SET_GPR_U32(ctx, 31, 0x1DCDD0u);
    ctx->pc = 0x1DCDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCDC8u;
    // 0x1dcdcc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DCDC8u, 0x1DCDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCDD0u;
label_1dcdd0:
    // 0x1dcdd0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1dcdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1dcdd4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1dcdd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcdd8: 0xc18f0a2  jal         func_63C288
    ctx->pc = 0x1DCDD8u;
    SET_GPR_U32(ctx, 31, 0x1DCDE0u);
    ctx->pc = 0x1DCDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCDD8u;
    // 0x1dcddc: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C288u, 0x1DCDD8u, 0x1DCDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCDE0u;
label_1dcde0:
    // 0x1dcde0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1dcde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1dcde4: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x1dcde4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
label_1dcde8:
    // 0x1dcde8: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x1dcde8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x1dcdec: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCDECu;
    {
        const bool branch_taken_0x1dcdec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DCDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCDECu;
        // 0x1dcdf0: 0x9785d80e  lhu         $a1, -0x27F2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957070)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcdec) {
            ctx->pc = 0x1DCE18u;
            goto label_1dce18;
        }
    }
    ctx->pc = 0x1DCDF4u;
    // 0x1dcdf4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DCDF4u;
    SET_GPR_U32(ctx, 31, 0x1DCDFCu);
    ctx->pc = 0x1DCDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCDF4u;
    // 0x1dcdf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DCDF4u, 0x1DCDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCDFCu;
label_1dcdfc:
    // 0x1dcdfc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dcdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dce00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1dce00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dce04: 0x24a58af8  addiu       $a1, $a1, -0x7508
    ctx->pc = 0x1dce04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937336));
    // 0x1dce08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dce08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dce0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DCE0Cu;
    SET_GPR_U32(ctx, 31, 0x1DCE14u);
    ctx->pc = 0x1DCE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE0Cu;
    // 0x1dce10: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DCE0Cu, 0x1DCE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE14u;
label_1dce14:
    // 0x1dce14: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1dce14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dce18:
    // 0x1dce18: 0x168000eb  bnez        $s4, . + 4 + (0xEB << 2)
    ctx->pc = 0x1DCE18u;
    {
        const bool branch_taken_0x1dce18 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE18u;
        // 0x1dce1c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce18) {
            ctx->pc = 0x1DD1C8u;
            goto label_1dd1c8;
        }
    }
    ctx->pc = 0x1DCE20u;
    // 0x1dce20: 0x93a201c1  lbu         $v0, 0x1C1($sp)
    ctx->pc = 0x1dce20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 449)));
    // 0x1dce24: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dce24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dce28: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DCE28u;
    {
        const bool branch_taken_0x1dce28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE28u;
        // 0x1dce2c: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce28) {
            ctx->pc = 0x1DCE68u;
            goto label_1dce68;
        }
    }
    ctx->pc = 0x1DCE30u;
    // 0x1dce30: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DCE30u;
    SET_GPR_U32(ctx, 31, 0x1DCE38u);
    ctx->pc = 0x1DCE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE30u;
    // 0x1dce34: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DCE30u, 0x1DCE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE38u;
label_1dce38:
    // 0x1dce38: 0x28430018  slti        $v1, $v0, 0x18
    ctx->pc = 0x1dce38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1dce3c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCE3Cu;
    {
        const bool branch_taken_0x1dce3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE3Cu;
        // 0x1dce40: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce3c) {
            ctx->pc = 0x1DCE68u;
            goto label_1dce68;
        }
    }
    ctx->pc = 0x1DCE44u;
    // 0x1dce44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dce44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dce48: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DCE48u;
    SET_GPR_U32(ctx, 31, 0x1DCE50u);
    ctx->pc = 0x1DCE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE48u;
    // 0x1dce4c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DCE48u, 0x1DCE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE50u;
label_1dce50:
    // 0x1dce50: 0x2c420019  sltiu       $v0, $v0, 0x19
    ctx->pc = 0x1dce50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x1dce54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCE54u;
    {
        const bool branch_taken_0x1dce54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE54u;
        // 0x1dce58: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce54) {
            ctx->pc = 0x1DCE68u;
            goto label_1dce68;
        }
    }
    ctx->pc = 0x1DCE5Cu;
    // 0x1dce5c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DCE5Cu;
    SET_GPR_U32(ctx, 31, 0x1DCE64u);
    ctx->pc = 0x1DCE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE5Cu;
    // 0x1dce60: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DCE5Cu, 0x1DCE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE64u;
label_1dce64:
    // 0x1dce64: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1dce64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_1dce68:
    // 0x1dce68: 0x168000d7  bnez        $s4, . + 4 + (0xD7 << 2)
    ctx->pc = 0x1DCE68u;
    {
        const bool branch_taken_0x1dce68 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE68u;
        // 0x1dce6c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce68) {
            ctx->pc = 0x1DD1C8u;
            goto label_1dd1c8;
        }
    }
    ctx->pc = 0x1DCE70u;
    // 0x1dce70: 0x93a201c1  lbu         $v0, 0x1C1($sp)
    ctx->pc = 0x1dce70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 449)));
    // 0x1dce74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dce74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dce78: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1dce78u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1dce7c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dce7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dce80: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DCE80u;
    {
        const bool branch_taken_0x1dce80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dce80) {
            ctx->pc = 0x1DCE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCE80u;
            // 0x1dce84: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCE88u;
            goto label_1dce88;
        }
    }
    ctx->pc = 0x1DCE88u;
label_1dce88:
    // 0x1dce88: 0x93a201c1  lbu         $v0, 0x1C1($sp)
    ctx->pc = 0x1dce88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 449)));
    // 0x1dce8c: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x1dce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x1dce90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dce90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dce94: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCE94u;
    {
        const bool branch_taken_0x1dce94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DCE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE94u;
        // 0x1dce98: 0x93a201c1  lbu         $v0, 0x1C1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 449)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce94) {
            ctx->pc = 0x1DCEA8u;
            goto label_1dcea8;
        }
    }
    ctx->pc = 0x1DCE9Cu;
    // 0x1dce9c: 0x2402ffed  addiu       $v0, $zero, -0x13
    ctx->pc = 0x1dce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967277));
    // 0x1dcea0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1dcea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1dcea4: 0x93a201c1  lbu         $v0, 0x1C1($sp)
    ctx->pc = 0x1dcea4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 449)));
label_1dcea8:
    // 0x1dcea8: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x1dcea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1dceac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dceacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dceb0: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DCEB0u;
    {
        const bool branch_taken_0x1dceb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dceb0) {
            ctx->pc = 0x1DCEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCEB0u;
            // 0x1dceb4: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCEB8u;
            goto label_1dceb8;
        }
    }
    ctx->pc = 0x1DCEB8u;
label_1dceb8:
    // 0x1dceb8: 0x9782d810  lhu         $v0, -0x27F0($gp)
    ctx->pc = 0x1dceb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957072)));
    // 0x1dcebc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1dcebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1dcec0: 0x9784d812  lhu         $a0, -0x27EE($gp)
    ctx->pc = 0x1dcec0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957074)));
    // 0x1dcec4: 0x246df320  addiu       $t5, $v1, -0xCE0
    ctx->pc = 0x1dcec4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964000));
    // 0x1dcec8: 0x8fb80044  lw          $t8, 0x44($sp)
    ctx->pc = 0x1dcec8u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1dcecc: 0x2459ffff  addiu       $t9, $v0, -0x1
    ctx->pc = 0x1dceccu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dced0: 0x2497ffff  addiu       $s7, $a0, -0x1
    ctx->pc = 0x1dced0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dced4: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x1dced4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1dced8: 0x27b501c0  addiu       $s5, $sp, 0x1C0
    ctx->pc = 0x1dced8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1dcedc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1dcedcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dcee0: 0x240f0090  addiu       $t7, $zero, 0x90
    ctx->pc = 0x1dcee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1dcee4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1dcee4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcee8: 0x1110c2  srl         $v0, $s1, 3
    ctx->pc = 0x1dcee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 3));
    // 0x1dceec: 0x0  nop
    ctx->pc = 0x1dceecu;
    // NOP
label_1dcef0:
    // 0x1dcef0: 0x32240007  andi        $a0, $s1, 0x7
    ctx->pc = 0x1dcef0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7);
    // 0x1dcef4: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1dcef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1dcef8: 0x922004  sllv        $a0, $s2, $a0
    ctx->pc = 0x1dcef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 4) & 0x1F));
    // 0x1dcefc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1dcefcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dcf00: 0x2625fff1  addiu       $a1, $s1, -0xF
    ctx->pc = 0x1dcf00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967281));
    // 0x1dcf04: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1dcf04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1dcf08: 0x10640076  beq         $v1, $a0, . + 4 + (0x76 << 2)
    ctx->pc = 0x1DCF08u;
    {
        const bool branch_taken_0x1dcf08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1DCF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF08u;
        // 0x1dcf0c: 0x262b0001  addiu       $t3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf08) {
            ctx->pc = 0x1DD0E4u;
            goto label_1dd0e4;
        }
    }
    ctx->pc = 0x1DCF10u;
    // 0x1dcf10: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1dcf10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1dcf14: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1dcf14u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcf18: 0x6d1821  addu        $v1, $v1, $t5
    ctx->pc = 0x1dcf18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1dcf1c: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x1dcf1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1dcf20: 0x4420071  bltzl       $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1DCF20u;
    {
        const bool branch_taken_0x1dcf20 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x1dcf20) {
            ctx->pc = 0x1DCF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCF20u;
            // 0x1dcf24: 0x3171ffff  andi        $s1, $t3, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD0E8u;
            goto label_1dd0e8;
        }
    }
    ctx->pc = 0x1DCF28u;
    // 0x1dcf28: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1dcf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dcf2c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DCF2Cu;
    {
        const bool branch_taken_0x1dcf2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF2Cu;
        // 0x1dcf30: 0x2cf3018  mult        $a2, $s6, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf2c) {
            ctx->pc = 0x1DCF44u;
            goto label_1dcf44;
        }
    }
    ctx->pc = 0x1DCF34u;
    // 0x1dcf34: 0x10720031  beq         $v1, $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x1DCF34u;
    {
        const bool branch_taken_0x1dcf34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x1DCF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF34u;
        // 0x1dcf38: 0x30f3018  mult        $a2, $t8, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf34) {
            ctx->pc = 0x1DCFFCu;
            goto label_1dcffc;
        }
    }
    ctx->pc = 0x1DCF3Cu;
    // 0x1dcf3c: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1DCF3Cu;
    {
        const bool branch_taken_0x1dcf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF3Cu;
        // 0x1dcf40: 0x3171ffff  andi        $s1, $t3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf3c) {
            ctx->pc = 0x1DD0E8u;
            goto label_1dd0e8;
        }
    }
    ctx->pc = 0x1DCF44u;
label_1dcf44:
    // 0x1dcf44: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1dcf44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1dcf48: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1dcf48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1dcf4c: 0x2467f560  addiu       $a3, $v1, -0xAA0
    ctx->pc = 0x1dcf4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964576));
    // 0x1dcf50: 0x2ca30047  sltiu       $v1, $a1, 0x47
    ctx->pc = 0x1dcf50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    // 0x1dcf54: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1dcf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1dcf58: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1dcf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1dcf5c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCF5Cu;
    {
        const bool branch_taken_0x1dcf5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF5Cu;
        // 0x1dcf60: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf5c) {
            ctx->pc = 0x1DCF84u;
            goto label_1dcf84;
        }
    }
    ctx->pc = 0x1DCF64u;
    // 0x1dcf64: 0x2622fff2  addiu       $v0, $s1, -0xE
    ctx->pc = 0x1dcf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967282));
    // 0x1dcf68: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dcf68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dcf6c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1dcf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1dcf70: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1dcf70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1dcf74: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1dcf74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dcf78: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dcf78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dcf7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DCF7Cu;
    {
        const bool branch_taken_0x1dcf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF7Cu;
        // 0x1dcf80: 0x3068ffff  andi        $t0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf7c) {
            ctx->pc = 0x1DCF88u;
            goto label_1dcf88;
        }
    }
    ctx->pc = 0x1DCF84u;
label_1dcf84:
    // 0x1dcf84: 0x3328ffff  andi        $t0, $t9, 0xFFFF
    ctx->pc = 0x1dcf84u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)65535);
label_1dcf88:
    // 0x1dcf88: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1dcf88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcf8c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1dcf8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcf90: 0x107102b  sltu        $v0, $t0, $a3
    ctx->pc = 0x1dcf90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1dcf94: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1DCF94u;
    {
        const bool branch_taken_0x1dcf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF94u;
        // 0x1dcf98: 0x262b0001  addiu       $t3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf94) {
            ctx->pc = 0x1DD0E4u;
            goto label_1dd0e4;
        }
    }
    ctx->pc = 0x1DCF9Cu;
    // 0x1dcf9c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1dcf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1dcfa0: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x1dcfa0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1dcfa4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1dcfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1dcfa8: 0x8f91d814  lw          $s1, -0x27EC($gp)
    ctx->pc = 0x1dcfa8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
    // 0x1dcfac: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1dcfacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1dcfb0:
    // 0x1dcfb0: 0xea1018  mult        $v0, $a3, $t2
    ctx->pc = 0x1dcfb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dcfb4: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1dcfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1dcfb8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1dcfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dcfbc: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x1dcfbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dcfc0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DCFC0u;
    {
        const bool branch_taken_0x1dcfc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcfc0) {
            ctx->pc = 0x1DCFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCFC0u;
            // 0x1dcfc4: 0x94820008  lhu         $v0, 0x8($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCFDCu;
            goto label_1dcfdc;
        }
    }
    ctx->pc = 0x1DCFC8u;
    // 0x1dcfc8: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1dcfc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1dcfcc: 0xd0102a  slt         $v0, $a2, $s0
    ctx->pc = 0x1dcfccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1dcfd0: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DCFD0u;
    {
        const bool branch_taken_0x1dcfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcfd0) {
            ctx->pc = 0x1DCFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCFD0u;
            // 0x1dcfd4: 0x94840008  lhu         $a0, 0x8($a0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD03Cu;
            goto label_1dd03c;
        }
    }
    ctx->pc = 0x1DCFD8u;
    // 0x1dcfd8: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x1dcfd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_1dcfdc:
    // 0x1dcfdc: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1dcfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1dcfe0: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1dcfe0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dcfe4: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1dcfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1dcfe8: 0x107182b  sltu        $v1, $t0, $a3
    ctx->pc = 0x1dcfe8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1dcfec: 0x1060fff0  beqz        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1DCFECu;
    {
        const bool branch_taken_0x1dcfec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFECu;
        // 0x1dcff0: 0x3049ffff  andi        $t1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcfec) {
            ctx->pc = 0x1DCFB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dcfb0;
        }
    }
    ctx->pc = 0x1DCFF4u;
    // 0x1dcff4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1DCFF4u;
    {
        const bool branch_taken_0x1dcff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFF4u;
        // 0x1dcff8: 0x3171ffff  andi        $s1, $t3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcff4) {
            ctx->pc = 0x1DD0E8u;
            goto label_1dd0e8;
        }
    }
    ctx->pc = 0x1DCFFCu;
label_1dcffc:
    // 0x1dcffc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1dcffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1dd000: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1dd000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1dd004: 0x2467fef0  addiu       $a3, $v1, -0x110
    ctx->pc = 0x1dd004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967024));
    // 0x1dd008: 0x2ca30047  sltiu       $v1, $a1, 0x47
    ctx->pc = 0x1dd008u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    // 0x1dd00c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1dd00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1dd010: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1dd010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1dd014: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DD014u;
    {
        const bool branch_taken_0x1dd014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD014u;
        // 0x1dd018: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd014) {
            ctx->pc = 0x1DD070u;
            goto label_1dd070;
        }
    }
    ctx->pc = 0x1DD01Cu;
    // 0x1dd01c: 0x2622fff2  addiu       $v0, $s1, -0xE
    ctx->pc = 0x1dd01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967282));
    // 0x1dd020: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dd020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dd024: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1dd024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1dd028: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1dd028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1dd02c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1dd02cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd030: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dd030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dd034: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1DD034u;
    {
        const bool branch_taken_0x1dd034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD034u;
        // 0x1dd038: 0x3068ffff  andi        $t0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd034) {
            ctx->pc = 0x1DD074u;
            goto label_1dd074;
        }
    }
    ctx->pc = 0x1DD03Cu;
label_1dd03c:
    // 0x1dd03c: 0xc31023  subu        $v0, $a2, $v1
    ctx->pc = 0x1dd03cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1dd040: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dd040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dd044: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x1dd044u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1dd048: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x1dd048u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1dd04c: 0x504e0001  beql        $v0, $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DD04Cu;
    {
        const bool branch_taken_0x1dd04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 14));
        if (branch_taken_0x1dd04c) {
            ctx->pc = 0x1DD050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD04Cu;
            // 0x1dd050: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD054u;
            goto label_1dd054;
        }
    }
    ctx->pc = 0x1DD054u;
label_1dd054:
    // 0x1dd054: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dd054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dd058: 0x18d2821  addu        $a1, $t4, $t5
    ctx->pc = 0x1dd058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1dd05c: 0x2012  mflo        $a0
    ctx->pc = 0x1dd05cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1dd060: 0x831018  mult        $v0, $a0, $v1
    ctx->pc = 0x1dd060u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dd064: 0x492021  addu        $a0, $v0, $t1
    ctx->pc = 0x1dd064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1dd068: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1DD068u;
    {
        const bool branch_taken_0x1dd068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD068u;
        // 0x1dd06c: 0xa4a40006  sh          $a0, 0x6($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd068) {
            ctx->pc = 0x1DD0E4u;
            goto label_1dd0e4;
        }
    }
    ctx->pc = 0x1DD070u;
label_1dd070:
    // 0x1dd070: 0x32e8ffff  andi        $t0, $s7, 0xFFFF
    ctx->pc = 0x1dd070u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
label_1dd074:
    // 0x1dd074: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1dd074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd078: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1dd078u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd07c: 0x107102b  sltu        $v0, $t0, $a3
    ctx->pc = 0x1dd07cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1dd080: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DD080u;
    {
        const bool branch_taken_0x1dd080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD080u;
        // 0x1dd084: 0x262b0001  addiu       $t3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd080) {
            ctx->pc = 0x1DD0E4u;
            goto label_1dd0e4;
        }
    }
    ctx->pc = 0x1DD088u;
    // 0x1dd088: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1dd088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1dd08c: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x1dd08cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1dd090: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1dd090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1dd094: 0x8f91d818  lw          $s1, -0x27E8($gp)
    ctx->pc = 0x1dd094u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957080)));
    // 0x1dd098: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1dd098u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dd09c: 0x0  nop
    ctx->pc = 0x1dd09cu;
    // NOP
label_1dd0a0:
    // 0x1dd0a0: 0xea1018  mult        $v0, $a3, $t2
    ctx->pc = 0x1dd0a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dd0a4: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1dd0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1dd0a8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1dd0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dd0ac: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x1dd0acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dd0b0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD0B0u;
    {
        const bool branch_taken_0x1dd0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd0b0) {
            ctx->pc = 0x1DD0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD0B0u;
            // 0x1dd0b4: 0x94820008  lhu         $v0, 0x8($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD0CCu;
            goto label_1dd0cc;
        }
    }
    ctx->pc = 0x1DD0B8u;
    // 0x1dd0b8: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1dd0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1dd0bc: 0xd0102a  slt         $v0, $a2, $s0
    ctx->pc = 0x1dd0bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1dd0c0: 0x5040ffde  beql        $v0, $zero, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1DD0C0u;
    {
        const bool branch_taken_0x1dd0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd0c0) {
            ctx->pc = 0x1DD0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD0C0u;
            // 0x1dd0c4: 0x94840008  lhu         $a0, 0x8($a0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD03Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dd03c;
        }
    }
    ctx->pc = 0x1DD0C8u;
    // 0x1dd0c8: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x1dd0c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_1dd0cc:
    // 0x1dd0cc: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1dd0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1dd0d0: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1dd0d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dd0d4: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1dd0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1dd0d8: 0x107182b  sltu        $v1, $t0, $a3
    ctx->pc = 0x1dd0d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1dd0dc: 0x1060fff0  beqz        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1DD0DCu;
    {
        const bool branch_taken_0x1dd0dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0DCu;
        // 0x1dd0e0: 0x3049ffff  andi        $t1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd0dc) {
            ctx->pc = 0x1DD0A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dd0a0;
        }
    }
    ctx->pc = 0x1DD0E4u;
label_1dd0e4:
    // 0x1dd0e4: 0x3171ffff  andi        $s1, $t3, 0xFFFF
    ctx->pc = 0x1dd0e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
label_1dd0e8:
    // 0x1dd0e8: 0x2e220057  sltiu       $v0, $s1, 0x57
    ctx->pc = 0x1dd0e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
    // 0x1dd0ec: 0x1440ff80  bnez        $v0, . + 4 + (-0x80 << 2)
    ctx->pc = 0x1DD0ECu;
    {
        const bool branch_taken_0x1dd0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0ECu;
        // 0x1dd0f0: 0x1110c2  srl         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd0ec) {
            ctx->pc = 0x1DCEF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dcef0;
        }
    }
    ctx->pc = 0x1DD0F4u;
    // 0x1dd0f4: 0x16800034  bnez        $s4, . + 4 + (0x34 << 2)
    ctx->pc = 0x1DD0F4u;
    {
        const bool branch_taken_0x1dd0f4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0F4u;
        // 0x1dd0f8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd0f4) {
            ctx->pc = 0x1DD1C8u;
            goto label_1dd1c8;
        }
    }
    ctx->pc = 0x1DD0FCu;
    // 0x1dd0fc: 0x93a401c2  lbu         $a0, 0x1C2($sp)
    ctx->pc = 0x1dd0fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 450)));
    // 0x1dd100: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dd100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd104: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x1dd104u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1dd108: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dd108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dd10c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD10Cu;
    {
        const bool branch_taken_0x1dd10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DD110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD10Cu;
        // 0x1dd110: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd10c) {
            ctx->pc = 0x1DD130u;
            goto label_1dd130;
        }
    }
    ctx->pc = 0x1DD114u;
    // 0x1dd114: 0x308200fd  andi        $v0, $a0, 0xFD
    ctx->pc = 0x1dd114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)253);
    // 0x1dd118: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1dd118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dd11c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1dd11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd120: 0xc076f1a  jal         func_1DBC68
    ctx->pc = 0x1DD120u;
    SET_GPR_U32(ctx, 31, 0x1DD128u);
    ctx->pc = 0x1DD124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD120u;
    // 0x1dd124: 0xa3a201c2  sb          $v0, 0x1C2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 450), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBC68u, 0x1DD120u, 0x1DD128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD128u;
label_1dd128:
    // 0x1dd128: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1dd128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1dd12c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1dd12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_1dd130:
    // 0x1dd130: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x1dd130u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1dd134: 0x2457f320  addiu       $s7, $v0, -0xCE0
    ctx->pc = 0x1dd134u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964000));
    // 0x1dd138: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1dd138u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd13c: 0x1110c2  srl         $v0, $s1, 3
    ctx->pc = 0x1dd13cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 3));
label_1dd140:
    // 0x1dd140: 0x32240007  andi        $a0, $s1, 0x7
    ctx->pc = 0x1dd140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7);
    // 0x1dd144: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1dd144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1dd148: 0x922004  sllv        $a0, $s2, $a0
    ctx->pc = 0x1dd148u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 4) & 0x1F));
    // 0x1dd14c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1dd14cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd150: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1dd150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1dd154: 0x14640016  bne         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DD154u;
    {
        const bool branch_taken_0x1dd154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1DD158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD154u;
        // 0x1dd158: 0x2625fff1  addiu       $a1, $s1, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd154) {
            ctx->pc = 0x1DD1B0u;
            goto label_1dd1b0;
        }
    }
    ctx->pc = 0x1DD15Cu;
    // 0x1dd15c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1dd15cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1dd160: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x1dd160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1dd164: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1dd164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd168: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD168u;
    {
        const bool branch_taken_0x1dd168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd168) {
            ctx->pc = 0x1DD16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD168u;
            // 0x1dd16c: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD180u;
            goto label_1dd180;
        }
    }
    ctx->pc = 0x1DD170u;
    // 0x1dd170: 0x10520009  beq         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD170u;
    {
        const bool branch_taken_0x1dd170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1DD174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD170u;
        // 0x1dd174: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd170) {
            ctx->pc = 0x1DD198u;
            goto label_1dd198;
        }
    }
    ctx->pc = 0x1DD178u;
    // 0x1dd178: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1DD178u;
    {
        const bool branch_taken_0x1dd178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD178u;
        // 0x1dd17c: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd178) {
            ctx->pc = 0x1DD1B8u;
            goto label_1dd1b8;
        }
    }
    ctx->pc = 0x1DD180u;
label_1dd180:
    // 0x1dd180: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1dd180u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1dd184: 0x21d8021  addu        $s0, $s0, $sp
    ctx->pc = 0x1dd184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1dd188: 0xc076f1a  jal         func_1DBC68
    ctx->pc = 0x1DD188u;
    SET_GPR_U32(ctx, 31, 0x1DD190u);
    ctx->pc = 0x1DD18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD188u;
    // 0x1dd18c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBC68u, 0x1DD188u, 0x1DD190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD190u;
label_1dd190:
    // 0x1dd190: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DD190u;
    {
        const bool branch_taken_0x1dd190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD190u;
        // 0x1dd194: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd190) {
            ctx->pc = 0x1DD1B0u;
            goto label_1dd1b0;
        }
    }
    ctx->pc = 0x1DD198u;
label_1dd198:
    // 0x1dd198: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x1dd198u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1dd19c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1dd19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1dd1a0: 0x21d8021  addu        $s0, $s0, $sp
    ctx->pc = 0x1dd1a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1dd1a4: 0xc076f5a  jal         func_1DBD68
    ctx->pc = 0x1DD1A4u;
    SET_GPR_U32(ctx, 31, 0x1DD1ACu);
    ctx->pc = 0x1DD1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD1A4u;
    // 0x1dd1a8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBD68u, 0x1DD1A4u, 0x1DD1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD1ACu;
label_1dd1ac:
    // 0x1dd1ac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1dd1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1dd1b0:
    // 0x1dd1b0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1dd1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1dd1b4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1dd1b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1dd1b8:
    // 0x1dd1b8: 0x2e230057  sltiu       $v1, $s1, 0x57
    ctx->pc = 0x1dd1b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
    // 0x1dd1bc: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1DD1BCu;
    {
        const bool branch_taken_0x1dd1bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1BCu;
        // 0x1dd1c0: 0x1110c2  srl         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd1bc) {
            ctx->pc = 0x1DD140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dd140;
        }
    }
    ctx->pc = 0x1DD1C4u;
    // 0x1dd1c4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1dd1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_1dd1c8:
    // 0x1dd1c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dd1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd1cc: 0x24473c58  addiu       $a3, $v0, 0x3C58
    ctx->pc = 0x1dd1ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 15448));
label_1dd1d0:
    // 0x1dd1d0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1dd1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1dd1d4: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x1dd1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1dd1d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1dd1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1dd1dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1dd1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd1e0: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1dd1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1dd1e4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1dd1e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1dd1e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1dd1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1dd1ec: 0x2ca60011  sltiu       $a2, $a1, 0x11
    ctx->pc = 0x1dd1ecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1dd1f0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1dd1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1dd1f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1dd1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dd1f8: 0x14c0fff5  bnez        $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x1DD1F8u;
    {
        const bool branch_taken_0x1dd1f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1F8u;
        // 0x1dd1fc: 0xac820160  sw          $v0, 0x160($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd1f8) {
            ctx->pc = 0x1DD1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dd1d0;
        }
    }
    ctx->pc = 0x1DD200u;
    // 0x1dd200: 0x16800074  bnez        $s4, . + 4 + (0x74 << 2)
    ctx->pc = 0x1DD200u;
    {
        const bool branch_taken_0x1dd200 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD200u;
        // 0x1dd204: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd200) {
            ctx->pc = 0x1DD3D4u;
            goto label_1dd3d4;
        }
    }
    ctx->pc = 0x1DD208u;
    // 0x1dd208: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1dd208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1dd20c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1dd20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dd210: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD210u;
    {
        const bool branch_taken_0x1dd210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DD214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD210u;
        // 0x1dd214: 0x93a201c1  lbu         $v0, 0x1C1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 449)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd210) {
            ctx->pc = 0x1DD234u;
            goto label_1dd234;
        }
    }
    ctx->pc = 0x1DD218u;
    // 0x1dd218: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x1dd218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1dd21c: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x1dd21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1dd220: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1dd220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1dd224: 0xc0684e0  jal         func_1A1380
    ctx->pc = 0x1DD224u;
    SET_GPR_U32(ctx, 31, 0x1DD22Cu);
    ctx->pc = 0x1DD228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD224u;
    // 0x1dd228: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1380u, 0x1DD224u, 0x1DD22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD22Cu;
label_1dd22c:
    // 0x1dd22c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1dd22cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x1dd230: 0x93a201c1  lbu         $v0, 0x1C1($sp)
    ctx->pc = 0x1dd230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 449)));
label_1dd234:
    // 0x1dd234: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1dd234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd238: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x1dd238u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x1dd23c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dd23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dd240: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DD240u;
    {
        const bool branch_taken_0x1dd240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1DD244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD240u;
        // 0x1dd244: 0x93a201c1  lbu         $v0, 0x1C1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 449)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd240) {
            ctx->pc = 0x1DD260u;
            goto label_1dd260;
        }
    }
    ctx->pc = 0x1DD248u;
    // 0x1dd248: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1dd248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1dd24c: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x1dd24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1dd250: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x1DD250u;
    SET_GPR_U32(ctx, 31, 0x1DD258u);
    ctx->pc = 0x1DD254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD250u;
    // 0x1dd254: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x1DD250u, 0x1DD258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD258u;
label_1dd258:
    // 0x1dd258: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1dd258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1dd25c: 0x93a201c1  lbu         $v0, 0x1C1($sp)
    ctx->pc = 0x1dd25cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 449)));
label_1dd260:
    // 0x1dd260: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x1dd260u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x1dd264: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dd264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dd268: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DD268u;
    {
        const bool branch_taken_0x1dd268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x1dd268) {
            ctx->pc = 0x1DD26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD268u;
            // 0x1dd26c: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD270u;
            goto label_1dd270;
        }
    }
    ctx->pc = 0x1DD270u;
label_1dd270:
    // 0x1dd270: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x1dd270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1dd274: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x1dd274u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1dd278: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dd278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dd27c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD27Cu;
    {
        const bool branch_taken_0x1dd27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1DD280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD27Cu;
        // 0x1dd280: 0x93a201c0  lbu         $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd27c) {
            ctx->pc = 0x1DD290u;
            goto label_1dd290;
        }
    }
    ctx->pc = 0x1DD284u;
    // 0x1dd284: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1dd284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1dd288: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1dd288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1dd28c: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x1dd28cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
label_1dd290:
    // 0x1dd290: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x1dd290u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x1dd294: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dd294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dd298: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD298u;
    {
        const bool branch_taken_0x1dd298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1DD29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD298u;
        // 0x1dd29c: 0x33c20007  andi        $v0, $fp, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd298) {
            ctx->pc = 0x1DD2ACu;
            goto label_1dd2ac;
        }
    }
    ctx->pc = 0x1DD2A0u;
    // 0x1dd2a0: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1dd2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1dd2a4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1dd2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1dd2a8: 0x33c20007  andi        $v0, $fp, 0x7
    ctx->pc = 0x1dd2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)7);
label_1dd2ac:
    // 0x1dd2ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1dd2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd2b0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DD2B0u;
    {
        const bool branch_taken_0x1dd2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD2B0u;
        // 0x1dd2b4: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd2b0) {
            ctx->pc = 0x1DD310u;
            goto label_1dd310;
        }
    }
    ctx->pc = 0x1DD2B8u;
    // 0x1dd2b8: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1dd2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_1dd2bc:
    // 0x1dd2bc: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x1dd2bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1dd2c0: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x1dd2c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1dd2c4: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x1dd2c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1dd2c8: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x1dd2c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1dd2cc: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x1dd2ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1dd2d0: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x1dd2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1dd2d4: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x1dd2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1dd2d8: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x1dd2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1dd2dc: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x1dd2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd2e0: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x1dd2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd2e4: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x1dd2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd2e8: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x1dd2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd2ec: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x1dd2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd2f0: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x1dd2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd2f4: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x1dd2f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd2f8: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x1dd2f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd2fc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1dd2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1dd300: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DD300u;
    {
        const bool branch_taken_0x1dd300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DD304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD300u;
        // 0x1dd304: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd300) {
            ctx->pc = 0x1DD2BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dd2bc;
        }
    }
    ctx->pc = 0x1DD308u;
    // 0x1dd308: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DD308u;
    {
        const bool branch_taken_0x1dd308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD308u;
        // 0x1dd30c: 0x93a201c0  lbu         $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd308) {
            ctx->pc = 0x1DD344u;
            goto label_1dd344;
        }
    }
    ctx->pc = 0x1DD310u;
label_1dd310:
    // 0x1dd310: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1dd310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_1dd314:
    // 0x1dd314: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x1dd314u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dd318: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x1dd318u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1dd31c: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x1dd31cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1dd320: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x1dd320u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1dd324: 0xfc890000  sd          $t1, 0x0($a0)
    ctx->pc = 0x1dd324u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 9));
    // 0x1dd328: 0xfc850008  sd          $a1, 0x8($a0)
    ctx->pc = 0x1dd328u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 5));
    // 0x1dd32c: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x1dd32cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x1dd330: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x1dd330u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x1dd334: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1dd334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1dd338: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DD338u;
    {
        const bool branch_taken_0x1dd338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD338u;
        // 0x1dd33c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd338) {
            ctx->pc = 0x1DD314u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dd314;
        }
    }
    ctx->pc = 0x1DD340u;
    // 0x1dd340: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x1dd340u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
label_1dd344:
    // 0x1dd344: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1dd344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd348: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x1dd348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1dd34c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x1dd34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1dd350: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x1dd350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1dd354: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x1dd354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1dd358: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x1dd358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1dd35c: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x1dd35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1dd360: 0x8c660018  lw          $a2, 0x18($v1)
    ctx->pc = 0x1dd360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1dd364: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x1dd364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd368: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x1dd368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd36c: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x1dd36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd370: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x1dd370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd374: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x1dd374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd378: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x1dd378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dd37c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x1dd37cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1dd380: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dd380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dd384: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DD384u;
    {
        const bool branch_taken_0x1dd384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1DD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD384u;
        // 0x1dd388: 0xac860018  sw          $a2, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd384) {
            ctx->pc = 0x1DD3A4u;
            goto label_1dd3a4;
        }
    }
    ctx->pc = 0x1DD38Cu;
    // 0x1dd38c: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x1dd38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1dd390: 0x27a501d0  addiu       $a1, $sp, 0x1D0
    ctx->pc = 0x1dd390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1dd394: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x1DD394u;
    SET_GPR_U32(ctx, 31, 0x1DD39Cu);
    ctx->pc = 0x1DD398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD394u;
    // 0x1dd398: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x1DD394u, 0x1DD39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD39Cu;
label_1dd39c:
    // 0x1dd39c: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x1dd39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1dd3a0: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x1dd3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 0));
label_1dd3a4:
    // 0x1dd3a4: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x1dd3a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1dd3a8: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x1dd3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x1dd3ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dd3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dd3b0: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD3B0u;
    {
        const bool branch_taken_0x1dd3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1DD3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD3B0u;
        // 0x1dd3b4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd3b0) {
            ctx->pc = 0x1DD3D4u;
            goto label_1dd3d4;
        }
    }
    ctx->pc = 0x1DD3B8u;
    // 0x1dd3b8: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x1dd3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1dd3bc: 0x27a501e0  addiu       $a1, $sp, 0x1E0
    ctx->pc = 0x1dd3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1dd3c0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x1DD3C0u;
    SET_GPR_U32(ctx, 31, 0x1DD3C8u);
    ctx->pc = 0x1DD3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD3C0u;
    // 0x1dd3c4: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x1DD3C0u, 0x1DD3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD3C8u;
label_1dd3c8:
    // 0x1dd3c8: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1dd3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1dd3cc: 0xa060000d  sb          $zero, 0xD($v1)
    ctx->pc = 0x1dd3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dd3d0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1dd3d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1dd3d4:
    // 0x1dd3d4: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x1dd3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1dd3d8: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x1dd3d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1dd3dc: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x1dd3dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1dd3e0: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x1dd3e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1dd3e4: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x1dd3e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1dd3e8: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x1dd3e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1dd3ec: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x1dd3ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1dd3f0: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x1dd3f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1dd3f4: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x1dd3f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1dd3f8: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x1dd3f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1dd3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD3FCu;
        // 0x1dd400: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD404u;
    // 0x1dd404: 0x0  nop
    ctx->pc = 0x1dd404u;
    // NOP
}
