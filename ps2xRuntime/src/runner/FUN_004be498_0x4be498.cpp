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

// Function: FUN_004be498
// Address: 0x4be498 - 0x4be518
void FUN_004be498_0x4be498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004be498_0x4be498");
#endif

    switch (ctx->pc) {
        case 0x4be4b0u: goto label_4be4b0;
        case 0x4be4e4u: goto label_4be4e4;
        default: break;
    }

    ctx->pc = 0x4be498u;

    // 0x4be498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4be498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4be49c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4be49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4be4a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4be4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4be4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4be4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4be4a8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BE4A8u;
    SET_GPR_U32(ctx, 31, 0x4BE4B0u);
    ctx->pc = 0x4BE4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE4A8u;
    // 0x4be4ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BE4A8u, 0x4BE4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE4B0u;
label_4be4b0:
    // 0x4be4b0: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4be4b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4be4b4: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x4be4b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4be4b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4be4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4be4bc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4be4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4be4c0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4be4c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be4c4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4be4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4be4c8: 0x24070061  addiu       $a3, $zero, 0x61
    ctx->pc = 0x4be4c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x4be4cc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4be4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4be4d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4be4d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4be4d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4be4d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4be4d8: 0xa20303fd  sb          $v1, 0x3FD($s0)
    ctx->pc = 0x4be4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 3));
    // 0x4be4dc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BE4DCu;
    SET_GPR_U32(ctx, 31, 0x4BE4E4u);
    ctx->pc = 0x4BE4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE4DCu;
    // 0x4be4e0: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BE4DCu, 0x4BE4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE4E4u;
label_4be4e4:
    // 0x4be4e4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4be4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4be4e8: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4be4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4be4ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4be4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4be4f0: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4be4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4be4f4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4be4f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4be4f8: 0xa2040009  sb          $a0, 0x9($s0)
    ctx->pc = 0x4be4f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x4be4fc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4be4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4be500: 0xa2200005  sb          $zero, 0x5($s1)
    ctx->pc = 0x4be500u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x4be504: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4be504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4be508: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4be508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4be50c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4be50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4be510: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE510u;
        // 0x4be514: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE518u;
}
