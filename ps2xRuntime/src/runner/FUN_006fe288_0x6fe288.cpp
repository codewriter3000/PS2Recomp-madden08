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

// Function: FUN_006fe288
// Address: 0x6fe288 - 0x6fe2f0
void FUN_006fe288_0x6fe288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe288_0x6fe288");
#endif

    switch (ctx->pc) {
        case 0x6fe288u: goto label_6fe288;
        case 0x6fe28cu: goto label_6fe28c;
        case 0x6fe290u: goto label_6fe290;
        case 0x6fe294u: goto label_6fe294;
        case 0x6fe298u: goto label_6fe298;
        case 0x6fe29cu: goto label_6fe29c;
        case 0x6fe2a0u: goto label_6fe2a0;
        case 0x6fe2a4u: goto label_6fe2a4;
        case 0x6fe2a8u: goto label_6fe2a8;
        case 0x6fe2acu: goto label_6fe2ac;
        case 0x6fe2b0u: goto label_6fe2b0;
        case 0x6fe2b4u: goto label_6fe2b4;
        case 0x6fe2b8u: goto label_6fe2b8;
        case 0x6fe2bcu: goto label_6fe2bc;
        case 0x6fe2c0u: goto label_6fe2c0;
        case 0x6fe2c4u: goto label_6fe2c4;
        case 0x6fe2c8u: goto label_6fe2c8;
        case 0x6fe2ccu: goto label_6fe2cc;
        case 0x6fe2d0u: goto label_6fe2d0;
        case 0x6fe2d4u: goto label_6fe2d4;
        case 0x6fe2d8u: goto label_6fe2d8;
        case 0x6fe2dcu: goto label_6fe2dc;
        case 0x6fe2e0u: goto label_6fe2e0;
        case 0x6fe2e4u: goto label_6fe2e4;
        case 0x6fe2e8u: goto label_6fe2e8;
        case 0x6fe2ecu: goto label_6fe2ec;
        default: break;
    }

    ctx->pc = 0x6fe288u;

label_6fe288:
    // 0x6fe288: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fe288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_6fe28c:
    // 0x6fe28c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6fe28cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6fe290:
    // 0x6fe290: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x6fe290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_6fe294:
    // 0x6fe294: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fe294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6fe298:
    // 0x6fe298: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x6fe298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
label_6fe29c:
    // 0x6fe29c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe29cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe2a0:
    // 0x6fe2a0: 0xa082000d  sb          $v0, 0xD($a0)
    ctx->pc = 0x6fe2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 2));
label_6fe2a4:
    // 0x6fe2a4: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x6fe2a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
label_6fe2a8:
    // 0x6fe2a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_6fe2ac:
    if (ctx->pc == 0x6FE2ACu) {
        ctx->pc = 0x6FE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE2A8u;
        // 0x6fe2ac: 0xaf83c848  sw          $v1, -0x37B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953032), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE2B0u;
        goto label_6fe2b0;
    }
    ctx->pc = 0x6FE2A8u;
    {
        const bool branch_taken_0x6fe2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE2A8u;
        // 0x6fe2ac: 0xaf83c848  sw          $v1, -0x37B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953032), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe2a8) {
            ctx->pc = 0x6FE2E4u;
            goto label_6fe2e4;
        }
    }
    ctx->pc = 0x6FE2B0u;
label_6fe2b0:
    // 0x6fe2b0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe2b4:
    // 0x6fe2b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe2b8:
    // 0x6fe2b8: 0x2442e088  addiu       $v0, $v0, -0x1F78
    ctx->pc = 0x6fe2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959240));
label_6fe2bc:
    // 0x6fe2bc: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6fe2bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_6fe2c0:
    // 0x6fe2c0: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6fe2c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_6fe2c4:
    // 0x6fe2c4: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6fe2c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6fe2c8:
    // 0x6fe2c8: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6fe2c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6fe2cc:
    // 0x6fe2cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe2d0:
    // 0x6fe2d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe2d4:
    // 0x6fe2d4: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x6fe2d4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe2d8:
    // 0x6fe2d8: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6fe2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_6fe2dc:
    // 0x6fe2dc: 0x40f809  jalr        $v0
label_6fe2e0:
    if (ctx->pc == 0x6FE2E0u) {
        ctx->pc = 0x6FE2E4u;
        goto label_6fe2e4;
    }
    ctx->pc = 0x6FE2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE2E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE2DCu, 0x6FE2E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE2E4u;
label_6fe2e4:
    // 0x6fe2e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fe2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe2e8:
    // 0x6fe2e8: 0x3e00008  jr          $ra
label_6fe2ec:
    if (ctx->pc == 0x6FE2ECu) {
        ctx->pc = 0x6FE2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE2E8u;
        // 0x6fe2ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE2F0u;
        goto label_fallthrough_0x6fe2e8;
    }
    ctx->pc = 0x6FE2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE2E8u;
        // 0x6fe2ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe2e8:
    ctx->pc = 0x6FE2F0u;
}
