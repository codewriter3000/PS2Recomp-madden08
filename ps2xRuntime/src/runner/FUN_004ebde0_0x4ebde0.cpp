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

// Function: FUN_004ebde0
// Address: 0x4ebde0 - 0x4ebe40
void FUN_004ebde0_0x4ebde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ebde0_0x4ebde0");
#endif

    switch (ctx->pc) {
        case 0x4ebdf4u: goto label_4ebdf4;
        case 0x4ebe14u: goto label_4ebe14;
        default: break;
    }

    ctx->pc = 0x4ebde0u;

    // 0x4ebde0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ebde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ebde4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ebde4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ebde8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ebde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ebdec: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EBDECu;
    SET_GPR_U32(ctx, 31, 0x4EBDF4u);
    ctx->pc = 0x4EBDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBDECu;
    // 0x4ebdf0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EBDECu, 0x4EBDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBDF4u;
label_4ebdf4:
    // 0x4ebdf4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ebdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ebdf8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ebdf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebdfc: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ebdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ebe00: 0x2407006f  addiu       $a3, $zero, 0x6F
    ctx->pc = 0x4ebe00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x4ebe04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ebe04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ebe08: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ebe08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ebe0c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EBE0Cu;
    SET_GPR_U32(ctx, 31, 0x4EBE14u);
    ctx->pc = 0x4EBE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBE0Cu;
    // 0x4ebe10: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EBE0Cu, 0x4EBE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBE14u;
label_4ebe14:
    // 0x4ebe14: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4ebe14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ebe18: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4ebe18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ebe1c: 0x2404efff  addiu       $a0, $zero, -0x1001
    ctx->pc = 0x4ebe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x4ebe20: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4ebe20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ebe24: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4ebe24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4ebe28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ebe28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ebe2c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4ebe2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4ebe30: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4ebe30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4ebe34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ebe34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ebe38: 0x3e00008  jr          $ra
    ctx->pc = 0x4EBE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EBE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBE38u;
        // 0x4ebe3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EBE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EBE40u;
}
