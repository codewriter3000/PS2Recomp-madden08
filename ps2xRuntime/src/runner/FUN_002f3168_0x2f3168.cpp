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

// Function: FUN_002f3168
// Address: 0x2f3168 - 0x2f32c8
void FUN_002f3168_0x2f3168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f3168_0x2f3168");
#endif

    switch (ctx->pc) {
        case 0x2f319cu: goto label_2f319c;
        case 0x2f31f4u: goto label_2f31f4;
        case 0x2f32a8u: goto label_2f32a8;
        default: break;
    }

    ctx->pc = 0x2f3168u;

    // 0x2f3168: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2f3168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2f316c: 0x24a2fffc  addiu       $v0, $a1, -0x4
    ctx->pc = 0x2f316cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x2f3170: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x2f3170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x2f3174: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2f3174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3178: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x2f3178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2f317c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2F317Cu;
    {
        const bool branch_taken_0x2f317c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F317Cu;
        // 0x2f3180: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f317c) {
            ctx->pc = 0x2F32B4u;
            goto label_2f32b4;
        }
    }
    ctx->pc = 0x2F3184u;
    // 0x2f3184: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x2f3184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x2f3188: 0x246387a8  addiu       $v1, $v1, -0x7858
    ctx->pc = 0x2f3188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936488));
    // 0x2f318c: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x2f318cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x2f3190: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2F3190u;
    {
        const bool branch_taken_0x2f3190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3190u;
        // 0x2f3194: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3190) {
            ctx->pc = 0x2F31F0u;
            goto label_2f31f0;
        }
    }
    ctx->pc = 0x2F3198u;
    // 0x2f3198: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x2f3198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_2f319c:
    // 0x2f319c: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x2f319cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2f31a0: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x2f31a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2f31a4: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x2f31a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2f31a8: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x2f31a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2f31ac: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x2f31acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2f31b0: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x2f31b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2f31b4: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x2f31b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x2f31b8: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x2f31b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x2f31bc: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x2f31bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f31c0: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x2f31c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f31c4: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x2f31c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f31c8: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x2f31c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f31cc: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x2f31ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f31d0: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x2f31d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f31d4: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x2f31d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f31d8: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x2f31d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f31dc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x2f31dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x2f31e0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2F31E0u;
    {
        const bool branch_taken_0x2f31e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F31E0u;
        // 0x2f31e4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f31e0) {
            ctx->pc = 0x2F319Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f319c;
        }
    }
    ctx->pc = 0x2F31E8u;
    // 0x2f31e8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2F31E8u;
    {
        const bool branch_taken_0x2f31e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F31ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F31E8u;
        // 0x2f31ec: 0x28a20009  slti        $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f31e8) {
            ctx->pc = 0x2F3224u;
            goto label_2f3224;
        }
    }
    ctx->pc = 0x2F31F0u;
label_2f31f0:
    // 0x2f31f0: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x2f31f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_2f31f4:
    // 0x2f31f4: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x2f31f4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f31f8: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x2f31f8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2f31fc: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x2f31fcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2f3200: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x2f3200u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x2f3204: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x2f3204u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x2f3208: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x2f3208u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x2f320c: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x2f320cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x2f3210: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x2f3210u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x2f3214: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x2f3214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x2f3218: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2F3218u;
    {
        const bool branch_taken_0x2f3218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3218u;
        // 0x2f321c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3218) {
            ctx->pc = 0x2F31F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f31f4;
        }
    }
    ctx->pc = 0x2F3220u;
    // 0x2f3220: 0x28a20009  slti        $v0, $a1, 0x9
    ctx->pc = 0x2f3220u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
label_2f3224:
    // 0x2f3224: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F3224u;
    {
        const bool branch_taken_0x2f3224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3224u;
        // 0x2f3228: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3224) {
            ctx->pc = 0x2F323Cu;
            goto label_2f323c;
        }
    }
    ctx->pc = 0x2F322Cu;
    // 0x2f322c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F322Cu;
    {
        const bool branch_taken_0x2f322c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F322Cu;
        // 0x2f3230: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f322c) {
            ctx->pc = 0x2F324Cu;
            goto label_2f324c;
        }
    }
    ctx->pc = 0x2F3234u;
    // 0x2f3234: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2F3234u;
    {
        const bool branch_taken_0x2f3234 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3234) {
            ctx->pc = 0x2F3238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3234u;
            // 0x2f3238: 0x90e60000  lbu         $a2, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3260u;
            goto label_2f3260;
        }
    }
    ctx->pc = 0x2F323Cu;
label_2f323c:
    // 0x2f323c: 0x90e20008  lbu         $v0, 0x8($a3)
    ctx->pc = 0x2f323cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2f3240: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2f3240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2f3244: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2f3244u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f3248: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2f3248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2f324c:
    // 0x2f324c: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x2f324cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2f3250: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2f3250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2f3254: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2f3254u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f3258: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2f3258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2f325c: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x2f325cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_2f3260:
    // 0x2f3260: 0x3a61021  addu        $v0, $sp, $a2
    ctx->pc = 0x2f3260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x2f3264: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f3264u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f3268: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x2f3268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2f326c: 0x2ca2001e  sltiu       $v0, $a1, 0x1E
    ctx->pc = 0x2f326cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x2f3270: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F3270u;
    {
        const bool branch_taken_0x2f3270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3270u;
        // 0x2f3274: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3270) {
            ctx->pc = 0x2F32B4u;
            goto label_2f32b4;
        }
    }
    ctx->pc = 0x2F3278u;
    // 0x2f3278: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2f3278u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f327c: 0x24421ab8  addiu       $v0, $v0, 0x1AB8
    ctx->pc = 0x2f327cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6840));
    // 0x2f3280: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x2f3280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x2f3284: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x2f3284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f3288: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x2f3288u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2f328c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2f328cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f3290: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x2f3290u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2f3294: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F3294u;
    {
        const bool branch_taken_0x2f3294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f3294) {
            ctx->pc = 0x2F3298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3294u;
            // 0x2f3298: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F32B8u;
            goto label_2f32b8;
        }
    }
    ctx->pc = 0x2F329Cu;
    // 0x2f329c: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x2f329cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2f32a0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2F32A0u;
    SET_GPR_U32(ctx, 31, 0x2F32A8u);
    ctx->pc = 0x2F32A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F32A0u;
    // 0x2f32a4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2F32A0u, 0x2F32A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F32A8u;
label_2f32a8:
    // 0x2f32a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2f32a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f32ac: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F32ACu;
    {
        const bool branch_taken_0x2f32ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F32B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F32ACu;
        // 0x2f32b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f32ac) {
            ctx->pc = 0x2F32B8u;
            goto label_2f32b8;
        }
    }
    ctx->pc = 0x2F32B4u;
label_2f32b4:
    // 0x2f32b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f32b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f32b8:
    // 0x2f32b8: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x2f32b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2f32bc: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x2f32bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2f32c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F32C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F32C0u;
        // 0x2f32c4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F32C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F32C8u;
}
