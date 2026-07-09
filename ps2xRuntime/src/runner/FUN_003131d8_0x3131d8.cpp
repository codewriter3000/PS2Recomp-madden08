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

// Function: FUN_003131d8
// Address: 0x3131d8 - 0x313358
void FUN_003131d8_0x3131d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003131d8_0x3131d8");
#endif

    switch (ctx->pc) {
        case 0x31320cu: goto label_31320c;
        case 0x313264u: goto label_313264;
        case 0x313338u: goto label_313338;
        default: break;
    }

    ctx->pc = 0x3131d8u;

    // 0x3131d8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3131d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x3131dc: 0x24a2fffe  addiu       $v0, $a1, -0x2
    ctx->pc = 0x3131dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x3131e0: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3131e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x3131e4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3131e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3131e8: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x3131e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x3131ec: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x3131ECu;
    {
        const bool branch_taken_0x3131ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3131F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3131ECu;
        // 0x3131f0: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3131ec) {
            ctx->pc = 0x313344u;
            goto label_313344;
        }
    }
    ctx->pc = 0x3131F4u;
    // 0x3131f4: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3131f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x3131f8: 0x2463a558  addiu       $v1, $v1, -0x5AA8
    ctx->pc = 0x3131f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944088));
    // 0x3131fc: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x3131fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x313200: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x313200u;
    {
        const bool branch_taken_0x313200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x313204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313200u;
        // 0x313204: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313200) {
            ctx->pc = 0x313260u;
            goto label_313260;
        }
    }
    ctx->pc = 0x313208u;
    // 0x313208: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x313208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_31320c:
    // 0x31320c: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x31320cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x313210: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x313210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x313214: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x313214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x313218: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x313218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x31321c: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x31321cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x313220: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x313220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x313224: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x313224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x313228: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x313228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x31322c: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x31322cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313230: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x313230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313234: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x313234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313238: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x313238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x31323c: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x31323cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313240: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x313240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313244: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x313244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313248: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x313248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x31324c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x31324cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x313250: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x313250u;
    {
        const bool branch_taken_0x313250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x313254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313250u;
        // 0x313254: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313250) {
            ctx->pc = 0x31320Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31320c;
        }
    }
    ctx->pc = 0x313258u;
    // 0x313258: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x313258u;
    {
        const bool branch_taken_0x313258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313258u;
        // 0x31325c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313258) {
            ctx->pc = 0x313294u;
            goto label_313294;
        }
    }
    ctx->pc = 0x313260u;
label_313260:
    // 0x313260: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x313260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_313264:
    // 0x313264: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x313264u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x313268: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x313268u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x31326c: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x31326cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x313270: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x313270u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x313274: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x313274u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x313278: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x313278u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x31327c: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x31327cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x313280: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x313280u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x313284: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x313284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x313288: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x313288u;
    {
        const bool branch_taken_0x313288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x31328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313288u;
        // 0x31328c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313288) {
            ctx->pc = 0x313264u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_313264;
        }
    }
    ctx->pc = 0x313290u;
    // 0x313290: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x313290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_313294:
    // 0x313294: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x313294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x313298: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x313298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x31329c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x31329Cu;
    {
        const bool branch_taken_0x31329c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3132A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31329Cu;
        // 0x3132a0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31329c) {
            ctx->pc = 0x3132BCu;
            goto label_3132bc;
        }
    }
    ctx->pc = 0x3132A4u;
    // 0x3132a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3132a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3132a8: 0x2442aa60  addiu       $v0, $v0, -0x55A0
    ctx->pc = 0x3132a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945376));
    // 0x3132ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3132acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3132b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3132b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3132b4: 0x800008  jr          $a0
    ctx->pc = 0x3132B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3132BCu: goto label_3132bc;
            case 0x3132CCu: goto label_3132cc;
            case 0x3132DCu: goto label_3132dc;
            case 0x3132ECu: goto label_3132ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3132B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3132BCu;
label_3132bc:
    // 0x3132bc: 0x90e20007  lbu         $v0, 0x7($a3)
    ctx->pc = 0x3132bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x3132c0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x3132c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x3132c4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x3132c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3132c8: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x3132c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_3132cc:
    // 0x3132cc: 0x90e20005  lbu         $v0, 0x5($a3)
    ctx->pc = 0x3132ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x3132d0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x3132d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x3132d4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x3132d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3132d8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x3132d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_3132dc:
    // 0x3132dc: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3132dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3132e0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x3132e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x3132e4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x3132e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3132e8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x3132e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_3132ec:
    // 0x3132ec: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x3132ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3132f0: 0x3a51021  addu        $v0, $sp, $a1
    ctx->pc = 0x3132f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x3132f4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3132f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3132f8: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x3132f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x3132fc: 0x2cc200d4  sltiu       $v0, $a2, 0xD4
    ctx->pc = 0x3132fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)212) ? 1 : 0);
    // 0x313300: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x313300u;
    {
        const bool branch_taken_0x313300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x313304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313300u;
        // 0x313304: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313300) {
            ctx->pc = 0x313344u;
            goto label_313344;
        }
    }
    ctx->pc = 0x313308u;
    // 0x313308: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x313308u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x31330c: 0x24422250  addiu       $v0, $v0, 0x2250
    ctx->pc = 0x31330cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8784));
    // 0x313310: 0x51e00  sll         $v1, $a1, 24
    ctx->pc = 0x313310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x313314: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x313314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x313318: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x313318u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x31331c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x31331cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x313320: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x313320u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x313324: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x313324u;
    {
        const bool branch_taken_0x313324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x313324) {
            ctx->pc = 0x313328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313324u;
            // 0x313328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313348u;
            goto label_313348;
        }
    }
    ctx->pc = 0x31332Cu;
    // 0x31332c: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x31332cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x313330: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x313330u;
    SET_GPR_U32(ctx, 31, 0x313338u);
    ctx->pc = 0x313334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313330u;
    // 0x313334: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x313330u, 0x313338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313338u;
label_313338:
    // 0x313338: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x313338u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31333c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x31333Cu;
    {
        const bool branch_taken_0x31333c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x313340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31333Cu;
        // 0x313340: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31333c) {
            ctx->pc = 0x313348u;
            goto label_313348;
        }
    }
    ctx->pc = 0x313344u;
label_313344:
    // 0x313344: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x313344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_313348:
    // 0x313348: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x313348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x31334c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x31334cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x313350: 0x3e00008  jr          $ra
    ctx->pc = 0x313350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x313354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313350u;
        // 0x313354: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313358u;
}
