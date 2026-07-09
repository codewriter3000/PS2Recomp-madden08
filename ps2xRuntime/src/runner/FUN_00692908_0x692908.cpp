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

// Function: FUN_00692908
// Address: 0x692908 - 0x69295c
void FUN_00692908_0x692908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00692908_0x692908");
#endif

    switch (ctx->pc) {
        case 0x692950u: goto label_692950;
        default: break;
    }

    ctx->pc = 0x692908u;

    // 0x692908: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x692908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69290c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x69290cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x692910: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x692910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x692914: 0x24433100  addiu       $v1, $v0, 0x3100
    ctx->pc = 0x692914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12544));
    // 0x692918: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x692918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x69291c: 0x90463100  lbu         $a2, 0x3100($v0)
    ctx->pc = 0x69291cu;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x933100u));
    // 0x692920: 0x94670008  lhu         $a3, 0x8($v1)
    ctx->pc = 0x692920u;
    SET_GPR_U32(ctx, 7, (uint16_t)FAST_READ16(0x933108u));
    // 0x692924: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x692924u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x933104u));
    // 0x692928: 0xa3a60004  sb          $a2, 0x4($sp)
    ctx->pc = 0x692928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x69292c: 0xa3a20005  sb          $v0, 0x5($sp)
    ctx->pc = 0x69292cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x692930: 0xa7a70000  sh          $a3, 0x0($sp)
    ctx->pc = 0x692930u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x692934: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x692934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x692938: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x692938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x69293c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x69293cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692940: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x692940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692944: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x692944u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x692948: 0xc1bd8fe  jal         func_6F63F8
    ctx->pc = 0x692948u;
    SET_GPR_U32(ctx, 31, 0x692950u);
    ctx->pc = 0x69294Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692948u;
    // 0x69294c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F63F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F63F8u, 0x692948u, 0x692950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692950u;
label_692950:
    // 0x692950: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x692950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x692954: 0x3e00008  jr          $ra
    ctx->pc = 0x692954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692954u;
        // 0x692958: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69295Cu;
}
