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

// Function: FUN_0066e4a0
// Address: 0x66e4a0 - 0x66e548
void FUN_0066e4a0_0x66e4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e4a0_0x66e4a0");
#endif

    switch (ctx->pc) {
        case 0x66e510u: goto label_66e510;
        case 0x66e530u: goto label_66e530;
        default: break;
    }

    ctx->pc = 0x66e4a0u;

    // 0x66e4a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66e4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66e4a4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x66e4a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e4a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66e4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66e4ac: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x66e4acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e4b4: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x66e4b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x66e4b8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x66E4B8u;
    {
        const bool branch_taken_0x66e4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E4B8u;
        // 0x66e4bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e4b8) {
            ctx->pc = 0x66E518u;
            goto label_66e518;
        }
    }
    ctx->pc = 0x66E4C0u;
    // 0x66e4c0: 0x3c024757  lui         $v0, 0x4757
    ctx->pc = 0x66e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18263 << 16));
    // 0x66e4c4: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66e4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66e4c8: 0x34425053  ori         $v0, $v0, 0x5053
    ctx->pc = 0x66e4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20563);
    // 0x66e4cc: 0x24832e48  addiu       $v1, $a0, 0x2E48
    ctx->pc = 0x66e4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11848));
    // 0x66e4d0: 0xac822e48  sw          $v0, 0x2E48($a0)
    ctx->pc = 0x66e4d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932E48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E48u, _value); } while (0);
    // 0x66e4d4: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66e4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66e4d8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66e4d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932E4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E4Cu, _value); } while (0);
    // 0x66e4dc: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66e4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66e4e0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66e4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66e4e4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66e4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e4e8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x66e4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x66e4ec: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66e4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66e4f0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66e4f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932E50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E50u, _value); } while (0);
    // 0x66e4f4: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x66e4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e4f8: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x66e4f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932E58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E58u, _value); } while (0);
    // 0x66e4fc: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66e4fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932E54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E54u, _value); } while (0);
    // 0x66e500: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66e500u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932E5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E5Cu, _value); } while (0);
    // 0x66e504: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x66e504u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x66e508: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x66E508u;
    SET_GPR_U32(ctx, 31, 0x66E510u);
    ctx->pc = 0x66E50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E508u;
    // 0x66e50c: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x66E508u, 0x66E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E510u;
label_66e510:
    // 0x66e510: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x66E510u;
    {
        const bool branch_taken_0x66e510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E510u;
        // 0x66e514: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e510) {
            ctx->pc = 0x66E538u;
            goto label_66e538;
        }
    }
    ctx->pc = 0x66E518u;
label_66e518:
    // 0x66e518: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x66e518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e51c: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x66e51cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x66e520: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x66e520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e524: 0x34845053  ori         $a0, $a0, 0x5053
    ctx->pc = 0x66e524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    // 0x66e528: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x66E528u;
    SET_GPR_U32(ctx, 31, 0x66E530u);
    ctx->pc = 0x66E52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E528u;
    // 0x66e52c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x66E528u, 0x66E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E530u;
label_66e530:
    // 0x66e530: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66e530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e534: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66e534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66e538:
    // 0x66e538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e53c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66e53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e540: 0x3e00008  jr          $ra
    ctx->pc = 0x66E540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E540u;
        // 0x66e544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E548u;
}
