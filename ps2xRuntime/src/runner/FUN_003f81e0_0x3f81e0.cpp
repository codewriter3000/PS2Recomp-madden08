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

// Function: FUN_003f81e0
// Address: 0x3f81e0 - 0x3f82c8
void FUN_003f81e0_0x3f81e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f81e0_0x3f81e0");
#endif

    switch (ctx->pc) {
        case 0x3f8208u: goto label_3f8208;
        case 0x3f8230u: goto label_3f8230;
        case 0x3f8284u: goto label_3f8284;
        default: break;
    }

    ctx->pc = 0x3f81e0u;

    // 0x3f81e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f81e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f81e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f81e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f81e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f81e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f81ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f81ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f81f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3f81f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f81f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f81f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f81f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f81f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f81fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f81fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8200: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F8200u;
    SET_GPR_U32(ctx, 31, 0x3F8208u);
    ctx->pc = 0x3F8204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8200u;
    // 0x3f8204: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F8200u, 0x3F8208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8208u;
label_3f8208:
    // 0x3f8208: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F8208u;
    {
        const bool branch_taken_0x3f8208 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8208u;
        // 0x3f820c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8208) {
            ctx->pc = 0x3F821Cu;
            goto label_3f821c;
        }
    }
    ctx->pc = 0x3F8210u;
    // 0x3f8210: 0x3c026d69  lui         $v0, 0x6D69
    ctx->pc = 0x3f8210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28009 << 16));
    // 0x3f8214: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x3F8214u;
    {
        const bool branch_taken_0x3f8214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8214u;
        // 0x3f8218: 0x34427373  ori         $v0, $v0, 0x7373 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8214) {
            ctx->pc = 0x3F82B4u;
            goto label_3f82b4;
        }
    }
    ctx->pc = 0x3F821Cu;
label_3f821c:
    // 0x3f821c: 0x26030014  addiu       $v1, $s0, 0x14
    ctx->pc = 0x3f821cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x3f8220: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x3f8220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x3f8224: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3f8224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3f8228: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3F8228u;
    {
        const bool branch_taken_0x3f8228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8228u;
        // 0x3f822c: 0x26050114  addiu       $a1, $s0, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8228) {
            ctx->pc = 0x3F8284u;
            goto label_3f8284;
        }
    }
    ctx->pc = 0x3F8230u;
label_3f8230:
    // 0x3f8230: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3f8230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f8234: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3f8234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f8238: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3f8238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f823c: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3f823cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f8240: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x3f8240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f8244: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x3f8244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f8248: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3f8248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3f824c: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3f824cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3f8250: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x3f8250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8254: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x3f8254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8258: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3f8258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f825c: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3f825cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8260: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x3f8260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8264: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x3f8264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8268: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x3f8268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f826c: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x3f826cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8270: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f8270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f8274: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F8274u;
    {
        const bool branch_taken_0x3f8274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x3F8278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8274u;
        // 0x3f8278: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8274) {
            ctx->pc = 0x3F8230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8230;
        }
    }
    ctx->pc = 0x3F827Cu;
    // 0x3f827c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3F827Cu;
    {
        const bool branch_taken_0x3f827c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F827Cu;
        // 0x3f8280: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f827c) {
            ctx->pc = 0x3F82B4u;
            goto label_3f82b4;
        }
    }
    ctx->pc = 0x3F8284u;
label_3f8284:
    // 0x3f8284: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x3f8284u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f8288: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x3f8288u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3f828c: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x3f828cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3f8290: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x3f8290u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3f8294: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x3f8294u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x3f8298: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x3f8298u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x3f829c: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x3f829cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x3f82a0: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x3f82a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x3f82a4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f82a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f82a8: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F82A8u;
    {
        const bool branch_taken_0x3f82a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x3F82ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F82A8u;
        // 0x3f82ac: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f82a8) {
            ctx->pc = 0x3F8284u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8284;
        }
    }
    ctx->pc = 0x3F82B0u;
    // 0x3f82b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f82b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f82b4:
    // 0x3f82b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f82b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f82b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f82b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f82bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f82bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f82c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F82C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F82C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F82C0u;
        // 0x3f82c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F82C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F82C8u;
}
