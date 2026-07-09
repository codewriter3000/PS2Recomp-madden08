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

// Function: FUN_003f6238
// Address: 0x3f6238 - 0x3f62c8
void FUN_003f6238_0x3f6238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f6238_0x3f6238");
#endif

    switch (ctx->pc) {
        case 0x3f6278u: goto label_3f6278;
        default: break;
    }

    ctx->pc = 0x3f6238u;

    // 0x3f6238: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x3f6238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x3f623c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3F623Cu;
    {
        const bool branch_taken_0x3f623c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F623Cu;
        // 0x3f6240: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f623c) {
            ctx->pc = 0x3F62BCu;
            goto label_3f62bc;
        }
    }
    ctx->pc = 0x3F6244u;
    // 0x3f6244: 0x3c02626b  lui         $v0, 0x626B
    ctx->pc = 0x3f6244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25195 << 16));
    // 0x3f6248: 0x34426772  ori         $v0, $v0, 0x6772
    ctx->pc = 0x3f6248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26482);
    // 0x3f624c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F624Cu;
    {
        const bool branch_taken_0x3f624c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F624Cu;
        // 0x3f6250: 0x3c026669  lui         $v0, 0x6669 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26217 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f624c) {
            ctx->pc = 0x3F6268u;
            goto label_3f6268;
        }
    }
    ctx->pc = 0x3F6254u;
    // 0x3f6254: 0x34426c74  ori         $v0, $v0, 0x6C74
    ctx->pc = 0x3f6254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27764);
    // 0x3f6258: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3F6258u;
    {
        const bool branch_taken_0x3f6258 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6258u;
        // 0x3f625c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6258) {
            ctx->pc = 0x3F6298u;
            goto label_3f6298;
        }
    }
    ctx->pc = 0x3F6260u;
    // 0x3f6260: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3F6260u;
    {
        const bool branch_taken_0x3f6260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f6260) {
            ctx->pc = 0x3F62C0u;
            goto label_3f62c0;
        }
    }
    ctx->pc = 0x3F6268u;
label_3f6268:
    // 0x3f6268: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F6268u;
    {
        const bool branch_taken_0x3f6268 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6268u;
        // 0x3f626c: 0x28e20004  slti        $v0, $a3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6268) {
            ctx->pc = 0x3F6278u;
            goto label_3f6278;
        }
    }
    ctx->pc = 0x3F6270u;
    // 0x3f6270: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F6270u;
    {
        const bool branch_taken_0x3f6270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f6270) {
            ctx->pc = 0x3F6280u;
            goto label_3f6280;
        }
    }
    ctx->pc = 0x3F6278u;
label_3f6278:
    // 0x3f6278: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6278u;
        // 0x3f627c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6280u;
label_3f6280:
    // 0x3f6280: 0x8882001f  lwl         $v0, 0x1F($a0)
    ctx->pc = 0x3f6280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x3f6284: 0x9882001c  lwr         $v0, 0x1C($a0)
    ctx->pc = 0x3f6284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 28); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x3f6288: 0xa8c20003  swl         $v0, 0x3($a2)
    ctx->pc = 0x3f6288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3f628c: 0xb8c20000  swr         $v0, 0x0($a2)
    ctx->pc = 0x3f628cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3f6290: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3F6290u;
    {
        const bool branch_taken_0x3f6290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6290u;
        // 0x3f6294: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6290) {
            ctx->pc = 0x3F62BCu;
            goto label_3f62bc;
        }
    }
    ctx->pc = 0x3F6298u;
label_3f6298:
    // 0x3f6298: 0x10c0fff7  beqz        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3F6298u;
    {
        const bool branch_taken_0x3f6298 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6298u;
        // 0x3f629c: 0x28e20008  slti        $v0, $a3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6298) {
            ctx->pc = 0x3F6278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f6278;
        }
    }
    ctx->pc = 0x3F62A0u;
    // 0x3f62a0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3F62A0u;
    {
        const bool branch_taken_0x3f62a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f62a0) {
            ctx->pc = 0x3F6278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f6278;
        }
    }
    ctx->pc = 0x3F62A8u;
    // 0x3f62a8: 0x688201bf  ldl         $v0, 0x1BF($a0)
    ctx->pc = 0x3f62a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 447); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f62ac: 0x6c8201b8  ldr         $v0, 0x1B8($a0)
    ctx->pc = 0x3f62acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 440); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f62b0: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x3f62b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f62b4: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x3f62b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f62b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3f62b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f62bc:
    // 0x3f62bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3f62bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3f62c0:
    // 0x3f62c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F62C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F62C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F62C8u;
}
