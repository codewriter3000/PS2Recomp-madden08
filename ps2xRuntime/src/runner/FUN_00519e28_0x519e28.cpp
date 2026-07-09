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

// Function: FUN_00519e28
// Address: 0x519e28 - 0x519ea0
void FUN_00519e28_0x519e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00519e28_0x519e28");
#endif

    switch (ctx->pc) {
        case 0x519e54u: goto label_519e54;
        case 0x519e7cu: goto label_519e7c;
        default: break;
    }

    ctx->pc = 0x519e28u;

    // 0x519e28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x519e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x519e2c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x519e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x519e30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x519e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x519e34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x519e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x519e38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x519e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x519e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x519e40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x519e40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519e44: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x519e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x519e48: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x519e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x519e4c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519E4Cu;
    SET_GPR_U32(ctx, 31, 0x519E54u);
    ctx->pc = 0x519E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519E4Cu;
    // 0x519e50: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519E4Cu, 0x519E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519E54u;
label_519e54:
    // 0x519e54: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x519e54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x519e58: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519e58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519e5c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519e60: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x519e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x519e64: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x519e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519e68: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x519e68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x519e6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519e70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519e70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x519e74: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519E74u;
    SET_GPR_U32(ctx, 31, 0x519E7Cu);
    ctx->pc = 0x519E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519E74u;
    // 0x519e78: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519E74u, 0x519E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519E7Cu;
label_519e7c:
    // 0x519e7c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x519e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x519e80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x519e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x519e84: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x519e84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x519e88: 0xa622000a  sh          $v0, 0xA($s1)
    ctx->pc = 0x519e88u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x519e8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x519e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x519e90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x519e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x519e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x519e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x519e98: 0x3e00008  jr          $ra
    ctx->pc = 0x519E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519E98u;
        // 0x519e9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519EA0u;
}
