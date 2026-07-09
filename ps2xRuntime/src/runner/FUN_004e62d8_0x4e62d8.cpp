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

// Function: FUN_004e62d8
// Address: 0x4e62d8 - 0x4e6348
void FUN_004e62d8_0x4e62d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e62d8_0x4e62d8");
#endif

    switch (ctx->pc) {
        case 0x4e62ecu: goto label_4e62ec;
        case 0x4e6338u: goto label_4e6338;
        default: break;
    }

    ctx->pc = 0x4e62d8u;

    // 0x4e62d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e62d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e62dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e62dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e62e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e62e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e62e4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4E62E4u;
    SET_GPR_U32(ctx, 31, 0x4E62ECu);
    ctx->pc = 0x4E62E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E62E4u;
    // 0x4e62e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4E62E4u, 0x4E62ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E62ECu;
label_4e62ec:
    // 0x4e62ec: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x4e62ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x4e62f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e62f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e62f4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E62F4u;
    {
        const bool branch_taken_0x4e62f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e62f4) {
            ctx->pc = 0x4E62F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E62F4u;
            // 0x4e62f8: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E6304u;
            goto label_4e6304;
        }
    }
    ctx->pc = 0x4E62FCu;
    // 0x4e62fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e62fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e6300: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4e6300u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
label_4e6304:
    // 0x4e6304: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e6304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e6308: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4e6308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e630c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4e630cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4e6310: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4e6310u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6314: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e6314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e6318: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4e6318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4e631c: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4e631cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4e6320: 0x240700a7  addiu       $a3, $zero, 0xA7
    ctx->pc = 0x4e6320u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x4e6324: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4e6324u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e6328: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e6328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e632c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e632cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e6330: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4E6330u;
    SET_GPR_U32(ctx, 31, 0x4E6338u);
    ctx->pc = 0x4E6334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6330u;
    // 0x4e6334: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4E6330u, 0x4E6338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6338u;
label_4e6338:
    // 0x4e6338: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e6338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e633c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e633cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e6340: 0x3e00008  jr          $ra
    ctx->pc = 0x4E6340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6340u;
        // 0x4e6344: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E6340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6348u;
}
